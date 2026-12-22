#ifndef MUSIC_PLUGIN_DECLS_H
#define MUSIC_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
class VStr;
/* member buffer (freed unless it is the shared empty one): non-virtual dtor, called as D1 */
class MuBuf_00001290 {
public:
    ~MuBuf_00001290();
    char *buf;
};

extern char PRX_ZERO;
/* the 8-byte string (buffer + length) with its inline empty ctor; the D1 comes from MuBuf_00001290 */
class MuStr {
public:
    MuBuf_00001290 b;
    s32 len;
    MuStr() {
        b.buf = &PRX_ZERO;
        len = 0;
    }
};
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int BusyIcon_Inc();
    int BusyIcon_Dec();
    void Infobar_Close();
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
    void FormatFileSizeString(wchar_t *, int, unsigned int);
}
}
namespace vsh {
class FixedAlloc {
public:
    int Lock(char const*);
    int Unlock(char const*);
    static int Instance();
};
}
namespace paf {
class Framework {
public:
    static Framework *Instance();
    u8 pad0[0x8C];
    u8 unk8C;
    u8 pad8D[3];
    s32 unk90;
};
class PhXmList : public PhWidget {
public:
    static const char *WidgetType();
    void AnimIconPlay(int, float);
    void AnimIconStop(int);
    void DeleteItem(int, float);
    void FocusIn(float);
    void FocusOut(float);
    void IconMove(int, vec4 const &, float, float, bool);
    void IconSize(int, vec4 const &, float, float);
    void ItemScale(int, vec4 const &, float, float);
    void PlayerStart(float);
    void PlayerEnd(float);
    int Redraw(int);
    void ReleaseLabel(int, int);
    void SelectIn(float, float, float);
    void SetInfoImageAlpha(float, float, float);
    void SetItemNum(int);
    void SetItemType(int, int);
    void SetLabelAlpha(float, float, float);
    void SetOtherItemAlpha(float, float, float);
    void SetOtherLabelAlpha(float, float, float);
    void UpdateItem(int);
    void UpdateItems();
};
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005CDA0 (vptr D_0005CDA0) */
class Class_0005CDA0 : public paf::PhWidget {
public:
#if FW_VERSION == 100
    Class_0005CDA0(paf::PhWidget *parent, paf::PhAppear *appear);
#endif
    virtual ~Class_0005CDA0();
    virtual int SetStyle(int id, int style, bool value);
    virtual int SetStyle(int id, int style, int value);
    virtual int SetStyle(int id, int style, float value);
    virtual int SetStyle(int id, int style, vec4 const &value);
    u8 pad[0x330 - sizeof(paf::PhWidget)];
    bool unk330;
    u8 pad331[3];
    float unk334;
    paf::PhWidget *unk338;
    paf::PhWidget *unk33C;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005CE78 is data (vptr = label - 8 + 8) */
class Class_0005CE78 {
public:
    virtual ~Class_0005CE78();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0005CF20 {
public:
    Class_0005CF20();
    virtual ~Class_0005CF20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005CF48 is data (vptr = label - 8 + 8) */
class Class_0005CF48 : public Class_0005CF20 {
public:
    Class_0005CF48();
    virtual ~Class_0005CF48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D078 is data (vptr = label - 8 + 8) */
class Class_0005D078 {
public:
    virtual ~Class_0005D078();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D138 is data (vptr = label - 8 + 8) */
class Class_0005D138 {
public:
    virtual ~Class_0005D138();
};
#endif


#ifdef __cplusplus
/* vtable _ZTV14Class_0005DFA0 is data (vptr = label - 8 + 8) */
class Class_0005DFA0 : public Class_0005CF48 {
public:
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    Class_0005DFA0();
    virtual ~Class_0005DFA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005DFF8 is data (vptr = label - 8 + 8) */
class Class_0005DFF8 {
public:
    Class_0005DFF8();
    virtual ~Class_0005DFF8();
    s32 Close() __asm__("func_0002C878");

    s32 unk4;
    s32 unk8;
#if FW_VERSION == 100
    u8 padC[0x410 - 0xC];
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005CF08 is data (vptr = label - 8 + 8) */
class Class_0005CF08 : public Class_0005DFF8 {
public:
    Class_0005CF08();
    virtual ~Class_0005CF08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E020 is data (vptr = label - 8 + 8) */
class Class_0005E020 : public Class_0005DFF8 {
public:
    Class_0005E020();
    virtual ~Class_0005E020();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E038 is data (vptr = label - 8 + 8) */
class Class_0005E038 {
public:
    virtual ~Class_0005E038();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005E038_2 is data (vptr = label - 8 + 8) */
class Class_0005E038_2 {
public:
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    Class_0005E038_2();
    virtual ~Class_0005E038_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E058 is data (vptr = label - 8 + 8) */
class Class_0005E058 : public Class_0005E038_2 {
public:
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    Class_0005E058();
    virtual ~Class_0005E058();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0005E058_b2 is data (vptr = label - 8 + 8) */
class Class_0005E058_b2 : public Class_0005E038 {
public:
    virtual ~Class_0005E058_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV20Class_0005E058_b2_b2 is data (vptr = label - 8 + 8) */
class Class_0005E058_b2_b2 : public Class_0005E038 {
public:
    virtual ~Class_0005E058_b2_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV23Class_0005E058_b2_b2_b2 is data (vptr = label - 8 + 8) */
class Class_0005E058_b2_b2_b2 : public Class_0005E038 {
public:
    virtual ~Class_0005E058_b2_b2_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E078 is data (vptr = label - 8 + 8) */
class Class_0005E078 {
public:
    virtual ~Class_0005E078();
    u8 pad4[0x84];
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E088 is data (vptr = label - 8 + 8) */
class Class_0005E088 {
public:
    Class_0005E088(void *arg1);
    Class_0005E088(const Class_0005E088 &o);
    virtual ~Class_0005E088();
    s32 id;   /* event flag */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E098 is data (vptr = label - 8 + 8) */
class Class_0005E098 {
public:
#if FW_VERSION == 100
    Class_0005E098(const char *name);
    Class_0005E098(const Class_0005E098 &o);
#endif

    virtual ~Class_0005E098();
    s32 id;   /* semaphore */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005D138_2 is data (vptr = label - 8 + 8) */
class Class_0005D138_2 {
public:
#if FW_VERSION == 100
    Class_0005D138_2();
    virtual ~Class_0005D138_2();
    u8 unk4;
    volatile u8 unk5;
    u8 pad6[6];
    Class_0005E088 evfA;
    Class_0005E098 semaA;
    Class_0005E088 evfB;
    Class_0005E098 semaB;
    u8 unk2C;
#else
    virtual ~Class_0005D138_2();
#endif
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0005E538 {
public:
    virtual ~Class_0005E538();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F628 is data (vptr = label - 8 + 8) */
class Class_0005F628 {
public:
    s32 unk4;
    s32 unk8;
    Class_0005F628();
    virtual ~Class_0005F628();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0005E548 : public Class_0005F628 {
public:
#if FW_VERSION == 100
    u8 padC[0x10];
#endif
    Class_0005E548();
    Class_0005E548(s32 arg1, s32 arg2, s32 arg3);
    virtual ~Class_0005E548();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0005E538_b2 is data (vptr = label - 8 + 8) */
class Class_0005E538_b2 : public Class_0005E548 {
public:
#if FW_VERSION != 100
    u8 padC[0x10];
#endif
    s32 unk1C;
    s32 unk20;
    Class_0005E538_b2(s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
    virtual ~Class_0005E538_b2();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0005E558 {
public:
    virtual ~Class_0005E558();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E670 is data (vptr = label - 8 + 8) */
class Class_0005E670 : public Class_0005CF20 {
public:
    s32 unk4;
    u8 pad8[0x50];
    s32 unk58;
    Class_0005E670();
    virtual ~Class_0005E670();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005E500_2 is data (vptr = label - 8 + 8) */
class Class_0005E500_2 : public Class_0005E670 {
public:
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    Class_0005E500_2();
    virtual ~Class_0005E500_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E708 is data (vptr = label - 8 + 8) */
class Class_0005E708 {
public:
    Class_0005E708();
    virtual ~Class_0005E708();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E718 is data (vptr = label - 8 + 8) */
class Class_0005E718 {
public:
    u8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    Class_0005E718();
    virtual ~Class_0005E718();
    virtual s32 Open(const char *path);
    virtual s32 Close();
    virtual s32 Read(s32 size);
    s32 Seek(s32 off, s32 whence);
    s32 Alloc(s32 size);
    s32 Free();
    u8 GetU8(s32 off);
    s32 GetU16(s32 off);
    s32 GetU32(s32 off);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E798 is data (vptr = label - 8 + 8) */
class Class_0005F7B8;
class Class_0005E798 : public Class_0005E718 {
public:
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    Class_0005E798();
    virtual ~Class_0005E798();
    virtual s32 Load();
    virtual Class_0005F7B8 *FindEntry(s32 type);
    virtual void GetTitle(char *buf, s32 len);
    virtual void GetDescription(char *buf, s32 len);
    virtual s32 GetString(s32 which, char *buf, s32 len);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E738 is data (vptr = label - 8 + 8) */
class Class_0005E738 : public Class_0005E798 {
public:
    s32 unk28;
    Class_0005E738();
    virtual ~Class_0005E738();
    virtual s32 Load();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E768 is data (vptr = label - 8 + 8) */
class Class_0005E768 : public Class_0005E798 {
public:
    s32 unk28;
    s32 unk2C;
    Class_0005E768();
    virtual ~Class_0005E768();
    virtual s32 Load();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E7C8 is data (vptr = label - 8 + 8) */
class Class_0005E7C8 : public Class_0005E798 {
public:
    s32 unk28;
    Class_0005E7C8();
    virtual ~Class_0005E7C8();
    virtual s32 Load();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E7F8 is data (vptr = label - 8 + 8) */
class Class_0005E7F8 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    Class_0005E7F8();
    virtual ~Class_0005E7F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F588 is data (vptr = label - 8 + 8) */
class Class_0005F588 : public Class_0005E670 {
public:
    s32 unk5C;
    Class_0005D078 *unk60;
    Class_0005D078 *unk64;
    Class_0005D078 *unk68;
    Class_0005D078 *unk6C;
    Class_0005D078 *unk70;
    Class_0005D078 *unk74;
    Class_0005D078 *unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    Class_0005F588();
    virtual ~Class_0005F588();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F600 is data (vptr = label - 8 + 8) */
class Class_0005F600 : public Class_0005E670 {
public:
    virtual ~Class_0005F600();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0005E528_b2 is data (vptr = label - 8 + 8) */
class Class_0005E528_b2 : public Class_0005F628 {
public:
    virtual ~Class_0005E528_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F638 is data (vptr = label - 8 + 8) */
class Class_0005F638 : public Class_0005F628 {
public:
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    Class_0005F638(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
    Class_0005F638(Class_0005F638 &o);
    virtual ~Class_0005F638();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F6E8 is data (vptr = label - 8 + 8) */
class Class_0005F6E8 : public Class_0005CF48 {
public:
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
    Class_0005F6E8();
    virtual ~Class_0005F6E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005F6E8_2 is data (vptr = label - 8 + 8) */
class Class_0005F6E8_2 : public Class_0005CF48 {
public:
    virtual ~Class_0005F6E8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F758 is data (vptr = label - 8 + 8) */
class Class_0005F758 : public Class_0005CF48 {
public:
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
    Class_0005F758();
    virtual ~Class_0005F758();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F7B8 is data (vptr = label - 8 + 8) */
class Class_0005F7B8 {
public:
    Class_0005F7B8();
    virtual ~Class_0005F7B8();
    void Clear() __asm__("func_0003EAF4");
    s32 Init(const void *src, s32 len);

    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    char *unk14;
    s32 unk18;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F800 is data (vptr = label - 8 + 8) */
class Class_0005F800 : public Class_0005E718 {
public:
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    Class_0005F800();
    virtual ~Class_0005F800();
    virtual s32 Load();
    virtual void Start(s32 type);
    virtual void StartEx(s32 type, s32 *outOff);
    virtual void GetTitle(char *buf, s32 len);
    virtual void GetDescription(char *buf, s32 len);
    virtual s32 GetString(s32 which, char *buf, s32 len);
    virtual Class_0005F7B8 *FindEntry(s32 type, u8 flag, s32 *outOff);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F7C8 is data (vptr = label - 8 + 8) */
class Class_0005F7C8 : public Class_0005F800 {
public:
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    Class_0005F7C8();
    virtual ~Class_0005F7C8();
    virtual s32 Load();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F838 is data (only D1/D0); two buffered fields plus an owned heap block */
class Class_0005F838 {
public:
    s32 unk4;
    s32 unk8;
    MuBuf_00001290 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    MuBuf_00001290 unk1C;
    s32 unk20;
    s32 unk24;
    char *unk28;
    s32 unk2C;
    Class_0005F838();
    virtual ~Class_0005F838();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F848 is data (vptr = label - 8 + 8) */
class Class_0005F848 {
public:
    s32 unk4;
    Class_0005F848();
    virtual ~Class_0005F848();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F860 is data (vptr = label - 8 + 8) */
class Class_0005F860 {
public:
    s32 unk4;
    Class_0005F860();
    Class_0005F860(s32 arg1);
    Class_0005F860(const Class_0005F860 &o);
    virtual ~Class_0005F860();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FAC0 is data (vptr = label - 8 + 8) */
class Class_0005FAC0 {
public:
    Class_0005FAC0();
    virtual ~Class_0005FAC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FC88 is data (vptr = label - 8 + 8) */
class Class_0005FC88 {
public:
    Class_0005FC88();
    virtual ~Class_0005FC88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FD60 is data (vptr = label - 8 + 8) */
#if FW_VERSION != 100
class Class_0005FD60 {
public:
    virtual ~Class_0005FD60();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FD70 is data (vptr = label - 8 + 8) */
class Class_0005FD70 : public Class_0005CF48 {
public:
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
    Class_0005FD70();
    virtual ~Class_0005FD70();
};
#endif

#if FW_VERSION == 100 && defined(__cplusplus)
/* vtable _ZTV14Class_0005CFA0: path buffer with a heap pointer at 0x408 */
class Class_0005CFA0 {
public:
    u8 buf[0x404];
    char *unk408;
#if FW_VERSION == 100
    Class_0005CFA0(s32);
    const char *GetName();
#endif
    virtual ~Class_0005CFA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F658 is data (vptr = label - 8 + 8) */
class Class_0005F658 : public Class_0005FD70 {
public:
    s32 unk84;
    Class_0005F658();
    virtual ~Class_0005F658();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FDD0 is data (vptr = label - 8 + 8) */
class Class_0005FDD0 {
public:
    Class_0005FDD0();
    virtual ~Class_0005FDD0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FDF0 is data (vptr = label - 8 + 8) */
class Class_0005FDF0 {
public:
    s32 unk4;
    s32 unk8;
    Class_0005FDF0(s32 arg1);
    Class_0005FDF0();
    virtual ~Class_0005FDF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FE00 is data (vptr = label - 8 + 8) */
class Class_0005FE00 {
public:
    s32 unk4;
    s32 unk8;
    Class_0005FE00();
    Class_0005FE00(s32 arg1, s32 arg2);
    virtual ~Class_0005FE00();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060530 is data (vptr = label - 8 + 8) */
class Class_00060530 {
public:
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    Class_00060530(s32 arg1, s32 arg2);
    Class_00060530();
    virtual ~Class_00060530();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060540 is data (vptr = label - 8 + 8) */
class Class_00060540 {
public:
    Class_00060540();
    virtual ~Class_00060540();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00060540_2 is data (vptr = label - 8 + 8) */
class Class_00060540_2 {
public:
    Class_00060540_2();
    Class_00060540_2(s32 arg1);
    virtual ~Class_00060540_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060578 is data (vptr = label - 8 + 8) */
class Class_00060578 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_00060578();
    Class_00060578(s32 arg1, s32 arg2, s32 arg3);
    virtual ~Class_00060578();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060588 is data (vptr = label - 8 + 8) */
class Class_00060588 {
public:
    Class_00060588(s32 arg1, s32 arg2, s32 arg3);
    Class_00060588();
    virtual ~Class_00060588();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000608F0 is data (vptr = label - 8 + 8) */
class Class_000608F0 {
public:
    s32 unk4;
    s32 unk8;
    Class_000608F0(s32 arg1, s32 arg2, s32 arg3);
    Class_000608F0();
    virtual ~Class_000608F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060900 is data (vptr = label - 8 + 8) */
class Class_00060900 {
public:
    Class_00060900();
    virtual ~Class_00060900();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060928 is data (vptr = label - 8 + 8) */
class Class_00060928 {
public:
    s32 unk4;
    u8 pad8[0x1C];
    s32 unk24;
    s32 unk28;
    void *unk2C;
    s32 unk30;
    s32 unk34;
    Class_00060928();
    Class_00060928(s32 arg1, s32 arg2);
    virtual ~Class_00060928();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F880 is data (vptr = label - 8 + 8) */
#if FW_VERSION == 100
class Class_0005F880 : public Class_0005FDD0, public Class_00060900 {
public:
    virtual ~Class_0005F880();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
#else
class Class_0005F880 : public Class_00060928 {
public:
    virtual ~Class_0005F880();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060938 is data (vptr = label - 8 + 8) */
class Class_00060938 {
public:
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    Class_00060938();
    Class_00060938(s32 arg1, s32 arg2);
    virtual ~Class_00060938();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060B30 is data (vptr = label - 8 + 8) */
class Class_00060B30 {
public:
    Class_00060B30();
    virtual ~Class_00060B30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060B08 is data (vptr = label - 8 + 8) */
class Class_00060B08 : public Class_00060B30 {
public:
    virtual ~Class_00060B08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060C38 is data (vptr = label - 8 + 8) */
class Class_00060C38 {
public:
    Class_00060C38();
    virtual ~Class_00060C38();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000609C0_3 is data (vptr = label - 8 + 8) */
class Class_000609C0_3 : public Class_00060C38 {
public:
    virtual ~Class_000609C0_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060D20 is data (vptr = label - 8 + 8) */
class Class_00060D20 {
public:
    Class_00060D20();
    virtual ~Class_00060D20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000609C0_2 is data (vptr = label - 8 + 8) */
#if FW_VERSION == 100
struct RingEntry4E7BC {
    u8 *buf;
    s32 size;
    s32 f08;
    float f0C;
    float f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
};

class Class_000609C0_2 : public Class_00060B30, public Class_00060D20 {
public:
    s32 f08;
    s32 f0C;
    s32 f10;
    u8 *f14;
    RingEntry4E7BC *f18;
    volatile s32 f1C;
    volatile s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    Class_0005E098 unk34;
    char pad3C[4];
    Class_00060C38 unk40;
    u8 pad48[0x44];
    u8 f88[0x1200];
    RingEntry4E7BC f1288;
    Class_000609C0_2();
    Class_000609C0_2(s32 a1, s32 a2, s32 a3, s32 a4);
    virtual ~Class_000609C0_2();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
#else
class Class_000609C0_2 : public Class_00060C38 {
public:
    virtual ~Class_000609C0_2();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00060CE8_2 is data (vptr = label - 8 + 8) */
#if FW_VERSION == 100
struct RingEntry51918 {
    u8 *f00;
    s32 f04;
    s32 f08;
    float f0C;
    float f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    bool f20;
    u8 pad21[7];
};
#endif
class Class_00060CE8_2
#if FW_VERSION == 100
    : public Class_00060D20
#else
    : public Class_0005E098
#endif
{
public:
#if FW_VERSION == 100
    s32 f04;
    s32 f08;
    u8 *f0C;
    RingEntry51918 *f10;
    volatile s32 f14;
    volatile s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    Class_0005E098 unk2C;
    Class_00060CE8_2(s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#endif
    virtual ~Class_00060CE8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060D58 is data (vptr = label - 8 + 8) */
class Class_00060D58 {
public:
    Class_00060D58();
    virtual ~Class_00060D58();
    virtual void d08();
    virtual void d0C();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060D70 is data (vptr = label - 8 + 8) */
class Class_00060D70 {
public:
    Class_00060D70();
    virtual ~Class_00060D70();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060B50 is data (vptr = label - 8 + 8) */
class Class_00060B50 : public Class_00060D70, public Class_00060D58, public Class_00060B08 {
public:
    virtual ~Class_00060B50();
    virtual void b08();
    virtual void b0C();
    virtual void b10();
    virtual void b14();
    virtual void b18();
    virtual void b1C();
    virtual void b20();
    virtual void b24();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060BC0 is data (vptr = label - 8 + 8) */
class Class_00060BC0 : public Class_00060D70, public Class_00060B08 {
public:
    virtual ~Class_00060BC0();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060C48 is data (vptr = label - 8 + 8) */
class Class_00060C48 : public Class_00060BC0 {
public:
#if FW_VERSION == 100
    Class_00060C48();
    Class_00060C48(s32);
#endif
    virtual ~Class_00060C48();
    virtual void c20();
    virtual void c24();
    virtual void c28();
    virtual void c2C();
    virtual void c30();
    virtual void c34();
    virtual void c38();
    virtual void c3C();
    virtual void c40();
    virtual void c44();
    virtual void c48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FB00 is data (vptr = label - 8 + 8) */
class Class_0005FB00 : public Class_00060C48 {
public:
#if FW_VERSION == 100
    Class_0005FB00();
    Class_0005FB00(s32 arg);
#endif
    virtual ~Class_0005FB00();
#if FW_VERSION == 100
    u8 pad8[0x34];
    volatile s32 speed;
    volatile s32 startMs;
    volatile s32 endMs;
    s32 curSpeed;
    volatile float curTime;
    float step;
    s32 unk54;
    Class_00060D70 *unk58;
    Class_00060D70 *unk5C;
    u8 unk60;
#else
    u8 pad8[0x50];
    Class_00060D70 *unk58;
    Class_00060D70 *unk5C;
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005FB00_2 is data (vptr = label - 8 + 8) */
class Class_0005FB00_2 : public Class_00060C48 {
public:
    virtual ~Class_0005FB00_2();
    u8 pad8[0x50];
    Class_00060D70 *unk58;
    Class_00060D70 *unk5C;
};
#endif

#ifdef __cplusplus
struct MuVAlloc5FCC0 {
    ~MuVAlloc5FCC0() {}
};
struct MuStr5FCC0 {
    MuBuf_00001290 b;
    s32 len;
    MuVAlloc5FCC0 alloc;
    MuStr5FCC0(const MuVAlloc5FCC0 &a = MuVAlloc5FCC0()) : alloc(a) {
        b.buf = &PRX_ZERO;
        len = 0;
    }
};
/* vtable _ZTV14Class_0005FCC0 is data (vptr = label - 8 + 8) */
class Class_0005FCC0 : public Class_00060C48 {
public:
#if FW_VERSION == 100
    Class_0005FCC0();
    Class_0005FCC0(s32 arg);
#endif
    virtual ~Class_0005FCC0();
    u8 pad8[0x34];
#if FW_VERSION == 100
    MuStr5FCC0 unk3C;
    volatile s32 speed;
    volatile s32 startMs;
    volatile s32 endMs;
    s32 duration;
    s32 curSpeed;
    volatile float curTime;
    float step;
    s32 unk64;
#else
    MuBuf_00001290 unk3C;
    u8 pad40[0x28];
#endif
    Class_00060D70 *unk68;
    Class_00060D70 *unk6C;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060D88 is data (vptr = label - 8 + 8) */
class Class_00060D88 {
public:
    Class_00060D88();
    virtual ~Class_00060D88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FA90 is data (vptr = label - 8 + 8) */
class Class_0005FA90 : public Class_00060D88 {
public:
#if FW_VERSION == 100
    Class_0005FA90(s32 prio);
#endif
    virtual ~Class_0005FA90();
#if FW_VERSION == 100
    Class_0005E088 evf;
    Class_0005E098 sema;
    s32 thid;
    volatile u8 m18;
    volatile s32 m1C;
    volatile s32 m20;
    Class_0005E088 evf2;
    Class_0005E098 sema2;
    volatile u8 m34;
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FC48 is data (vptr = label - 8 + 8) */
class Class_0005FC48 : public Class_00060D88 {
public:
#if FW_VERSION == 100
    Class_0005FC48(s32 prio);
#endif
    virtual ~Class_0005FC48();
#if FW_VERSION == 100
    Class_0005E088 evf;
    Class_0005E098 sema;
    s32 thid;
    volatile u8 m18;
    volatile s32 m1C;
    volatile s32 m20;
    Class_0005E088 evf2;
    Class_0005E098 sema2;
    volatile u8 m34;
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000610E0 is data (vptr = label - 8 + 8) */
#if FW_VERSION == 100
extern "C" VStr *func_0003F9D8(VStr *, const VStr *);
struct MuStr610E0 {
    MuBuf_00001290 b;
    s32 len;
    MuVAlloc5FCC0 alloc;
    MuStr610E0(const MuVAlloc5FCC0 &a = MuVAlloc5FCC0()) : alloc(a) {
        b.buf = &PRX_ZERO;
        len = 0;
    }
    MuStr610E0(const VStr &s) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_0003F9D8((VStr *)this, &s);
    }
};
/* vtable _ZTV14Class_00060948 is data (vptr = label - 8 + 8) */
class Class_00060948 {
public:
    Class_00060948();
    Class_00060948(const VStr &s);
    virtual ~Class_00060948();
    void *f4;
    u8 buf[0x4040];
    s32 f4048;
    volatile s32 f404C;
    MuStr610E0 unk4050;
    volatile s32 f405C;
    volatile s32 f4060;
};
class Class_000610E0 {
public:
    Class_000610E0();
    Class_000610E0(const VStr &s);
    virtual ~Class_000610E0();
    u8 pad4[0x8000];
    volatile s32 unk8004;
    volatile s32 unk8008;
    MuStr610E0 name;
    volatile s32 unk8018;
    volatile s32 unk801C;
    volatile s32 unk8020;
    volatile s32 unk8024;
    volatile s32 unk8028;
    volatile s32 unk802C;
    volatile s32 unk8030;
};
#else
class Class_00060948 {
public:
    virtual ~Class_00060948();
    u8 pad4[0x404C];
    MuBuf_00001290 unk4050;
};
class Class_000610E0 {
public:
    virtual ~Class_000610E0();
};
#endif

#if FW_VERSION == 100
/* vtable _ZTV14Class_0005FD60 is data */
class Class_0005FD60 {
public:
    Class_0005FD60();
    Class_0005FD60(const VStr &s);
    virtual ~Class_0005FD60();
    Class_000610E0 base4;
    volatile s32 unk8038;
    volatile s32 unk803C;
    volatile u32 unk8040;
    volatile s32 unk8044;
    volatile s32 unk8048;
    volatile s32 unk804C;
    s32 unk8050;
    volatile s32 unk8054;
    volatile s32 unk8058;
    s32 unk805C;
    volatile s32 unk8060;
    volatile s32 unk8064;
    s32 unk8068;
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0005FD60_b2 is data (vptr = label - 8 + 8) */
class Class_0005FD60_b2 : public Class_000610E0 {
public:
    virtual ~Class_0005FD60_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000610E0_2 is data (vptr = label - 8 + 8) */
class Class_000610E0_2 : public Class_0005E098 {
public:
    virtual ~Class_000610E0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000610F0 is data (vptr = label - 8 + 8) */
class Class_000610F0 {
public:
    s32 unk4;
    Class_000610F0();
    virtual ~Class_000610F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061108 is data (vptr = label - 8 + 8) */
class Class_00061108 {
public:
    s32 unk4;
    s32 unk8;
    Class_00061108();
    Class_00061108(s32 arg1, s32 arg2);
    virtual ~Class_00061108();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061128 is data (vptr = label - 8 + 8) */
class Class_00061128 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_00061128();
    Class_00061128(s32 arg1, s32 arg2, s32 arg3);
    virtual ~Class_00061128();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061148 is data (vptr = label - 8 + 8) */
class Class_00061148 {
public:
    Class_00061148(s32 arg1, s32 arg2, s32 arg3);
    Class_00061148();
    virtual ~Class_00061148();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061158 is data (vptr = label - 8 + 8) */
class Class_00061158 {
public:
    Class_00061158(s32 arg1);
    Class_00061158();
    virtual ~Class_00061158();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061168 is data (vptr = label - 8 + 8) */
class Class_00061168 {
public:
    Class_00061168();
    virtual ~Class_00061168();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060968 is data (vptr = label - 8 + 8) */
#if FW_VERSION == 100
class Class_00060968 : public Class_00061168, public Class_000610F0 {
#else
class Class_00060968 : public Class_00061158 {
#endif
public:
    virtual ~Class_00060968();
#if FW_VERSION == 100
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061188 is data (vptr = label - 8 + 8) */
class Class_00061188 {
public:
    Class_00061188(s32 arg1);
    Class_00061188();
    virtual ~Class_00061188();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061198 is data (vptr = label - 8 + 8) */
class Class_00061198 : public Class_00060B50 {
public:
    virtual ~Class_00061198();
    virtual void e28();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060EF0 is data (vptr = label - 8 + 8) */
class Class_00060EF0 : public Class_00061198 {
public:
    virtual ~Class_00060EF0();
    u8 padC[0x38];
    s32 unk44;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060FB8 is data (vptr = label - 8 + 8) */
class Class_00060FB8 : public Class_00061198 {
public:
    virtual ~Class_00060FB8();
    u8 padC[0x38];
    s32 unk44;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061028 is data (vptr = label - 8 + 8) */
class Class_00061028 : public Class_00061198 {
public:
    virtual ~Class_00061028();
    u8 padC[0x38];
    s32 unk44;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061208 is data (vptr = label - 8 + 8) */
class Class_00061208 {
public:
    Class_00061208();
    virtual ~Class_00061208();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061220 is data (vptr = label - 8 + 8) */
class Class_00061220 {
public:
    Class_00061220();
    virtual ~Class_00061220();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060EB8 is data (vptr = label - 8 + 8) */
#if FW_VERSION == 100
class Class_00060EB8 : public Class_00061208, public Class_00061220 {
public:
    virtual ~Class_00060EB8();
    virtual void v08();
    virtual void v0C();
};
#else
class Class_00060EB8 : public Class_00061208 {
public:
    virtual ~Class_00060EB8();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062130 is data (vptr = label - 8 + 8) */
class Class_00062130 : public Class_0005E558 {
public:
    virtual ~Class_00062130();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00062130_b2 is data (vptr = label - 8 + 8) */
class Class_00062130_b2 : public Class_0005E558 {
public:
    virtual ~Class_00062130_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062328 is data (vptr = label - 8 + 8) */
class Class_00062328 : public Class_0005FD70 {
public:
    virtual ~Class_00062328();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062628 (vptr D_00062628) */
class Class_00062628 : public paf::PhWidget {
public:
    virtual ~Class_00062628();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062798 is data (vptr = label - 8 + 8) */
class Class_00062798 : public Class_0005E558 {
public:
    virtual ~Class_00062798();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062E20 is data (vptr = label - 8 + 8) */
class Class_00062E20
#if FW_VERSION == 100
    : public Class_0005CF48
#endif
{
public:
    Class_00062E20();
    virtual ~Class_00062E20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005DE90 is data (vptr = label - 8 + 8) */
class Class_0005DE90 : public Class_00062E20 {
public:
    virtual ~Class_0005DE90();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E528 is data (vptr = label - 8 + 8) */
class Class_0005E528 : public Class_00062E20 {
public:
    virtual ~Class_0005E528();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00062130_b3 is data (vptr = label - 8 + 8) */
class Class_00062130_b3 : public Class_00062E20 {
public:
    virtual ~Class_00062130_b3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00063FF8 is data (vptr = label - 8 + 8) */
class Class_00063FF8 : public Class_0005FD70 {
public:
    virtual ~Class_00063FF8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00084AD0 is data (vptr = label - 8 + 8) */
class Class_00084AD0 {
public:
    virtual ~Class_00084AD0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00084CC8 is data (vptr = label - 8 + 8) */
class Class_00084CC8 : public Class_0005E038 {
public:
    virtual ~Class_00084CC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00084E40 (vptr D_00084E40) */
class Class_00084E40 {
public:
    virtual ~Class_00084E40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00084FB8 is data (vptr = label - 8 + 8) */
class Class_00084FB8 {
public:
    virtual ~Class_00084FB8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00087060 (vptr D_00087060) */
class Class_00087060 {
public:
    virtual ~Class_00087060();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061F10 (vptr D_00061F10) */
class Class_00061F10 : public Class_00087060 {
public:
    virtual ~Class_00061F10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00085D40 (vptr D_00085D40) */
class Class_00085D40 : public Class_00087060 {
public:
    virtual ~Class_00085D40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00085F70 (vptr D_00085F70) */
class Class_00085F70 : public Class_00087060 {
public:
    virtual ~Class_00085F70();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00086100 (vptr D_00086100) */
class Class_00086100 : public Class_00087060 {
public:
    virtual ~Class_00086100();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00086180 (vptr D_00086180) */
class Class_00086180 : public Class_00087060 {
public:
    virtual ~Class_00086180();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000862D0 (vptr D_000862D0) */
class Class_000862D0 : public Class_00087060 {
public:
    virtual ~Class_000862D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00086480 (vptr D_00086480) */
class Class_00086480 : public Class_00087060 {
public:
    virtual ~Class_00086480();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000875F0 (vptr D_000875F0) */
class Class_000875F0 : public Class_00087060 {
public:
    virtual ~Class_000875F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000880D0 is data (vptr = label - 8 + 8) */
class Class_000880D0 {
public:
    virtual ~Class_000880D0();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000880E0 {
public:
    virtual ~Class_000880E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00084C98 is data (vptr = label - 8 + 8) */
class Class_00084C98 : public Class_000880E0 {
public:
    virtual ~Class_00084C98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000880F0 is data (vptr = label - 8 + 8) */
class Class_000880F0 : public Class_000880E0 {
public:
    virtual ~Class_000880F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088100 is data (vptr = label - 8 + 8) */
class Class_00088100 : public Class_000880E0 {
public:
    virtual ~Class_00088100();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088110 is data (vptr = label - 8 + 8) */
class Class_00088110 : public Class_000880E0 {
public:
    virtual ~Class_00088110();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088640 (vptr D_00088640) */
class Class_00088640 {
public:
    Class_00088640();
    virtual ~Class_00088640();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00060B08_b2 is data (vptr = label - 8 + 8) */
class Class_00060B08_b2 : public Class_00088640 {
public:
    virtual ~Class_00060B08_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV20Class_00060B08_b2_b2 is data (vptr = label - 8 + 8) */
class Class_00060B08_b2_b2 : public Class_00088640 {
public:
    virtual ~Class_00060B08_b2_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV23Class_00060B08_b2_b2_b2 is data (vptr = label - 8 + 8) */
class Class_00060B08_b2_b2_b2 : public Class_00088640 {
public:
    virtual ~Class_00060B08_b2_b2_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088660 is data (vptr = label - 8 + 8) */
class Class_00088660 : public Class_00060B08 {
public:
    virtual ~Class_00088660();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000886D0 is data (vptr = label - 8 + 8) */
class Class_000886D0 : public Class_00060B08 {
public:
    virtual ~Class_000886D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088748 (vptr D_00088748) */
class Class_00088748 {
public:
    virtual ~Class_00088748();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000884D0 is data (vptr = label - 8 + 8) */
class Class_000884D0 : public Class_00088748 {
public:
    virtual ~Class_000884D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088758 is data (vptr = label - 8 + 8) */
class Class_00088758 : public Class_000886D0 {
public:
    virtual ~Class_00088758();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0005FCC0_b2 is data (vptr = label - 8 + 8) */
class Class_0005FCC0_b2 : public Class_00088758 {
public:
    virtual ~Class_0005FCC0_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV20Class_0005FCC0_b2_b2 is data (vptr = label - 8 + 8) */
class Class_0005FCC0_b2_b2 : public Class_00088758 {
public:
    virtual ~Class_0005FCC0_b2_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV23Class_0005FCC0_b2_b2_b2 is data (vptr = label - 8 + 8) */
class Class_0005FCC0_b2_b2_b2 : public Class_00088758 {
public:
    virtual ~Class_0005FCC0_b2_b2_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00084EE0 is data (vptr = label - 8 + 8) */
class Class_00084EE0 : public Class_00088758 {
public:
    virtual ~Class_00084EE0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088838 is data (vptr = label - 8 + 8) */
class Class_00088838 {
public:
    Class_00088838();
    virtual ~Class_00088838();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088870 (vptr D_00088870) */
class Class_00088870 {
public:
    Class_00088870();
    virtual ~Class_00088870();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088888 (vptr D_00088888) */
class Class_00088888 {
public:
    Class_00088888();
    virtual ~Class_00088888();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00088660_b2 is data (vptr = label - 8 + 8) */
class Class_00088660_b2 : public Class_00088888 {
public:
    virtual ~Class_00088660_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_000886D0_b2 is data (vptr = label - 8 + 8) */
class Class_000886D0_b2 : public Class_00088888 {
public:
    virtual ~Class_000886D0_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088A10 is data (vptr = label - 8 + 8) */
class Class_00088A10 {
public:
    virtual ~Class_00088A10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088F78 is data (vptr = label - 8 + 8) */
class Class_00088F78 : public Class_0005E538 {
public:
    virtual ~Class_00088F78();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000899E8 is data (vptr = label - 8 + 8) */
class Class_000899E8 : public Class_00088660 {
public:
    virtual ~Class_000899E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00060EF0_2 is data (vptr = label - 8 + 8) */
class Class_00060EF0_2 : public Class_000899E8 {
public:
    virtual ~Class_00060EF0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00060EF0_3 is data (vptr = label - 8 + 8) */
class Class_00060EF0_3 : public Class_000899E8 {
public:
    virtual ~Class_00060EF0_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00060EF0_b2 is data (vptr = label - 8 + 8) */
class Class_00060EF0_b2 : public Class_000899E8 {
public:
    virtual ~Class_00060EF0_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00060FB8_b2 is data (vptr = label - 8 + 8) */
class Class_00060FB8_b2 : public Class_000899E8 {
public:
    virtual ~Class_00060FB8_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00061028_b2 is data (vptr = label - 8 + 8) */
class Class_00061028_b2 : public Class_000899E8 {
public:
    virtual ~Class_00061028_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00088A20 is data (vptr = label - 8 + 8) */
class Class_00088A20 : public Class_000899E8 {
public:
    virtual ~Class_00088A20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00089D20 is data (vptr = label - 8 + 8) */
class Class_00089D20 : public Class_00060D88 {
public:
    virtual ~Class_00089D20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00089EC8 is data (vptr = label - 8 + 8) */
class Class_00089EC8 : public Class_00060D88 {
public:
    virtual ~Class_00089EC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00089F10 is data (vptr = label - 8 + 8) */
class Class_00089F10 : public Class_00088758 {
public:
    virtual ~Class_00089F10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00089F10_2 is data (vptr = label - 8 + 8) */
class Class_00089F10_2 : public Class_00088758 {
public:
    virtual ~Class_00089F10_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008A068 is data (vptr = label - 8 + 8) */
class Class_0008A068 : public Class_00060D88 {
public:
    virtual ~Class_0008A068();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0008A068_2 is data (vptr = label - 8 + 8) */
class Class_0008A068_2 : public Class_00060D88 {
public:
    virtual ~Class_0008A068_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B008 is data (vptr = label - 8 + 8) */
class Class_0008B008 {
public:
    virtual ~Class_0008B008();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV19Class_00060EB8_2_b2 is data (vptr = label - 8 + 8) */
class Class_00060EB8_2_b2 : public Class_0008B008 {
public:
    virtual ~Class_00060EB8_2_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B358 is data (vptr = label - 8 + 8) */
class Class_0008B358 : public Class_0005FD70 {
public:
    virtual ~Class_0008B358();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B530 is data (vptr = label - 8 + 8) */
class Class_0008B530 : public Class_0005CF48 {
public:
    virtual ~Class_0008B530();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B608 is data (vptr = label - 8 + 8) */
class Class_0008B608 : public Class_00084AD0 {
public:
    virtual ~Class_0008B608();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B0C8 is data (vptr = label - 8 + 8) */
class Class_0008B0C8 : public Class_0008B608 {
public:
    virtual ~Class_0008B0C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B148 is data (vptr = label - 8 + 8) */
class Class_0008B148 : public Class_0008B608 {
public:
    virtual ~Class_0008B148();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B1C8 is data (vptr = label - 8 + 8) */
class Class_0008B1C8 : public Class_0008B608 {
public:
    virtual ~Class_0008B1C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B240 is data (vptr = label - 8 + 8) */
class Class_0008B240 : public Class_0008B608 {
public:
    virtual ~Class_0008B240();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E500 is data (vptr = label - 8 + 8) */
class Class_0005E500 : public Class_0008B240 {
public:
    virtual ~Class_0005E500();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B2E0 is data (vptr = label - 8 + 8) */
class Class_0008B2E0 : public Class_0008B608 {
public:
    virtual ~Class_0008B2E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B640 is data (vptr = label - 8 + 8) */
class Class_0008B640 : public Class_0005F800 {
public:
    virtual ~Class_0008B640();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B6F8 is data (vptr = label - 8 + 8) */
class Class_0008B6F8 : public Class_00061158 {
public:
    virtual ~Class_0008B6F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BBC8 (vptr D_0008BBC8) */
class Class_0008BBC8 {
public:
    Class_0008BBC8();
    virtual ~Class_0008BBC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BC58 is data (vptr = label - 8 + 8) */
class Class_0008BC58 : public Class_0008B240 {
public:
    virtual ~Class_0008BC58();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BD00 is data (vptr = label - 8 + 8) */
class Class_0008BD00 {
public:
    virtual ~Class_0008BD00();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BD20 (vptr D_0008BD20) */
class Class_0008BD20 {
public:
    virtual ~Class_0008BD20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BD30 is data (vptr = label - 8 + 8) */
class Class_0008BD30 {
public:
    virtual ~Class_0008BD30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BD68 (vptr D_0008BD68) */
class Class_0008BD68 {
public:
    virtual ~Class_0008BD68();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BD78 (vptr D_0008BD78) */
class Class_0008BD78 {
public:
    virtual ~Class_0008BD78();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BD98 is data (vptr = label - 8 + 8) */
class Class_0008BD98 {
public:
    virtual ~Class_0008BD98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BDB0 (vptr D_0008BDB0) */
class Class_0008BDB0 {
public:
    virtual ~Class_0008BDB0();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0008BE68 {
public:
    virtual ~Class_0008BE68();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B738 is data (vptr = label - 8 + 8) */
class Class_0008B738 : public Class_0008BE68 {
public:
    virtual ~Class_0008B738();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BED0 is data (vptr = label - 8 + 8) */
class Class_0008BED0 {
public:
    virtual ~Class_0008BED0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BF28 is data (vptr = label - 8 + 8) */
class Class_0008BF28 {
public:
    virtual ~Class_0008BF28();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BF38 is data (vptr = label - 8 + 8) */
class Class_0008BF38 {
public:
    virtual ~Class_0008BF38();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BF50 is data (vptr = label - 8 + 8) */
class Class_0008BF50 : public Class_0008BF28 {
public:
    virtual ~Class_0008BF50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BF60 is data (vptr = label - 8 + 8) */
class Class_0008BF60 : public Class_0008BF38 {
public:
    virtual ~Class_0008BF60();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BF78 is data (vptr = label - 8 + 8) */
class Class_0008BF78 : public Class_0008BF28 {
public:
    virtual ~Class_0008BF78();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BE88 is data (vptr = label - 8 + 8) */
class Class_0008BE88 : public Class_0008BF78 {
public:
    virtual ~Class_0008BE88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BF80 is data (vptr = label - 8 + 8) */
class Class_0008BF80 {
public:
    virtual ~Class_0008BF80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0008B608_b2 is data (vptr = label - 8 + 8) */
class Class_0008B608_b2 : public Class_0008BF80 {
public:
    virtual ~Class_0008B608_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BF88 is data (vptr = label - 8 + 8) */
class Class_0008BF88 : public Class_0008BF38 {
public:
    virtual ~Class_0008BF88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BE98 is data (vptr = label - 8 + 8) */
class Class_0008BE98 : public Class_0008BF88 {
public:
    virtual ~Class_0008BE98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B878 is data (vptr = label - 8 + 8) */
class Class_0008B878 : public Class_0008BE98 {
public:
    virtual ~Class_0008B878();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BFA8 is data (vptr = label - 8 + 8) */
class Class_0008BFA8 : public Class_0008BED0 {
public:
    virtual ~Class_0008BFA8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BFB8 is data (vptr = label - 8 + 8) */
class Class_0008BFB8 : public Class_00061220 {
public:
    virtual ~Class_0008BFB8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C000 is data (vptr = label - 8 + 8) */
class Class_0008C000 : public Class_0008BF28 {
public:
    virtual ~Class_0008C000();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C010 is data (vptr = label - 8 + 8) */
class Class_0008C010 : public Class_0008BF38 {
public:
    virtual ~Class_0008C010();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C028 is data (vptr = label - 8 + 8) */
class Class_0008C028 : public Class_0008BED0 {
public:
    virtual ~Class_0008C028();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BFD8 is data (vptr = label - 8 + 8) */
class Class_0008BFD8 : public Class_0008C028 {
public:
    virtual ~Class_0008BFD8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C038 is data (vptr = label - 8 + 8) */
class Class_0008C038 : public Class_00061220 {
public:
    virtual ~Class_0008C038();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BFE8 is data (vptr = label - 8 + 8) */
class Class_0008BFE8 : public Class_0008C038 {
public:
    virtual ~Class_0008BFE8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C060 is data (vptr = label - 8 + 8) */
class Class_0008C060 : public Class_0008C028 {
public:
    virtual ~Class_0008C060();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C070 is data (vptr = label - 8 + 8) */
class Class_0008C070 : public Class_0008C038 {
public:
    virtual ~Class_0008C070();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C090 is data (vptr = label - 8 + 8) */
class Class_0008C090 : public Class_0008BED0 {
public:
    virtual ~Class_0008C090();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C0A0 is data (vptr = label - 8 + 8) */
class Class_0008C0A0 : public Class_00061220 {
public:
    virtual ~Class_0008C0A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C0C0 is data (vptr = label - 8 + 8) */
class Class_0008C0C0 : public Class_0008BED0 {
public:
    virtual ~Class_0008C0C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C0D0 is data (vptr = label - 8 + 8) */
class Class_0008C0D0 : public Class_00061220 {
public:
    virtual ~Class_0008C0D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C0F0 is data (vptr = label - 8 + 8) */
class Class_0008C0F0 : public Class_0008BED0 {
public:
    virtual ~Class_0008C0F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C100 is data (vptr = label - 8 + 8) */
class Class_0008C100 : public Class_00061220 {
public:
    virtual ~Class_0008C100();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C128 is data (vptr = label - 8 + 8) */
class Class_0008C128 : public Class_0008C028 {
public:
    virtual ~Class_0008C128();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C138 is data (vptr = label - 8 + 8) */
class Class_0008C138 : public Class_0008C038 {
public:
    virtual ~Class_0008C138();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C158 is data (vptr = label - 8 + 8) */
class Class_0008C158 : public Class_0008BED0 {
public:
    virtual ~Class_0008C158();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BF00 is data (vptr = label - 8 + 8) */
class Class_0008BF00 : public Class_0008C158 {
public:
    virtual ~Class_0008BF00();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C168 is data (vptr = label - 8 + 8) */
class Class_0008C168 : public Class_00061220 {
public:
    virtual ~Class_0008C168();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008BF10 is data (vptr = label - 8 + 8) */
class Class_0008BF10 : public Class_0008C168 {
public:
    virtual ~Class_0008BF10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C190 is data (vptr = label - 8 + 8) */
class Class_0008C190 : public Class_0008BED0 {
public:
    virtual ~Class_0008C190();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C1A0 is data (vptr = label - 8 + 8) */
class Class_0008C1A0 : public Class_00061220 {
public:
    virtual ~Class_0008C1A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C1B8 is data (vptr = label - 8 + 8) */
class Class_0008C1B8 {
public:
    virtual ~Class_0008C1B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008B860 is data (vptr = label - 8 + 8) */
class Class_0008B860 : public Class_0008C1B8 {
public:
    virtual ~Class_0008B860();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C1D8 is data (vptr = label - 8 + 8) */
class Class_0008C1D8 : public Class_0008C028 {
public:
    virtual ~Class_0008C1D8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C1E8 is data (vptr = label - 8 + 8) */
class Class_0008C1E8 : public Class_0008C038 {
public:
    virtual ~Class_0008C1E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C210 is data (vptr = label - 8 + 8) */
class Class_0008C210 : public Class_0008C028 {
public:
    virtual ~Class_0008C210();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C220 is data (vptr = label - 8 + 8) */
class Class_0008C220 : public Class_0008C038 {
public:
    virtual ~Class_0008C220();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C248 is data (vptr = label - 8 + 8) */
class Class_0008C248 : public Class_0008BF00 {
public:
    virtual ~Class_0008C248();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C258 is data (vptr = label - 8 + 8) */
class Class_0008C258 : public Class_0008C038 {
public:
    virtual ~Class_0008C258();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C280 is data (vptr = label - 8 + 8) */
class Class_0008C280 : public Class_0008C028 {
public:
    virtual ~Class_0008C280();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C290 is data (vptr = label - 8 + 8) */
class Class_0008C290 : public Class_0008C038 {
public:
    virtual ~Class_0008C290();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C2B8 is data (vptr = label - 8 + 8) */
class Class_0008C2B8 : public Class_0008C028 {
public:
    virtual ~Class_0008C2B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C2C8 is data (vptr = label - 8 + 8) */
class Class_0008C2C8 : public Class_0008C038 {
public:
    virtual ~Class_0008C2C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C338 is data (vptr = label - 8 + 8) */
class Class_0008C338 : public Class_0008C028 {
public:
    virtual ~Class_0008C338();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C348 is data (vptr = label - 8 + 8) */
class Class_0008C348 : public Class_0008C038 {
public:
    virtual ~Class_0008C348();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C368 is data (vptr = label - 8 + 8) */
class Class_0008C368 : public Class_0008BED0 {
public:
    virtual ~Class_0008C368();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008C378 is data (vptr = label - 8 + 8) */
class Class_0008C378 : public Class_00061220 {
public:
    virtual ~Class_0008C378();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0008D218 {
public:
    virtual ~Class_0008D218();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00060EB8_2 is data (vptr = label - 8 + 8) */
class Class_00060EB8_2 : public Class_0008D218 {
public:
    virtual ~Class_00060EB8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00084FF8 is data (vptr = label - 8 + 8) */
class Class_00084FF8 : public Class_0008D218 {
public:
    virtual ~Class_00084FF8();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0008D6D0 {
public:
    virtual ~Class_0008D6D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0008D6C0 is data (vptr = label - 8 + 8) */
class Class_0008D6C0 : public Class_0008D6D0 {
public:
    virtual ~Class_0008D6C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00090590 (vptr D_00090590) */
class Class_00090590 {
public:
    Class_00090590();
    virtual ~Class_00090590();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000905D0 is data (vptr = label - 8 + 8) */
class Class_000905D0 {
public:
    virtual ~Class_000905D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00091740 (vptr D_00091740) */
class Class_00091740 {
public:
    Class_00091740();
    virtual ~Class_00091740();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00092A08 is data (vptr = label - 8 + 8) */
class Class_00092A08 : public Class_0008B608 {
public:
    virtual ~Class_00092A08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00093028 is data (vptr = label - 8 + 8) */
class Class_00093028 : public Class_0008D218 {
public:
    virtual ~Class_00093028();
};
#endif

/* class layouts: fields moved by -764 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_M764 (-764)
#else
#define LAYOUT_103_M764 0
#endif

/* class layouts: fields moved by 12 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P12 (12)
#else
#define LAYOUT_150_P12 0
#endif

/* class layouts: fields moved by 4 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P4 (4)
#else
#define LAYOUT_150_P4 0
#endif

/* class layouts: fields moved by 12 bytes from FW 152 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 152
#define LAYOUT_152_P12 (12)
#else
#define LAYOUT_152_P12 0
#endif

/* class layouts: fields moved by 4 bytes from FW 152 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 152
#define LAYOUT_152_P4 (4)
#else
#define LAYOUT_152_P4 0
#endif

/* class layouts: fields moved by 4 bytes from FW 201 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 201
#define LAYOUT_201_P4 (4)
#else
#define LAYOUT_201_P4 0
#endif

/* a request to the music engine (func_000369C0) */
typedef struct MusicCmd {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} MusicCmd;

/* the music engine's state (D_00063070) */
typedef struct MusicEngineState {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 *unk1C;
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
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} MusicEngineState;

/* creation parameters of the OS-layer event flags / semaphores */
typedef struct MusicOsParam {
    s32 size;
    u8 unk4[0x20];
    s32 attr;
    s32 init;
    s32 unk2C;
    s32 max;
} MusicOsParam;
typedef struct MusicThreadStatus {
    s32 unk0;
    s32 priority;
} MusicThreadStatus;
typedef struct MusicEvfStatus {
    s32 unk0;
    s32 unk4;
    s32 pattern;
} MusicEvfStatus;
typedef struct SceKernelThreadInfo {
    s32 size;
    char name[32];
    u32 attr;
    s32 status;
    void *entry;
    void *stack;
    s32 stackSize;
    void *gpReg;
    s32 initPriority;
    s32 currentPriority;
    u8 unk44[0x24];
} SceKernelThreadInfo;
typedef char chk_SceKernelThreadInfo[(sizeof(SceKernelThreadInfo) == 0x68) ? 1 : -1];
typedef struct SceKernelEventFlagInfo {
    s32 size;
    char name[32];
    u32 attr;
    u32 initPattern;
    u32 currPattern;
    s32 numWaitThreads;
} SceKernelEventFlagInfo;
typedef struct MusicSemaStatus {
    s32 unk0;
    s32 unk4;
    s32 count;
    s32 max;
} MusicSemaStatus;
typedef struct SceKernelSemaInfo {
    s32 size;
    char name[32];
    u32 attr;
    s32 initCount;
    s32 currentCount;
    s32 maxCount;
    s32 numWaitThreads;
} SceKernelSemaInfo;
typedef struct SceKernelSysClock {
    u32 low;
    u32 hi;
} SceKernelSysClock;
/* the OS layer's time: high word first */
typedef struct MusicSysTime {
    u32 hi;
    u32 low;
} MusicSysTime;

typedef void (*MusicRpcHandler)(s32 msg);
/* request id -> handler (terminated by id -1) */
typedef struct MusicRpcEntry {
    s32 id;
    MusicRpcHandler fn;
} MusicRpcEntry;
typedef struct MusicIdMap {
    s32 id;
    s32 val;
} MusicIdMap;

/* a queued music RPC message (mailbox node + packet buffer) */
typedef struct MusicRpcMsg {
    s32 unk0;
    s32 unk4;
    s32 unk8; /* packet buffer */
    s32 unkC;
    s32 unk10;
    u8 unk14[2];
    u8 unk16;
    u8 unk17;
} MusicRpcMsg;
typedef char chk_MusicRpcMsg[(sizeof(MusicRpcMsg) == 0x18) ? 1 : -1];

/* reply of a music RPC request handler: a 0x2C-byte status block (also passed to the event callback) and extra words */
typedef struct MusicRpcInfo {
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
} MusicRpcInfo;
typedef char chk_MusicRpcInfo[(sizeof(MusicRpcInfo) == 0x2C) ? 1 : -1];
typedef struct MusicRpcRes {
    MusicRpcInfo info;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 unk38[0x10];
} MusicRpcRes;
typedef char chk_MusicRpcRes[(sizeof(MusicRpcRes) == 0x48) ? 1 : -1];
/* argument of the event callback D_00062098 */
typedef struct MusicRpcEvent {
    s32 code;
    MusicRpcInfo info;
} MusicRpcEvent;

#ifdef __cplusplus
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_000012C0 {
public:
    char *buf;
    ~Str_000012C0();
};
#endif

struct Unk_func_00000F3C_temp_v0 {
    u8 pad0[0x4];
    M2C_UNK (*unk4)(M2C_UNK *, M2C_UNK);
};

#ifdef __cplusplus
/* an array element type with a trivial (inlined, empty) destructor; real type unknown */
struct VArrElem {
    s32 v;
    ~VArrElem() {}
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_00013558 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    ~Arr_00013558();
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_00019AEC {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    ~Arr_00019AEC();
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001ADC4 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Destroy() __asm__("func_0001ADC4");
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001AE14 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Destroy() __asm__("func_0001AE14");
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001AE54 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Clear();
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001AEA8 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Clear();
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_00035FC8 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Clear();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005CE98 is data (vptr = label - 8 + 8) */
class Class_0005CE98 {
public:
    u8 pad4[0x804];
    Arr_00019AEC unk808;
    Class_0005CE98();
    virtual ~Class_0005CE98();
};
#endif

#ifdef __cplusplus
struct VMapNode;
struct VMapPair;
#endif

#ifdef __cplusplus
struct VMapIter {
    VMapNode *node;
    VMapIter(VMapNode *n) : node(n) {}
    VMapIter(const VMapIter &o) : node(o.node) {}
};
/* pair<iterator, inserted> */
struct VMapInsertResult {
    VMapIter it;
    bool inserted;
    VMapInsertResult(const VMapIter &i, const bool &b) : it(i), inserted(b) {}
    VMapInsertResult(const VMapInsertResult &o) : it(o.it), inserted(o.inserted) {}
};
#endif

#ifdef __cplusplus
/* a string-keyed binary-tree map (template instance; real name unknown) */
class VMap {
public:
    VMapNode *root;
    s32 count;
    VMapNode *InsertNode(const VMapPair &kv, bool *inserted) __asm__("func_00018810");
    VMapInsertResult Insert(const VMapPair &kv);
};
#endif

#ifdef __cplusplus
/* a string-like buffer (char; empty = the PRX_ZERO sentinel), real name unknown */
class VStr {
public:
    char *buf;
    s32 len;
    VStr &Append(const char *s, s32 n);
};
#endif

typedef float f32;

typedef void (*func_ptr)(void);

typedef struct MusicListNode { struct MusicListNode *next; struct MusicListNode *prev; s32 value; } MusicListNode;
typedef struct { u16 a; s16 b; } MusicU16Pair;
typedef struct { s32 unk0; u8 unk4; u8 pad5[3]; } MusicPair_000620A8;
typedef struct { MusicListNode *head; s32 size; } MusicList;
#ifdef __cplusplus
/* list iterator: a class with a user copy ctor, so it is returned through a hidden pointer */
struct MusicListIter {
    void *node;
    MusicListIter() {}
    MusicListIter(const MusicListIter &o) : node(o.node) {}
    bool operator!=(const MusicListIter &o) const { return node != o.node; }
};
#endif

extern "C" void func_000507B0(void *);
extern "C" void func_0004FF48(void *);
extern "C" s32 func_00029EE4(s32);

extern "C" s32 sceKernelSuspendDispatchThread(void);
extern "C" s32 sceKernelResumeDispatchThread(s32);

extern "C" s32 sceKernelSuspendDispatchThread(void);
extern "C" s32 sceKernelResumeDispatchThread(s32);

extern "C" s32 sceKernelSuspendDispatchThread(void);
extern "C" s32 sceKernelResumeDispatchThread(s32);

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern "C" s32 sceIoDopen(const char *);
extern "C" char *func_00024F0C(char *);
extern "C" char *func_00024F5C(char *, s32);
extern "C" s32 func_0002519C(char *, s32, s32);
extern "C" s32 func_00025348(char *, s32, s32);

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern "C" s32 sceIoDopen(const char *);
extern "C" char *func_00024F0C(char *);
extern "C" char *func_00024F5C(char *, s32);
extern "C" s32 func_0002519C(char *, s32, s32);
extern "C" s32 func_00025348(char *, s32, s32);

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern "C" s32 sceIoDopen(const char *);
extern "C" char *func_00024F0C(char *);
extern "C" char *func_00024F5C(char *, s32);
extern "C" s32 func_0002519C(char *, s32, s32);
extern "C" s32 func_00025348(char *, s32, s32);

extern "C" s32 sceIoGetstat(const char *, void *);

extern "C" s32 sceIoGetstat(const char *, void *);

typedef struct { s32 pad[5]; s32 *id; } MusicKObj18;
typedef struct { s32 pad[4]; s32 *id; } MusicKObj14;
typedef struct { s32 pad[3]; s32 *id; } MusicKObj10;

extern "C" s32 sceKernelCancelEventFlag(s32, s32, u32 *);

extern "C" s32 sceKernelCancelEventFlag(s32, s32, u32 *);

extern "C" void func_000507B0(void *);
extern "C" void func_0004FF48(void *);
extern "C" s32 func_00029EE4(s32);

extern "C" s32 sceKernelCancelEventFlag(s32, s32, u32 *);

extern "C" s32 sceKernelCancelEventFlag(s32, s32, u32 *);

extern "C" void func_000507B0(void *);
extern "C" void func_0004FF48(void *);
extern "C" s32 func_00029EE4(s32);

extern "C" void func_000507B0(void *);
extern "C" void func_0004FF48(void *);
extern "C" s32 func_00029EE4(s32);

extern "C" void func_000507B0(void *);
extern "C" void func_0004FF48(void *);
extern "C" s32 func_00029EE4(s32);

extern "C" void func_000507B0(void *);
extern "C" void func_0004FF48(void *);
extern "C" s32 func_00029EE4(s32);

extern "C" void func_000507B0(void *);
extern "C" void func_0004FF48(void *);
extern "C" s32 func_00029EE4(s32);

#ifndef __cplusplus
typedef struct Arr_00013558 Arr_00013558;
typedef struct Arr_00019AEC Arr_00019AEC;
typedef struct Arr_0001AE54 Arr_0001AE54;
typedef struct Arr_0001AEA8 Arr_0001AEA8;
typedef struct Arr_00035FC8 Arr_00035FC8;
typedef struct Class_0005CDA0 Class_0005CDA0;
typedef struct Class_0005CE78 Class_0005CE78;
typedef struct Class_0005CE98 Class_0005CE98;
typedef struct Class_0005CF08 Class_0005CF08;
typedef struct Class_0005CF20 Class_0005CF20;
typedef struct Class_0005CF48 Class_0005CF48;
typedef struct Class_0005D078 Class_0005D078;
typedef struct Class_0005D138 Class_0005D138;
typedef struct Class_0005D138_2 Class_0005D138_2;
typedef struct Class_0005DE90 Class_0005DE90;
typedef struct Class_0005DFA0 Class_0005DFA0;
typedef struct Class_0005DFF8 Class_0005DFF8;
typedef struct Class_0005E020 Class_0005E020;
typedef struct Class_0005E038 Class_0005E038;
typedef struct Class_0005E038_2 Class_0005E038_2;
typedef struct Class_0005E058 Class_0005E058;
typedef struct Class_0005E058_b2 Class_0005E058_b2;
typedef struct Class_0005E058_b2_b2 Class_0005E058_b2_b2;
typedef struct Class_0005E058_b2_b2_b2 Class_0005E058_b2_b2_b2;
typedef struct Class_0005E078 Class_0005E078;
typedef struct Class_0005E088 Class_0005E088;
typedef struct Class_0005E098 Class_0005E098;
typedef struct Class_0005E500 Class_0005E500;
typedef struct Class_0005E500_2 Class_0005E500_2;
typedef struct Class_0005E528 Class_0005E528;
typedef struct Class_0005E528_b2 Class_0005E528_b2;
typedef struct Class_0005E538 Class_0005E538;
typedef struct Class_0005E538_b2 Class_0005E538_b2;
typedef struct Class_0005E548 Class_0005E548;
typedef struct Class_0005E558 Class_0005E558;
typedef struct Class_0005E670 Class_0005E670;
typedef struct Class_0005E708 Class_0005E708;
typedef struct Class_0005E718 Class_0005E718;
typedef struct Class_0005E738 Class_0005E738;
typedef struct Class_0005E768 Class_0005E768;
typedef struct Class_0005E798 Class_0005E798;
typedef struct Class_0005E7C8 Class_0005E7C8;
typedef struct Class_0005E7F8 Class_0005E7F8;
typedef struct Class_0005F588 Class_0005F588;
typedef struct Class_0005F600 Class_0005F600;
typedef struct Class_0005F628 Class_0005F628;
typedef struct Class_0005F638 Class_0005F638;
typedef struct Class_0005F658 Class_0005F658;
typedef struct Class_0005F6E8 Class_0005F6E8;
typedef struct Class_0005F6E8_2 Class_0005F6E8_2;
typedef struct Class_0005F758 Class_0005F758;
typedef struct Class_0005F7B8 Class_0005F7B8;
typedef struct Class_0005F7C8 Class_0005F7C8;
typedef struct Class_0005F800 Class_0005F800;
typedef struct Class_0005F848 Class_0005F848;
typedef struct Class_0005F860 Class_0005F860;
typedef struct Class_0005F880 Class_0005F880;
typedef struct Class_0005FA90 Class_0005FA90;
typedef struct Class_0005FAC0 Class_0005FAC0;
typedef struct Class_0005FB00 Class_0005FB00;
typedef struct Class_0005FB00_2 Class_0005FB00_2;
typedef struct Class_0005FC48 Class_0005FC48;
typedef struct Class_0005FC88 Class_0005FC88;
typedef struct Class_0005FCC0 Class_0005FCC0;
typedef struct Class_0005FCC0_b2 Class_0005FCC0_b2;
typedef struct Class_0005FCC0_b2_b2 Class_0005FCC0_b2_b2;
typedef struct Class_0005FCC0_b2_b2_b2 Class_0005FCC0_b2_b2_b2;
typedef struct Class_0005FD60 Class_0005FD60;
typedef struct Class_0005FD60_b2 Class_0005FD60_b2;
typedef struct Class_0005FD70 Class_0005FD70;
typedef struct Class_0005FDD0 Class_0005FDD0;
typedef struct Class_0005FDF0 Class_0005FDF0;
typedef struct Class_0005FE00 Class_0005FE00;
typedef struct Class_00060530 Class_00060530;
typedef struct Class_00060540 Class_00060540;
typedef struct Class_00060540_2 Class_00060540_2;
typedef struct Class_00060578 Class_00060578;
typedef struct Class_00060588 Class_00060588;
typedef struct Class_000608F0 Class_000608F0;
typedef struct Class_00060900 Class_00060900;
typedef struct Class_00060928 Class_00060928;
typedef struct Class_00060938 Class_00060938;
typedef struct Class_00060948 Class_00060948;
typedef struct Class_00060968 Class_00060968;
typedef struct Class_000609C0_2 Class_000609C0_2;
typedef struct Class_000609C0_3 Class_000609C0_3;
typedef struct Class_00060B08 Class_00060B08;
typedef struct Class_00060B08_b2 Class_00060B08_b2;
typedef struct Class_00060B08_b2_b2 Class_00060B08_b2_b2;
typedef struct Class_00060B08_b2_b2_b2 Class_00060B08_b2_b2_b2;
typedef struct Class_00060B30 Class_00060B30;
typedef struct Class_00060C38 Class_00060C38;
typedef struct Class_00060C48 Class_00060C48;
typedef struct Class_00060CE8_2 Class_00060CE8_2;
typedef struct Class_00060D20 Class_00060D20;
typedef struct Class_00060D58 Class_00060D58;
typedef struct Class_00060D70 Class_00060D70;
typedef struct Class_00060D88 Class_00060D88;
typedef struct Class_00060EB8 Class_00060EB8;
typedef struct Class_00060EB8_2 Class_00060EB8_2;
typedef struct Class_00060EB8_2_b2 Class_00060EB8_2_b2;
typedef struct Class_00060EF0 Class_00060EF0;
typedef struct Class_00060EF0_2 Class_00060EF0_2;
typedef struct Class_00060EF0_3 Class_00060EF0_3;
typedef struct Class_00060EF0_b2 Class_00060EF0_b2;
typedef struct Class_00060FB8 Class_00060FB8;
typedef struct Class_00060FB8_b2 Class_00060FB8_b2;
typedef struct Class_00061028 Class_00061028;
typedef struct Class_00061028_b2 Class_00061028_b2;
typedef struct Class_000610E0 Class_000610E0;
typedef struct Class_000610E0_2 Class_000610E0_2;
typedef struct Class_000610F0 Class_000610F0;
typedef struct Class_00061108 Class_00061108;
typedef struct Class_00061128 Class_00061128;
typedef struct Class_00061148 Class_00061148;
typedef struct Class_00061158 Class_00061158;
typedef struct Class_00061168 Class_00061168;
typedef struct Class_00061188 Class_00061188;
typedef struct Class_00061198 Class_00061198;
typedef struct Class_00061208 Class_00061208;
typedef struct Class_00061220 Class_00061220;
typedef struct Class_00061F10 Class_00061F10;
typedef struct Class_00062130 Class_00062130;
typedef struct Class_00062130_b2 Class_00062130_b2;
typedef struct Class_00062130_b3 Class_00062130_b3;
typedef struct Class_00062328 Class_00062328;
typedef struct Class_00062628 Class_00062628;
typedef struct Class_00062798 Class_00062798;
typedef struct Class_00062E20 Class_00062E20;
typedef struct Class_00063FF8 Class_00063FF8;
typedef struct Class_00084AD0 Class_00084AD0;
typedef struct Class_00084C98 Class_00084C98;
typedef struct Class_00084CC8 Class_00084CC8;
typedef struct Class_00084E40 Class_00084E40;
typedef struct Class_00084EE0 Class_00084EE0;
typedef struct Class_00084FB8 Class_00084FB8;
typedef struct Class_00084FF8 Class_00084FF8;
typedef struct Class_00085D40 Class_00085D40;
typedef struct Class_00085F70 Class_00085F70;
typedef struct Class_00086100 Class_00086100;
typedef struct Class_00086180 Class_00086180;
typedef struct Class_000862D0 Class_000862D0;
typedef struct Class_00086480 Class_00086480;
typedef struct Class_00087060 Class_00087060;
typedef struct Class_000875F0 Class_000875F0;
typedef struct Class_000880D0 Class_000880D0;
typedef struct Class_000880E0 Class_000880E0;
typedef struct Class_000880F0 Class_000880F0;
typedef struct Class_00088100 Class_00088100;
typedef struct Class_00088110 Class_00088110;
typedef struct Class_000884D0 Class_000884D0;
typedef struct Class_00088640 Class_00088640;
typedef struct Class_00088660 Class_00088660;
typedef struct Class_00088660_b2 Class_00088660_b2;
typedef struct Class_000886D0 Class_000886D0;
typedef struct Class_000886D0_b2 Class_000886D0_b2;
typedef struct Class_00088748 Class_00088748;
typedef struct Class_00088758 Class_00088758;
typedef struct Class_00088838 Class_00088838;
typedef struct Class_00088870 Class_00088870;
typedef struct Class_00088888 Class_00088888;
typedef struct Class_00088A10 Class_00088A10;
typedef struct Class_00088A20 Class_00088A20;
typedef struct Class_00088F78 Class_00088F78;
typedef struct Class_000899E8 Class_000899E8;
typedef struct Class_00089D20 Class_00089D20;
typedef struct Class_00089EC8 Class_00089EC8;
typedef struct Class_00089F10 Class_00089F10;
typedef struct Class_00089F10_2 Class_00089F10_2;
typedef struct Class_0008A068 Class_0008A068;
typedef struct Class_0008A068_2 Class_0008A068_2;
typedef struct Class_0008B008 Class_0008B008;
typedef struct Class_0008B0C8 Class_0008B0C8;
typedef struct Class_0008B148 Class_0008B148;
typedef struct Class_0008B1C8 Class_0008B1C8;
typedef struct Class_0008B240 Class_0008B240;
typedef struct Class_0008B2E0 Class_0008B2E0;
typedef struct Class_0008B358 Class_0008B358;
typedef struct Class_0008B530 Class_0008B530;
typedef struct Class_0008B608 Class_0008B608;
typedef struct Class_0008B608_b2 Class_0008B608_b2;
typedef struct Class_0008B640 Class_0008B640;
typedef struct Class_0008B6F8 Class_0008B6F8;
typedef struct Class_0008B738 Class_0008B738;
typedef struct Class_0008B860 Class_0008B860;
typedef struct Class_0008B878 Class_0008B878;
typedef struct Class_0008BBC8 Class_0008BBC8;
typedef struct Class_0008BC58 Class_0008BC58;
typedef struct Class_0008BD00 Class_0008BD00;
typedef struct Class_0008BD20 Class_0008BD20;
typedef struct Class_0008BD30 Class_0008BD30;
typedef struct Class_0008BD68 Class_0008BD68;
typedef struct Class_0008BD78 Class_0008BD78;
typedef struct Class_0008BD98 Class_0008BD98;
typedef struct Class_0008BDB0 Class_0008BDB0;
typedef struct Class_0008BE68 Class_0008BE68;
typedef struct Class_0008BE88 Class_0008BE88;
typedef struct Class_0008BE98 Class_0008BE98;
typedef struct Class_0008BED0 Class_0008BED0;
typedef struct Class_0008BF00 Class_0008BF00;
typedef struct Class_0008BF10 Class_0008BF10;
typedef struct Class_0008BF28 Class_0008BF28;
typedef struct Class_0008BF38 Class_0008BF38;
typedef struct Class_0008BF50 Class_0008BF50;
typedef struct Class_0008BF60 Class_0008BF60;
typedef struct Class_0008BF78 Class_0008BF78;
typedef struct Class_0008BF80 Class_0008BF80;
typedef struct Class_0008BF88 Class_0008BF88;
typedef struct Class_0008BFA8 Class_0008BFA8;
typedef struct Class_0008BFB8 Class_0008BFB8;
typedef struct Class_0008BFD8 Class_0008BFD8;
typedef struct Class_0008BFE8 Class_0008BFE8;
typedef struct Class_0008C000 Class_0008C000;
typedef struct Class_0008C010 Class_0008C010;
typedef struct Class_0008C028 Class_0008C028;
typedef struct Class_0008C038 Class_0008C038;
typedef struct Class_0008C060 Class_0008C060;
typedef struct Class_0008C070 Class_0008C070;
typedef struct Class_0008C090 Class_0008C090;
typedef struct Class_0008C0A0 Class_0008C0A0;
typedef struct Class_0008C0C0 Class_0008C0C0;
typedef struct Class_0008C0D0 Class_0008C0D0;
typedef struct Class_0008C0F0 Class_0008C0F0;
typedef struct Class_0008C100 Class_0008C100;
typedef struct Class_0008C128 Class_0008C128;
typedef struct Class_0008C138 Class_0008C138;
typedef struct Class_0008C158 Class_0008C158;
typedef struct Class_0008C168 Class_0008C168;
typedef struct Class_0008C190 Class_0008C190;
typedef struct Class_0008C1A0 Class_0008C1A0;
typedef struct Class_0008C1B8 Class_0008C1B8;
typedef struct Class_0008C1D8 Class_0008C1D8;
typedef struct Class_0008C1E8 Class_0008C1E8;
typedef struct Class_0008C210 Class_0008C210;
typedef struct Class_0008C220 Class_0008C220;
typedef struct Class_0008C248 Class_0008C248;
typedef struct Class_0008C258 Class_0008C258;
typedef struct Class_0008C280 Class_0008C280;
typedef struct Class_0008C290 Class_0008C290;
typedef struct Class_0008C2B8 Class_0008C2B8;
typedef struct Class_0008C2C8 Class_0008C2C8;
typedef struct Class_0008C338 Class_0008C338;
typedef struct Class_0008C348 Class_0008C348;
typedef struct Class_0008C368 Class_0008C368;
typedef struct Class_0008C378 Class_0008C378;
typedef struct Class_0008D218 Class_0008D218;
typedef struct Class_0008D6C0 Class_0008D6C0;
typedef struct Class_0008D6D0 Class_0008D6D0;
typedef struct Class_00090590 Class_00090590;
typedef struct Class_000905D0 Class_000905D0;
typedef struct Class_00091740 Class_00091740;
typedef struct Class_00092A08 Class_00092A08;
typedef struct Class_00093028 Class_00093028;
typedef struct FixedAlloc FixedAlloc;
typedef struct MuBuf_00001290 MuBuf_00001290;
typedef struct Str_000012C0 Str_000012C0;
typedef struct VMap VMap;
typedef struct VStr VStr;
struct Arr_00013558 {
    void *vptr;
};
struct Arr_00019AEC {
    void *vptr;
};
struct Arr_0001AE54 {
    void *vptr;
};
struct Arr_0001AEA8 {
    void *vptr;
};
struct Arr_00035FC8 {
    void *vptr;
};
struct Class_0005CDA0 {
    void *vptr;
};
struct Class_0005CE78 {
    void *vptr;
};
struct Class_0005CE98 {
    void *vptr;
};
struct Class_0005CF08 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005CF20 {
    void *vptr;
};
struct Class_0005CF48 {
    void *vptr;
};
struct Class_0005D078 {
    void *vptr;
};
struct Class_0005D138 {
    void *vptr;
};
struct Class_0005D138_2 {
    void *vptr;
};
struct Class_0005DE90 {
    void *vptr;
};
struct Class_0005DFA0 {
    void *vptr;
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
};
struct Class_0005DFF8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005E020 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005E038 {
    void *vptr;
};
struct Class_0005E038_2 {
    void *vptr;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_0005E058 {
    void *vptr;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_0005E058_b2 {
    void *vptr;
};
struct Class_0005E058_b2_b2 {
    void *vptr;
};
struct Class_0005E058_b2_b2_b2 {
    void *vptr;
};
struct Class_0005E078 {
    void *vptr;
};
struct Class_0005E088 {
    void *vptr;
};
struct Class_0005E098 {
    void *vptr;
};
struct Class_0005E500 {
    void *vptr;
};
struct Class_0005E500_2 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x50];
    s32 unk58;
};
struct Class_0005E528 {
    void *vptr;
};
struct Class_0005E528_b2 {
    void *vptr;
};
struct Class_0005E538 {
    void *vptr;
};
struct Class_0005E538_b2 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
    s32 unk20;
};
struct Class_0005E548 {
    void *vptr;
};
struct Class_0005E558 {
    void *vptr;
};
struct Class_0005E670 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x50];
    s32 unk58;
};
struct Class_0005E708 {
    void *vptr;
};
struct Class_0005E718 {
    void *vptr;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_0005E738 {
    void *vptr;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
};
struct Class_0005E768 {
    void *vptr;
    s8 unk4;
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
    s32 unk2C;
};
struct Class_0005E798 {
    void *vptr;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
};
struct Class_0005E7C8 {
    void *vptr;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
};
struct Class_0005E7F8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};
struct Class_0005F588 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x50];
    s32 unk58;
};
struct Class_0005F600 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x50];
    s32 unk58;
};
struct Class_0005F628 {
    void *vptr;
};
struct Class_0005F638 {
    void *vptr;
};
struct Class_0005F658 {
    void *vptr;
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
    s32 unk84;
};
struct Class_0005F6E8 {
    void *vptr;
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
};
struct Class_0005F6E8_2 {
    void *vptr;
};
struct Class_0005F758 {
    void *vptr;
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
};
struct Class_0005F7B8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct Class_0005F7C8 {
    void *vptr;
    s8 unk4;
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
struct Class_0005F800 {
    void *vptr;
    s8 unk4;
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
struct Class_0005F848 {
    void *vptr;
    s32 unk4;
};
struct Class_0005F860 {
    void *vptr;
    s32 unk4;
};
struct Class_0005F880 {
    void *vptr;
};
struct Class_0005FA90 {
    void *vptr;
};
struct Class_0005FAC0 {
    void *vptr;
};
struct Class_0005FB00 {
    void *vptr;
    u8 pad4[0x54];
    Class_00060D70 *unk58;
    Class_00060D70 *unk5C;
};
struct Class_0005FB00_2 {
    void *vptr;
    u8 pad4[0x54];
    Class_00060D70 *unk58;
    Class_00060D70 *unk5C;
};
struct Class_0005FC48 {
    void *vptr;
};
struct Class_0005FC88 {
    void *vptr;
};
struct Class_0005FCC0 {
    void *vptr;
    u8 pad4[0x64];
    Class_00060D70 *unk68;
    Class_00060D70 *unk6C;
};
struct Class_0005FCC0_b2 {
    void *vptr;
};
struct Class_0005FCC0_b2_b2 {
    void *vptr;
};
struct Class_0005FCC0_b2_b2_b2 {
    void *vptr;
};
struct Class_0005FD60 {
    void *vptr;
};
struct Class_0005FD60_b2 {
    void *vptr;
};
struct Class_0005FD70 {
    void *vptr;
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
};
struct Class_0005FDD0 {
    void *vptr;
};
struct Class_0005FDF0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005FE00 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00060530 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct Class_00060540 {
    void *vptr;
};
struct Class_00060540_2 {
    void *vptr;
};
struct Class_00060578 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_00060588 {
    void *vptr;
};
struct Class_000608F0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00060900 {
    void *vptr;
};
struct Class_00060928 {
    void *vptr;
};
struct Class_00060938 {
    void *vptr;
};
struct Class_00060948 {
    void *vptr;
};
struct Class_00060968 {
    void *vptr;
};
struct Class_000609C0_2 {
    void *vptr;
};
struct Class_000609C0_3 {
    void *vptr;
};
struct Class_00060B08 {
    void *vptr;
};
struct Class_00060B08_b2 {
    void *vptr;
};
struct Class_00060B08_b2_b2 {
    void *vptr;
};
struct Class_00060B08_b2_b2_b2 {
    void *vptr;
};
struct Class_00060B30 {
    void *vptr;
};
struct Class_00060C38 {
    void *vptr;
};
struct Class_00060C48 {
    void *vptr;
};
struct Class_00060CE8_2 {
    void *vptr;
};
struct Class_00060D20 {
    void *vptr;
};
struct Class_00060D58 {
    void *vptr;
};
struct Class_00060D70 {
    void *vptr;
};
struct Class_00060D88 {
    void *vptr;
};
struct Class_00060EB8 {
    void *vptr;
};
struct Class_00060EB8_2 {
    void *vptr;
};
struct Class_00060EB8_2_b2 {
    void *vptr;
};
struct Class_00060EF0 {
    void *vptr;
    u8 pad4[0x40];
    s32 unk44;
};
struct Class_00060EF0_2 {
    void *vptr;
};
struct Class_00060EF0_3 {
    void *vptr;
};
struct Class_00060EF0_b2 {
    void *vptr;
};
struct Class_00060FB8 {
    void *vptr;
    u8 pad4[0x40];
    s32 unk44;
};
struct Class_00060FB8_b2 {
    void *vptr;
};
struct Class_00061028 {
    void *vptr;
    u8 pad4[0x40];
    s32 unk44;
};
struct Class_00061028_b2 {
    void *vptr;
};
struct Class_000610E0 {
    void *vptr;
};
struct Class_000610E0_2 {
    void *vptr;
};
struct Class_000610F0 {
    void *vptr;
    s32 unk4;
};
struct Class_00061108 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00061128 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_00061148 {
    void *vptr;
};
struct Class_00061158 {
    void *vptr;
};
struct Class_00061168 {
    void *vptr;
};
struct Class_00061188 {
    void *vptr;
};
struct Class_00061198 {
    void *vptr;
};
struct Class_00061208 {
    void *vptr;
};
struct Class_00061220 {
    void *vptr;
};
struct Class_00061F10 {
    void *vptr;
};
struct Class_00062130 {
    void *vptr;
};
struct Class_00062130_b2 {
    void *vptr;
};
struct Class_00062130_b3 {
    void *vptr;
};
struct Class_00062328 {
    void *vptr;
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
};
struct Class_00062628 {
    void *vptr;
};
struct Class_00062798 {
    void *vptr;
};
struct Class_00062E20 {
    void *vptr;
};
struct Class_00063FF8 {
    void *vptr;
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
};
struct Class_00084AD0 {
    void *vptr;
};
struct Class_00084C98 {
    void *vptr;
};
struct Class_00084CC8 {
    void *vptr;
};
struct Class_00084E40 {
    void *vptr;
};
struct Class_00084EE0 {
    void *vptr;
};
struct Class_00084FB8 {
    void *vptr;
};
struct Class_00084FF8 {
    void *vptr;
};
struct Class_00085D40 {
    void *vptr;
};
struct Class_00085F70 {
    void *vptr;
};
struct Class_00086100 {
    void *vptr;
};
struct Class_00086180 {
    void *vptr;
};
struct Class_000862D0 {
    void *vptr;
};
struct Class_00086480 {
    void *vptr;
};
struct Class_00087060 {
    void *vptr;
};
struct Class_000875F0 {
    void *vptr;
};
struct Class_000880D0 {
    void *vptr;
};
struct Class_000880E0 {
    void *vptr;
};
struct Class_000880F0 {
    void *vptr;
};
struct Class_00088100 {
    void *vptr;
};
struct Class_00088110 {
    void *vptr;
};
struct Class_000884D0 {
    void *vptr;
};
struct Class_00088640 {
    void *vptr;
};
struct Class_00088660 {
    void *vptr;
};
struct Class_00088660_b2 {
    void *vptr;
};
struct Class_000886D0 {
    void *vptr;
};
struct Class_000886D0_b2 {
    void *vptr;
};
struct Class_00088748 {
    void *vptr;
};
struct Class_00088758 {
    void *vptr;
};
struct Class_00088838 {
    void *vptr;
};
struct Class_00088870 {
    void *vptr;
};
struct Class_00088888 {
    void *vptr;
};
struct Class_00088A10 {
    void *vptr;
};
struct Class_00088A20 {
    void *vptr;
};
struct Class_00088F78 {
    void *vptr;
};
struct Class_000899E8 {
    void *vptr;
};
struct Class_00089D20 {
    void *vptr;
};
struct Class_00089EC8 {
    void *vptr;
};
struct Class_00089F10 {
    void *vptr;
};
struct Class_00089F10_2 {
    void *vptr;
};
struct Class_0008A068 {
    void *vptr;
};
struct Class_0008A068_2 {
    void *vptr;
};
struct Class_0008B008 {
    void *vptr;
};
struct Class_0008B0C8 {
    void *vptr;
};
struct Class_0008B148 {
    void *vptr;
};
struct Class_0008B1C8 {
    void *vptr;
};
struct Class_0008B240 {
    void *vptr;
};
struct Class_0008B2E0 {
    void *vptr;
};
struct Class_0008B358 {
    void *vptr;
    u8 pad4[0x54];
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
};
struct Class_0008B530 {
    void *vptr;
};
struct Class_0008B608 {
    void *vptr;
};
struct Class_0008B608_b2 {
    void *vptr;
};
struct Class_0008B640 {
    void *vptr;
    s8 unk4;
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
struct Class_0008B6F8 {
    void *vptr;
};
struct Class_0008B738 {
    void *vptr;
};
struct Class_0008B860 {
    void *vptr;
};
struct Class_0008B878 {
    void *vptr;
};
struct Class_0008BBC8 {
    void *vptr;
};
struct Class_0008BC58 {
    void *vptr;
};
struct Class_0008BD00 {
    void *vptr;
};
struct Class_0008BD20 {
    void *vptr;
};
struct Class_0008BD30 {
    void *vptr;
};
struct Class_0008BD68 {
    void *vptr;
};
struct Class_0008BD78 {
    void *vptr;
};
struct Class_0008BD98 {
    void *vptr;
};
struct Class_0008BDB0 {
    void *vptr;
};
struct Class_0008BE68 {
    void *vptr;
};
struct Class_0008BE88 {
    void *vptr;
};
struct Class_0008BE98 {
    void *vptr;
};
struct Class_0008BED0 {
    void *vptr;
};
struct Class_0008BF00 {
    void *vptr;
};
struct Class_0008BF10 {
    void *vptr;
};
struct Class_0008BF28 {
    void *vptr;
};
struct Class_0008BF38 {
    void *vptr;
};
struct Class_0008BF50 {
    void *vptr;
};
struct Class_0008BF60 {
    void *vptr;
};
struct Class_0008BF78 {
    void *vptr;
};
struct Class_0008BF80 {
    void *vptr;
};
struct Class_0008BF88 {
    void *vptr;
};
struct Class_0008BFA8 {
    void *vptr;
};
struct Class_0008BFB8 {
    void *vptr;
};
struct Class_0008BFD8 {
    void *vptr;
};
struct Class_0008BFE8 {
    void *vptr;
};
struct Class_0008C000 {
    void *vptr;
};
struct Class_0008C010 {
    void *vptr;
};
struct Class_0008C028 {
    void *vptr;
};
struct Class_0008C038 {
    void *vptr;
};
struct Class_0008C060 {
    void *vptr;
};
struct Class_0008C070 {
    void *vptr;
};
struct Class_0008C090 {
    void *vptr;
};
struct Class_0008C0A0 {
    void *vptr;
};
struct Class_0008C0C0 {
    void *vptr;
};
struct Class_0008C0D0 {
    void *vptr;
};
struct Class_0008C0F0 {
    void *vptr;
};
struct Class_0008C100 {
    void *vptr;
};
struct Class_0008C128 {
    void *vptr;
};
struct Class_0008C138 {
    void *vptr;
};
struct Class_0008C158 {
    void *vptr;
};
struct Class_0008C168 {
    void *vptr;
};
struct Class_0008C190 {
    void *vptr;
};
struct Class_0008C1A0 {
    void *vptr;
};
struct Class_0008C1B8 {
    void *vptr;
};
struct Class_0008C1D8 {
    void *vptr;
};
struct Class_0008C1E8 {
    void *vptr;
};
struct Class_0008C210 {
    void *vptr;
};
struct Class_0008C220 {
    void *vptr;
};
struct Class_0008C248 {
    void *vptr;
};
struct Class_0008C258 {
    void *vptr;
};
struct Class_0008C280 {
    void *vptr;
};
struct Class_0008C290 {
    void *vptr;
};
struct Class_0008C2B8 {
    void *vptr;
};
struct Class_0008C2C8 {
    void *vptr;
};
struct Class_0008C338 {
    void *vptr;
};
struct Class_0008C348 {
    void *vptr;
};
struct Class_0008C368 {
    void *vptr;
};
struct Class_0008C378 {
    void *vptr;
};
struct Class_0008D218 {
    void *vptr;
};
struct Class_0008D6C0 {
    void *vptr;
};
struct Class_0008D6D0 {
    void *vptr;
};
struct Class_00090590 {
    void *vptr;
};
struct Class_000905D0 {
    void *vptr;
};
struct Class_00091740 {
    void *vptr;
};
struct Class_00092A08 {
    void *vptr;
};
struct Class_00093028 {
    void *vptr;
};
struct FixedAlloc {
    void *vptr;
};
struct MuBuf_00001290 {
    void *vptr;
};
struct Str_000012C0 {
    void *vptr;
};
struct VMap {
    void *vptr;
};
struct VStr {
    void *vptr;
};
#endif

extern func_ptr D_00002004[];
extern M2C_UNK D_0000206C;
extern M2C_UNK D_00002238;
extern M2C_UNK D_0000269C;
extern s32 D_000027FC;
extern M2C_UNK D_000029B0;
extern M2C_UNK D_00002C10;
extern s32 D_0005AF74;
extern M2C_UNK D_0005BF2C;
extern M2C_UNK D_0005C15C;
extern M2C_UNK D_0005C2B8;
extern M2C_UNK D_0005C2C8;
extern s32 D_0005C2D8;
extern s32 D_0005C2F0;
extern s32 D_0005CDA0;
extern s32 D_0005CE78;
extern s32 D_0005CE98;
extern s32 D_0005CF08;
extern M2C_UNK D_0005CF20;
extern s32 D_0005CF48;
extern M2C_UNK D_0005CFA0;
extern s32 D_0005D078;
extern s32 D_0005D138;
extern const MusicRpcEntry D_0005D174[];
extern MusicU16Pair D_0005D968[];
extern u8 D_0005D9A0[];
extern s32 D_0005DE90;
extern M2C_UNK D_0005DFA0;
extern s32 D_0005DFF8;
extern s32 D_0005E020;
extern s32 D_0005E038;
extern s32 D_0005E078;
extern s32 D_0005E088;
extern s32 D_0005E098;
extern M2C_UNK D_0005E0B8;
extern M2C_UNK D_0005E500;
extern s32 D_0005E528;
extern s32 D_0005E538;
#if FW_VERSION == 100
extern M2C_UNK D_0005E558;
#endif
extern M2C_UNK D_0005E5A8;
extern s32 D_0005E618;
extern s32 D_0005E670;
extern s32 D_0005E708;
extern s32 D_0005E718;
extern s32 D_0005E738;
extern s32 D_0005E768;
extern s32 D_0005E798;
extern s32 D_0005E7C8;
extern s32 D_0005E7F8;
extern s32 D_0005F628;
extern s32 D_0005F638;
extern M2C_UNK D_0005F658;
extern M2C_UNK D_0005F6E8;
extern M2C_UNK D_0005F758;
extern s32 D_0005F7B8;
extern s32 D_0005F7C8;
extern s32 D_0005F800;
extern s32 D_0005F848;
extern M2C_UNK D_0005F860;
extern s32 D_0005FAC0;
extern s32 D_0005FC88;
extern s32 D_0005FD60;
extern s32 D_0005FD70;
extern s32 D_0005FDD0;
extern s32 D_0005FDF0;
extern s32 D_0005FE00;
extern s32 D_0005FE08;
extern M2C_UNK D_00060080;
extern M2C_UNK D_000600A4;
extern void *D_0006032C[];
extern s32 D_00060530;
extern M2C_UNK D_00060540;
extern s32 D_00060578;
extern s32 D_00060588;
extern s32 D_000606E8;
extern s32 D_0006070C;
extern M2C_UNK D_000608F0;
extern s32 D_00060900;
extern char D_00060928[];
extern char D_00060938[];
extern s32 D_00060948;
extern s32 D_00060B30;
extern s32 D_00060C38;
extern char D_00060C48[];
extern s32 D_00060D20;
extern s32 D_00060D58;
extern s32 D_00060D70;
extern s32 D_00060D88;
extern M2C_UNK D_00060EB8;
extern s32 D_000620E0;
struct FileEnt22F24 {
    u8 pad0[0x104];
    u8 *page;
    s32 fd;
    u8 pad1[4];
    u8 flags;
    u8 pad2[7];
    s64 pos;
    s8 c0;
    s8 c1;
    u8 pad3[2];
    s32 buf;
    s64 size;
    s32 sema;
    u8 pad4[4];
};
extern M2C_UNK D_00061028;
extern s32 D_00061090;
extern M2C_UNK D_000610F0;
extern s32 D_00061108;
extern s32 D_00061128;
extern s32 D_00061148;
extern s32 D_00061158;
extern s32 D_00061168;
extern s32 D_00061188;
extern char D_00061198[];
extern s32 D_00061208;
extern s32 D_00061220;
extern M2C_UNK D_00061248;
extern s32 D_00061254;
extern s32 D_00061588;
extern s32 D_0006158C;
extern MusicIdMap D_00061590[];
extern s32 D_000616BC;
extern s32 D_00061834;
extern M2C_UNK D_000618B0;
extern s32 D_000618BC;
extern MusicKObj10 D_000618CC[];
extern MusicKObj14 D_0006190C[];
extern MusicKObj18 D_00061984[];
#if FW_VERSION == 100
extern u8 D_00061C58;
#endif
#if FW_VERSION == 100
extern u8 D_00061C59;
#endif
#if FW_VERSION == 100
extern u8 D_00061C5A;
#endif
#if FW_VERSION == 100
extern u8 D_00061C5B;
#endif
extern u8 D_00061C5C;
extern s32 D_00061C60;
extern s32 D_00061C64;
#if FW_VERSION == 100
extern u32 D_00061C6C;
#endif
#if FW_VERSION == 100
extern u32 D_00061C70;
#endif
#if FW_VERSION == 100
extern u32 D_00061C74;
#endif
#if FW_VERSION == 100
extern u32 D_00061C78;
#endif
extern u32 D_00061C7C;
#if FW_VERSION == 100
extern u8 D_00061C80;
#endif
#if FW_VERSION == 100
extern u8 D_00061C81;
#endif
#if FW_VERSION == 100
extern u8 D_00061C82;
#endif
#if FW_VERSION == 100
extern u8 D_00061C83;
#endif
extern u8 D_00061C84;
extern s32 D_00061C88;
extern s32 D_00061C8C;
#if FW_VERSION == 100
extern u32 D_00061C94;
#endif
#if FW_VERSION == 100
extern u32 D_00061C98;
#endif
#if FW_VERSION == 100
extern u32 D_00061C9C;
#endif
#if FW_VERSION == 100
extern u32 D_00061CA0;
#endif
extern u32 D_00061CA4;
extern s32 D_00061DFC;
extern s32 D_00061E14;
extern s32 D_00061E1C;
extern s32 D_00061E34;
extern s32 D_00061E3C;
extern s32 D_00061E48;
extern M2C_UNK D_00061F10;
extern s32 D_00061FB0;
extern s32 D_00061FB4;
extern s32 D_00061FB8;
extern s32 D_00061FBC;
extern M2C_UNK D_00061FC0;
extern s32 D_00061FC4;
extern s32 D_00061FC8;
extern s32 D_00061FCC;
extern s32 D_00061FD0;
extern s32 D_00061FD4;
extern u8 D_00061FD9;
extern u8 D_00061FDA;
extern s32 D_00061FE8;
extern s32 D_00061FEC;
extern s32 D_00061FF0;
extern s32 D_00062058;
extern s32 D_00062088;
extern s32 D_0006208C;
extern s32 D_00062090;
extern s32 D_00062094;
extern s32 D_00062098;
extern s32 D_0006209C;
extern s32 D_000620A0;
extern s32 D_000620A4;
extern MusicPair_000620A8 D_000620A8[];
extern s32 D_000620D4;
extern M2C_UNK D_00062130;
extern M2C_UNK D_00062628;
extern M2C_UNK D_00062798;
extern M2C_UNK D_000627B8;
#if FW_VERSION == 100
extern s32 D_00062BD8;
#endif
extern s32 D_00062BDC;
extern s32 D_00062BE0;
extern s32 D_00062BE4;
extern s32 D_00062BE8;
typedef struct MusicStreamState {
    u8 unk0[0x15C];
    union {
        u16 h;
        u8 b[2];
    } flags;
} MusicStreamState;
extern MusicStreamState D_00062BF4;
extern u8 D_00062BF8;
extern s32 D_00062D10;
extern u8 D_00062D20;
extern M2C_UNK D_00062D54;
extern s32 D_00062D70;
extern s32 D_00062D74;
extern s32 D_00062D78;
extern s32 D_00062D7C;
#if FW_VERSION == 100
struct Codec2EB08 {
    u8 pad0[0x10];
    u32 unk10;
    s32 unk14;
    u8 pad18[0x10];
    u8 unk28[4];
    u8 unk2C[4];
    s32 unk30;
    u8 pad34[0x38];
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    u8 pad78[8];
};
extern Codec2EB08 D_00062D80[2];
#endif
extern M2C_UNK D_00062E20;
extern s32 D_00062E80;
extern s32 D_00062F1C;
#if FW_VERSION == 100
extern M2C_UNK D_00062F20;
#endif
#if FW_VERSION == 100
extern void *D_0006306C;
#endif
/* control block of the music worker thread loops (func_000422C8, func_00044CA8) */
struct MusicWorkerLoop {
    s32 unk0;
    s32 unk4[2];
    s32 unkC[3];
    volatile u8 unk18;
    s32 unk1C;
    volatile s32 unk20;
};
extern MusicEngineState D_00063070;
extern s32 D_000630C8;
extern s32 D_000630D0;
extern void (*D_000630DC)(s32);
extern M2C_UNK D_000630E4;
extern M2C_UNK D_000630EC;
extern u8 D_000630E0;
extern u8 D_000630F4;
extern s32 D_000630FC;
extern s32 D_00063100;
extern u8 D_00063110;
extern M2C_UNK D_0006313C;
extern M2C_UNK D_00063144;
extern M2C_UNK D_00063114;
extern M2C_UNK D_0006311C;
extern u8 D_00063124;
extern s32 D_0006312C;
extern s32 D_00063134;
extern s32 D_00063BE8;
extern s32 D_00064CFC;
extern M2C_UNK D_00065260;
extern M2C_UNK D_00065270;
extern M2C_UNK D_000658C8;
extern M2C_UNK D_000658D8;
extern s32 D_00065924;
extern s32 D_00065EB4;
extern s32 D_00065F94;
extern s32 D_0006637C;
extern s32 D_00066524;
extern s32 D_000669FC;
extern s32 D_00067664;
extern s32 D_00067CE4;
extern M2C_UNK D_00084AD0;
extern M2C_UNK D_00084C98;
extern M2C_UNK D_00084CA8;
extern M2C_UNK D_00084CC8;
extern M2C_UNK D_00084CE8;
extern M2C_UNK D_00084E40;
extern M2C_UNK D_00085D40;
extern M2C_UNK D_00085F70;
extern M2C_UNK D_00086100;
extern M2C_UNK D_00086180;
extern M2C_UNK D_000862D0;
extern M2C_UNK D_00086480;
extern M2C_UNK D_00087060;
extern M2C_UNK D_000875F0;
extern M2C_UNK D_000880D0;
extern M2C_UNK D_000880F0;
extern M2C_UNK D_00088100;
extern M2C_UNK D_00088110;
extern M2C_UNK D_00088640;
extern M2C_UNK D_00088748;
extern M2C_UNK D_00088838;
extern M2C_UNK D_00088870;
extern M2C_UNK D_00088888;
extern M2C_UNK D_000888A0;
extern M2C_UNK D_00088A00;
extern M2C_UNK D_00088A10;
extern M2C_UNK D_00088F78;
extern M2C_UNK D_0008B0C8;
extern M2C_UNK D_0008B240;
extern M2C_UNK D_0008B2E0;
extern M2C_UNK D_0008B608;
extern M2C_UNK D_0008B630;
extern M2C_UNK D_0008B640;
extern s32 D_0008B678;
extern M2C_UNK D_0008BBC8;
extern M2C_UNK D_0008BC58;
extern M2C_UNK D_0008BD00;
extern M2C_UNK D_0008BD20;
extern M2C_UNK D_0008BD68;
extern M2C_UNK D_0008BD78;
extern M2C_UNK D_0008BD98;
extern M2C_UNK D_0008BDB0;
extern M2C_UNK D_0008BE88;
extern M2C_UNK D_0008BE98;
extern M2C_UNK D_0008BED0;
extern M2C_UNK D_0008BF00;
extern M2C_UNK D_0008BF10;
extern M2C_UNK D_0008BF28;
extern M2C_UNK D_0008BF38;
extern M2C_UNK D_0008BF50;
extern M2C_UNK D_0008BF78;
extern M2C_UNK D_0008BF88;
extern M2C_UNK D_0008BFA0;
extern M2C_UNK D_0008BFA8;
extern s32 D_0008BFB8;
extern M2C_UNK D_0008BFD8;
extern M2C_UNK D_0008BFE8;
extern M2C_UNK D_0008C000;
extern s32 D_0008C010;
extern M2C_UNK D_0008C028;
extern s32 D_0008C038;
extern M2C_UNK D_0008C060;
extern M2C_UNK D_0008C070;
extern M2C_UNK D_0008C090;
extern s32 D_0008C0A0;
extern M2C_UNK D_0008C0C0;
extern s32 D_0008C0D0;
extern M2C_UNK D_0008C0F0;
extern s32 D_0008C100;
extern M2C_UNK D_0008C128;
extern M2C_UNK D_0008C138;
extern M2C_UNK D_0008C158;
extern M2C_UNK D_0008C168;
extern M2C_UNK D_0008C190;
extern s32 D_0008C1A0;
extern M2C_UNK D_0008C1B8;
extern M2C_UNK D_0008C1D8;
extern M2C_UNK D_0008C1E8;
extern M2C_UNK D_0008C210;
extern M2C_UNK D_0008C220;
extern M2C_UNK D_0008C258;
extern M2C_UNK D_0008C280;
extern M2C_UNK D_0008C290;
extern M2C_UNK D_0008C2B8;
extern M2C_UNK D_0008C2C8;
extern M2C_UNK D_0008C338;
extern M2C_UNK D_0008C348;
extern M2C_UNK D_0008C368;
extern s32 D_0008C378;
extern M2C_UNK D_0008D130;
extern M2C_UNK D_0008D15C;
extern M2C_UNK D_0008D178;
extern M2C_UNK D_0008D218;
extern M2C_UNK D_0008D2D8;
extern s32 D_0008D2E4;
extern M2C_UNK D_0008D6C0;
extern M2C_UNK D_0008D6D0;
extern s32 D_0008E10C;
extern s32 D_0008E12C;
extern s32 D_0008E2F8;
extern s32 D_0008E394;
extern s32 D_0008E398;
extern s32 D_0008E4C0;
extern s32 D_0008E6B0;
extern M2C_UNK D_0008E6DC;
extern s32 D_0008E6E0;
extern M2C_UNK D_0008E70C;
extern s32 D_0008E710;
extern s32 D_0008E740;
extern M2C_UNK D_0008E76C;
extern M2C_UNK D_00090590;
extern M2C_UNK D_000905D0;
extern M2C_UNK D_00091740;
extern M2C_UNK D_00092A08;
extern M2C_UNK D_00093028;
extern s32 D_00096040;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern M2C_UNK func_00000FC8;
extern M2C_UNK func_00000FF8;
extern "C" void func_00005894(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_0000A9BC(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2);

s32 Job_isCanceled(...);
void _ZN14Class_0005CE78D0Ev(s32 **arg0);
void _ZN14Class_0005CE78D1Ev(s32 **arg0);
void _ZN14Class_0005CE98D0Ev(s32 **arg0);
void _ZN14Class_0005CE98D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005CE98D2Ev(M2C_UNK **arg0);
#if FW_VERSION == 100
void _ZN14Class_0005CF08C1Ev(void *arg0);
#endif
void _ZN14Class_0005CF08C2Ev(void *arg0);
void _ZN14Class_0005CF08D0Ev(s32 **arg0);
void _ZN14Class_0005CF08D1Ev(s32 **arg0);
void _ZN14Class_0005CF08D2Ev(s32 **arg0);
void _ZN14Class_0005CF20C1Ev(void *arg0);
void _ZN14Class_0005CF20C2Ev(void *arg0);
s32 _ZN14Class_0005CF20D2Ev(s32);
M2C_UNK _ZN14Class_0005CF48C2Ev(void *self);
void _ZN14Class_0005CF48D0Ev(s32 **arg0);
void _ZN14Class_0005CF48D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_0005CF48D2Ev(s32);
void _ZN14Class_0005D078D0Ev(s32 **arg0);
void _ZN14Class_0005D078D1Ev(s32 **arg0);
void _ZN14Class_0005D078D2Ev(s32 **arg0);
void _ZN14Class_0005D138D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005D138D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005DE90D0Ev(s32 **arg0);
void _ZN14Class_0005DE90D1Ev(s32 **arg0);
void _ZN14Class_0005DE90D2Ev(s32 **arg0);
void _ZN14Class_0005DFA0C1Ev(void *arg0);
void _ZN14Class_0005DFA0C2Ev(void *arg0);
void _ZN14Class_0005DFF8C1Ev(void *arg0);
void _ZN14Class_0005DFF8C2Ev(void *arg0);
void _ZN14Class_0005DFF8D0Ev(s32 **arg0);
void _ZN14Class_0005DFF8D1Ev(s32 **arg0);
s32 _ZN14Class_0005DFF8D2Ev(s32 arg0);
#if FW_VERSION == 100
void _ZN14Class_0005E020C1Ev(void *arg0);
#endif
#if FW_VERSION == 100
void _ZN14Class_0005E020C2Ev(void *arg0);
#endif
void _ZN14Class_0005E020D0Ev(s32 **arg0);
void _ZN14Class_0005E020D1Ev(s32 **arg0);
void _ZN14Class_0005E020D2Ev(s32 **arg0);
void _ZN14Class_0005E038D2Ev(s32 **arg0);
void _ZN14Class_0005E078D0Ev(s32 **arg0);
void _ZN14Class_0005E078D1Ev(s32 **arg0);
void _ZN14Class_0005E088C1EPv(void *arg0, void *arg1);
void _ZN14Class_0005E088C2EPv(void *arg0, void *arg1);
void _ZN14Class_0005E088D0Ev(s32 **arg0);
void _ZN14Class_0005E088D1Ev(void *arg0);
void _ZN14Class_0005E088D2Ev(void *arg0);
void _ZN14Class_0005E098D0Ev(s32 **arg0);
void _ZN14Class_0005E098D1Ev(void *arg0);
void _ZN14Class_0005E098D2Ev(void *arg0);
void _ZN14Class_0005E528D0Ev(s32 **arg0);
void _ZN14Class_0005E528D1Ev(s32 **arg0);
void _ZN14Class_0005E528D2Ev(s32 **arg0);
void _ZN14Class_0005E538D0Ev(s32 **arg0);
void _ZN14Class_0005E538D1Ev(s32 **arg0);
s32 _ZN14Class_0005E538D2Ev(s32);
#if FW_VERSION == 100
s32 _ZN14Class_0005E548C2Eiii(s32, s32, s32, s32);
#endif
s32 _ZN14Class_0005E548D2Ev(s32);
s32 _ZN14Class_0005E558D2Ev(s32);
void _ZN14Class_0005E670C1Ev(void *arg0);
void _ZN14Class_0005E670C2Ev(void *arg0);
void _ZN14Class_0005E670D0Ev(s32 **arg0);
void _ZN14Class_0005E670D1Ev(s32 **arg0);
void _ZN14Class_0005E670D2Ev(s32 **arg0);
void _ZN14Class_0005E708C1Ev(s32 **arg0);
void _ZN14Class_0005E708C2Ev(s32 **arg0);
void _ZN14Class_0005E708D0Ev(s32 **arg0);
void _ZN14Class_0005E708D1Ev(s32 **arg0);
void _ZN14Class_0005E708D2Ev(s32 **arg0);
void _ZN14Class_0005E718C1Ev(void *arg0);
void _ZN14Class_0005E718C2Ev(void *arg0);
void _ZN14Class_0005E718D0Ev(s32 **arg0);
void _ZN14Class_0005E718D1Ev(s32 **arg0);
void _ZN14Class_0005E718D2Ev(s32 **arg0);
void _ZN14Class_0005E738C1Ev(void *arg0);
void _ZN14Class_0005E738C2Ev(void *arg0);
void _ZN14Class_0005E738D0Ev(s32 **arg0);
void _ZN14Class_0005E738D1Ev(s32 **arg0);
void _ZN14Class_0005E738D2Ev(s32 **arg0);
void _ZN14Class_0005E768C1Ev(void *arg0);
void _ZN14Class_0005E768C2Ev(void *arg0);
void _ZN14Class_0005E768D0Ev(s32 **arg0);
void _ZN14Class_0005E768D1Ev(s32 **arg0);
void _ZN14Class_0005E768D2Ev(s32 **arg0);
s32 _ZN14Class_0005E798C2Ev(void);
void _ZN14Class_0005E798D0Ev(s32 **arg0);
void _ZN14Class_0005E798D1Ev(s32 **arg0);
s32 _ZN14Class_0005E798D2Ev(s32);
void _ZN14Class_0005E7C8C1Ev(void *arg0);
void _ZN14Class_0005E7C8D0Ev(s32 **arg0);
void _ZN14Class_0005E7C8D1Ev(s32 **arg0);
void _ZN14Class_0005E7C8D2Ev(s32 **arg0);
void _ZN14Class_0005E7F8C1Ev(void *arg0);
void _ZN14Class_0005E7F8C2Ev(void *arg0);
void _ZN14Class_0005E7F8D0Ev(s32 **arg0);
void _ZN14Class_0005E7F8D1Ev(s32 **arg0);
void _ZN14Class_0005E7F8D2Ev(s32 **arg0);
void _ZN14Class_0005F628C1Ev(void *arg0);
void _ZN14Class_0005F628C2Ev(void *arg0);
void _ZN14Class_0005F628D0Ev(s32 **arg0);
void _ZN14Class_0005F628D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_0005F628D2Ev(void);
s32 _ZN14Class_0005F638D0Ev(s32);
s32 _ZN14Class_0005F638D1Ev(s32);
void _ZN14Class_0005F638D2Ev(s32 **arg0);
void _ZN14Class_0005F658C1Ev(void *arg0);
void _ZN14Class_0005F658C2Ev(void *arg0);
void _ZN14Class_0005F6E8C1Ev(void *arg0);
void _ZN14Class_0005F6E8C2Ev(void *arg0);
void _ZN14Class_0005F758C1Ev(void *arg0);
void _ZN14Class_0005F758C2Ev(void *arg0);
void _ZN14Class_0005F7C8C1Ev(void *arg0);
void _ZN14Class_0005F7C8D0Ev(s32 **arg0);
void _ZN14Class_0005F7C8D1Ev(s32 **arg0);
void _ZN14Class_0005F7C8D2Ev(s32 **arg0);
s32 _ZN14Class_0005F800C2Ev(void);
void _ZN14Class_0005F800D0Ev(s32 **arg0);
void _ZN14Class_0005F800D1Ev(s32 **arg0);
s32 _ZN14Class_0005F800D2Ev(s32);
#if FW_VERSION == 100
void _ZN14Class_0005F848C1Ev(void *arg0);
#endif
void _ZN14Class_0005F848C2Ev(s32 **arg0);
void _ZN14Class_0005F848D0Ev(s32 **arg0);
void _ZN14Class_0005F848D1Ev(s32 **arg0);
void _ZN14Class_0005F848D2Ev(s32 **arg0);
void _ZN14Class_0005F860C1Ei(void *arg0, s32 arg1);
void _ZN14Class_0005F860C1Ev(void *arg0);
void _ZN14Class_0005F860C2Ei(void *arg0, s32 arg1);
void _ZN14Class_0005F860C2Ev(void *arg0);
s32 _ZN14Class_0005F880D0Ev(s32);
s32 _ZN14Class_0005F880D1Ev(s32);
void _ZN14Class_0005FAC0C1Ev(s32 **arg0);
void _ZN14Class_0005FAC0C2Ev(s32 **arg0);
void _ZN14Class_0005FAC0D0Ev(s32 **arg0);
void _ZN14Class_0005FAC0D1Ev(s32 **arg0);
void _ZN14Class_0005FAC0D2Ev(s32 **arg0);
s32 _ZN14Class_0005FB00D0Ev(s32);
s32 _ZN14Class_0005FB00D1Ev(s32);
void _ZN14Class_0005FC88C1Ev(void *arg0);
void _ZN14Class_0005FC88C2Ev(void *arg0);
void _ZN14Class_0005FC88D0Ev(s32 **arg0);
void _ZN14Class_0005FC88D1Ev(s32 **arg0);
void _ZN14Class_0005FC88D2Ev(s32 **arg0);
s32 _ZN14Class_0005FCC0D0Ev(s32);
s32 _ZN14Class_0005FCC0D1Ev(s32);
void _ZN14Class_0005FD60D0Ev(s32 **arg0);
void _ZN14Class_0005FD60D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005FD60D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005FD70C1Ev(void *arg0);
M2C_UNK _ZN14Class_0005FD70C2Ev(void *self);
void _ZN14Class_0005FD70D0Ev(s32 **arg0);
void _ZN14Class_0005FD70D1Ev(s32 **arg0);
void _ZN14Class_0005FD70D2Ev(s32 **arg0);
void _ZN14Class_0005FDD0C1Ev(s32 **arg0);
void _ZN14Class_0005FDD0C2Ev(s32 **arg0);
void _ZN14Class_0005FDD0D0Ev(s32 **arg0);
void _ZN14Class_0005FDD0D1Ev(s32 **arg0);
void _ZN14Class_0005FDD0D2Ev(s32 **arg0);
#if FW_VERSION == 100
void _ZN14Class_0005FDF0C1Ei(void *arg0, s32 arg1);
#endif
void _ZN14Class_0005FDF0C1Ev(void *arg0);
#if FW_VERSION == 100
void _ZN14Class_0005FDF0C2Ei(void *arg0, s32 arg1);
#endif
void _ZN14Class_0005FDF0C2Ev(void *arg0);
void _ZN14Class_0005FDF0D0Ev(s32 **arg0);
void _ZN14Class_0005FDF0D1Ev(s32 **arg0);
void _ZN14Class_0005FDF0D2Ev(s32 **arg0);
void _ZN14Class_0005FE00C1Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0005FE00C1Ev(void *arg0);
void _ZN14Class_0005FE00C2Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0005FE00D0Ev(s32 **arg0);
void _ZN14Class_0005FE00D1Ev(s32 **arg0);
void _ZN14Class_0005FE00D2Ev(s32 **arg0);
#if FW_VERSION == 100
void _ZN14Class_00060530C1Eii(void *arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION == 100
void _ZN14Class_00060530C1Ev(void *arg0);
#endif
#if FW_VERSION == 100
void _ZN14Class_00060530C2Eii(void *arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION == 100
void _ZN14Class_00060530C2Ev(void *arg0);
#endif
void _ZN14Class_00060530D0Ev(s32 **arg0);
void _ZN14Class_00060530D1Ev(s32 **arg0);
void _ZN14Class_00060530D2Ev(s32 **arg0);
void _ZN14Class_00060540C1Ev(void *arg0);
void _ZN14Class_00060540C2Ev(void *arg0);
void _ZN14Class_00060540D0Ev(void *arg0);
void _ZN14Class_00060540D1Ev(void);
s32 _ZN14Class_00060540D2Ev(s32 arg0);
void _ZN14Class_00060578C1Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00060578C1Ev(void *arg0);
void _ZN14Class_00060578C2Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00060578C2Ev(void *arg0);
void _ZN14Class_00060578D0Ev(s32 **arg0);
void _ZN14Class_00060578D1Ev(s32 **arg0);
void _ZN14Class_00060578D2Ev(s32 **arg0);
void _ZN14Class_00060588C1Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00060588C1Ev(void *arg0);
void _ZN14Class_00060588C2Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00060588C2Ev(void *arg0);
void _ZN14Class_00060588D0Ev(s32 **arg0);
void _ZN14Class_00060588D1Ev(s32 **arg0);
void _ZN14Class_00060588D2Ev(s32 **arg0);
void _ZN14Class_000608F0C1Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION == 100
void _ZN14Class_000608F0C1Ev(void *arg0);
#endif
void _ZN14Class_000608F0C2Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION == 100
void _ZN14Class_000608F0C2Ev(void *arg0);
#endif
#if FW_VERSION == 100
void _ZN14Class_000608F0D0Ev(s32 **arg0);
#endif
#if FW_VERSION == 100
void _ZN14Class_000608F0D1Ev(M2C_UNK **arg0);
#endif
#if FW_VERSION == 100
void _ZN14Class_000608F0D2Ev(M2C_UNK **arg0);
#endif
void _ZN14Class_00060900C1Ev(s32 **arg0);
void _ZN14Class_00060900C2Ev(s32 **arg0);
void _ZN14Class_00060900D0Ev(s32 **arg0);
void _ZN14Class_00060900D1Ev(s32 **arg0);
void _ZN14Class_00060900D2Ev(s32 **arg0);
void _ZN14Class_00060948D0Ev(s32 **arg0);
void _ZN14Class_00060948D1Ev(M2C_UNK **arg0);
void _ZN14Class_00060948D2Ev(M2C_UNK **arg0);
s32 _ZN14Class_00060968D0Ev(s32);
s32 _ZN14Class_00060968D1Ev(s32);
void _ZN14Class_00060B30C1Ev(s32 **arg0);
void _ZN14Class_00060B30C2Ev(s32 **arg0);
void _ZN14Class_00060B30D0Ev(s32 **arg0);
void _ZN14Class_00060B30D1Ev(s32 **arg0);
void _ZN14Class_00060B30D2Ev(s32 **arg0);
s32 _ZN14Class_00060B50D0Ev(s32);
s32 _ZN14Class_00060B50D1Ev(s32);
s32 _ZN14Class_00060BC0D0Ev(s32);
s32 _ZN14Class_00060BC0D1Ev(s32);
void _ZN14Class_00060C38D0Ev(s32 **arg0);
void _ZN14Class_00060C38D1Ev(s32 **arg0);
void _ZN14Class_00060C38D2Ev(s32 **arg0);
s32 _ZN14Class_00060C48D0Ev(s32);
s32 _ZN14Class_00060C48D1Ev(s32);
void _ZN14Class_00060D20C1Ev(s32 **arg0);
void _ZN14Class_00060D20C2Ev(s32 **arg0);
void _ZN14Class_00060D20D0Ev(s32 **arg0);
void _ZN14Class_00060D20D1Ev(s32 **arg0);
void _ZN14Class_00060D20D2Ev(s32 **arg0);
void _ZN14Class_00060D58C1Ev(s32 **arg0);
void _ZN14Class_00060D58C2Ev(s32 **arg0);
void _ZN14Class_00060D58D0Ev(s32 **arg0);
void _ZN14Class_00060D58D1Ev(s32 **arg0);
void _ZN14Class_00060D58D2Ev(s32 **arg0);
void _ZN14Class_00060D70C1Ev(s32 **arg0);
void _ZN14Class_00060D70C2Ev(s32 **arg0);
void _ZN14Class_00060D70D0Ev(s32 **arg0);
void _ZN14Class_00060D70D1Ev(s32 **arg0);
void _ZN14Class_00060D70D2Ev(s32 **arg0);
void _ZN14Class_00060D88C1Ev(s32 **arg0);
void _ZN14Class_00060D88C2Ev(s32 **arg0);
void _ZN14Class_00060D88D0Ev(s32 **arg0);
void _ZN14Class_00060D88D1Ev(s32 **arg0);
void _ZN14Class_00060D88D2Ev(s32 **arg0);
s32 _ZN14Class_00060EB8D0Ev(s32);
s32 _ZN14Class_00060EB8D1Ev(s32);
s32 _ZN14Class_00060EF0D0Ev(s32);
s32 _ZN14Class_00060EF0D1Ev(s32);
s32 _ZN14Class_00060FB8D0Ev(s32);
s32 _ZN14Class_00060FB8D1Ev(s32);
s32 _ZN14Class_00061028D0Ev(s32);
s32 _ZN14Class_00061028D1Ev(s32);
s32 _ZN14Class_000610E0D1Ev(s32);
s32 _ZN14Class_000610E0D2Ev(s32);
void _ZN14Class_000610F0C1Ev(void *arg0);
void _ZN14Class_000610F0C2Ev(void *arg0);
#if FW_VERSION == 100
void _ZN14Class_000610F0D0Ev(s32 **arg0);
#endif
#if FW_VERSION == 100
void _ZN14Class_000610F0D1Ev(M2C_UNK **arg0);
#endif
#if FW_VERSION == 100
void _ZN14Class_000610F0D2Ev(M2C_UNK **arg0);
#endif
void _ZN14Class_00061108C1Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00061108C1Ev(void *arg0);
void _ZN14Class_00061108C2Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00061108C2Ev(void *arg0);
void _ZN14Class_00061108D0Ev(s32 **arg0);
void _ZN14Class_00061108D1Ev(s32 **arg0);
void _ZN14Class_00061108D2Ev(s32 **arg0);
void _ZN14Class_00061128C1Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00061128C1Ev(void *arg0);
void _ZN14Class_00061128C2Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00061128C2Ev(void *arg0);
void _ZN14Class_00061128D0Ev(s32 **arg0);
void _ZN14Class_00061128D1Ev(s32 **arg0);
void _ZN14Class_00061128D2Ev(s32 **arg0);
void _ZN14Class_00061148C1Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00061148C1Ev(void *arg0);
void _ZN14Class_00061148C2Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00061148C2Ev(void *arg0);
void _ZN14Class_00061148D0Ev(s32 **arg0);
void _ZN14Class_00061148D1Ev(s32 **arg0);
void _ZN14Class_00061148D2Ev(s32 **arg0);
void _ZN14Class_00061158C1Ei(void *arg0, s32 arg1);
void _ZN14Class_00061158C1Ev(void *arg0);
void _ZN14Class_00061158C2Ei(void *arg0, s32 arg1);
void _ZN14Class_00061158C2Ev(void *arg0);
void _ZN14Class_00061158D0Ev(s32 **arg0);
void _ZN14Class_00061158D1Ev(s32 **arg0);
void _ZN14Class_00061158D2Ev(s32 **arg0);
void _ZN14Class_00061168C1Ev(s32 **arg0);
void _ZN14Class_00061168C2Ev(s32 **arg0);
void _ZN14Class_00061168D0Ev(s32 **arg0);
void _ZN14Class_00061168D1Ev(s32 **arg0);
void _ZN14Class_00061168D2Ev(s32 **arg0);
void _ZN14Class_00061188C1Ei(void *arg0, s32 arg1);
void _ZN14Class_00061188C1Ev(void *arg0);
void _ZN14Class_00061188C2Ei(void *arg0, s32 arg1);
void _ZN14Class_00061188C2Ev(void *arg0);
void _ZN14Class_00061188D0Ev(s32 **arg0);
void _ZN14Class_00061188D1Ev(s32 **arg0);
void _ZN14Class_00061188D2Ev(s32 **arg0);
s32 _ZN14Class_00061198D0Ev(s32);
s32 _ZN14Class_00061198D1Ev(s32);
void _ZN14Class_00061208C1Ev(s32 **arg0);
void _ZN14Class_00061208C2Ev(s32 **arg0);
void _ZN14Class_00061208D0Ev(s32 **arg0);
void _ZN14Class_00061208D1Ev(s32 **arg0);
void _ZN14Class_00061208D2Ev(s32 **arg0);
void _ZN14Class_00061220C1Ev(s32 **arg0);
void _ZN14Class_00061220C2Ev(s32 **arg0);
void _ZN14Class_00061220D0Ev(s32 **arg0);
void _ZN14Class_00061220D1Ev(s32 **arg0);
void _ZN14Class_00061220D2Ev(s32 **arg0);
void _ZN14Class_00062130D1Ev(M2C_UNK **arg0);
void _ZN14Class_00062130D2Ev(M2C_UNK **arg0);
void _ZN14Class_00062628D1Ev(M2C_UNK **arg0);
void _ZN14Class_00062628D2Ev(M2C_UNK **arg0);
void _ZN14Class_00062798D0Ev(s32 **arg0);
void _ZN14Class_00062798D1Ev(s32 **arg0);
void _ZN14Class_00062798D2Ev(s32 **arg0);
void _ZN14Class_00062E20C1Ev(void *arg0);
void _ZN14Class_00062E20C2Ev(void *arg0);
void _ZN14Class_00062E20D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_00062E20D2Ev(s32);
s32 _ZN14Class_00084AD0D2Ev(s32);
void _ZN14Class_00084C98D1Ev(void);
void _ZN14Class_00084C98D2Ev(void);
s32 _ZN14Class_00084EE0D0Ev(s32);
s32 _ZN14Class_00084EE0D1Ev(s32);
s32 _ZN14Class_00084FB8D1Ev(s32);
s32 _ZN14Class_000880D0D2Ev(s32);
s32 _ZN14Class_000880E0D2Ev(s32);
void _ZN14Class_00088100D0Ev(s32 **arg0);
void _ZN14Class_00088110D0Ev(s32 **arg0);
s32 _ZN14Class_000884D0D0Ev(s32);
s32 _ZN14Class_000884D0D1Ev(s32);
s32 _ZN14Class_00088660D0Ev(s32);
s32 _ZN14Class_00088660D1Ev(s32);
s32 _ZN14Class_000886D0D0Ev(s32);
s32 _ZN14Class_000886D0D1Ev(s32);
s32 _ZN14Class_00088758D0Ev(s32);
s32 _ZN14Class_00088758D1Ev(s32 arg0);
void _ZN14Class_00088A10D1Ev(void *arg0);
s32 _ZN14Class_00088A20D0Ev(s32);
s32 _ZN14Class_00088A20D1Ev(s32);
void _ZN14Class_000899E8D0Ev(s32 **arg0);
void _ZN14Class_000899E8D1Ev(s32 **arg0);
void _ZN14Class_000899E8D2Ev(s32 **arg0);
s32 _ZN14Class_00089F10D0Ev(s32);
s32 _ZN14Class_00089F10D1Ev(s32);
s32 _ZN14Class_0008B008D2Ev(s32);
s32 _ZN14Class_0008B240D2Ev(s32);
s32 _ZN14Class_0008B608D2Ev(s32);
s32 _ZN14Class_0008B6F8D0Ev(s32);
s32 _ZN14Class_0008B6F8D1Ev(s32);
void _ZN14Class_0008BC58D1Ev(void *arg0);
void _ZN14Class_0008BC58D2Ev(void *arg0);
void _ZN14Class_0008BD00D1Ev(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_0008BD00D2Ev(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 _ZN14Class_0008BF78D2Ev(s32);
s32 _ZN14Class_0008BF80D2Ev(s32);
s32 _ZN14Class_0008BF88D2Ev(s32);
s32 _ZN14Class_0008C028D2Ev(s32);
s32 _ZN14Class_0008C038D2Ev(s32);
s32 _ZN14Class_0008C158D2Ev(s32);
s32 _ZN14Class_0008C168D2Ev(s32);
s32 _ZN14Class_0008D218D2Ev(s32);
s32 _ZN14Class_0008D6D0D2Ev(s32);
s32 _ZN14Class_00090590C2Ev(void);
void _ZN16Class_0005D138_2D0Ev(s32 **arg0);
void _ZN16Class_0005D138_2D1Ev(s32 **arg0);
void _ZN16Class_0005D138_2D2Ev(M2C_UNK **arg0);
void _ZN16Class_0005E038_2C1Ev(void *arg0);
s32 _ZN16Class_0005E038_2C2Ev(s32);
void _ZN16Class_0005E038_2D0Ev(s32 **arg0);
void _ZN16Class_0005E038_2D1Ev(s32 **arg0);
void _ZN16Class_0005E038_2D2Ev(s32 **arg0);
s32 _ZN16Class_0005FB00_2D0Ev(s32);
s32 _ZN16Class_0005FB00_2D1Ev(s32);
#if FW_VERSION == 100
void _ZN16Class_00060540_2D0Ev(M2C_UNK **arg0);
#endif
#if FW_VERSION == 100
void _ZN16Class_00060540_2D1Ev(M2C_UNK **arg0);
#endif
#if FW_VERSION == 100
void _ZN16Class_00060540_2D2Ev(M2C_UNK **arg0);
#endif
s32 _ZN16Class_000609C0_2D0Ev(s32);
s32 _ZN16Class_000609C0_2D1Ev(s32);
s32 _ZN16Class_000609C0_3D0Ev(s32);
s32 _ZN16Class_000609C0_3D1Ev(s32);
void _ZN16Class_00060EB8_2D0Ev(void *arg0, void *arg1);
void _ZN16Class_00060EB8_2D1Ev(s32 arg0, s32 arg1);
void _ZN16Class_00060EB8_2D2Ev(s32 arg0);
s32 _ZN16Class_00060EF0_2D0Ev(s32);
s32 _ZN16Class_00060EF0_2D1Ev(s32);
s32 _ZN16Class_00060EF0_3D0Ev(s32);
s32 _ZN16Class_00060EF0_3D1Ev(s32);
s32 _ZN16Class_000610E0_2D1Ev(s32);
s32 _ZN16Class_00089F10_2D0Ev(s32);
s32 _ZN16Class_00089F10_2D1Ev(s32);
void _ZN17Class_0005E528_b2D0Ev(s32 **arg0);
void _ZN17Class_0005E528_b2D1Ev(s32 **arg0);
void _ZN17Class_0005E528_b2D2Ev(s32 **arg0);
#if FW_VERSION == 100
void _ZN17Class_0005E538_b2C1Eiiiii(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#endif
#if FW_VERSION == 100
void _ZN17Class_0005E538_b2C2Eiiiii(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#endif
void _ZN17Class_0005E538_b2D0Ev(s32 **arg0);
void _ZN17Class_0005E538_b2D1Ev(s32 **arg0);
s32 _ZN17Class_0005E538_b2D2Ev(s32);
s32 _ZN17Class_0005FCC0_b2D0Ev(s32);
s32 _ZN17Class_0005FCC0_b2D1Ev(s32);
s32 _ZN17Class_00060EF0_b2D0Ev(s32);
s32 _ZN17Class_00060EF0_b2D1Ev(s32);
s32 _ZN17Class_00060FB8_b2D0Ev(s32);
s32 _ZN17Class_00060FB8_b2D1Ev(s32);
s32 _ZN17Class_00061028_b2D0Ev(s32);
s32 _ZN17Class_00061028_b2D1Ev(s32);
void _ZN17Class_00062130_b2D0Ev(s32 **arg0);
void _ZN17Class_00062130_b2D1Ev(s32 **arg0);
void _ZN17Class_00062130_b2D2Ev(s32 **arg0);
void _ZN17Class_00062130_b3D0Ev(s32 **arg0);
void _ZN17Class_00062130_b3D1Ev(s32 **arg0);
void _ZN17Class_00062130_b3D2Ev(s32 **arg0);
s32 _ZN17Class_00088660_b2D0Ev(s32);
s32 _ZN17Class_00088660_b2D1Ev(s32);
s32 _ZN17Class_000886D0_b2D0Ev(s32);
s32 _ZN17Class_000886D0_b2D1Ev(s32);
s32 _ZN17Class_0008B608_b2D2Ev(s32);
void _ZN19Class_00060EB8_2_b2D0Ev(void *arg0, void *arg1);
void _ZN19Class_00060EB8_2_b2D1Ev(s32 arg0, s32 arg1);
void _ZN19Class_00060EB8_2_b2D2Ev(s32 arg0);
s32 _ZN20Class_0005FCC0_b2_b2D0Ev(s32);
s32 _ZN20Class_0005FCC0_b2_b2D1Ev(s32);
s32 _ZN23Class_0005FCC0_b2_b2_b2D0Ev(s32);
s32 _ZN23Class_0005FCC0_b2_b2_b2D1Ev(s32);
M2C_UNK _ZN3paf8PhWidgetD2Ev(void *self);
M2C_UNK func_00000000(...);
void func_0000015C(s32 arg0);
void func_00000318(void);
M2C_UNK func_0000046C(...);
s32 func_000009D4(void);
void func_00000A04(s32 arg0);
void func_00000A54(s32 arg0);
M2C_UNK func_00000C6C(M2C_UNK);
void func_00000EEC(void);
void func_00000F04(void);
void func_00000F08(void);
void func_00000F20(void);
void func_00000F24(s32 arg0);
void func_00000F3C(s32 arg0);
void func_00001000(void);
void func_00001050(void);
void func_00001074(void);
void func_00001080(void);
void func_00001140(...);
void func_000011A0(void);
M2C_UNK func_000011C4(M2C_UNK, M2C_UNK);
void func_00001250(void);
void func_00001270(void);
void func_000012F0(s32 arg0, s32 arg1);
void func_00001310(s32 arg0, s32 arg1);
#if FW_VERSION == 100
s32 func_00001340(s32 arg0, s32 arg1);
#else
void func_00001340(s32 arg0, s32 arg1);
#endif
void func_00001390(void);
M2C_UNK func_0000150C(s32, s32, s32);
M2C_UNK func_000015C0(s32, s32, s32);
void func_0000166C(void *arg0);
void func_00001B64(void);
M2C_UNK func_00001BBC(...);
s32 func_00002BA8(s32);
void func_000046B8(void);
s32 func_00004AFC(s32, s32, s32, s32);
void func_000058D8(s32 *arg0);
s32 func_000061C4(s32, s32, s32);
s32 func_00007038(s32);
s32 func_00007080(s32, s32, s32);
void func_00007254(void *arg0);
void func_000076D0(void *arg0);
#if FW_VERSION == 100
s32 func_00007BC8(s32 *arg0);
#endif
s32 func_000091FC(s32);
void func_000099AC(void);
void func_00009B40(s32 arg0);
void func_0000A67C(s32 arg0, s32 arg1, s32 arg2);
void func_0000B288(void *arg0);
void func_0000B2E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0000B3C0(void);
void func_0000BBE4(void);
s32 func_0000EBB8(s32);
s32 func_0000EC38(s32, s32);
s32 func_0000EDA8(s32, s32, s32);
s32 func_0000EDC4(s32);
s32 func_0000EE64(s32);
void func_00011130(s32 arg0);
extern "C" void func_00011228(s32 arg0);
s32 func_00011688(s32, s32);
s32 func_000117CC(s32, s32, s32);
s32 func_00011DD4(s32, s32);
s32 func_00012CF4(s32);
s32 func_00012D90(s32);
void func_00012E98(s32 *arg0, s32 arg1);
void func_00012F80(s32 *arg0, s32 *arg1);
void func_00013174(void *arg0);
void func_0001322C(void *arg0);
void func_00013334(void *arg0);
void func_00013548(void *arg0);
s32 func_00013614(s32);
void func_00013878(MusicList *arg0);
void func_000138B4(MusicList *arg0);
void func_000138F0(MusicList *arg0);
void func_0001392C(void **arg0);
void func_00013984(void **arg0);
void func_000139DC(void **arg0);
void func_00013A34(s32 arg0, s32 arg1, s32 arg2);
s32 func_00013F78(s32);
s32 func_00014004(s32);
s32 func_00014020(void *arg0);
s32 func_000141BC(s32 arg0);
s32 func_000141F0(s32 arg0);
void ***func_000143D8(void ***arg0, void *arg1, void **arg2);
void ***func_00014440(void ***arg0, void *arg1, void **arg2);
void ***func_000144B4(void ***arg0, void *arg1, void **arg2);
void func_0001450C(void);
void ***func_0001451C(void ***arg0, void *arg1, void **arg2);
void func_00014540(void);
s32 func_0001456C(void);
void ***func_0001457C(void ***arg0, void *arg1, void **arg2);
s32 func_00014588(void);
s32 func_000145A8(void);
s32 func_000145CC(void);
void ***func_000145E4(void ***arg0, void *arg1, void **arg2);
s32 func_0001461C(void);
s32 func_00014628(void);
s32 func_00014A68(s32, s32, s32, s32, s32);
s32 func_00015560(void *arg0);
s32 func_000155BC(void *arg0, s32 arg1);
s32 func_000155C8(void);
s32 func_00015A00(s32, s32, s32, s32, s32);
s32 func_00015A64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_00015B1C(void);
s32 func_00015B4C(void);
s32 func_00015C0C(void);
s32 func_00015C3C(s32 arg0);
s32 func_00016418(s32, s32);
s32 func_000164F0(s32, s32);
s32 func_00016728(s32 arg0, s32 arg1, s32 arg2);
s32 func_00016774(s32 arg0, s32 arg1, M2C_UNK arg2);
s32 func_000167C0(s32 arg0, s32 arg1, M2C_UNK arg2);
s32 func_0001680C(s32 arg0, s32 arg1, s32 arg2);
s32 func_00016850(s32 arg0, s32 arg1, M2C_UNK arg2);
s32 func_0001689C(s32 arg0, s32 arg1);
s32 func_000168F8(s32, s32, s32);
s32 func_00016CEC(s32 arg0, s32 arg1);
s32 func_00016DC8(s32 arg0, s32 arg1);
s32 func_00017104(s32, s32);
s32 func_000171A8(s32, s32, s32);
s32 func_0001744C(s32, s32, s32);
s32 func_000174E0(s32, s32);
s32 func_00016E18(s32, s32, s32);
s32 func_00017BA8(s32 arg0, s32 arg1);
s32 func_00017BC4(s32, s32, s32);
s32 func_00017C30(s32, s32, s32);
void func_00017CF0(s32 arg0, s32 arg1);
void func_00017D0C(s32 arg0, s32 arg1);
void func_00017D58(s32 arg0, s32 arg1, u8 arg2);
void func_00017D88(s32 arg0, s32 arg1);
void func_00017DA4(s32 arg0, s32 arg1);
void func_00017DC0(s32 arg0, s32 arg1);
void func_00017DDC(s32 arg0, s32 arg1);
s32 func_00017DF8(s32, s32, s32);
void func_00017F3C(s32 arg0, s32 arg1, void *arg2, s32 arg3);
s32 func_00017F9C(s32, s32, s32, s32);
s32 func_000181A8(u16 *arg0, s32 arg1, u8 *arg2);
void func_000181E0(MusicList *arg0);
void func_0001821C(void **arg0);
void func_00018274(s32 arg0);
void func_00018290(s32 arg0);
void *func_000183B8(void **arg0);
#if defined(__cplusplus) && FW_VERSION == 100
MusicListIter func_00018574(MusicList *arg1, MusicListIter arg2);
#else
void ***func_00018574(void ***arg0, void *arg1, void **arg2);
#endif
void func_000186D8(s32 arg0, s32 arg1);
void func_00018710(s32 arg0);
#if FW_VERSION == 100
void func_0001871C(void *arg0);
s32 func_00018A84(s32, s32);
void func_00018AD4(s32, s32);
void func_00018CB4(void *arg0);
#else
s32 func_0001871C(void);
s32 func_00018A84(s32, s32);
s32 func_00018AD4(s32, s32);
s32 func_00018CB4(void);
#endif
void func_00018DD8(s32 arg0, s32 arg1);
void func_00018ED4(s32 arg0, s32 arg1);
void func_000191B4(s32 **arg0);
void func_000191C4(s32 **arg0);
s32 func_000191C8(s32, s32);
void func_000191EC(void *arg0);
void func_00019200(void *arg0);
void func_00019214(s32 arg0);
void func_00019230(s32 arg0);
s32 func_000192C4(s32, s32);
s32 func_00019308(s32);
s32 func_00019648(void *arg0);
s32 func_00019650(void *arg0);
void func_00019710(M2C_UNK **arg0);
void func_0001974C(M2C_UNK **arg0);
void func_00019788(s32 **arg0);
s32 func_000197C8(s32 *arg0, s32 arg1);
s32 func_00019800(void *arg0);
void *func_00019878(void **arg0);
s32 func_0001992C(void *arg0);
s32 func_00019948(void *arg0, s32 arg1);
void *func_00019974(void **arg0);
s32 func_00019A84(s32 arg0, s32 arg1);
void func_00019ADC(void *arg0);
void func_00019D4C(void *arg0);
#if FW_VERSION == 100
void func_00019D84(void *arg0);
#endif
void func_00019DBC(s32 **arg0);
void func_00019DE4(s32 **arg0);
void func_00019E0C(s32 **arg0);
void func_00019FC0(void *arg0);
void func_0001A004(void *arg0);
s32 func_0001A048(s32);
s32 func_0001A1FC(void *arg0, void *arg1);
s32 func_0001A234(void *arg0);
M2C_UNK func_0001A23C(...);
s32 func_0001A2EC(s32);
s32 func_0001A3CC(s32 arg0);
s32 func_0001A3F0(s32 *arg0, s32 arg1);
s32 func_0001A428(void *arg0);
s32 func_0001A468(void *arg0);
s32 func_0001A4CC(void *arg0);
s32 func_0001A4DC(void **arg0);
u32 func_0001A708(void);
s32 func_0001A780(s32 arg0);
void func_0001A798(void **arg0);
s32 func_0001A87C(s32 arg0);
u32 func_0001AA60(void *arg0);
s32 func_0001AA6C(s32 arg0);
s32 func_0001AA9C(s32);
void *func_0001AB94(void **arg0);
s32 func_0001AC18(s32);
s32 func_0001AD94(s32 *arg0, s32 arg1);
void func_0001ADB4(void *arg0, void *arg1);
s32 func_0001ADC4(s32);
void func_0001AE04(void *arg0, void *arg1);
s32 func_0001AE14(s32);
void func_0001B4A4(void *arg0, s32 arg1);
void func_0001B518(void *arg0, s32 arg1);
s32 func_0001B800(void);
s32 func_0001B850(void);
s8 *func_0001B8B0(s32 arg0, s32 arg1);
s32 func_0001B920(s32 arg0);
s32 func_0001B9C4(void);
void func_0001B9E4(s32 arg0);
s32 func_0001BA00(s32, s32);
s32 func_0001BAB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0001BC1C(s32 **arg0);
void func_0001BC54(s32 **arg0);
void func_0001BC8C(s32 **arg0);
void func_0001BCCC(s32 arg0);
s32 func_0001BCE8(void);
s32 func_0001C370(void *arg0);
s32 func_0001C410(void *arg0);
s32 func_0001C44C(void *arg0);
s32 func_0001C480(void *arg0);
s32 func_0001C4B4(void *arg0);
s32 func_0001C4E8(void *arg0);
s32 func_0001C524(void *arg0);
s32 func_0001C55C(void *arg0);
s32 func_0001C594(void *arg0);
s32 func_0001C5CC(void *arg0);
s32 func_0001C604(void *arg0);
s32 func_0001C638(void *arg0);
void func_0001C66C(s32 arg0);
s32 func_0001C7B4(s32 arg0);
s32 func_0001C7C4(s32, s32);
s32 func_0001C8A8(void *arg0);
s32 func_0001C918(s32 arg0, s32 arg1);
s32 func_0001C970(s32 arg0);
s32 func_0001C980(s32 arg0, s32 arg1);
s32 func_0001C990(s32 arg0, s32 arg1);
s32 func_0001C9A0(s32 arg0, s32 arg1);
s32 func_0001C9B0(s32 arg0, s32 arg1);
s32 func_0001C9C0(s32 arg0, s32 arg1);
void func_0001C9D0(void);
s32 func_0001CBC0(void *arg0);
s32 func_0001CCDC(void *arg0);
void func_0001D038(void *arg0, s32 arg1, s32 arg2);
s32 func_0001D114(s32, s32);
s32 func_0001D1B0(s32);
s32 func_0001D230(s32, s32);
void func_0001D3D0(s32 **arg0);
s32 func_0001D6A8(void *arg0, s32 arg1);
s32 func_0001DC88(void *arg0);
s32 func_0001DF68(s32 arg0);
s32 func_0001DFA4(s32 arg0);
s32 func_0001DFEC(s32 arg0);
s32 func_0001E000(s32);
s32 func_0001E064(s32);
s32 func_0001E0C8(s32);
void func_0001E224(M2C_UNK **arg0);
void func_0001E274(s32 **arg0);
void func_0001E2C4(s32 **arg0);
s32 *func_0001E318(void);
void func_0001E368(void *arg0);
void func_0001E42C(void *arg0);
u8 func_0001E47C(void *arg0);
s32 func_0001E554(s32, s32);
void func_0001E5D0(void);
void func_0001E5F0(void);
s32 func_0001E610(void);
void func_0001E62C(u8 *buf, s32 val, s32 *off, s32 n);
s32 func_0001E668(void);
void func_0001E680(void);
s32 func_0001E6FC(void);
s32 func_0001E7E0(void);
s32 func_0001E840(void);
s32 func_0001E880(void);
s32 func_0001E8C0(s32 a0);
s32 func_0001E91C(s32 a0);
s32 func_0001E978(s32 a0);
s32 func_0001E9D4(void);
s32 func_0001EA14(s32 a0, s32 a1, s32 a2);
s32 func_0001EAB0(s32 a0, s32 a1, s32 a2);
void func_0001EAB4(s32 arg0);
void func_0001EB00(s32 arg0);
s32 func_0001EB4C(s32 a0, s32 a1);
s32 func_0001EB4C_v152(s32, s32);
s32 func_0001EBC8(void);
void func_0001EBEC(s32 arg0);
s32 func_0001EC08(void);
s32 func_0001EC24(void *arg0);
void func_0001EC38(s32 arg0);
s32 func_0001EC48(void);
s32 func_0001EC84(s32, s32);
s32 func_0001EC88(s32 a0, s32 a1);
s32 func_0001ED04(s32 a0);
s32 func_0001ED60(s32 a0);
s32 func_0001EDBC(void);
s32 func_0001EDFC(void);
s32 func_0001EE3C(void);
s32 func_0001EE7C(s32 a0);
s32 func_0001EED8(s32 a0);
s32 func_0001EF34(s32 a0);
s32 func_0001EF90(s32 a0, s32 a1, s32 a2);
s32 func_0001F02C(s32 a0, s32 a1);
s32 func_0001F0A8(void);
s32 func_0001F0E8(s32 a0);
s32 func_0001F144(void);
s32 func_0001F18C(s32 cmd, s32 arg, s32 len, u8 *data);
s32 func_0001F1AC(void *arg0, s32 arg1);
s32 func_0001F284(s32 id);
s32 func_0001F2C0(s32, s32);
MusicRpcMsg *func_0001F2E8(s32 size);
void func_0001F340(void);
void func_0001F360(void);
void func_0001F390(void);
void func_0001F3B0(s32 msg);
s32 func_0001F3EC(MusicRpcMsg *msg);
s32 func_0001F400(s32, s32);
MusicRpcHandler func_0001F468(s32 id, const MusicRpcEntry *e);
void func_0001F480(void);
void func_0001F4A0(void);
s32 func_0001F4A4(MusicRpcRes res, s32 code);
void func_0001F508(M2C_UNK **arg0);
void func_0001F5C4(void);
s32 func_0001F5CC(u8 *arg0, u32 arg1);
void func_0001F5FC(void);
void func_0001F5FC_v152(void);
s32 func_0001F654(s32 arg0);
s32 func_0001F680(s32 arg0);
s32 func_0001F6AC(s32 arg0);
void func_0001F6D8(void);
void func_0001F71C(s32 msg);
void func_0001F754(s32 msg);
s32 func_0001F7E8(s32 msg);
void func_0001F820(void *arg0);
void func_0001F840(void);
void func_0001F848(void);
s32 func_0001F85C(s32);
void func_0001F8B4(s32 msg);
s32 func_0001F910(void *arg0);
s32 func_0001F918(void *arg0);
s32 func_0001F92C(void);
void func_0001F960(void *arg0);
void func_0001F988(void);
s32 func_0001F99C(s32);
void func_0001F9F8(s32 msg);
void func_0001FA30(s32 msg);
void func_0001FA68(s32 msg);
s32 func_0001FAE0(s32 msg);
void func_0001FB6C(s32 msg);
void func_0001FBC0(s32 msg);
void func_0001FBF8(s32 msg);
void func_0001FC30(s32 msg);
void func_0001FC68(s32 msg);
s32 func_0001FCBC(s32 arg0);
s32 func_0001FCE8(s32 msg);
void func_0001FD60(s32 msg);
void func_0001FDF4(s32 msg);
void func_0001FE6C(s32 msg);
void func_0001FEA4(s32 msg);
void func_0001FEF8(void);
void func_0001FF0C(void);
s32 func_0001FF14(s32 msg);
void func_0001FF84(s32 msg);
s32 func_0001FFBC(s32 msg);
s32 func_000200D0(void);
s32 func_000200D8(void);
s32 func_000200E0(s32 thid);
s32 func_00020150(s32 thid);
void func_000201D0(void);
s32 func_000201EC(s32 usec);
s32 func_00020240(void);
s32 func_000202AC(s32 thid);
s32 func_00020300(MusicThreadStatus *st, s32 thid);
s32 func_0002033C(s32 thid);
s32 func_00020394(s32 thid, s32 prio);
s32 func_00020400(s32 *arg0);
s32 func_00020430(void *name, MusicOsParam *p);
s32 func_00020490(s32 evf);
s32 func_000204EC(s32 evf, s32 bits);
s32 func_00020528(s32 evf, s32 bits);
s32 func_00020564(s32 *bits, s32 evf, s32 pattern, s32 mode, s32 timeout);
s32 func_0002067C(s32 *bits, s32 evf, s32 pattern, s32 mode);
s32 func_00020774(MusicEvfStatus *st, s32 evf);
s32 func_000207C8(void *name, MusicOsParam *p);
s32 func_00020830(s32 sema);
s32 func_0002088C(s32 sema);
s32 func_000208E8(s32 sema, s32 timeout);
s32 func_000209D0(s32 sema);
s32 func_00020A98(MusicSemaStatus *st, s32 sema);
s32 func_00020AF4(void *name, MusicOsParam *p);
s32 func_00020B50(s32 mbx);
s32 func_00020BAC(s32 mbx, MusicRpcMsg *msg);
s32 func_00020C08(MusicRpcMsg **out, s32 mbx, s32 timeout);
s32 func_00020CF8(MusicRpcMsg **out, s32 mbx);
s32 func_00020DC8(void *name, MusicOsParam *p);
s32 func_00020E3C(s32 vpl);
s32 func_00020E98(s32 vpl, void *p);
s32 func_00020F10(void *name, MusicOsParam *p);
s32 func_00020F88(s32 fpl);
s32 func_00020FE4(s32 fpl, void *p);
s32 func_00021094(s32 *arg0, s32 arg1);
s32 func_000210E0(s32 arg0);
void func_00021104(void);
s32 func_00021964(s32 arg0, s32 *arg1);
void func_00021970(void);
void func_0002198C(void);
void func_000219A8(void);
void func_000219C4(s32 arg0);
void func_000219E0(s32 arg0);
s32 func_000219FC(void);
s32 func_00021A28(void);
s32 func_00021A64(void);
s32 func_0002E584(void);
s32 func_00021AD0(void);
s32 func_00021B00(void);
s32 func_00021B50(void);
s32 func_00021BC8(void);
M2C_UNK func_00021E34(M2C_UNK);
s32 func_00022050(u8 arg0);
s32 func_000222D4(s32 arg0);
s32 func_000222F8(void);
M2C_UNK func_00022308(s32);
s32 func_000223B0(void);
s32 func_000223DC(void);
s32 func_00022498(s32);
s32 func_00023094(s32, s32, s32, s32, s32, s32, s32);
const char *func_00023864(void);
s32 func_00023870(s32);
s32 func_00023A1C(s32 arg0);
s32 func_00023A24(s32 arg0);
void func_00023BFC(s32 arg0);
s32 func_00023C28(s32 arg0);
void func_00023F80(void *arg0);
void func_00023FA4(void *arg0, void *arg1);
s32 func_000240C4(void);
s32 func_000240CC(s32, s32, s32);
#if FW_VERSION == 100
s32 func_00024250(s32 arg0, s32 arg1);
#else
void func_00024250(s32 arg0, s32 arg1);
#endif
s32 func_00024290(void *arg0, u32 arg1);
s32 func_00024318(void);
s32 func_0002439C(s32, s32, s32);
s32 func_000246F4(u32 arg0);
s32 func_00024710(void);
s32 func_00024734(void);
#if FW_VERSION == 100
s32 func_000247A8(void);
#endif
s32 func_0002486C(void);
void func_00024BA8(s32 arg0);
void func_00024BC4(s32 arg0);
s32 func_00024BE0(s32, s32);
void func_00024C84(s32 arg0);
void func_00024CA0(s32 arg0);
s32 func_00024CBC(s32, s32);
s32 func_00024D50(s32 arg0);
void func_00024DDC(void);
void func_00024DE4(void);
void func_00024DEC(void);
void func_00024DF4(void);
const char *func_00024EF4(void);
#if FW_VERSION == 100
extern "C" s32 func_000398E8(s32, s32, s32, s32);
#endif
const char *func_00024F00(void);
s32 func_00024FAC(void);
s32 func_00025158(s32);
void func_00025180(s32 arg0);
s32 func_00025300(s32 arg0, s32 arg1, s32 arg2);
s32 func_000253BC(s32 arg0, s32 arg1, s32 arg2);
s32 func_00025818(s32);
s32 func_00025AF8(s32 arg0);
s32 func_00025E0C(s32);
s32 func_00025E80(void);
s32 func_00025EAC(s32);
s32 func_00025EB0(void);
s32 func_00025EBC(s32 arg0);
s32 func_000261F8(s32, s32);
s32 func_000262A0(s32);
#if FW_VERSION == 100
s32 func_000263EC(s32);
#endif
s32 func_00026400(s32);
s32 func_00026410(s32, s32);
s32 func_00026428(s32);
s32 func_00026438(s32, s32);
s32 func_0002647C(s32, s32);
void func_000265A0(s32 arg0, s32 arg1);
s32 func_000265BC(void);
s32 func_00026618(s32, s32, s32, s32, s32);
s32 func_00026698(void);
s32 func_000266B4(s32 arg0);
void func_000266D0(void);
s32 func_00026870(s32, s32);
s32 func_00026A6C(s32, s32);
s32 func_00026AC8(s32, s32, s32);
#if FW_VERSION == 100
void func_0002711C(s32 arg0);
#endif
void func_00027134(s32 arg0);
s32 func_00027140(void);
void func_0002714C(s32 arg0, s32 arg1);
#if FW_VERSION == 100
s32 func_0002716C(s32, s32, s32);
#endif
#if FW_VERSION == 100
void func_000277EC(s32, s32, s32);
#endif
u8 func_00027814(u8 arg0);
s32 func_0002782C(s32 arg0, s32 arg1);
s32 func_00027B58(s32 arg0);
s32 func_000283DC(s32, s32, s32, s32, s32, s32, s32);
M2C_UNK func_000288E4(M2C_UNK, MusicStreamState *);
s32 func_00028D34(s32);
#if FW_VERSION == 100
void func_00029198(void *arg0, void *arg1);
#endif
s32 func_0002944C(void *arg0);
s32 func_00029C38(s32 arg0, s32 arg1, s32 arg2);
void func_00029C78(void);
s32 func_00029C9C(u8 arg0);
s32 func_00029CC4(void);
u8 func_00029CD0(void);
u8 func_00029CDC(void);
s32 func_00029ED4(s32 arg0);
s32 func_00029EDC(void);
s32 func_00029F74(s32);
s32 func_00029FF4(u32);
s32 func_0002A0D8(u32);
s32 func_0002A1D0(u32);
s32 func_0002A070(u32 arg0);
s32 func_0002A160(u32 arg0);
s32 func_0002A25C(u32 arg0);
s32 func_0002A308(void);
s32 func_0002A394(void);
s32 func_0002A420(void);
s32 func_0002A4AC(void);
s32 func_0002A56C(void);
s32 func_0002A5CC(void);
s32 func_0002A5D4(void);
s32 func_0002A5DC(s32 arg0);
M2C_UNK func_0002A6A8(s32, M2C_UNK *, M2C_UNK);
void func_0002A728(void);
void func_0002A730(void);
void func_0002A738(void);
void func_0002A740(s32 arg0);
M2C_UNK func_0002A748(M2C_UNK);
s32 func_0002A85C(void);
void func_0002A99C(s32 **arg0);
void func_0002A9C4(s32 **arg0);
void func_0002A9EC(s32 **arg0);
s32 func_0002ADB0(s32, s32);
s32 func_0002B3D8(void);
s32 func_0002B3E4(void);
void func_0002B3F0(void *arg0);
void func_0002B454(void *arg0);
s32 func_0002BCD8(void);
s32 func_0002BF4C(void);
void func_0002C3A4(M2C_UNK **arg0);
void func_0002C3CC(M2C_UNK **arg0);
s32 func_0002C7A8(void);
s32 func_0002C7B4(void);
void func_0002C7C0(void *arg0);
void func_0002C7D8(void *arg0);
s32 func_0002C7F0(s32);
void func_0002C818(s32 **arg0);
void func_0002C840(s32 **arg0);
s32 func_0002C894(void *arg0);
#if FW_VERSION == 100
s32 func_0002C8DC(void *arg0, s32 arg1);
#endif
#if FW_VERSION == 100
void func_0002C924(void *arg0);
#endif
#if FW_VERSION == 100
void func_0002C95C(void *arg0);
#endif
void func_0002C994(s32 **arg0);
void func_0002C9BC(s32 **arg0);
void func_0002C9E4(s32 **arg0);
s32 func_0002CA9C(s32 arg0);
void func_0002CB18(s32 *arg0);
void func_0002CB20(s32 *arg0);
void func_0002CB28(s32 arg0);
void func_0002CB44(s32 arg0);
extern "C" s32 func_0002CBBC(s32 arg0);
extern "C" void func_00021318(void);
s32 func_0002CBF8(s32);
void func_0002CC1C(void *arg0);
void func_0002CC40(s32 **arg0);
void func_0002CC78(s32 **arg0);
void func_0002CCB0(s32 **arg0);
s32 func_0002CD64(s32);
s32 func_0002CDB0(void *arg0, s32 arg1);
s32 func_0002CE18(void *arg0);
s32 func_0002CE34(void *arg0, void *arg1, u32 arg2, s32 *arg3);
s32 func_0002CE74(void *arg0, s32 arg1);
s32 func_0002CE88(s32, s32, s32);
s32 func_0002CECC(s32, s32);
s32 func_0002CF18(s32, s32, s32, s32, s32, s32, s32);
s32 func_0002CF3C(s32);
s32 func_0002CFB4(void *arg0, s32 arg1);
s32 func_0002CFF0(void *arg0, s32 arg1);
s32 func_0002D11C(void *arg0, s32 arg1);
s32 func_0002D1C0(s32, s32, s32, s32, s32, s32, s32);
void func_0002D240(M2C_UNK **arg0);
void func_0002D268(M2C_UNK **arg0);
void func_0002D840(s32 **arg0);
void func_0002D850(s32 **arg0);
void func_0002D878(void *arg0, void *arg1);
void func_0002D8BC(void *arg0, void *arg1);
void func_0002D900(void *arg0);
void func_0002D928(void *arg0);
void func_0002D950(s32 **arg0);
void func_0002D98C(void *arg0, void *arg1);
void func_0002D9A4(void *arg0, void *arg1);
s32 func_0002D9BC(s32 arg0);
s32 func_0002D9C4(void *arg0);
s32 func_0002DA7C(void *arg0, u32 arg1);
s32 func_0002DAB0(s32 *arg0);
void func_0002DBBC(void *arg0);
void func_0002DBE4(void *arg0);
void func_0002DC0C(s32 **arg0);
s32 func_0002DC48(s32 arg0);
s32 func_0002DC50(void *arg0);
s32 func_0002DC5C(volatile s32 *arg0);
s32 func_0002DC98(s32);
void func_0002DD6C(s32, s32, s32);
M2C_UNK func_0002DDA8(s32, void *, void *, void *);
s32 func_0002DDE0(void);
void func_0002DDE8(void);
s32 func_0002DE04(s32 arg0);
void func_0002DE20(MusicRpcRes *res);
void func_0002DE58(MusicRpcRes *res);
void func_0002DE90(MusicRpcRes *res);
void func_0002DEC8(s32 a0, s32 a1, s32 a2, MusicRpcRes *res);
s32 func_0002DF30(s32 a0, s32 a1, s32 a2, MusicRpcRes *res);
void func_0002DF9C(s32 a0, s32 a1, MusicRpcRes *res);
void func_0002E000(MusicRpcRes *res);
void func_0002E038(MusicRpcRes *res);
void func_0002E078(MusicRpcRes *res);
void func_0002E0B8(s32 a0, s32 a1, MusicRpcRes *res);
s32 func_0002E128(s32 a0, MusicRpcRes *res);
void func_0002E170(s32 a0, MusicRpcRes *res);
void func_0002E1B8(MusicRpcRes *res);
void func_0002E1F0(MusicRpcRes *res);
void func_0002E228(MusicRpcRes *res);
void func_0002E260(s32 a0, MusicRpcRes *res);
s32 func_0002E2A8(s32 a0, MusicRpcRes *res);
void func_0002E2F4(s32 a0, s32 a1, s32 a2, MusicRpcRes *res);
void func_0002E360(s32 a0, s32 a1, MusicRpcRes *res);
s32 func_0002E3BC(s32 a0, MusicRpcRes *res);
void func_0002E404(MusicRpcRes *res);
s32 func_0002E43C(s32 a0, s32 a1, MusicRpcRes *res);
void func_0002E494(MusicRpcRes *res);
void func_0002E4CC(MusicRpcRes *res);
void func_0002E504(s32 a0, MusicRpcRes *res);
s32 func_0002E54C(void);
s32 func_0002E558(s32 arg0);
s32 func_0002E5EC(s32, s32);
s32 func_0002E638(void);
M2C_UNK func_0002E724(...);
s32 func_0002E79C(void);
void func_0002E898(s32 arg0);
#if FW_VERSION == 100
s32 func_0002E8B4(void);
#endif
s32 func_0002E934(s32 arg0);
s32 func_0002E968(void);
s32 func_0002E970(void *arg0);
s32 func_0002E9F0(s32 arg0);
#if FW_VERSION == 100
s32 func_0002ED6C(void);
#endif
#if FW_VERSION == 100
s32 func_0002ED98(s32, u8, s32);
#else
s32 func_0002ED98(s32, s32, s32);
#endif
s32 func_0002F074(void);
s32 func_0002F210(void);
s32 func_0002F3AC(s32 arg0);
void func_0002F3B4(s32 arg0, s32 arg1, s32 arg2);
s32 func_0002F3D4(s32, s32, s32);
s32 func_0002F530(void);
s32 func_0002F550(s32);
s32 func_0002F660(void);
s32 func_0002F8D0(s32 arg0);
s32 func_0002F904(void);
s32 func_0002F9C0(void);
void func_0002FABC(s32 arg0);
#if FW_VERSION == 100
s32 func_0002FAD8(void);
#endif
s32 func_0002FB90(s32 arg0);
s32 func_0002FBC4(void);
#if FW_VERSION == 100
s32 func_0002FF3C(void *arg0);
#endif
s32 func_0002FFB4(s32 arg0);
s32 func_000302B0(s32);
s32 func_00030354(s32);
s32 func_00030E44(void);
s32 func_00031220(s32);
s32 func_000312A4(s32, s32);
s32 func_00031B38(s32, s32);
s32 func_00031E10(void);
s32 func_00031E1C(void);
void func_00031ED4(s32 **arg0);
void func_00031EFC(s32 **arg0);
void func_00031F24(s32 **arg0);
#if FW_VERSION == 100
void func_00031F5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#endif
#if FW_VERSION == 100
void func_00031FB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#endif
s32 func_0003200C(s32);
void func_00032034(s32 **arg0);
void func_0003205C(s32 **arg0);
#if FW_VERSION == 100
s32 func_00032094(s32, s32, s32, s32);
#endif
s32 func_0003234C(s32);
void func_0003245C(void *arg0);
#if FW_VERSION == 100
void func_0003249C(void *arg0);
#endif
s32 func_000324DC(s32);
void func_0003266C(void *arg0);
void func_000326E0(s32 **arg0);
void func_00032708(s32 **arg0);
void func_00032730(s32 **arg0);
s32 func_00032CEC(void);
s32 func_00032FBC(s32, s32);
s32 func_000335E0(s32);
s32 func_00033694(s32);
void func_00033820(void *arg0);
void func_0003385C(void *arg0);
void func_00033898(s32 **arg0);
void func_000338C0(s32 **arg0);
void func_000338E8(s32 **arg0);
void func_00033920(s32 **arg0);
void func_00033930(s32 **arg0);
void func_00033940(s32 **arg0);
void func_00033950(s32 **arg0);
void func_00033960(s32 **arg0);
s32 func_00033DB0(s32, s32, s32);
s32 func_000341D8(s32, s32);
void func_00034244(void *arg0);
void func_0003426C(M2C_UNK **arg0);
s32 func_00034450(s32, s32, s32);
s32 func_00034604(s32, s32);
s32 func_0003495C(s32);
s32 func_00034C9C(s32);
void func_00035994(void *arg0);
void func_000359B8(void *arg0);
void func_000359DC(s32 **arg0);
void func_00035A14(s32 **arg0);
void func_00035A4C(s32 **arg0);
s32 func_00035B00(s32);
s32 func_00035B4C(void *arg0, s32 arg1);
s32 func_00035C14(s32, s32);
s32 func_00035C84(s32);
u8 func_00035CCC(s32 *arg0, s32 arg1);
s32 func_00035CFC(void *arg0, s32 arg1);
s32 func_00035D38(void *arg0, s32 arg1);
void func_00035DB8(void *arg0);
void func_00035DEC(void *arg0);
void func_00035E20(s32 **arg0);
void func_00035E48(s32 **arg0);
void func_00035E70(s32 **arg0);
s32 func_00035FD8(s32, s32);
void func_0003601C(void **arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00036048(void **arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00036074(void *arg0);
void func_000360B0(void *arg0);
void func_000360EC(s32 **arg0);
void func_00036114(s32 **arg0);
void func_0003613C(s32 **arg0);
s32 func_000362A4(void);
s32 func_00036324(s32);
s32 func_0003696C(u32 arg0, s32 arg1);
void func_0003634C(s32 **arg0);
void func_00036374(s32 **arg0);
s32 func_00036494(s32, s32);
s32 func_00036568(s32);
void func_000366B0(void *arg0);
void func_000366E4(s32 **arg0);
void func_0003670C(s32 **arg0);
void func_00036734(s32 **arg0);
void func_0003688C(void *arg0);
void func_000368D8(void *arg0);
void func_00036924(s32 **arg0);
void func_00036934(s32 **arg0);
void func_00036944(s32 **arg0);
s32 func_000369C0(s32 code, MusicCmd *cmd, MusicRpcRes *res);
s32 func_00036B8C(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
#if FW_VERSION == 100
s32 func_000370F0(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
#if FW_VERSION == 100
s32 func_00037354(MusicCmd *, s32, s32 *, s32 *);
#else
s32 func_00037354(s32, s32);
#endif
#if FW_VERSION == 100
s32 func_000374D4(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
s32 func_000374F0(s32, s32);
s32 func_000375A8(s32 arg0, s32 arg1, s32 *arg2, void *arg3);
#if FW_VERSION == 100
s32 func_000375EC(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
s32 func_000376FC(void *arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
#if FW_VERSION == 100
s32 func_00037984(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
#if FW_VERSION == 100
s32 func_000379E4(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
s32 func_00037BC0(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
s32 func_00037BE8(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
#if FW_VERSION == 100
s32 func_00037EEC(void *arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
#if FW_VERSION == 100
s32 func_00038688(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
#if FW_VERSION == 100
s32 func_00038744(void *arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
#if FW_VERSION == 100
s32 func_000387C4(void *arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
s32 func_00038A3C(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
void func_00038C7C(MusicCmd *cmd);
s32 func_00038CA8(s32 arg0, s32 arg1, u32 arg2);
#if FW_VERSION == 100
s32 func_00038D18(s32 arg0);
#endif
#if FW_VERSION == 100
s32 func_00038D48(s32, s32);
#endif
#if FW_VERSION == 100
s32 func_00038EFC(void);
#endif
void func_00038F5C(s32, s32);
s32 func_000394F8(s32, s32, s32, s32, s32, s32, s32);
s32 func_00039210(s32 arg0);
s32 func_000396B4(s32 *, M2C_UNK);
s32 func_000396B8(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
s32 func_00039764(M2C_UNK, M2C_UNK, s32);
#if FW_VERSION == 100
s32 func_000397EC(s32, s32, s32, s32, s32);
#endif
void func_00039980(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_0003B8D8(s32);
s32 func_0003BA18(s32, s32, s32);
s32 func_0003BA84(s32 arg0);
void func_0003C1F4(s32 arg0);
void func_0003C38C(void *arg0);
void func_0003C3A4(void *arg0);
s32 func_0003C3BC(void);
void func_0003C3CC(M2C_UNK **arg0);
void func_0003C3DC(s32 **arg0);
void func_0003C5C4(s32 arg0);
void func_0003C61C(s32 **arg0);
void func_0003C644(s32 **arg0);
void func_0003C66C(s32 **arg0);
void func_0003C6A4(void *arg0);
void func_0003C6E0(void *arg0);
s32 func_0003C9D4(s32);
void func_0003D420(void *arg0);
void func_0003D45C(void *arg0);
s32 func_0003DB2C(s32);
s32 func_0003DBD4(s32);
s32 func_0003DD78(s32);
void func_0003DD94(void *arg0, s32 arg1, s32 arg2);
s32 func_0003DDF4(s32, s32);
s32 func_0003DED8(s32, s32);
void func_0003DF54(void *arg0);
s32 func_0003E1A8(s32, s32);
s32 func_0003E3C0(s32, s32);
s32 func_0003E61C(void);
#if FW_VERSION == 100
s32 func_0003E844(void *arg0, s32 arg1, s32 arg2);
#else
void func_0003E844(void *arg0, s32 arg1, s32 arg2);
#endif
void func_0003E954(void *arg0);
void func_0003E980(void *arg0);
void func_0003E9AC(s32 **arg0);
void func_0003E9D4(s32 **arg0);
void func_0003E9FC(s32 **arg0);
s32 func_0003EAF4(s32);
void func_0003EB70(void *arg0);
s32 func_0003EB7C(s32);
void func_0003EBA8(s32 **arg0);
void func_0003EBD0(s32 **arg0);
void func_0003EBF8(s32 **arg0);
void func_0003EC98(void **arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0003ECC4(void **arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_0003ECF0(void);
s32 func_0003ED80(s32);
void func_0003EDA8(s32 **arg0);
void func_0003EDD0(s32 **arg0);
void func_0003EEB4(void **arg0, s32 arg1);
void func_0003EEDC(void **arg0, s32 arg1, s32 arg2);
s32 func_0003F0D4(s32);
s32 func_0003F128(s32);
void func_0003F170(void *arg0);
#if FW_VERSION == 100
void func_0003F188(void *arg0);
#endif
void func_0003F1A0(s32 **arg0);
void func_0003F1B0(s32 **arg0);
void func_0003F1C0(s32 **arg0);
s32 func_0003F234(s32);
s32 func_0003F284(s32);
s32 func_0003F2D4(s32);
void func_0003F3E4(void *arg0, s32 arg1);
void func_0003F508(void *arg0);
void func_0003F51C(void *arg0);
s32 func_0003F6A0(void *arg0);
s32 func_0003F830(s32);
s32 func_0003F874(s32);
s32 func_0003F968(s32);
#if FW_VERSION == 100
void func_000402E0(s32, s32);
#else
s32 func_000402E0(s32, s32);
#endif
s32 func_000404AC(s32);
s32 func_000404BC(s32);
s32 func_00040548(s32);
void func_000405AC(void *arg0);
void func_000405EC(s32 arg0);
s32 func_00040608(s32 arg0);
void func_00040624(s32 arg0);
s32 func_00040638(s32);
s32 func_000406A0(s32, s32);
s32 func_000407C0(s32);
s32 func_00040804(s32, s32 *, s32 *);
s32 func_00040878(s32, s32, s32);
s32 func_00040B88(s32, s32, s32);
s32 func_00040C64(s32, s32, s32);
s32 func_00040F30(s32, s32, s32);
void func_00041044(void *arg0, s32 arg1, s32 arg2);
s32 func_000410C8(s32, s32, s32);
void func_00041384(s32 arg0);
void func_000413A0(s32 arg0);
void func_000413BC(s32 arg0, s32 *arg1, s32 *arg2);
void func_000413D8(s32 arg0, s32 arg1, s32 arg2);
void func_000413F4(s32 arg0, s32 arg1, s32 arg2);
void func_00041410(s32 arg0, s32 arg1, s32 arg2);
void func_0004142C(s32 arg0, s32 arg1, s32 arg2);
void func_00041448(s32 arg0, s32 arg1, s32 arg2);
void func_000414C4(void *arg0, s32 arg1, s32 arg2);
s32 func_000415B0(s32 arg0);
s32 func_000415C0(s32 arg0);
s32 func_000415D4(s32 arg0);
s32 func_000415EC(u32 arg0);
s32 func_00041604(s32 arg0);
s32 func_0004161C(u32 arg0);
M2C_UNK func_00041634(s32);
M2C_UNK func_000416E0(s32);
#if FW_VERSION == 100
s32 func_0004178C(u32 arg0);
#endif
#if FW_VERSION == 100
s32 func_00041800(s32 arg0);
#endif
s32 func_00041948(void);
void func_00041A1C_h(void *arg0, s32 arg1);
void func_00041A60(void *arg0);
void func_00041A6C(void *arg0);
void func_00041A78(void);
void func_00041A80(s32 arg0);
void func_00041AE4(s32 *arg0);
void func_00041B00(s32 *arg0);
void func_00041B5C(void *arg0, s32 arg1, s32 arg2);
s32 func_00041BDC(s32 arg0);
s32 func_00041C04(void *arg0);
s32 func_00041C18(void *arg0);
s32 func_00041C2C(void *arg0);
void func_00041C40(s32 arg0);
void func_00041C5C(s32 arg0);
void func_00041C78(s32 arg0);
void func_00041C94(s32 arg0);
void func_00041CB0(s32 arg0);
void func_00041CCC(s32 arg0);
u8 func_00041D4C(void *arg0);
void func_00041D54(void *arg0);
void func_00041D70(void *arg0);
s32 func_00041D74(s32);
void func_00041D8C(void *arg0);
void func_00041DA8(s32 arg0);
void func_00041DC4(s32 arg0);
void func_00041DE0(s32 arg0);
s32 func_00041DE8(void);
void func_00041DFC(s32 arg0);
void func_00041E18(s32 arg0);
s32 func_00041E28(void);
void func_00041E34(s32 arg0);
s32 func_00041E64(s32);
void func_00042010(void *arg0, s32 arg1, s32 arg2);
s32 func_00042288(s32 arg0, s32 *arg1);
void func_000422C8(s32);
s32 func_000422E0(void);
void func_000424F4(s32 arg);
#if FW_VERSION == 100
void func_00042528(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 100
void func_00042594(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 100
void func_00042600(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 100
void func_0004266C(s32 arg0, s32 arg1);
#endif
void func_000426D8(s32 arg0, s32 arg1, s32 arg2);
s32 func_00042E44(s32, s32);
s32 func_00042F80(void);
s32 func_00042F9C(void);
s32 func_00042FC4(s32 arg0, s32 *arg1);
void func_00042FD0(s32, s32);
void func_00043084(void);
void func_000430A4(void);
void func_000430C4(s32 **arg0);
void func_000430D4(s32 **arg0);
void func_000430E4(s32 **arg0);
void func_000430F4(s32 **arg0);
void func_00043104(s32 **arg0);
s32 *func_0004312C(void);
s32 func_0004352C(s32, s32);
void func_000435A8(void);
void func_000435C8(void);
s32 func_0004381C(s32);
s32 func_000438A0(s32);
s32 func_00043CB0(s32 arg0, s32 *arg1);
void func_00043CBC(void *arg0, s32 arg1);
s32 func_00043CC4(void *arg0);
s32 func_00043DC4(void *arg0);
s32 func_00043DCC(void *arg0);
s32 func_00043F38(void *arg0);
s32 func_00044620(s32);
s32 func_00044694(s32);
void func_000447F8(s32 arg0);
void func_00044814(s32 arg0);
s32 func_00044C68(s32 arg0, s32 *arg1);
void func_00044CA8(s32);
#if FW_VERSION == 100
void func_00044F18(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 100
void func_00044F84(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 100
void func_00044FF0(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 100
void func_0004505C(s32 arg0, s32 arg1);
#endif
void func_000450C8(s32 arg0, s32 arg1, s32 arg2);
s32 func_000459E8(void);
s32 func_00045A04(void);
void func_00045AD0(s32, s32);
void func_00045B84(void);
void func_00045BA4(void);
void func_00045BC4(void *arg0);
void func_00045BD8(void *arg0);
void func_00045BEC(s32 **arg0);
void func_00045BFC(s32 **arg0);
void func_00045C0C(s32 **arg0);
s32 *func_00045C34(void);
s32 func_000461E0(s32, s32);
void func_0004625C(void);
void func_0004627C(void);
s32 func_000464F8(s32);
s32 func_00046584(s32);
s32 func_000466B4(void);
#if FW_VERSION == 100
s32 func_0004681C(void *, const char *);
#else
s32 func_0004681C(void);
#endif
void func_0004699C(void *arg0, s32 arg1);
s32 func_000469A4(void *arg0);
s32 func_00046AA4(void *arg0);
s32 func_00046AAC(void *arg0);
s32 func_000472B4(void *arg0, s32 arg1);
void func_00047304(s32 arg0);
void func_00047320(s32 arg0);
void func_00047514(M2C_UNK **arg0);
void func_0004753C(M2C_UNK **arg0);
void func_00047564(s32 **arg0);
#if FW_VERSION == 100
s32 func_000475A0(s32 arg0);
#else
void func_000475A0(s32 arg0);
#endif
void func_000475BC(s32 arg0);
void func_000475D8(s32 arg0);
s32 func_000476D8(s32, s32);
s32 func_000477E0(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_00047858(s32 arg0, f32 *arg1, s32 *arg2);
void func_000478CC(s32 arg0, s32 arg1, s32 arg2);
void func_000478F0(void *arg0, s32 arg1, s32 arg2);
void func_00047928(void *arg0, s32 arg1, s32 arg2);
s32 func_00047A00(s32, s32, s32, s32);
s32 func_00047B98(s32, s32);
s32 func_00047C28(s32);
s32 func_00048918(void);
M2C_UNK func_00048920(...);
void func_0004895C(void *arg0);
void func_00048998(s32 **arg0);
void func_000489C0(s32 **arg0);
void func_000489E8(s32 **arg0);
void func_00048C38(s32 **arg0);
void func_00048C48(s32 **arg0);
void func_00048C58(s32 **arg0);
void func_00048C68(s32 **arg0);
void func_00048C78(s32 **arg0);
void func_00048CA0(void *arg0);
void func_00048CBC(void *arg0);
#if FW_VERSION == 100
void func_00048CD8(void *arg0, s32 arg1);
#endif
#if FW_VERSION == 100
void func_00048CF4(void *arg0, s32 arg1);
#endif
void func_00048D10(s32 **arg0);
void func_00048D20(s32 **arg0);
void func_00048D30(s32 **arg0);
s32 func_00048D58(s32 arg0);
void func_00048F70(void *arg0);
void func_00048F88(void *arg0, s32 arg1, s32 arg2);
void func_00048FA0(void *arg0, s32 arg1, s32 arg2);
void func_00048FB8(s32 **arg0);
void func_00048FC8(s32 **arg0);
void func_00048FD8(s32 **arg0);
s32 func_00049258(void);
void *func_000492F0(u8 arg0);
#if FW_VERSION == 100
void func_00049320(void *arg0);
#endif
#if FW_VERSION == 100
void func_00049340(void *arg0);
#endif
#if FW_VERSION == 100
void func_00049360(void *arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION == 100
void func_00049380(void *arg0, s32 arg1, s32 arg2);
#endif
void func_000493A0(s32 **arg0);
void func_000493B0(s32 **arg0);
void func_000493C0(s32 **arg0);
s32 func_000493E8(s32 arg0);
s32 func_000493F0(void *arg0);
#if FW_VERSION == 100
void func_00049928(M2C_UNK **arg0);
#endif
#if FW_VERSION == 100
void func_00049950(M2C_UNK **arg0);
#endif
#if FW_VERSION == 100
void func_00049978(M2C_UNK **arg0);
#endif
s32 func_000499B4(void *arg0);
s32 func_000499C4(s32 arg0);
s32 func_000499CC(s32 arg0);
s32 func_000499D4(s32 arg0);
s32 func_000499DC(s32 arg0);
s32 func_000499E4(s32 arg0);
s32 func_000499EC(s32 arg0);
void func_00049DE0(void *arg0);
void func_00049DFC(void *arg0);
void func_00049E18(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00049E34(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00049E50(s32 **arg0);
void func_00049E60(s32 **arg0);
void func_00049E70(s32 **arg0);
void func_0004A928(void *arg0);
void func_0004A944(void *arg0);
void func_0004A960(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0004A97C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0004A998(s32 **arg0);
void func_0004A9A8(s32 **arg0);
void func_0004A9B8(s32 **arg0);
s32 func_0004AD0C(s32 arg0);
s32 func_0004AD44(s32 arg0);
s32 func_0004AD6C(void *arg0);
u8 func_0004AD84(void *arg0);
void func_0004AD8C(s32 arg0);
s32 func_0004AFCC(s32);
const char *func_0004AF78(s32 arg0);
s32 func_0004B03C(s32 arg0);
void func_0004B058(s32 arg0);
s32 func_0004B074(u32 arg0);
u32 func_0004B080(s8 arg0);
s32 func_0004B08C(u32 arg0);
u32 func_0004B098(s32 arg0);
s32 func_0004B0A4(s32 arg0);
s32 func_0004B204(s32 arg0);
s32 func_0004B640(s32 arg0, s32 *arg1);
void func_0004B910(void *arg0);
void func_0004B918(void *arg0);
void func_0004B920(void);
void func_0004B928(s32 arg0);
s32 func_0004B9C0(void *arg0);
s32 func_000257B4(char *arg0);
s32 func_00025864(s32 arg0);
s32 func_00017D28(s32 arg0, s32 arg1, u8 arg2);
u8 func_0002CF84(void *arg0, s32 arg1);
void func_0004C200(s32 *arg0);
void func_0004C230(s32 *arg0, s32 arg1, s32 arg2);
void func_0004C260(s32 *arg0, s32 arg1, s32 arg2);
s32 func_00037130(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
s32 func_00038654(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
s32 func_00038A08(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
s32 func_0003E870(const char *arg0);
s32 func_00035D8C(const char *arg0);
s32 func_000172D0(u8 *arg0, s32 arg1);
u8 *func_000183F0(u8 *arg0, s32 *arg1);
s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2);
s32 func_000145F0(paf::PhWidget *arg0, const char *arg1);
s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0001A430(void *arg0, s32 arg1);
void func_0004C7EC(s32 *arg0, s32 arg1, s32 arg2);
void func_0004C824(s32 *arg0, s32 arg1, s32 arg2);
extern s32 D_00061B1C;
extern s32 D_000617D0;
extern s32 D_000617F0;
extern M2C_UNK D_0005C7E4;
extern s32 D_00061E20;
extern s32 D_00061E24;
extern M2C_UNK D_000020B8;
extern M2C_UNK D_000020D0;
extern s32 D_00061E40;
extern M2C_UNK D_0005C474;
extern M2C_UNK D_0005AE24;
extern s32 D_00061E18;
extern M2C_UNK D_00061360;
extern "C" void func_00009A0C(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2);
extern "C" void func_0000A2F4(paf::PhWidget *arg0, s32 arg1, void *arg2);
extern "C" void func_0000A42C(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2);
extern "C" void func_00011290(s32 arg0);
extern "C" void func_000113E8(s32 arg0);
extern "C" s32 func_00011CF4(s32 arg0);
extern "C" s32 func_00003E74(s32 arg0);
extern "C" void func_00007B24(s32 arg0);
extern "C" void func_00004B6C(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2);
extern "C" void func_0000E1A8(void *arg0, s32 arg1);
extern "C" void func_0000DCFC(void *arg0, s32 arg1);
extern "C" void func_0000DAB4(void *arg0, s32 arg1);
extern u8 D_000613D5;
extern u8 D_000613D4;
extern "C" void func_0000B7E8(s32 arg0);
extern "C" void func_0000A5E8(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2);
extern u8 D_00061E2C;
int sce_paf_private_strcmp(const char *a, const char *b);
extern "C" void func_0000370C(paf::PhXmList *arg0);
extern "C" void func_00004408(paf::PhWidget *arg0);
extern "C" char *func_000033C8(char *arg0, char *arg1, s32 arg2);
char *sce_paf_private_strcat(char *dst, const char *src);
char *sce_paf_private_strcpy(char *dst, const char *src);
int sce_paf_private_strncmp(const char *a, const char *b, u32 n);
long sce_paf_private_strtol(const char *s, char **end, int base);
extern "C" s32 func_00003000(void);
extern "C" void func_0000B608(void);
extern "C" void func_00004200(s32 arg0, s32 arg1);
extern "C" s32 func_0001D94C(s32 arg0);
extern u8 D_00061E31;
struct V16_15C1C { s32 a, b, c, d; };
V16_15C1C func_00015C1C(s32, s32, s32, void *, s32);
extern "C" void func_00005824(paf::PhWidget *arg0, void *arg1);
extern "C" void func_0000BC90(void *arg0);
extern "C" void func_00009ABC(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_000097B4(paf::PhWidget *arg0);
extern "C" void func_0000B29C(paf::PhWidget *arg0);
extern "C" void func_000110CC(void);
extern "C" void func_0000F150(s32 arg0);
extern u8 D_00061E2D;
void func_00026E30(s32 *arg0);
void func_00051580(s32 *arg0);
void func_00050708(void *arg0);
void func_000515B8(s32 *arg0);
#if FW_VERSION != 100
s32 func_0002DAEC(s32 *arg0, const char *arg1);
s32 func_0002DB38(s32 *arg0, const char *arg1);
#endif
void func_0002DB84(s32 *arg0, s32 *arg1);
void func_0002DBA0(s32 *arg0, s32 *arg1);
extern char D_00060EF0[];
void func_00054B6C(s32 *arg0);
void func_00054BB4(s32 *arg0);
void func_00055424(s32 *arg0);
void func_0005546C(s32 *arg0);
s8 func_0004B9DC(void *arg0);
s32 func_0004BA80(void *arg0);
s32 func_0004BAA4(void *arg0);
s32 func_0004BAC8(void *arg0);
#if FW_VERSION == 100
s32 func_0004B9F8(s32 arg0);
#else
void func_0004B9F8(s32 arg0);
#endif
#if FW_VERSION == 100
s32 func_0004BA14(void *arg0);
#else
void func_0004BA14(void *arg0);
#endif
void func_0004BA38(void *arg0);
void func_0004BA5C(void *arg0);
#if FW_VERSION == 100
void func_0004BAEC(void *arg0);
#endif
#if FW_VERSION == 100
void func_0004BB3C(void *arg0);
#endif
void func_0004BB8C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0004BC00(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION == 100
void func_0004BC74(M2C_UNK **arg0);
#endif
#if FW_VERSION == 100
void func_0004BC9C(M2C_UNK **arg0);
#endif
#if FW_VERSION == 100
void func_0004BCC4(s32 **arg0);
#endif
s32 func_0004BD00(s32 arg0);
s32 func_0004BD08(s32 arg0);
s32 func_0004BD10(s32 arg0);
void func_0004BF34(s32 *arg0);
void func_0004BF3C(s32 *arg0);
void func_0004BF44(s32 *arg0, s32 arg1);
void func_0004BF4C(s32 *arg0, s32 arg1);
void func_0004BF54(void);
void func_0004BF5C(s32 arg0);
void func_0004C168(s32 **arg0);
void func_0004C178(s32 **arg0);
void func_0004C188(s32 **arg0);
void func_0004C198(s32 **arg0);
void func_0004C1A8(s32 **arg0);
void func_0004C1D0(s32 *arg0);
void *func_0004C37C(void *arg0);
s32 func_0004C384(s32 arg0);
s32 func_0004C3D4(void);
s32 func_0004C774(void *arg0);
void func_0004C77C(s32 *arg0);
void func_0004C7B4(s32 *arg0);
void *func_0004C948(void *arg0);
s32 func_0004C950(s32 arg0);
s32 func_0004CBAC(void *arg0);
void func_0004CED4(M2C_UNK **arg0);
void func_0004CEFC(M2C_UNK **arg0);
void func_0004CF24(s32 **arg0);
s32 func_0004CF60(s32);
s32 func_0004CFC8(s32 arg0);
u32 func_0004CFF8(void *arg0);
s32 func_0004D008(void *arg0);
s32 func_0004D010(void *arg0);
s32 func_0004D018(s32 arg0);
s32 func_0004D8FC(s32);
s32 func_0004D9A8(s32);
#if FW_VERSION == 100
s32 func_0004DA5C(s32 arg0);
void func_0004DA78(s32 arg0);
void func_0004DA94(s32 arg0);
s32 func_0004DAB0(s32 arg0, s32 *arg1, s32 *arg2);
#else
void func_0004DA5C(s32 arg0);
void func_0004DA78(s32 arg0);
void func_0004DA94(s32 arg0);
#endif
s32 func_0004E468(void);
void func_0004E74C(s32 arg0);
void func_0004E768(s32 arg0);
s32 func_0004ECF0(s32);
s32 func_0004ED7C(s32);
void func_0004EE10(void *arg0, s32 arg1);
s32 func_0004EE18(void *arg0);
s32 func_0004EEC0(void *arg0);
void func_0004EF00(void *arg0, s32 arg1);
s32 func_0004EF08(void *arg0);
s32 func_0004EF10(s32);
s32 func_0004EF64(s32 arg0);
s32 func_0004EF74(s32 arg0);
s32 func_0004EF84(s32, s32);
s32 func_0004F050(s32, s32);
s32 func_0004F27C(s32, s32);
s32 func_0004F410(s32, s32);
void func_0004F59C(s32 arg0);
void func_0004F5B8(s32 arg0);
void func_0004F5D4(s32 arg0);
void func_0004F5F0(s32 arg0, s32 arg1);
void func_0004F60C(s32 arg0);
void func_0004F628(s32 arg0);
void func_0004F644(s32 arg0);
void func_0004F660(s32 arg0);
void func_0004F67C(s32 arg0, s32 arg1);
void func_0004F698(s32 arg0, s32 arg1);
void func_0004F6B4(s32 arg0, s32 arg1);
void func_0004F6D0(s32 arg0, s32 arg1);
void func_0004FBB8(void *arg0, s32 arg1);
s32 func_0004FED0(void *arg0);
void func_0004FEE0(s32 **arg0);
void func_0004FEF0(s32 **arg0);
void func_0004FF00(s32 **arg0);
void func_0004FF10(s32 **arg0);
void func_0004FF20(s32 **arg0);
s32 func_0005011C(s32);
s32 func_00050170(s32);
void func_000501CC(void *arg0, s32 arg1);
void func_000501D4(void *arg0, s32 arg1);
s32 func_000501DC(s32 arg0);
s32 func_0005022C(s32 arg0);
s32 func_0005027C(s32 arg0);
s32 func_000502CC(s32 arg0);
s32 func_0005031C(s32);
s32 func_00050330(void);
void func_00050644(s32 arg0);
void func_00050660(s32 arg0);
void func_0005067C(s32 arg0);
void func_00050698(s32 arg0);
void func_000506B4(s32 arg0);
void func_000506D0(s32 arg0);
void func_000506EC(s32 arg0);
s32 func_0005087C(s32);
s32 func_000508C0(s32);
void func_0005090C(void *arg0, s32 arg1);
s32 func_00050914(s32 arg0);
s32 func_00050964(s32 arg0);
s32 func_000509B4(s32);
void func_00050C30(s32 arg0);
void func_00050C4C(s32 arg0);
void func_00050C68(s32 arg0);
void func_00050D44(s32 **arg0);
void func_00050D54(s32 **arg0);
void func_00050D64(s32 **arg0);
s32 func_00051400(s32, s32);
void func_00051510(s32 *arg0);
void func_00051548(s32 *arg0);
s32 func_00051620(s32);
s32 func_00051650(s32);
void func_00051690(s32 arg0);
void func_000516AC(s32 arg0);
void func_00051C04(void *arg0, s32 arg1);
s32 func_00051C0C(void *arg0);
u32 func_00051CA4(void *arg0);
u32 func_00051CB4(void *arg0);
s32 func_00051CC4(void *arg0);
void func_00052250(s32 **arg0);
void func_00052260(s32 **arg0);
void func_00052270(s32 **arg0);
void func_00052280(s32 **arg0);
void func_00052290(s32 **arg0);
void func_000522B8(s32 **arg0);
void func_000522C8(s32 **arg0);
void func_000522D8(s32 **arg0);
void func_000522E8(s32 **arg0);
void func_000522F8(s32 **arg0);
void func_00052320(s32 **arg0);
void func_00052330(s32 **arg0);
void func_00052340(s32 **arg0);
void func_00052350(s32 **arg0);
void func_00052360(s32 **arg0);
void func_00052388(s32 **arg0);
void func_00052398(s32 **arg0);
void func_000523A8(s32 **arg0);
void func_000523B8(s32 **arg0);
void func_000523C8(s32 **arg0);
void func_000523F0(void *arg0, s32 arg1, s32 arg2);
void func_00052408(void *arg0, s32 arg1, s32 arg2);
void func_00052420(void);
void func_00052428(s32 arg0);
s32 func_00052D08(s32);
s32 func_00052DF8(s32);
void func_00052EF0(void *arg0, s32 arg1);
s32 func_00052F7C(void *arg0);
s32 func_00052F84(void *arg0);
s32 func_00052F8C(void *arg0);
s32 func_00052F94(void *arg0);
s32 func_00052F9C(void);
s32 func_00052FA4(void);
s32 func_00052FAC(s32 arg0, s32 *arg1);
M2C_UNK func_00052FF4(s32);
s32 func_00053A38(s32, s32);
s32 func_00053C04(s32, s32);
s32 func_00053F74(s32, s32);
void func_00054B18(s32 arg0);
void func_00054B34(s32 arg0);
void func_00054B50(s32 arg0, s32 arg1);
s32 func_00054CE8(s32);
s32 func_00054D2C(s32);
void func_00054D84(void);
void func_000550B8(s32 arg0);
void func_000550D4(s32 arg0);
void func_000550F0(s32 arg0);
void func_0005510C(s32 arg0);
void func_00055128(void *arg0, s32 arg1, s32 arg2);
void func_00055134(void *arg0, s32 arg1, s32 arg2);
void func_00055140(void);
void func_00055148(s32 arg0);
s32 func_000555A0(s32);
s32 func_000555E4(s32);
s32 func_00055700(void);
void func_000557FC(void *arg0);
s32 func_000559A8(s32);
s32 func_000559EC(s32);
s32 func_00055B1C(void);
void func_00055C84(s32 arg0);
void func_00055CA0(s32 arg0);
void func_00055CBC(s32 arg0);
void func_00055CD8(s32 arg0);
void func_00055CF4(s32 arg0);
void func_00055D10(s32 arg0);
void func_00055D2C(s32 arg0);
void func_00055D48(s32 arg0);
s32 func_00055FF4(s32);
void func_00056128(s32 arg0);
void func_00056160(s32 arg0);
#if FW_VERSION == 100
VStr *func_0003F9D8(VStr *self, const VStr *o);
#endif
s32 func_0005620C(s32);
s32 func_0005629C(s32 arg0);
u32 func_000562D0(void *arg0);
s32 func_000562E8(void *arg0);
s32 func_000562F8(void *arg0);
s32 func_00056308(s32 arg0);
s32 func_00056608(void);
s32 func_000568A0(s32, s32);
void func_000569C0(s32, s32);
void func_00056A68(void);
void func_00056A88(void);
void func_00056AA8(void *arg0);
void func_00056ADC(void *arg0);
#if FW_VERSION == 100
void func_00056B10(M2C_UNK **arg0);
#endif
#if FW_VERSION == 100
void func_00056B38(M2C_UNK **arg0);
#endif
#if FW_VERSION == 100
void func_00056B60(s32 **arg0);
#endif
void func_00056B9C(void *arg0);
void func_00056BAC(void *arg0);
void func_00056BBC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00056BCC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00056BDC(void);
void func_00056BE4(s32 arg0);
void func_00056D60(void *arg0);
void func_00056D78(void *arg0);
void func_00056D90(void *arg0, s32 arg1, s32 arg2);
void func_00056DA8(void *arg0, s32 arg1, s32 arg2);
void func_00056DC0(s32 **arg0);
void func_00056DD0(s32 **arg0);
s32 func_00056DDC(s32, s32);
void func_00056DE0(s32 **arg0);
void func_00057054(void *arg0);
void func_00057070(void *arg0);
void func_0005708C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000570A8(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000570C4(s32 **arg0);
void func_000570D4(s32 **arg0);
void func_000570E4(s32 **arg0);
void func_000573E8(void *arg0, void *arg1);
void func_000574C4(void *arg0);
void func_000574E0(void *arg0);
void func_000574FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00057518(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00057534(s32 **arg0);
void func_00057544(s32 **arg0);
void func_00057554(s32 **arg0);
s32 func_0005768C(s32 arg0);
s32 func_00057824(void);
s32 func_0005782C(void);
void func_0005797C(void *arg0);
void func_00057990(void *arg0);
void func_000579A4(void *arg0, s32 arg1);
void func_000579B8(void *arg0, s32 arg1);
void func_000579CC(s32 **arg0);
void func_000579DC(s32 **arg0);
void func_000579EC(s32 **arg0);
void func_00057B04(s32 **arg0);
void func_00057B14(s32 **arg0);
void func_00057B24(s32 **arg0);
void func_00057B34(s32 **arg0);
void func_00057B44(s32 **arg0);
void func_00057B6C(void *arg0);
void func_00057B80(void *arg0);
void func_00057B94(void *arg0, s32 arg1);
void func_00057BA8(void *arg0, s32 arg1);
void func_00057BBC(s32 **arg0);
void func_00057BCC(s32 **arg0);
void func_00057BDC(s32 **arg0);
void func_00057D04(s32 *arg0);
void func_00057D44(s32 *arg0);
s32 func_00057E3C(s32);
s32 func_00057E74(s32);
void func_00057EBC(s32 arg0);
void func_00057ED8(s32 arg0);
void func_00057EF4(s32 arg0);
void func_00057F10(s32 arg0);
void func_00057F2C(s32 **arg0);
void func_00057F3C(s32 **arg0);
void func_00057F4C(s32 **arg0);
void func_00057F5C(s32 **arg0);
void func_00057F6C(s32 **arg0);
void func_00057F94(s32 **arg0);
void func_00057FA4(s32 **arg0);
void func_00057FB4(s32 **arg0);
void func_00057FC4(s32 **arg0);
void func_00057FD4(s32 **arg0);
void func_00058744(void *arg0, void *arg1);
void func_000587CC(void *arg0);
void func_00058870(void *arg0, void *arg1);
s32 func_00058888(s32 arg0);
s32 func_00058890(void *arg0);
void func_00058A88(void *arg0);
s32 func_00058B14(s32 arg0);
s32 func_00058B1C(void *arg0);
void func_00058CA4(u32 arg0);
s32 func_00058CC0(void);
void func_00058CC8(void);
void func_00058EE4(void *arg0, void *arg1);
s32 func_00059188(s32 arg0);
void func_00059320(u32 arg0);
s32 func_0005933C(void);
s32 func_00059344(void);
s32 func_000596A4(s32, s32);
s32 func_000599EC(s32, s32);
s32 func_00059C14(s32);
s32 func_00059C98(s32);
s32 func_0005BED4(s32, s32);
s32 func_0005C5C4(s32, s32);
s32 func_0005C8DC(s32);
s32 func_0005C968(s32);
s32 func_0005DD68(s32, s32, s32, s32);
s32 func_0005F7E4(s32);
s32 func_000612CC(s32, s32);
s32 func_00061800(s32, s32);
s32 func_00061A10(s32);
s32 func_00061A94(s32);
s32 func_00062E94(s32);
s32 func_00063348(s32);
s32 func_00064764(s32);
s32 func_00065424(s32);
s32 func_00065F4C(s32);
s32 func_00066820(s32);
s32 func_0006B500(s32);
s32 func_0006B730(s32);
s32 func_0006B92C(void);
s32 func_0006B9BC(s32);
s32 func_0006C5CC(s32);
s32 func_0006C670(s32);
s32 func_0006C71C(s32);
s32 func_0006C750(s32);
s32 func_0006C7F8(s32);
s32 func_000705D8(s32);
s32 func_000730E0(s32);
s32 func_0007317C(s32);
s32 func_00078A68(s32, s32, s32);
s32 func_00079EB4(s32);
s32 func_00079F50(s32);
s32 func_0007B090(s32);
s32 func_0007B99C(s32, s32);
s32 func_0007C0A4(s32);
s32 func_0007C12C(void);
s32 func_0007C18C(s32);
s32 func_0007CBC4(s32);
s32 func_0007CC5C(void);
s32 func_0007CCBC(s32);
s32 func_0007DD00(s32, s32, s32, s32);
s32 func_0007DFC8(s32);
s32 func_0007E058(void);
s32 func_0007E0B8(s32);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sceAsfGetContentDescription(s32);
s32 sceAsfGetExtContentDescription(s32);
s32 sceAsfParser_F4502CB5(s32);
M2C_UNK sceAsfSeekTime(s32);
s32 sceCccUTF16toSJIS(void *, s32, void *);
s32 sceCccDecodeUTF16(const u16 **);
s32 sceIoClose(s32);
s32 sceIoDclose(s32);
s32 sceIoDread(s32, void *);
s32 sceIoIoctl(s32, s32, void *, u32, void *, u32);
s32 sceIoOpen(void *, s32, s32);
s64 sceIoLseek(s32 fd, s64 off, s32 whence);
s32 sceIoRead(s32, void *, u32);
s32 sceIoRemove(void *);
s32 sceIoRename(void *, void *);
s32 sceKernelChangeThreadPriority(s32, s32);
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelCreateFpl(void *, s32, u32, u32, u32, void *);
s32 sceKernelCreateMbx(void *, u32, void *);
s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
s32 sceKernelCreateVpl(void *, s32, u32, u32, void *);
s32 sceKernelDelayThread(u32);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteFpl(s32);
s32 sceKernelDeleteMbx(s32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelDeleteThread(s32);
s32 sceKernelDeleteVpl(s32);
s32 sceKernelExitDeleteThread(s32);
s32 sceKernelExitThread(s32);
s32 sceKernelFreeFpl(s32, void *);
s32 sceKernelFreeVpl(s32, void *);
s32 sceKernelGetSystemTime(SceKernelSysClock *);
s32 sceKernelGetThreadId(void);
s32 sceKernelPollEventFlag(s32, u32, u32, u32 *);
s32 sceKernelPollMbx(s32, void **);
s32 sceKernelPollSema(s32, s32);
s32 sceKernelReceiveMbx(s32, void **, u32 *);
s32 sceKernelReferEventFlagStatus(s32, SceKernelEventFlagInfo *);
s32 sceKernelReferSemaStatus(s32, SceKernelSemaInfo *);
s32 sceKernelReferThreadStatus(s32, SceKernelThreadInfo *);
s32 sceKernelSendMbx(s32, void *);
s32 sceKernelSetEventFlag(s32, u32);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelSleepThread(void);
s32 sceKernelStartThread(s32, s32, void *);
s32 sceKernelTerminateDeleteThread(s32);
s32 sceKernelTerminateThread(s32);
s32 sceKernelWaitEventFlag(s32, u32, u32, u32 *, u32 *);
s32 sceKernelWaitSema(s32, s32, u32 *);
s32 sceKernelWakeupThread(s32);
M2C_UNK sceVshCommonUtil_0587F20C(M2C_UNK *, M2C_UNK, s32);
M2C_UNK sceVshCommonUtil_8584376D(M2C_UNK *, s32);
void *sce_paf_private_memalign(s32, s32);
void sce_paf_private_free(void *p);
#if FW_VERSION == 100
void sce_paf_private_free2(void *);
#else
M2C_UNK sce_paf_private_free2(void *);
#endif
void sce_paf_private_srand(s32);
void *sce_paf_private_malloc2(unsigned int size);
s32 sce_paf_private_memcmp(s32, s32, s32);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
M2C_UNK sce_paf_private_memset(void *, M2C_UNK, M2C_UNK);
void *sce_paf_private_memmove(void *, const void *, u32);
s32 sce_paf_private_strcasecmp(s32, s32);
s32 sce_paf_private_strlen(s32);
M2C_UNK sce_paf_private_strncpy(s32, s32, s32);
s8 *sce_paf_private_strrchr(s32, M2C_UNK);
s32 sce_paf_private_wcslen(s32);
M2C_UNK vshIoDevctl(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK vshMSAudioDeauth(...);
M2C_UNK vshMSAudioEnd(...);
M2C_UNK vshMSAudioEndTrack(...);
s32 vshMSAudioGetICVInfo(...);

#ifdef __cplusplus
}
#endif

#if FW_VERSION == 100 && defined(__cplusplus)
struct SceIoStat {
    s32 mode;
    s32 attr;
    long long size;
    u8 rest[0x50];
};
extern "C" s32 sceIoChstat(const char *, SceIoStat *, s32);

struct VWStr178 {
    u16 *buf;
    s32 len;
};

struct ListNodeC {
    char pad[0xC];
    ListNodeC *next;
};

struct PushArr {
    s32 *data;
    s32 count;
    s32 capacity;
};

struct Seek28A78 {
    s32 unk0;
    s32 pad4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x104];
    s32 unk114;
    s32 unk118;
    s32 unk11C;
    u8 pad120[0x10];
    s32 unk130;
    u8 pad134[8];
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    u8 unk148[1];
};
#endif

#endif
