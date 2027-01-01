#ifndef MSVIDEO_PLUGIN_DECLS_H
#define MSVIDEO_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"
#include "video_common.h"

#ifdef __cplusplus
#include "paf.h"
#ifdef __cplusplus
struct PhSRenderWrap {
    u8 pad0[8];
    paf::PhSRender render;
};
struct MsvObj19E38 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    u32 flags;
};
#endif
#include "vsh.h"
#if FW_VERSION >= 350
void operator delete(void *) throw();
#endif
#pragma interface
struct Arg1ACD8;
struct Blk34;
struct C2D;
struct ChapterSelf1121C;
struct Chunk503E4;
struct Entry4351C;
struct EvA2E4;
struct Ev_C06C;
struct Item2B610;
struct LList_400FC;
struct List_25BF4;
struct SampleTable;
struct TableCursor;
struct MediaStbl;
struct O19370;
struct O3AE64;
struct Obj114E8;
struct Obj1155C;
struct Obj11658;
struct Obj117C4;
struct Obj169B8;
struct Obj1ACD8;
struct Obj20B70;
struct Obj26E08;
struct Obj29B9C;
struct Obj350F8;
struct Obj3528C;
struct Obj3A47C;
struct Obj3A540;
struct Obj4105C;
struct Obj42AF8;
struct Obj42D58;
struct Obj464C;
struct Obj4B860;
struct Obj4BA2C;
struct Obj4BBA8;
struct Obj4BD80;
struct Obj4BE54;
struct Obj4BF54;
struct Obj4EEB4;
struct Obj6080;
struct Obj84A0;
struct Obj9C08;
struct ObjA2E4;
struct ObjC83C;
struct ObjC9E8;
struct ObjD59C;
struct ObjD698;
struct ObjD8B0;
struct Obj_114B8;
struct Out4EEB4;
struct P2701C;
struct Page5E30;
struct PageBC20;
struct Q200A4;
struct Q2B610;
struct Rc2888_E7B0;
struct S1A3A0;
struct S1A454;
struct S1_3B180;
struct S3194;
struct S3AB0;
struct S438A4;
struct S5DE98;
struct S_1AB14;
struct S_3684;
struct S_3AC0C;
struct S_3EFC;
struct S_C06C;
struct Self30E34;
struct Stbl498A4;
struct Stbl4CB20;
struct Sub3A5D8;
struct Track3BB74;
struct Ui1A998;
struct W_1AC04;
struct Writer503E4;

extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int BusyIcon_Inc();
    void Infobar_Close();
    void Infobar_Close(bool);
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
    void FormatFileSizeString(wchar_t *, int, unsigned int);
}
}
namespace paf {
class Framework {
public:
    u8 pad0[0x8C];
    bool f8C;
    static Framework *Instance();
};
class PhXmList : public PhWidget {
public:
    static const char *WidgetType();
    void Redraw(int);
    void AnimIconPlay(int, float);
    void AnimIconStop(int);
    void DeleteItem_timer(int);
    s32 SetItemNum(int);
    void SetItemType(int, int);
    void SetLabelAlpha(float, float, float);
    void SetOtherItemAlpha(float, float, float);
    void FocusIn(float);
    void FocusOut(float);
    void IconMove(int, vec4 const &, float, float, bool);
    void ItemScale(int, vec4 const &, float, float);
#if FW_VERSION < 201
    u8 pad[0x330 - sizeof(PhWidget)];
    s32 unk330;
    u8 pad2[8];
    s32 unk33C;
    s32 GetFocus() const { return unk330 != 0 ? unk33C : -1; }
#endif
};
enum ImageFormat {};
enum OpResizeType {};
class ImageExtent { public: s32 w; s32 h; };
class Image {
public:
    struct ImageBuffer { void *ptr; u32 size; };
    struct ImageInfo {
        ImageExtent extent;
        u8 pad8[0x2C];
        s32 type;               /* the ImageFormat it was opened as */
        ImageExtent GetExtent() const { return extent; }
        s32 GetType() const { return type; }
    };
    u8 pad0[0x2C];
    ImageInfo info;
    ImageExtent GetExtent() const { return info.GetExtent(); }
    ~Image();
    static Image *Open(const char *, void *, ImageFormat, unsigned int, unsigned int);
    int SetExtent(const ImageExtent &, OpResizeType);
    int Load(bool);
    ImageBuffer ToBuffer(bool);
    ImageBuffer ToCLUTBuffer(bool);
};
}
class vec4;
enum Locale {};
extern "C++" {
namespace vsh {
    int GetString_Back(Locale);
    int GetString_Enter(Locale);
}
}
extern "C++" {
namespace vsh {
    RetByValue SetButtonNavigationString_Enter(wchar_t const*);
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
}
}
#endif

#ifdef __cplusplus
/* a message of the CMsgQue ring buffer ("CMsgQue : Queue Full") */
/* class layouts: fields moved by -200 bytes from FW 103 on (per-function offsets; classes not identified) */
/* a value which depends on the firmware the unit is built for: PER_FW(1.00, 1.03, 1.50, 1.52) */
#if FW_VERSION == 100
#define PER_FW(v100, v103, v150, v152) (v100)
#elif FW_VERSION == 103
#define PER_FW(v100, v103, v150, v152) (v103)
#elif FW_VERSION == 150
#define PER_FW(v100, v103, v150, v152) (v150)
#else
#define PER_FW(v100, v103, v150, v152) (v152)
#endif

#if FW_VERSION >= 103
#define LAYOUT_103_M200 (-200)
#else
#define LAYOUT_103_M200 0
#endif

/* class layouts: fields moved by -3 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_M3 (-3)
#else
#define LAYOUT_103_M3 (0)
#endif

/* class layouts: fields moved by -4 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_M4 (-4)
#else
#define LAYOUT_103_M4 0
#endif

/* class layouts: fields moved by -48 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_M48 (-48)
#else
#define LAYOUT_103_M48 0
#endif

/* class layouts: fields moved by 1 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P1 (1)
#else
#define LAYOUT_103_P1 (0)
#endif

/* class layouts: fields moved by 1024 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P1024 (1024)
#else
#define LAYOUT_103_P1024 (0)
#endif

/* class layouts: fields moved by 12 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_P12 (12)
#else
#define LAYOUT_103_P12 0
#endif

/* class layouts: fields moved by 16 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P16 (16)
#else
#define LAYOUT_103_P16 (0)
#endif

/* class layouts: fields moved by 2 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P2 (2)
#else
#define LAYOUT_103_P2 (0)
#endif

/* class layouts: fields moved by 20 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_P20 (20)
#else
#define LAYOUT_103_P20 0
#endif

/* class layouts: fields moved by 380 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_P380 (380)
#else
#define LAYOUT_103_P380 0
#endif

/* class layouts: fields moved by 4 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P4 (4)
#else
#define LAYOUT_103_P4 (0)
#endif

/* class layouts: fields moved by 52 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P52 (52)
#else
#define LAYOUT_103_P52 (0)
#endif

/* class layouts: fields moved by 56 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_P56 (56)
#else
#define LAYOUT_103_P56 0
#endif

/* class layouts: fields moved by 8 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_P8 (8)
#else
#define LAYOUT_103_P8 0
#endif

/* class layouts: fields moved by 88 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_P88 (88)
#else
#define LAYOUT_103_P88 0
#endif

/* class layouts: fields moved by -1024 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M1024 (-1024)
#else
#define LAYOUT_150_M1024 (0)
#endif

/* class layouts: fields moved by -1028 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M1028 (-1028)
#else
#define LAYOUT_150_M1028 (0)
#endif

/* class layouts: fields moved by -4 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M4 (-4)
#else
#define LAYOUT_150_M4 (0)
#endif

/* class layouts: fields moved by -768 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M768 (-768)
#else
#define LAYOUT_150_M768 (0)
#endif

/* class layouts: fields moved by 1024 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_P1024 (1024)
#else
#define LAYOUT_150_P1024 (0)
#endif

/* class layouts: fields moved by 200 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_P200 (200)
#else
#define LAYOUT_150_P200 (0)
#endif

/* class layouts: fields moved by 4 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P4 (4)
#else
#define LAYOUT_150_P4 0
#endif

/* class layouts: fields moved by 12 bytes from FW 250 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 250
#define LAYOUT_250_P12 (12)
#else
#define LAYOUT_250_P12 0
#endif

/* one entry of the OSW task table */
typedef struct OswTask {
    u8 pad0[0x30];
    s32 task;
    s32 threadId;
    u8 running;
} OswTask;
typedef struct CMsg {
    long type;
    long arg0;
    long arg1;
    long arg2;
} CMsg;

class CMutex {
public:
    void Lock();
    void Unlock();
    s32 Method_24940(s32 a, s32 v);
    s32 Method_2499C(s32 key);
    u8 unk0[8];
};

class CEvent {
public:
    void Clear(s32 pattern);
    void Wait(s32 pattern, s32 mode, u32 *out);
    s32 vptr_pad;
    s32 id;
};

class CMsgQue {
public:
    s32 Push(CMsg *msg);
    s32 Pop(CMsg *msg);
    s32 unk0;
    s32 head;
    CEvent ev;          /* set by Push, waited on by Pop */
    CMsg *buf;
    s32 tail;
    s32 cap;
    CMutex mtx;
};

class CThread {
public:
    bool Start(const char *name, int stack);
    s32 vptr_pad;
#if FW_VERSION >= 150
    s32 unk4_150;
    s32 task;
#else
    s32 task;
    s32 unk8;
#endif
    CMutex mutex;
};

/* owners of a CMsgQue: post-a-message methods (classes not identified yet) */
class MsvQueOwner_18700 {
public:
    s32 Post_00021E98();
    s32 Post_00021F38();
    s32 Post_0002281C();
    s32 Post_00025124();
    s32 Post_00022AE8(s32 a1);
    s32 Post_00022B24(s32 a1);
    s32 Post_000234EC(s32 a1);
    s32 Post_000242E8(s32 a1);
    s32 Post_000251A0(s32 a1);
    s32 Post_000251DC(s32 a1);
    s32 Post_000234B0(s32 a1, s32 a2, s32 a3);
    s32 Post_000242AC(s32 a1, s32 a2, s32 a3);
    s32 Post_00021ED0();
    s32 Method_241CC();         /* the player is MsvPlayer: same function as MsvPlayer::Method_241CC */
    u8 unk0[0x14];
    CMsgQue que;
#if FW_VERSION >= 150
    u8 unk38[0x10];
#else
    u8 unk38[0xC + LAYOUT_103_P4 + LAYOUT_150_M4];
#endif
    CMutex mutex;
    u8 pad4C[0x10];
    u8 reserved;
    u8 pad5D[0x7];
    s32 unk64;
#if FW_VERSION >= 103
    u8 pad6C[0xC];
    s32 unk78;
#endif
};

class MsvQueOwner_30680 {
public:
    s32 Post_00030974(s32 a1);
    s32 Post_000309A8(s32 a1);
    u8 unk0[0x14];
    CMsgQue que;
};

class MsvQueOwner_32F68 {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual s32 v20(s32 *, s32 *);
    s32 Post_000285D4(s32 a1);
    s32 Post_00032F9C(s32 a1, s32 a2, s32 a3);
    s32 Post_00032FEC(s32 a1);
    s32 Post_00033030();
    s32 Post_00033090();
    s32 Post_000330CC(s32 a1, s32 a2);
    s32 Post_00033114(s32 a1);
    s32 Post_000339D8(s32 a1, s32 a2);
    s32 Post_00033A10(s32 a1);
    u8 unk4[0x64];
    CMsgQue que;
#if FW_VERSION >= 150
    u8 unk8C[0x2A4 - 0x8C];
#else
    u8 unk8C[0x36C - 0x8C + LAYOUT_103_M200 + LAYOUT_150_P200];
#endif
    s32 enabled;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00047050 is data (vptr = label - 8 + 8) */
class Class_00047050 : public paf::PhWidget {
public:
    float unk330;
    bool unk334;
    s32 unk338;
    bool unk33C;
    s32 unk340;
#if FW_VERSION >= 103 && FW_VERSION < 201
    s32 unk344;
    s32 unk348;
    s32 unk34C;
#endif
    Class_00047050(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~Class_00047050();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00047120 is data (vptr = label - 8 + 8) */
class Class_00047120 {
public:
    virtual ~Class_00047120();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000481D0 is data (vptr = label - 8 + 8) */
class Class_000481D0 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_000481D0(s32 arg1, s32 arg2);
    virtual ~Class_000481D0();
};
#endif

#ifdef __cplusplus
struct Rc48360 {
    void (**vt)(Rc48360 *);
    s32 cnt;
};
struct Prim48360 {
    void *vptr;
    u8 pad04[0x60];
    Rc48360 *rc;
    u8 pad68[0x58];
};
/* vtable _ZTV14Class_00048360 is data (vptr = label - 8 + 8) */
class Class_00048360 {
public:
    u32 pad04;
    void *vptr08;
    u8 pad0C[0x34];
#if FW_VERSION >= 103
    Prim48360 prims[7];
    u8 pad580[0xC];
    Rc48360 *rc58C;
#else
    Prim48360 prims[6];
    u8 pad4C0[0xC];
#endif
    Rc48360 *rc4CC;
    Rc48360 *rc4D0;
    u32 pad4D4;
    Rc48360 *rc4D8;
    virtual ~Class_00048360();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00048360_2 is data (vptr = label - 8 + 8) */
class Class_00048360_2 {
public:
    virtual ~Class_00048360_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00048360_3 is data (vptr = label - 8 + 8) */
class Class_00048360_3 {
public:
    virtual ~Class_00048360_3();
};
#endif

#ifdef __cplusplus
#if FW_VERSION < 201
/* read state of one track: mode and speed, then the position (kept twice: the current and the next sample) */
struct MsvReadMode {
    s32 f0;
    s32 f4;
    s32 f8;
    AvTrickMode mode;
    AvTrickSpeed speed;
    s32 f14;
};
struct MsvReadTrack {
#if FW_VERSION >= 103
    void *table;
    u32 timescale;
    u32 unk08_103;
    u32 last;
    u32 fC;
    u32 unk14_103;
#else
    u32 timescale;
    void *table;
    u32 last;
    u32 fC;
#endif
    struct Pos {
        u32 sync;
        u32 sample;
        u32 time;
    };
    Pos cur;
    Pos next;
    s32 f28;
    s32 playing;
    s32 f30;
    u16 h34;
    u16 width;
    u16 height;
    u8 pad3A[2];
    u32 w3C;
    u32 w40;
    u8 pad44[4];
#if FW_VERSION >= 103
    s32 f50;
    s32 f54;
#endif
};

/* the same for the audio track */
struct MsvReadAudio {
#if FW_VERSION >= 103
    void *table;
    u32 timescale;
    u32 unk08_103;
    u32 last;
#else
    u32 timescale;
    void *table;
    u32 last;
#endif
    MsvReadTrack::Pos cur;
    MsvReadTrack::Pos next;
    s32 playing;
    u16 channels;
    u32 rate;
};
/* the read position of an open movie (start of the reader object) */
struct MsvReadState {
    MsvReadMode mode;
    MsvReadTrack video;
    MsvReadAudio audio;
    u8 vos[0x100];              /* the decoder configuration, from the first start code on */
    u32 vosLen;
    s32 fd;                     /* 0x194, 0x1A8 from 1.03 on */
};

/* one video sample to read: its place in the file and how to show it */
struct MsvVideoSample {
    s32 sample;
    s32 size;
    s32 offset;
    s32 duration;
    s32 f10;
    s32 f14;
    long f18;
    long sync;
    long last;
    AvTrickMode mode;
    AvTrickSpeed speed;
    s32 fd;
    s32 time;                   /* in 1/90000 s */
    s32 f34;
    s32 f38;
    long f3C;
};
/* the same for audio */
struct MsvAudioSample {
    s32 sample;
    s32 size;
    s32 offset;
    s32 duration;
    s32 codec;                  /* 'mp4a' */
    s32 f14;
    long sync;
    long last;
    AvTrickMode mode;
    AvTrickSpeed speed;
    s32 fd;
    s32 time;                   /* in 1/90000 s */
    s32 f30;
};
struct MsvAudioTrack {
#if FW_VERSION >= 103
    void *table;
    u32 timescale;
    u32 unk08_103;
#else
    u32 timescale;
    void *table;
#endif
    u32 last;
    MsvReadTrack::Pos cur;
    MsvReadTrack::Pos next;
    s32 playing;
    s32 pad28[2];
};
/* the movie being read (0x198 bytes in 1.00, 0x1B0 in 1.03+, cleared by func_0002A8E4) */
struct MsvReader {
    MsvReadMode mode;
    MsvReadTrack video;
    MsvAudioTrack audio;
    u8 pad90[0x104];
    s32 fd;
#if FW_VERSION >= 103
    s32 audioFd;
#endif
};

/* one read request for the file thread */
struct MsvReadReq {
    s32 fd;
    s32 offset;
    s32 size;
    u8 *buf;
};
/* the access unit read by a request */
struct MsvAu {
    u8 pad00[0x10];
    u8 *buf;
    long size;
};
/* header block written in front of the first video sample */
struct MsvMp4Head {
    u8 data[0x100];
    s32 size;
};
struct MsvVideoItem {
    bool b0;
    bool sync;
    bool last;
    bool b3;
    AvTrickMode mode;
    AvTrickSpeed speed;
    s32 f0C;                    /* 1 after a seek, 2 when trick play ends */
    s32 f10;
    long f14;
    u8 pad18[8];
    s32 time;
    MsvAu *au;
    void *f28;
    u8 pad2C[0xC];
};
struct MsvAudioItem {
    bool sync;
    s32 time;
    s32 f08;
    u8 pad0C[4];
    MsvAu *au;
    void *f14;
    u8 pad18[4];
};
#endif
#endif

#ifdef __cplusplus
#ifndef CLASS_00049058_DEFINED
/* vtable _ZTV14Class_00049058 is data (vptr = label - 8 + 8) */
class Class_00049058 {
public:
    virtual ~Class_00049058();
#if FW_VERSION < 201
    u8 pad04[0x8C + LAYOUT_103_P4];
    s32 unk90;
    MsvReader *reader;
    s32 pad98;
    MsvPoolQueue q0;            /* video */
    u8 padC0[0x1A0 - sizeof(MsvPoolQueue)];
    MsvPoolQueue q1;            /* audio */
    u8 pad25C[PER_FW(0x134, 0x68, 0x68, 0x68)];
    bool first;                 /* the header block is still to be sent */
    s32 Method_287E0();
#endif
};
#else
class Class_00049058;
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00049058_2 is data (vptr = label - 8 + 8) */
class Class_00049058_2 {
public:
    virtual ~Class_00049058_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00049300 is data (vptr = label - 8 + 8) */
class Class_00049300 {
public:
    u8 pad4[0xAB4];
    char *unkAB8;
    virtual ~Class_00049300();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000493E0 is data (vptr = label - 8 + 8) */
class Class_000493E0 {
public:
    s32 unk4;
    Class_000493E0();
    Class_000493E0(const char *name);
    virtual ~Class_000493E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061910 is data (vptr = label - 8 + 8) */
class Class_00061910 {
public:
    Class_00061910(s32 arg);
    virtual ~Class_00061910();
    s32 unk4;
    s32 unk8;
    void *unkC;
    s32 unk10;
    s32 unk14;
    bool b18;
    s32 unk1C;
    bool b20;
    bool b21;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    bool b34;
    bool b35;
    bool b36;
    bool b37;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    bool b4C;
    bool b4D;
    bool b4E;
#if FW_VERSION >= 150
    bool b4F;
#endif
#if FW_VERSION >= 103
    s32 unk50_103;
    s32 unk54_103;
#endif
#if FW_VERSION < 150
    char path[0x400];
    s32 unk450;
#endif
    s32 unk454;
    s32 unk458;
    s32 unk45C;
    s32 unk460;
    s32 unk464;
    s32 unk468;
    s32 unk46C;
    s32 unk470;
    s32 unk474;
    s32 unk478;
#if FW_VERSION >= 103
    s32 unk484_103;
#endif
    s32 unk47C;
    u8 b480;
#if FW_VERSION >= 103
    s32 unk490_103;
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00061910_2 is data (vptr = label - 8 + 8) */
class Class_00061910_2 {
public:
    s32 unk4;
    s32 unk8;
    Class_00061910_2 *unkC;
    void Cleanup(s32);
    virtual ~Class_00061910_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00061910_3 is data (vptr = label - 8 + 8) */
class Class_00061910_3 {
public:
    s32 unk4;
    Class_00061910_3 *unk8;
    Class_00061910_3 *unkC;
    virtual ~Class_00061910_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062180 is data (vptr = label - 8 + 8) */
class Class_00062180 {
public:
    void *f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    u8 pad18[8];
    struct Slot {
        u8 used;
        s32 value;
    } slot[3];
    u8 f38;
    s32 unk3C;                  /* semaphore "ScePafMutex" */
    Class_00062180();
    virtual ~Class_00062180();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000621A8 is data (vptr = label - 8 + 8) */
class Class_000621A8 {
public:
    virtual ~Class_000621A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062640 is data (vptr = label - 8 + 8) */
class Class_00062640 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    bool unk10;
    s32 unk14;
    u8 unk18;
    s32 unk1C;
    Class_00062640();
    Class_00062640(s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    virtual ~Class_00062640();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061AA8 is data (vptr = label - 8 + 8) */
class Class_00061AA8 : public Class_00062640 {
public:
    s32 unk20;
    s32 unk24;
    s32 unk28;
    Class_00061AA8(s32 b);
    virtual ~Class_00061AA8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061BA0 is data (vptr = label - 8 + 8) */
class Class_00061BA0 : public Class_00062640 {
public:
    Class_00061BA0(s32 b);
    virtual ~Class_00061BA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00061BA0_2 is data (vptr = label - 8 + 8) */
class Class_00061BA0_2 : public Class_00062640 {
public:
    virtual ~Class_00061BA0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061C48 is data (vptr = label - 8 + 8) */
class Class_00061C48 : public Class_00062640 {
public:
    s32 unk20;
    Class_00061C48(s32 b);
    virtual ~Class_00061C48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00061C48_2 is data (vptr = label - 8 + 8) */
class Class_00061C48_2 : public Class_00062640 {
public:
    virtual ~Class_00061C48_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061CC8 is data (vptr = label - 8 + 8) */
class Class_00061CC8 : public Class_00062640 {
public:
    s32 unk20;
    s32 unk24;
    Class_00061CC8(s32 b);
    virtual ~Class_00061CC8();
};

struct Mixin_00062100 {
    s32 unk20;
    Mixin_00062100(s32 c) : unk20(c) {}
};

class Class_00062100 : public Class_00062640, public Mixin_00062100 {
public:
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u8 unk30;
    u8 unk31;
    u8 unk32;
    u8 pad33;
    s32 unk34;
    Class_00062100(s32 b, s32 c);
    virtual ~Class_00062100();
};

struct Mixin_00062748 {
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
#if FW_VERSION < 103 || FW_VERSION >= 201
    s32 unk30;
#endif
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 unk37;
    u8 unk38;
    u8 pad39[3];
    s32 unk3C;
    Mixin_00062748(s32 c) { unk3C = 0x32; unk20 = c; }
};

class Class_00062748 : public Class_00062640, public Mixin_00062748 {
public:
    Class_00062748(s32 b, s32 c);
    virtual ~Class_00062748();
};

class Class_00063900 : public Class_00062640 {
public:
    s32 unk20;
    Class_00063900(s32 b);
    virtual ~Class_00063900();
};

class Class_00063B68 : public Class_00062640 {
public:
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
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[7];
    u8 unk78;
    u8 pad79[3];
    s32 unk7C;
    Class_00063B68(s32 a1, s32 a2);
    virtual ~Class_00063B68();
};

class Class_00063BC8 : public Class_00062640 {
public:
    s32 unk20;
    u8 unk24;
    u8 pad25[3];
    s32 unk28;
    s32 unk2C;
    Class_00063BC8(s32 b);
    virtual ~Class_00063BC8();
};

class Class_00063C38 : public Class_00062640 {
public:
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u8 unk30;
    u8 pad31[3];
    Class_00063C38(s32 b);
    virtual ~Class_00063C38();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062138 is data (vptr = label - 8 + 8) */
class Class_00062138 : public Class_00062640 {
public:
    virtual ~Class_00062138();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00062138_2 is data (vptr = label - 8 + 8) */
class Class_00062138_2 : public Class_00062640 {
public:
    virtual ~Class_00062138_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00062138_3 is data (vptr = label - 8 + 8) */
class Class_00062138_3 : public Class_00062640 {
public:
    virtual ~Class_00062138_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00062138_4 is data (vptr = label - 8 + 8) */
class Class_00062138_4 : public Class_00062640 {
public:
    virtual ~Class_00062138_4();
};
#endif

#ifdef __cplusplus
#if FW_VERSION < 201
struct Del24_62608 {
    virtual ~Del24_62608();
};
class Class_00062138_B : public Class_00062640 {
public:
    Class_00062138_B(s32 a1, s32 a2, s32 a3, s32 a4) : Class_00062640(a1, a2, a3, a4) {}
    virtual ~Class_00062138_B() {}
};
/* vtable _ZTV14Class_00062608 is data (vptr = label - 8 + 8) */
class Class_00062608 : public Class_00062138_B {
public:
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    bool unk34;
    s8 unk35;
    u8 pad36[0x1A];
    s32 unk50;
    s32 unk54;
    s8 unk58;
    s8 unk59;
    s8 unk5A;
    s8 unk5B;
#if FW_VERSION >= 103
    s8 unk5C_103;
    u8 pad5D_103[3];
#endif
    u8 pad5C[0x15C - 0x5C];
    paf::SurfaceRCPtr<paf::Surface> rc15C;
    paf::SurfaceRCPtr<paf::Surface> rc160;
    paf::SurfaceRCPtr<paf::Surface> rc164;
    paf::SurfaceRCPtr<paf::Surface> rc168;
    paf::SurfaceRCPtr<paf::Surface> rc16C;
    paf::SurfaceRCPtr<paf::Surface> rc170;
    paf::SurfaceRCPtr<paf::Surface> rc174;
    paf::SurfaceRCPtr<paf::Surface> rc178;
    paf::SurfaceRCPtr<paf::Surface> rc17C;
    paf::SurfaceRCPtr<paf::Surface> rc180;
    paf::SurfaceRCPtr<paf::Surface> rc184;
    paf::SurfaceRCPtr<paf::Surface> rc188;
    paf::SurfaceRCPtr<paf::Surface> rc18C;
    paf::SurfaceRCPtr<paf::Surface> rc190;
    paf::SurfaceRCPtr<paf::Surface> rc194;
#if FW_VERSION >= 150
    paf::SurfaceRCPtr<paf::Surface> rc198_150;
#endif
    s32 unk198;
#if FW_VERSION >= 103
    s32 unk1A0_103;
    s32 unk1A4_103;
    s32 unk1A8_103;
    s8 unk1AC_103;
    s8 unk1AD_103;
#if FW_VERSION >= 150
    s8 unk1B2_150;
    s32 unk1B4_150;
    s8 unk1B8_150;
    s8 unk1B9_150;
#endif
#endif
    Class_00062608(s32 arg1, s32 arg2);
    virtual ~Class_00062608();
};
#else
/* vtable _ZTV14Class_00062608 is data (vptr = label - 8 + 8) */
class Class_00062608 : public Class_00062640 {
public:
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s8 unk34;
    s8 unk35;
    u8 pad36[0x1A];
    s32 unk50;
    s32 unk54;
    s8 unk58;
    s8 unk59;
    s8 unk5A;
    s8 unk5B;
    Class_00062608(s32 arg1, s32 arg2);
    virtual ~Class_00062608();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00062608_2 is data (vptr = label - 8 + 8) */
class Class_00062608_2 : public Class_00062640 {
public:
    virtual ~Class_00062608_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00062608_3 is data (vptr = label - 8 + 8) */
class Class_00062608_3 : public Class_00062640 {
public:
    virtual ~Class_00062608_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00062608_4 is data (vptr = label - 8 + 8) */
class Class_00062608_4 : public Class_00062640 {
public:
    virtual ~Class_00062608_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000628C0 is data (vptr = label - 8 + 8) */
class Class_00062998;
class Class_000628C0 : public paf::PhWidget {
public:
#if FW_VERSION < 201
    u8 pad_w[0x410 - sizeof(paf::PhWidget)];
    Class_00062998 *btns[14];
    paf::PhText *label;
    s32 m44C;
    s32 m450;
    s32 m454;
    s32 m458;
    s32 m45C;
    Class_000628C0(paf::PhWidget *parent, paf::PhAppear *appear);
#endif
    virtual ~Class_000628C0();
};
#endif

#ifdef __cplusplus
#if FW_VERSION < 201
extern "C" char PRX_ZERO;
struct VAlloc62998 {
    ~VAlloc62998() {}
};
struct VWStr62998 {
    char *str;
    s32 len;
    s32 cap;
    VWStr62998(const VAlloc62998 & = VAlloc62998()) : str(&PRX_ZERO), len(0) {}
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062998 is data (vptr = label - 8 + 8) */
class Class_00062998 : public paf::PhButton {
public:
#if FW_VERSION < 201
    u8 pad_b[0x334 - sizeof(paf::PhButton)];
    VWStr62998 str334;
    bool b340;
    u8 pad341[3];
    s32 f344;
    s32 pad348;
    s32 pad34C;
    Class_00062998(paf::PhWidget *parent, paf::PhAppear *app)
        : PhButton(parent, app), str334() {
        b340 = false;
        f344 = 0;
    }
#endif
    virtual ~Class_00062998();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062A70 is data (vptr = label - 8 + 8) */
class Class_00062A70 {
public:
    virtual ~Class_00062A70();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062A80 is data (vptr = label - 8 + 8) */
class Class_00062A80 {
public:
    virtual ~Class_00062A80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062D08 is data (vptr = label - 8 + 8) */
class Class_00062D08 : public paf::PhWidget {
public:
    virtual ~Class_00062D08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062A90 is data (vptr = label - 8 + 8) */
class Class_00062A90 : public Class_00062D08 {
public:
    virtual ~Class_00062A90();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062B70 is data (vptr = label - 8 + 8) */
class Class_00062B70 : public Class_00062D08 {
public:
    virtual ~Class_00062B70();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00063588 is data (vptr = label - 8 + 8) */
class Class_00063588 {
public:
    virtual ~Class_00063588();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000636E0 is data (vptr = label - 8 + 8) */
class Class_000636E0 {
public:
    virtual ~Class_000636E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000636E0_2 is data (vptr = label - 8 + 8) */
class Class_000636E0_2 {
public:
    virtual ~Class_000636E0_2();
};
#endif

#ifdef __cplusplus
#if FW_VERSION < 201
extern "C" void func_00002868(s32 *, s32);
struct SurfPtr_63EB0 {
    s32 v;
    SurfPtr_63EB0() { func_00002868(&v, 0); }
    ~SurfPtr_63EB0() { ((paf::SurfaceRCPtr<paf::Surface> *)&v)->~SurfaceRCPtr(); }
};
/* vtable _ZTV14Class_00063EB0 is data (vptr = label - 8 + 8) */
class Class_00063EB0 : public Class_00062138_B {
#else
/* vtable _ZTV14Class_00063EB0 is data (vptr = label - 8 + 8) */
class Class_00063EB0 : public Class_00062640 {
#endif
public:
#if FW_VERSION < 201
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[0x24];
    s32 unk50;
    u8 pad54[0x1C];
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
#if FW_VERSION >= 103
    paf::SurfaceRCPtr<paf::Surface> arr88[13];
    paf::SurfaceRCPtr<paf::Surface> arrBC[13];
#else
    SurfPtr_63EB0 arr88[13];
    SurfPtr_63EB0 arrBC[13];
#endif
    s32 unkF0;
    Class_00063EB0(s32 arg1, s32 arg2);
#endif
    virtual ~Class_00063EB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00063F38 is data (vptr = label - 8 + 8) */
#if FW_VERSION < 201
class V63F38 {
public:
    virtual void v0();
    virtual ~V63F38();
};
#endif

class Class_00063F38 {
public:
#if FW_VERSION < 201
    u8 pad4[0x18];
    V63F38 *unk1C;
#endif
    virtual ~Class_00063F38();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00063F60 is data (vptr = label - 8 + 8) */
class Class_00063F60 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_00063F60(s32 arg1, s32 arg2);
    virtual ~Class_00063F60();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064118 is data (vptr = label - 8 + 8) */
class Class_00064118 {
public:
    u8 pad4[0x4];
    M2C_UNK * unk8;
    virtual ~Class_00064118();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000641B0 is data (vptr = label - 8 + 8) */
class Class_000641B0 {
public:
    virtual ~Class_000641B0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064218 is data (vptr = label - 8 + 8) */
class Class_00064218 {
public:
    virtual ~Class_00064218();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064310 is data (vptr = label - 8 + 8) */
class Class_00064310 {
public:
    virtual ~Class_00064310();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000643C8 is data (vptr = label - 8 + 8) */
class Class_000643C8 {
public:
    u8 pad4[4];
    void *unk8;
    s32 unkC;
    char *unk10;
    virtual ~Class_000643C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000643D8 is data (vptr = label - 8 + 8) */
class Class_000643D8 {
public:
    s32 unk4;
    virtual ~Class_000643D8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064420 is data (vptr = label - 8 + 8) */
class Class_00064420 {
public:
    virtual ~Class_00064420();
    virtual void vf2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000644C0 is data (vptr = label - 8 + 8) */
class Class_000644C0 {
public:
    s32 unk4;
    s32 unk8;
    Class_000644C0();
    Class_000644C0(const char *);
    virtual void vf0();
    virtual ~Class_000644C0();
    virtual void vf3();
#if FW_VERSION < 201
    bool Start(const char *name, int stack);
#endif
};
#endif

#ifdef __cplusplus
/* CMsgThread: a worker thread that waits on its message queue ("CMsgThread[%s] : ...") */
/* vtable _ZTV14Class_00064400 is data (vptr = label - 8 + 8) */
class Class_00064400 : public Class_000644C0 {
public:
#if FW_VERSION == 100
    u8 padC[8];
    CMsgQue que;
#else
#if FW_VERSION < 201
    u8 padC[8];
    CMsgQue que;
    u8 pad38_103[4];
#else
    u8 pad_[0x3C - sizeof(Class_000644C0)];
#endif
#endif
    Class_00064400();
    Class_00064400(s32 arg1, s32 arg2);
#if FW_VERSION < 201
    virtual void vf0();
#endif
    virtual ~Class_00064400();
    virtual void vf4(s32 type, s32 arg0, s32 arg1, s32 arg2);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00047548 is data (vptr = label - 8 + 8) */
#if FW_VERSION >= 201
class Class_00047548 : public Class_00064400 {
public:
    virtual ~Class_00047548();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00047548_2 is data (vptr = label - 8 + 8) */
class Class_00047548_2 : public Class_00064400 {
public:
    virtual ~Class_00047548_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00048C70 is data (vptr = label - 8 + 8) */
#if FW_VERSION >= 201
class Class_00048C70 : public Class_00064400 {
public:
    virtual ~Class_00048C70();
};
#endif
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000644E8 {
public:
    s32 mutexId;
#if FW_VERSION < 201 || (FW_VERSION >= 103 && FW_VERSION < 250)
    Class_000644E8();
    Class_000644E8(const char *);
#endif
    virtual ~Class_000644E8();
#if FW_VERSION < 201
    void Lock();
    void Unlock();
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064670 is data (vptr = label - 8 + 8) */
class Class_00064670 {
public:
    s32 unk4;
    s32 unk8;
    Class_00064670();
    virtual ~Class_00064670();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064930 is data (vptr = label - 8 + 8) */
class Class_00064930 {
public:
    s32 unk4;
    s32 unk8;
    Class_00064930();
    virtual ~Class_00064930();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064AA0 is data (vptr = label - 8 + 8) */
#if FW_VERSION >= 201
class Class_00064AA0 : public Class_00064400 {
public:
    virtual ~Class_00064AA0();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00064AA0_3 is data (vptr = label - 8 + 8) */
class Class_00064AA0_3 : public Class_00064400 {
public:
    virtual ~Class_00064AA0_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064AD8 is data (vptr = label - 8 + 8) */
class Class_00064AD8 : public Class_000644E8 {
public:
    virtual ~Class_00064AD8();
};
#endif

#if defined(__cplusplus) && FW_VERSION < 201
class Cx_000418FC {
public:
    Cx_000418FC();
    ~Cx_000418FC();
    u8 pad_[0xC];
};

class Cx_00064AD8 : public Class_000644E8 {
public:
    Cx_000418FC x8;
    Cx_00064AD8(const char *s) : Class_000644E8(s) {}
    virtual ~Cx_00064AD8() {}
    virtual void key();
    s32 Method_247F4(s32 a1);
};

class Class_00048C70 : public Class_00064400, public Class_00064420 {
public:
    s32 unk3C;
    s32 GetErr() const { return unk3C; }
    MsvQueOwner_18700 *m40;
    MsvQueOwner_18700 *m44;
    Class_000644E8 m48;
    u8 unk50;
    u8 pad51[3];
    s32 unk54;
    bool unk58;
#if FW_VERSION >= 103 && FW_VERSION < 201
    bool unk59;                 /* drop the pictures up to the next key picture */
#endif
    AvPicNode *unk5C;           /* picture queue */
    AvPicNode **unk60;
    AvSyncNode *unk64;          /* the other queue */
    AvSyncNode **unk68;
    AvPicNode *unk6C;           /* taken from the queues */
    AvSyncNode *unk70;
    Cx_00064AD8 m74;
    Class_00048C70();
    virtual ~Class_00048C70();
    virtual void vf5();
    virtual void vf4(s32 type, s32 arg0, s32 arg1, s32 arg2);
    s32 Method_22930(AvSyncOut *out);
    void AddNode(AvSyncNode *node);
#if FW_VERSION >= 103 && FW_VERSION < 201
    void AddPicture(AvPicNode *pic);
#endif
};


class Class_00064B30 : public Class_00064400, public Class_00064420 {
public:
    u32 m3C;
    s32 GetErr() const { return (s32)m3C; }
    MsvQueOwner_18700 *m40;
    Class_000644E8 m44;
    Class_000644E8 m4C;
    Class_000493E0 m54;
    volatile u8 m5C;
    u8 m5D;
    u8 pad5E[2];
    u32 m60;
    u32 m64;
    u32 m68;
    volatile s32 m6C;
    volatile u32 m70;
    volatile u32 m74;
    volatile u32 m78;
    AvOutBlock *m7C;
    AvOutBlock *m80;
    AvOutBlock **m84;
    Cx_00064AD8 m88;
    Class_00064B30();
    virtual ~Class_00064B30();
    virtual void vf4(s32 type, s32 arg0, s32 arg1, s32 arg2);
    virtual void vf5();
    s32 Method_21C34(s32 count);
    s32 Method_21F70(AvOutBlock *block);
};

extern "C" void sce_paf_private_free(void *);
extern "C" s32 *sce_paf_private_malloc(M2C_UNK);

class Cp_paf {
public:
    void *p;
    char *base;
    volatile s32 e8, eC, e10, e14;
    Class_000644E8 m18;
    Cp_paf() {}
    Cp_paf(char *b, u32 n, s32 sz) {
        char *cur = b;
        base = cur;
        char **arr = (char **) sce_paf_private_malloc(n * 4);
        p = arr;
        for (u32 i = 0; i < n; i++) { arr[i] = cur; cur += sz; }
        e8 = 0;
        eC = n;
        e14 = sz;
    }
    ~Cp_paf() { sce_paf_private_free(p); }
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064B30 is data (vptr = label - 8 + 8) */
#if FW_VERSION >= 201
class Class_00064B30 : public Class_00064400 {
public:
    virtual ~Class_00064B30();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00064B30_2 is data (vptr = label - 8 + 8) */
#if FW_VERSION < 201
class Class_00064B30_2 : public Class_00064400, public Class_00064420 {
public:
    u32 m40;
    MsvQueOwner_18700 *m44;
    Class_000644E8 m48;
    Class_000644E8 m50;
    Class_000493E0 m58;
    u8 pad60[8];
    volatile s32 m68;
    u8 pad6C[0x20];
    Cx_00064AD8 m8C;
    s32 Release();
    virtual ~Class_00064B30_2();
    virtual void vf4(s32 type, s32 arg0, s32 arg1, s32 arg2);
    virtual void vf5();
};
#else
class Class_00064B30_2 : public Class_00064400 {
public:
    virtual ~Class_00064B30_2();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064BB8 is data (vptr = label - 8 + 8) */
#if FW_VERSION < 201
class Class_00064BB8 : public Class_00064400, public Class_00064420 {
public:
    struct Slot {
        u8 pad0[0x10];
        s32 f10;
        s32 f14;
        s32 f18;
        s32 f1C;
        u8 pad20[0x8];
    };
    s32 f3C;
    s32 GetErr() const { return f3C; }
    s32 pad40;
    struct W8 {
        Class_000644E8 b;
        W8() {}
        W8(const char *s) : b(s) {}
    };
    W8 m44;
    bool f4C;
    u8 pad4D[3];
    s32 f50;
    s32 f54;
    s32 pad58;
    bool f5C;
    u8 pad5D[3];
#if FW_VERSION >= 103
    u8 pad60_103[0x10];
#endif
    s32 f60;
    s32 *f64;
    Slot m68[4];
    Cp_paf m108;
    Cx_00064AD8 m128;
    Class_00064BB8();
    virtual ~Class_00064BB8();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
#else
class Class_00064BB8 {
public:
    virtual ~Class_00064BB8();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00048EB0 is data (vptr = label - 8 + 8) */
class Class_00048EB0 : public Class_00064BB8 {
public:
#if FW_VERSION < 201
    s32 pad13C;
    Class_00048EB0();
#endif
    virtual ~Class_00048EB0();
    void InitC2();
    void InitC1();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0004B7F8 is data (vptr = label - 8 + 8) */
class Class_0004B7F8 : public Class_00064BB8 {
public:
#if FW_VERSION >= 103 && FW_VERSION < 201
    s32 pad150;
    Class_000644E8 m154;
    Class_0004B7F8();
    s32 InitAudio();
#endif
    virtual ~Class_0004B7F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00064BB8_2 is data (vptr = label - 8 + 8) */
class Class_00064BB8_2 : public Class_00064400 {
public:
    virtual ~Class_00064BB8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064C40 is data (vptr = label - 8 + 8) */
class Class_00064C40 {
public:
    virtual ~Class_00064C40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064CE0 is data (vptr = label - 8 + 8) */
/* primary base at 0, secondary at PAF_BASE_SIZE (vptr label+0x2C: 9 primary slots) */
class Class_00064CE0 : public Class_00064400, public Class_00064420 {
public:
#if FW_VERSION < 201
    s32 f3C;
    s32 GetErr() const { return f3C; }
    s32 pad40;
    struct W8 {
        Class_000644E8 b;
        W8() {}
        W8(const char *s) : b(s) {}
    };
    W8 m44;
    u8 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    u8 f7C;
    u8 f7D;
    u8 pad7E[2];
    u8 m80[0x38];
    u8 mB8[0x38];
    u8 padF0[0x10];
    s32 f100;
    s32 *f104;
    u8 m108[0x38];
    Cp_paf m140;
    Cx_00064AD8 m160;
    Class_00064CE0();
#endif
    virtual ~Class_00064CE0();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00048EF0 is data (vptr = label - 8 + 8) */
class Class_00048EF0 : public Class_00064CE0 {
public:
#if FW_VERSION < 201
    s32 f174;
    s32 f178;
    Class_00048EF0();
#endif
    virtual ~Class_00048EF0();
    void InitC2();
    void InitC1();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00064CE0_2 is data (vptr = label - 8 + 8) */
class Class_00064CE0_2 : public Class_00064400 {
public:
    virtual ~Class_00064CE0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00048EF0_b2 is data (vptr = label - 8 + 8) */
class Class_00048EF0_b2 : public Class_00064CE0_2 {
public:
    virtual ~Class_00048EF0_b2();
};
#endif

#if defined(__cplusplus) && FW_VERSION < 201
/* vtable _ZTV14Class_00064AA0 is data (vptr = label - 8 + 8) */
class Class_00064AA0 : public Class_00064400, public Class_00064420 {
public:
    volatile s32 f3C;
    s32 GetErr() const { return f3C; }
    u8 pad40[0x10];
    volatile s32 f50, f54;
    struct W8 {
        Class_000644E8 b;
        W8(const char *s) : b(s) {}
    };
    W8 m58;
    volatile s32 f60, f64, f68, f6C, f70, f74;
    volatile bool f78;
    volatile s32 f7C;
    volatile bool f80, f81, f82;
    u8 pad83[5];
    u8 m88[8];
    u8 m90[0x38];
    volatile s32 fC8, fCC;
    u8 padD0[4];
    volatile s32 fD4;
    u8 padD8[4];
    volatile s32 fDC, fE0;
    volatile bool fE4, fE5;
    u8 padE6[2];
    volatile s32 fE8;
    u8 padEC[0xC];
    volatile bool fF8;
    u8 padF9[0xF];
    volatile bool f108;
    u8 pad109[3];
    volatile s32 f10C;
    Cx_00064AD8 m110, m124;
    Class_00064AA0();
    virtual ~Class_00064AA0();
    virtual void vf5();
};
/* vtable _ZTV16Class_00064AA0_2 is data (vptr = label - 8 + 8) */
class Class_00064AA0_2 : public Class_00064400, public Class_00064420 {
public:
    u8 pad40[0x1C];
    Class_000644E8 m5C;
    volatile s32 f64;
    u8 pad68[0xAC];
    Cx_00064AD8 m114, m128;
    virtual ~Class_00064AA0_2();
    virtual void vf5();
};
#elif defined(__cplusplus)
class Class_00064AA0_2 : public Class_00064400 {
public:
    virtual ~Class_00064AA0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064D88 is data (vptr = label - 8 + 8) */
class Class_00064D88 : public Class_00064400
#if FW_VERSION < 201
    , public Class_00064420
#endif
{
public:
#if FW_VERSION < 201
    u8 pad3C[8];
    struct W8 {
        Class_000644E8 b;
        W8() {}
        W8(const char *s) : b(s) {}
    };
    W8 m44;
    u8 f4C, f4D;
    s32 f50;
    s32 *f54;
    u8 m58[0x188];
    Cp_paf m1E0;
    Cx_00064AD8 m200;
    virtual void vf5();
#endif
    Class_00064D88();
    virtual ~Class_00064D88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00064D88_2 is data (vptr = label - 8 + 8) */
class Class_00064D88_2 : public Class_00064400 {
public:
    virtual ~Class_00064D88_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00064E08 is data (vptr = label - 8 + 8) */
class Class_00064E08 {
public:
    virtual ~Class_00064E08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00065000 is data (vptr = label - 8 + 8) */
class Class_00065000 {
public:
    virtual ~Class_00065000();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00065060 is data (vptr = label - 8 + 8) */
class Class_00065060 : public Class_00064400 {
public:
    s32 unk38;
    Class_00065060();
    virtual ~Class_00065060();
};
#endif

#if defined(__cplusplus) && FW_VERSION < 201
extern "C" s32 D_00063588;
struct Base38_47548 {
    virtual void b38_v00(); virtual void b38_v01(); virtual void b38_v02(); virtual void b38_v03();
    virtual void b38_v04(); virtual void b38_v05(); virtual void b38_v06(); virtual void b38_v07();
    virtual void b38_v08(); virtual void b38_v09(); virtual void b38_v10(); virtual void b38_v11();
    virtual void b38_v12(); virtual void b38_v13(); virtual void b38_v14(); virtual void b38_v15();
    virtual void b38_v16(); virtual void b38_v17(); virtual void b38_v18(); virtual void b38_v19();
    virtual void b38_v20(); virtual void b38_v21(); virtual void b38_v22(); virtual void b38_v23();
    virtual void b38_v24(); virtual void b38_v25(); virtual void b38_v26(); virtual void b38_v27();
    virtual void b38_v28(); virtual void b38_v29(); virtual void b38_v30(); virtual void b38_v31();
    virtual void b38_v32(); virtual void b38_v33(); virtual void b38_v34(); virtual void b38_v35();
    virtual void b38_v36(); virtual void b38_v37(); virtual void b38_v38(); virtual void b38_v39();
    virtual void b38_v40(); virtual void b38_v41(); virtual void b38_v42(); virtual void b38_v43();
    virtual void b38_v44(); virtual void b38_v45(); virtual void b38_v46(); virtual void b38_v47();
    virtual void b38_v48(); virtual void b38_v49(); virtual void b38_v50(); virtual void b38_v51();
    virtual void b38_v52(); virtual void b38_v53(); virtual void b38_v54(); virtual void b38_v55();
    virtual void b38_v56(); virtual void b38_v57(); virtual void b38_v58(); virtual void b38_v59();
    virtual void b38_v60(); virtual void b38_v61(); virtual void b38_v62(); virtual void b38_v63();
    virtual void b38_v64(); virtual void b38_v65(); virtual void b38_v66(); virtual void b38_v67();
    virtual void b38_v68(); virtual void b38_v69(); virtual void b38_v70(); virtual void b38_v71();
    virtual void b38_v72(); virtual void b38_v73(); virtual void b38_v74(); virtual void b38_v75();
    virtual void b38_v76(); virtual void b38_v77(); virtual void b38_v78(); virtual void b38_v79();
    virtual void b38_v80();
#if FW_VERSION >= 103
    virtual void b38_v81_103();
#endif
    ~Base38_47548() {}
};
struct Class_00064420_Base {
    virtual void b3c_v00();
    ~Class_00064420_Base();
    void *GetB3C() { return this; }
};
struct VirtDel47548 { virtual ~VirtDel47548(); };
struct V76C_F7D4 {
    virtual ~V76C_F7D4();
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60();
#if FW_VERSION >= 103 && FW_VERSION < 201
    virtual void v64_103();
    virtual s32 v64(char *);
#else
    virtual void v64(char *);
#endif
    virtual void v68();
    virtual void v6C(void *);
    u8 pad04[0x50];
    CThread th54;
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 pad68[0x2E0 - 0x54 - sizeof(CThread)];
    u8 f3A8[0x14];          /* 0x2E0 */
#else
    u8 pad68[0x3A8 - 0x54 - sizeof(CThread)];
    u8 f3A8[0x14];
#endif
};
class Class_00047548 : public Class_00064400, public Base38_47548, public Class_00064420_Base {
public:
    Class_00064AA0 m40;
    Class_00048C70 m178;
    Class_00064B30 m200;
    Class_00048EF0 m29C;
    Class_00048EB0 m418;
#if FW_VERSION >= 103
    u8 pad580_103[8];
#endif
    Class_00064D88 m558;
    V76C_F7D4 *f76C;
    Class_00065060 m770;
    VirtDel47548 *f7AC;
    Class_000644E8 m7B0;
#if FW_VERSION >= 103 && FW_VERSION < 201
    volatile s32 f7B8;      /* 0x7F0 */
    u8 m7BC[0x28];
    struct {
        s32 pos[0xC];
        bool valid;
    } m7E4;                 /* 0x81C, where playback stopped */
    bool f818;
    u8 pad851[3];
    u8 m81C[0x140];
    s32 f95C;               /* 0x994, start-up error */
    u8 m998[0xC];
    u8 m9A4[0xC];
    s32 f978;
    u8 m97C[0x24];
    char f9A0[0x48];        /* 0x9D8 */
    Class_000493E0 mA20_103;
    bool bA28;
    s32 wA2C;
#else
    volatile s32 f7B8;
    u8 m7BC[0x58];
    bool f814;
    u8 pad815[3];
    bool f818;
    u8 pad819[3];
    u8 m81C[0x140];
    s32 f95C;
    u8 pad960[0x18];
    s32 f978;
    u8 m97C[0x24];
    char f9A0[0x100];
#endif
    Class_00047548();
    Class_00047548(const char *path);
    virtual ~Class_00047548();
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00065060_2 is data (vptr = label - 8 + 8) */
class Class_00065060_2 : public Class_00064400 {
public:
    s32 unk3C;
#if FW_VERSION < 201
    Class_00065060_2();
#endif
    virtual ~Class_00065060_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000657F8 is data (vptr = label - 8 + 8) */
class Class_000657F8 {
public:
    u8 pad4[0x77C];
    s32 unk780;
    s32 unk784;
    s32 unk788;
    s32 unk78C;
    s32 unk790;
    Class_000657F8();
    virtual ~Class_000657F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000658B0 is data (vptr = label - 8 + 8) */
class Class_000658B0 : public Class_000657F8 {
public:
    Class_000658B0();
    virtual ~Class_000658B0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00065968 is data (vptr = label - 8 + 8) */
class Class_00065968 : public Class_000657F8 {
public:
    Class_00065968();
    virtual ~Class_00065968();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00065A58 is data (vptr = label - 8 + 8) */
class Class_00065A58 {
public:
    s32 unk4;
    s32 ** unk8;
    virtual ~Class_00065A58();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00078AC0 is data (vptr = label - 8 + 8) */
class Class_00078AC0 {
public:
    virtual ~Class_00078AC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00078B70 is data (vptr = label - 8 + 8) */
class Class_00078B70 {
public:
    virtual ~Class_00078B70();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00078BA0 is data (vptr = label - 8 + 8) */
class Class_00078BA0 : public Class_00078AC0 {
public:
    virtual ~Class_00078BA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00078C40 is data (vptr = label - 8 + 8) */
class Class_00078C40 {
public:
    virtual ~Class_00078C40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00078D48 is data (vptr = label - 8 + 8) */
class Class_00078D48 {
public:
    virtual ~Class_00078D48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00078D60 is data (vptr = label - 8 + 8) */
class Class_00078D60 : public Class_00078AC0 {
public:
    virtual ~Class_00078D60();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00078DD0 is data (vptr = label - 8 + 8) */
class Class_00078DD0 {
public:
    virtual ~Class_00078DD0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00078DE8 is data (vptr = label - 8 + 8) */
class Class_00078DE8 : public Class_00078AC0 {
public:
    virtual ~Class_00078DE8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007A340 is data (vptr = label - 8 + 8) */
class Class_0007A340 {
public:
    virtual ~Class_0007A340();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007A6C0 is data (vptr = label - 8 + 8) */
class Class_0007A6C0 {
public:
    virtual ~Class_0007A6C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007A7F0 is data (vptr = label - 8 + 8) */
class Class_0007A7F0 {
public:
    virtual ~Class_0007A7F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007A8A8 is data (vptr = label - 8 + 8) */
class Class_0007A8A8 {
public:
    virtual ~Class_0007A8A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007A900 is data (vptr = label - 8 + 8) */
class Class_0007A900 {
public:
    virtual ~Class_0007A900();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007A9A0 is data (vptr = label - 8 + 8) */
class Class_0007A9A0 {
public:
    virtual ~Class_0007A9A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007A9B8 is data (vptr = label - 8 + 8) */
class Class_0007A9B8 {
public:
    virtual ~Class_0007A9B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007A9C8 is data (vptr = label - 8 + 8) */
class Class_0007A9C8 {
public:
    virtual ~Class_0007A9C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007AF80 is data (vptr = label - 8 + 8) */
class Class_0007AF80 : public Class_00064400 {
public:
    virtual ~Class_0007AF80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007B098 is data (vptr = label - 8 + 8) */
class Class_0007B098 : public Class_00064400 {
public:
    virtual ~Class_0007B098();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007B120 is data (vptr = label - 8 + 8) */
class Class_0007B120 {
public:
    virtual ~Class_0007B120();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007B1C0 is data (vptr = label - 8 + 8) */
class Class_0007B1C0 : public Class_00064400 {
public:
    virtual ~Class_0007B1C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007B268 is data (vptr = label - 8 + 8) */
class Class_0007B268 : public Class_00064400 {
public:
    virtual ~Class_0007B268();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007B2D0 is data (vptr = label - 8 + 8) */
class Class_0007B2D0 {
public:
    virtual ~Class_0007B2D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007B400 is data (vptr = label - 8 + 8) */
class Class_0007B400 : public Class_0007B1C0 {
public:
    virtual ~Class_0007B400();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007B4E0 is data (vptr = label - 8 + 8) */
class Class_0007B4E0 {
public:
    virtual ~Class_0007B4E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007B988 is data (vptr = label - 8 + 8) */
class Class_0007B988 {
public:
    virtual ~Class_0007B988();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007BA30 is data (vptr = label - 8 + 8) */
class Class_0007BA30 : public Class_0007B988 {
public:
    virtual ~Class_0007BA30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007BAC8 is data (vptr = label - 8 + 8) */
class Class_0007BAC8 : public Class_0007B988 {
public:
    virtual ~Class_0007BAC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007BB60 is data (vptr = label - 8 + 8) */
class Class_0007BB60 : public Class_0007B988 {
public:
    virtual ~Class_0007BB60();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0007BBF8 is data (vptr = label - 8 + 8) */
class Class_0007BBF8 : public Class_0007B988 {
public:
    virtual ~Class_0007BBF8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00099B80 is data (vptr = label - 8 + 8) */
class Class_00099B80 : public Class_00061BA0 {
public:
    virtual ~Class_00099B80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009A990 is data (vptr = label - 8 + 8) */
class Class_0009A990 : public Class_00062640 {
public:
    virtual ~Class_0009A990();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009AF28 is data (vptr = label - 8 + 8) */
class Class_0009AF28 {
public:
    virtual ~Class_0009AF28();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0009B800_b2 is data (vptr = label - 8 + 8) */
class Class_0009B800_b2 : public Class_00078AC0 {
public:
    virtual ~Class_0009B800_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009B8C0 is data (vptr = label - 8 + 8) */
class Class_0009B8C0 {
public:
    virtual ~Class_0009B8C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009CDC8 is data (vptr = label - 8 + 8) */
class Class_0009CDC8 {
public:
    virtual ~Class_0009CDC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009DDB0 is data (vptr = label - 8 + 8) */
class Class_0009DDB0 {
public:
    virtual ~Class_0009DDB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009DE10 is data (vptr = label - 8 + 8) */
class Class_0009DE10 : public Class_0007B120 {
public:
    virtual ~Class_0009DE10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009DE78 is data (vptr = label - 8 + 8) */
class Class_0009DE78 {
public:
    virtual ~Class_0009DE78();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009DF60 is data (vptr = label - 8 + 8) */
class Class_0009DF60 {
public:
    virtual ~Class_0009DF60();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E510 is data (vptr = label - 8 + 8) */
class Class_0009E510 {
public:
    virtual ~Class_0009E510();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E568 is data (vptr = label - 8 + 8) */
class Class_0009E568 {
public:
    virtual ~Class_0009E568();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E6D8 is data (vptr = label - 8 + 8) */
class Class_0009E6D8 {
public:
    virtual ~Class_0009E6D8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E6F0 is data (vptr = label - 8 + 8) */
class Class_0009E6F0 {
public:
    virtual ~Class_0009E6F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009EDC0 is data (vptr = label - 8 + 8) */
class Class_0009EDC0 : public Class_00064400 {
public:
    virtual ~Class_0009EDC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009F008 is data (vptr = label - 8 + 8) */
class Class_0009F008 {
public:
    virtual ~Class_0009F008();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009F140 is data (vptr = label - 8 + 8) */
class Class_0009F140 : public Class_0007B1C0 {
public:
    virtual ~Class_0009F140();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009F228 is data (vptr = label - 8 + 8) */
class Class_0009F228 {
public:
    virtual ~Class_0009F228();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009F340 is data (vptr = label - 8 + 8) */
class Class_0009F340 : public Class_00062640 {
public:
    virtual ~Class_0009F340();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009F5B8 is data (vptr = label - 8 + 8) */
class Class_0009F5B8 {
public:
    virtual ~Class_0009F5B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009F6C0 is data (vptr = label - 8 + 8) */
class Class_0009F6C0 {
public:
    virtual ~Class_0009F6C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009F890 is data (vptr = label - 8 + 8) */
class Class_0009F890 {
public:
    virtual ~Class_0009F890();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009FAB8 is data (vptr = label - 8 + 8) */
class Class_0009FAB8 : public Class_0009F890 {
public:
    virtual ~Class_0009FAB8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A0128 is data (vptr = label - 8 + 8) */
class Class_000A0128 : public Class_00061BA0 {
public:
    virtual ~Class_000A0128();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A08B0 is data (vptr = label - 8 + 8) */
class Class_000A08B0 : public Class_00062138 {
public:
    virtual ~Class_000A08B0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1BF0 is data (vptr = label - 8 + 8) */
class Class_000A1BF0 : public Class_00062640 {
public:
    virtual ~Class_000A1BF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A22B8 is data (vptr = label - 8 + 8) */
class Class_000A22B8 : public Class_00062D08 {
public:
    virtual ~Class_000A22B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2630 is data (vptr = label - 8 + 8) */
class Class_000A2630 {
public:
    virtual ~Class_000A2630();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2718 is data (vptr = label - 8 + 8) */
class Class_000A2718 {
public:
    virtual ~Class_000A2718();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2828 is data (vptr = label - 8 + 8) */
class Class_000A2828 {
public:
    virtual ~Class_000A2828();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2958 is data (vptr = label - 8 + 8) */
class Class_000A2958 {
public:
    virtual ~Class_000A2958();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2A48 is data (vptr = label - 8 + 8) */
class Class_000A2A48 {
public:
    virtual ~Class_000A2A48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2B20 is data (vptr = label - 8 + 8) */
class Class_000A2B20 {
public:
    virtual ~Class_000A2B20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2C68 is data (vptr = label - 8 + 8) */
class Class_000A2C68 : public Class_00062D08 {
public:
    virtual ~Class_000A2C68();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2E98 is data (vptr = label - 8 + 8) */
class Class_000A2E98 : public Class_0009F340 {
public:
    virtual ~Class_000A2E98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2F98 is data (vptr = label - 8 + 8) */
class Class_000A2F98 : public Class_0009F340 {
public:
    virtual ~Class_000A2F98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A31C8 is data (vptr = label - 8 + 8) */
class Class_000A31C8 : public Class_0009F890 {
public:
    virtual ~Class_000A31C8();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000A5100 {
public:
    virtual ~Class_000A5100();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0009F140_b2 is data (vptr = label - 8 + 8) */
class Class_0009F140_b2 : public Class_000A5100 {
public:
    virtual ~Class_0009F140_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV20Class_0009F140_b2_b2 is data (vptr = label - 8 + 8) */
class Class_0009F140_b2_b2 : public Class_000A5100 {
public:
    virtual ~Class_0009F140_b2_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A5228 is data (vptr = label - 8 + 8) */
class Class_000A5228 {
public:
    virtual ~Class_000A5228();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A5430 is data (vptr = label - 8 + 8) */
class Class_000A5430 : public Class_000A5100 {
public:
    virtual ~Class_000A5430();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A5820 is data (vptr = label - 8 + 8) */
class Class_000A5820 {
public:
    virtual ~Class_000A5820();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2550 is data (vptr = label - 8 + 8) */
class Class_000A2550 : public Class_000A5820 {
public:
    virtual ~Class_000A2550();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009B800 is data (vptr = label - 8 + 8) */
class Class_0009B800 : public Class_000A2550 {
public:
    virtual ~Class_0009B800();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2660 is data (vptr = label - 8 + 8) */
class Class_000A2660 : public Class_000A2550 {
public:
    virtual ~Class_000A2660();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2970 is data (vptr = label - 8 + 8) */
class Class_000A2970 : public Class_000A2550 {
public:
    virtual ~Class_000A2970();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2A80 is data (vptr = label - 8 + 8) */
class Class_000A2A80 : public Class_000A2550 {
public:
    virtual ~Class_000A2A80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2B38 is data (vptr = label - 8 + 8) */
class Class_000A2B38 : public Class_000A2550 {
public:
    virtual ~Class_000A2B38();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A5848 is data (vptr = label - 8 + 8) */
class Class_000A5848 {
public:
    virtual ~Class_000A5848();
};
#endif

struct D_00065E24_s {
    s8 unk0;
    u8 pad1[0x7F];
    s32 unk80;
};

/* interface 1 of the D_000615CC plugin */
typedef struct MvOsdIface {
    void (*unk0)(s32 mode);
    void *unk4[2];
    void (*unkC)(s32 a, s32 b);
    void *unk10;
    s32 (*unk14)(s32 a);
#if FW_VERSION >= 150
    float (*unk18_150)(float t);    /* sets the transition time, returns the old one */
#endif
    void (*unk18)(s32 event);
    void *unk1C;
    void (*unk20)(s32 a, s32 b, float t);
#ifdef __cplusplus
    vec4 (*unk24)(s32 idx);
#endif
} MvOsdIface;

/* the system_plugin's interface 1 as seen by the player (OSD/infobar control) */
typedef struct MvSysIface {
    void *unk0[6];
    void (*unk18)(s32 event);
    void *unk1C[3];
    void (*unk28)(s32 a, float t);
    void (*unk2C)(s32 a, float t);
    void *unk30;
    void (*unk34)(s32 a, float t);
} MvSysIface;

/* the system_plugin's interface 1 (page attach hooks) */
typedef struct MvViewHooks {
    void *unk0[7];
    void (*unk1C)(paf::View *view);
    void (*unk20)(paf::View *view);
} MvViewHooks;

/* The module's classes start with a paf base object (a secondary base or the class's own fields follow it):
   0x38 bytes in 1.00, 0x3C from 1.03 on. */
#if FW_VERSION == 100
#define PAF_BASE_SIZE 0x38
#else
#define PAF_BASE_SIZE 0x3C
#endif

typedef struct MsvTrackItem {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x24];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
} MsvTrackItem;

typedef struct MsvCoreEngine {
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 pad0[0x7A0];
    void **unk76C;
    u8 pad7A4[0x40];
#else
    u8 pad0[0x76C];
    void **unk76C;
    u8 pad770[0x3C + LAYOUT_103_P56];
#endif
    void **unk7AC;
    u8 pad7B0[0x64];
    u8 unk814;
    u8 pad815[0x147];
    s32 unk95C;
} MsvCoreEngine;

typedef struct MsvCoreState {
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 pad0[0x7A0];
    void **unk76C;
    u8 pad7A4[0x978 - 0x7A4];
#else
    u8 pad0[0x76C];
    void **unk76C;
    u8 pad770[0x978 - 0x770];
#endif
    s32 unk978;
    u8 pad97C[0x34];
    s32 unk9B0;
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 pad9B4[0x64];
    u32 unk9E0;
    u32 unk9E4;
    u8 padA20[0xC];
#else
    u8 pad9B4[0x2C];
    u32 unk9E0;
    u32 unk9E4;
    u8 pad9E8[0x44];
#endif
    s32 unkA2C;
} MsvCoreState;

typedef struct MsvGlobalCE9C {
    s8 unk00;
    u8 pad01[0x7F];
    s32 unk80;
} MsvGlobalCE9C;

typedef struct MsvHostCtrl {
    u8 pad0[0x2C + LAYOUT_103_P380 + LAYOUT_150_P4];
    s32 unk2C;
} MsvHostCtrl;

typedef struct MsvFlag34 {
    u8 pad0[0x34];
    u8 unk34;
    u8 pad35[0x17];
    s8 unk4C;
    u8 pad4D[0x12];
    s8 unk5F;
} MsvFlag34;

typedef struct MsvPafWorker {
    u8 pad0[PAF_BASE_SIZE];
    s32 unkBase0;
    u8 padBase4[0x54];
    s32 unkBase58;
    u8 padBase5C[0x4C];
    void **unkBaseA8;
} MsvPafWorker;

typedef struct MsvWorker36C {
    u8 pad0[0x36C + LAYOUT_103_M200];
    s32 unk36C;
    u8 pad370[0x21];
    s8 unk391;
} MsvWorker36C;

typedef struct MsvWorker152 {
    u8 pad0[0x190 + LAYOUT_103_P20];
    s32 unk190;
} MsvWorker152;

typedef struct MsvWorker2A4 {
    u8 pad0[0x1A4];
    s32 unk1A4;
    u8 pad1A8[0xFC];
    s32 unk2A4;
} MsvWorker2A4;

typedef struct MsvMediaInfo {
    u8 pad0[0x8 + LAYOUT_103_P88];
    s32 unk08_88;
} MsvMediaInfo;

typedef struct MsvSampleHdr {
    u8 pad0[0x4E];
    s16 unk4E;
    s16 unk50;
    u8 pad52[4];
    s16 unk56;
    s16 unk58;
    u8 pad5A[0x2E];
    u16 unk88;
} MsvSampleHdr;

typedef struct MsvAtomTable {
    u8 pad0[0x1C];
    s32 entries[1];
} MsvAtomTable;

typedef struct MsvAtom21C {
    u8 pad0[0xA0];
    s32 unkA0;
    u8 padA4[0x20];
    s32 unkC4;
    u8 padC8[0x10];
    s32 unkD8;
    u8 padDC[0x10];
    s32 unkEC;
    u8 padF0[0x18];
    s32 *unk108;
    u8 pad10C[0x110];
    s32 unk21C;
    u8 pad220[0x64];
    s32 unk284;
} MsvAtom21C;

typedef struct MsvSubEntry34 {
    u8 pad0[0xE];
    u16 unk0E;
    u8 pad10[0x24];
} MsvSubEntry34;

typedef struct MsvOsdPanel {
    s32 w0;
#ifdef __cplusplus
    paf::View *view;
#else
    void *view;
#endif
    u8 pad8[8];
    u8 unk10;
    u8 pad11[0x70 - 0x11];
    s32 unk70;
#ifdef __cplusplus
    paf::PhWidget *unk74;
#else
    void *unk74;
#endif
    u8 pad78[0x88 - 0x78];
    void *texA[13];
    void *texB[13];
    s32 unkF0;
    u8 padF4[0xC];
#ifdef __cplusplus
    vec4 pos100;
#else
    u8 pos100[0x10];
#endif
} MsvOsdPanel;

typedef struct MsvNode5B {
    s32 unk0;
    s32 unk4;
    struct MsvNode5B *next;
} MsvNode5B;

typedef struct MsvTrackList {
    u8 pad0[0x18];
    u32 count;
    MsvTrackItem *items[1];
} MsvTrackList;

typedef struct MsvPlayerCtrl {
    u8 pad0[4];
    s32 unk4;
    void **iface08;
    void *iface0C;
    s32 unk10;
    MsvOsdPanel *unk14;
    u8 unk18;
    u8 pad19[7];
#ifdef __cplusplus
    bool unk20;
    bool unk21;
#else
    u8 unk20;
    u8 unk21;
#endif
    u8 pad22[0xA];
    s32 unk2C;
    long unk30;
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 unk37;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u32 unk48;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION >= 150
    u8 unk4F;
#endif
    s32 unk50;
    s32 unk54;
#if FW_VERSION == 103
    char path58[0x400];
    s32 unk450;
#endif
    u8 pad454[0x28];            /* playback parameters (Param464C) */
    s32 unk484;
    void (*cb47C)(void);
    u8 unk480;                  /* a command is running: further ones are only noted in unk44 */
    s32 unk490;
#else
    u8 pad4F[0x401 + LAYOUT_103_P8];
    s32 unk450;
    u8 pad454[0x28 - LAYOUT_103_P8];
    void (*cb47C)(void);
    u8 unk480;
#endif
#if FW_VERSION < 201 && defined(__cplusplus)
    void Method_3798();
#endif
} MsvPlayerCtrl;
#if FW_VERSION >= 103 && FW_VERSION < 201
#define MSV_PLAYER_BUSY(p) (((MsvPlayerCtrl *) (p))->unk480)
#endif

typedef struct MsvDimPair {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    u8 pad0C[8];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} MsvDimPair;

#if FW_VERSION < 201 && defined(__cplusplus)
/* the player sub-object (same class as Class_00043250_Sub of video_plugin); the offsets in the names are those of 1.00 */
struct MsvAvFilter {
    u8 pad00[PAF_BASE_SIZE + 8];
    Class_00048C70 *m40;
    Class_00064B30 *m44;        /* audio output */
    VideoPluginVt **sink;
#if FW_VERSION >= 103
    struct V4C_26E08_103 *f4C;
#else
    MsvDemuxDev *f4C;
#endif
    MsvEventSink *f50;
    VidCallback *f54;           /* three of them */
    CMutex mtx58;
    volatile VidPlayState st60;
    s32 m64;
    volatile unsigned long m68;
    s32 m6C;
    volatile u32 m70;
    u32 m74;
    volatile bool m78;
    u8 pad79[3];
    volatile s32 m7C;
    volatile u8 m80;
    u8 m81;
    bool m82;
    volatile u8 m83;
    s32 m84;
    AvSyncOut m88;              /* taken from m40 */
    AvPicNode m90;              /* copy of the picture shown last */
    volatile s32 mC8;
    volatile unsigned long mCC;
    volatile long mD0;
    volatile unsigned long mD4;
    volatile s32 mD8;
    volatile s32 mDC;
#if FW_VERSION >= 103 && FW_VERSION < 201
    volatile s32 mE0;
#else
    s32 mE0;
#endif
    volatile bool mE4;
    volatile u8 mE5;
    u8 padE6[2];
    volatile s32 mE8;
    s32 mEC;
    u32 mF0;
    s32 mF4;
    bool mF8;
    u8 padF9[3];
    s32 mFC;
    u32 m100;
    s32 m104;
    bool m108;
    u8 pad109[3];
    volatile s32 m10C;
    Cx_00064AD8 m110;
    u8 pad11C[0x124 - 0x110 - sizeof(Cx_00064AD8)];
    Cx_00064AD8 m124;
    u8 pad130[0x190 - 0x124 - sizeof(Cx_00064AD8)];
    u8 m190;
    u8 pad191[0x724 - 0x191];
    s32 Method_20180(VidFrame *out);
    s32 Method_20B70(s32 mode, s32 a2, s32 a3);
    void Method_20D44(s32 arg1, AvPicNode *pic, s32 arg3);
#if FW_VERSION >= 103 && FW_VERSION < 201
    void Method_20E74(u8 backward);
#else
    void Method_20E74();
#endif
    void Method_21024();
    void Method_21184();
    void Method_212D0(struct Arg_212D0 *arg);
    void Method_213E4(struct Arg_213E4 *arg);
};
#else
typedef struct MsvAvFilter {
    u8 base[PAF_BASE_SIZE];
    u8 pad00[0x10];
    VideoPluginVt **sink;
#if FW_VERSION >= 103 && FW_VERSION < 201 && defined(__cplusplus)
    struct V4C_26E08_103 *f4C;
    MsvEventSink *f50;
#elif defined(__cplusplus)
    MsvDemuxDev *f4C;
    MsvEventSink *f50;
#else
    void *f4C;
    void *f50;
#endif
    void *f54;
    u8 pad58[8];
#ifdef __cplusplus
    volatile VidPlayState st60;
#else
    volatile s32 st60;
#endif
    u8 pad64[0x24];
    MsvDimPair *dimPtr;
    u8 pad54[8];
    s32 f94;
    s32 f98;
    u8 pad9C[8];
    s32 fA4;
    u8 padA8[0x34];
    volatile s32 unkA4;
    s32 fE0;
    u8 padE4[4];
    volatile s32 mEC;
    s32 unkB4;
    u32 mF4;
    s32 mF8;
#ifdef __cplusplus
    bool mFC;
#else
    u8 mFC;
#endif
    u8 padFD[3];
    s32 unkC4;
    u32 m104;
    s32 m108;
#ifdef __cplusplus
    bool m10C;
#else
    u8 m10C;
#endif
    u8 pad10D[3];
    volatile s32 m110;
#ifdef __cplusplus
    s32 Method_20B70(s32 mode, s32 a2, s32 a3);
    void Method_212D0(struct Arg_212D0 *arg);
    void Method_213E4(struct Arg_213E4 *arg);
#endif
} MsvAvFilter;
#endif

typedef struct MsvWorkerA {
    u8 base[PAF_BASE_SIZE];
    u8 pad00[0xC];
    u8 lock[0x18];
    u8 pad24;
    s8 flag25;
    u8 pad26[6];
    s32 unk2C;
    u8 pad30[8];
    s32 unk38;
    s32 unk3C;
} MsvWorkerA;

typedef struct MsvWorkerB {
    u8 base[PAF_BASE_SIZE];
    u8 pad00[0x10];
    u8 lock[8];
    s8 flag18;
} MsvWorkerB;

typedef struct MsvWorkerC {
    u8 base[PAF_BASE_SIZE];
    u8 pad00[8];
    s32 owner;
    u8 lock[8];
    s8 flag14;
#if FW_VERSION >= 103
    u8 pad15[0x150 - (PAF_BASE_SIZE + 0x15)];
#else
    u8 pad15[0x13C - (PAF_BASE_SIZE + 0x15)];
#endif
    s32 unk150;
} MsvWorkerC;

typedef struct MsvNode24 {
    u8 pad0[0x24];
    struct MsvNode24 *next;
} MsvNode24;

typedef struct MsvList84 {
    u8 pad0[0x84];
    MsvNode24 *head;
} MsvList84;

typedef struct MsvNodeC0 {
    u8 pad0[0xC0];
    struct MsvNodeC0 *next;
} MsvNodeC0;

typedef struct MsvList68 {
    u8 pad0[0x68];
    MsvNodeC0 *head;
} MsvList68;

typedef struct MsvNode14 {
    u8 pad0[0x14];
    struct MsvNode14 *next;
} MsvNode14;

typedef struct MsvList54 {
    u8 pad0[0x54];
    MsvNode14 *head;
} MsvList54;

typedef struct MsvDispState {
    u8 pad0[0x10];
    u8 unk10;
    u8 pad11[0xF];
    s32 unk20;
#ifdef __cplusplus
    paf::PhDispatcher *disp24;
#else
    void *disp24;
#endif
    VideoStateObj *sub28;
    u8 pad2C[0x8];
    u32 flags34;
    u8 pad38[0x44];
    VideoStateObj *sub7C;
} MsvDispState;

typedef struct MsvCtrl10 {
    u8 pad0[0x10];
    u8 active10;
    u8 pad11[0xF];
    s32 unk20;
    u8 pad24[0xC];
    s8 flag30;
    s8 flag31;
    s8 flag32;
} MsvCtrl10;

#ifdef __cplusplus
/* an array of 4-byte values (template instance; real class unknown) */
class PArr_0000F20C {
public:
    s32 *data;
    s32 count;
    s32 capacity;
    void Reserve(s32 n);
    void PushBack(const s32 &v);
};
#endif

#ifdef __cplusplus
/* a reference-counted object held by paf::SurfaceRCPtr (real class unknown; AddRef func_00002888) */
class Rc_00002888 {
public:
    virtual ~Rc_00002888();
    s32 refCount;
};
#endif

#ifdef __cplusplus
/* a reference-counted object held by paf::SurfaceRCPtr (real class unknown; AddRef func_000202B8) */
class Rc_000202B8 {
public:
    virtual ~Rc_000202B8();
    s32 refCount;
};
#endif

#ifdef __cplusplus
class VStr {
public:
    char *buf;
    s32 len;
    VStr &operator=(const VStr &o);
    VStr &Append(const char *s, s32 n);
    VStr &Assign(const char *s, s32 n);
    VStr &Assign(const char *s);
};
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_000069E4 : public VStr {
public:
    ~Str_000069E4();
};
#endif

#ifdef __cplusplus
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_00006A14 {
public:
    char *buf;
    ~Str_00006A14();
};
#endif

struct Unk_D_00065E04 {
    u8 pad0[0x2C];
    s32 unk2C;
};

typedef struct MsvZoomCtrl {
    u8 pad0[0x338];
    s32 zoomMode;
    s8 zoomDirty;
    u8 pad33D[3];
    s32 unk340;
    s32 unk344;
} MsvZoomCtrl;

typedef struct MsvXmList {
    u8 pad0[0x330];
    s32 itemCount;
    u8 pad334[8];
    s32 curIndex;
} MsvXmList;

typedef struct MsvToggle88 {
    u8 pad0[0x88];
    u8 active;
    u8 pad89[3];
    s32 state;
} MsvToggle88;

typedef struct MsvEvt8 {
    u8 pad0[8];
    u8 code8;
} MsvEvt8;

struct Unk_D_000663E8 {
#ifdef __cplusplus
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual s32 v24(); virtual void v28();
#else
    u8 pad0[0x4];
#endif
    s32 unk4;       /* the player view */
    u8 pad8[8];
    u8 unk10;
    u8 pad11[3];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    MsvXmList *list28;
    s32 selected;   /* title to play next */
    s32 unk30;
    u8 flag34;
    u8 pad35[0xE];
    u8 unk43;
#ifdef __cplusplus
    u8 pad44[0xC];
    struct PageItemEFE4 *sub50;
    struct PageItemEFE4 *sub54;
    bool m58;
#if FW_VERSION >= 150 && FW_VERSION < 201
    u8 m59;
    bool m5A;        /* the setting of Framework::unk8C before */
    u8 m5B;
#else
    bool m59;
    bool m5A;
    bool m5B;
#endif
    u8 unk5C;
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 pad5D[0x123];
    paf::SurfaceRCPtr<paf::Surface> tex17C;
    paf::SurfaceRCPtr<paf::Surface> tex180;
    u8 pad188[0x10 + LAYOUT_150_P4];
    paf::SurfaceRCPtr<paf::Surface> tex194;
#else
    u8 pad5D[0x11F];
    paf::SurfaceRCPtr<paf::Surface> tex17C;
    paf::SurfaceRCPtr<paf::Surface> tex180;
    u8 pad184[0x10];
    paf::SurfaceRCPtr<paf::Surface> tex194;
    s32 unk198;                 /* style 6 of PhAppear::ShadowRender before the movie */
    s32 unk19C;
#endif
#else
    u8 pad44[0x158];
    s32 unk19C;
#endif
    s32 shadowStyle;            /* of PhAppear::ShadowRender before the movie */
    s32 unk1A4;
    s32 unk1A8;
    MsvZoomCtrl *zoom1AC;
    u8 locked1B0;
#if FW_VERSION >= 103
    u8 unk1B1;
#endif
#if FW_VERSION >= 150
#ifdef __cplusplus
    bool unk1B2;
#else
    u8 unk1B2;
#endif
    u8 unk1B3;
    s32 unk1B4;
    u8 unk1B8;
    u8 unk1B9;
#endif
};

#ifdef __cplusplus
struct Info5A70;
struct MsvPageCtl {
    virtual ~MsvPageCtl();
    virtual void v8();
    virtual void vC(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20();
    virtual s32 v24(); virtual void v28();
    paf::View *view;
    s32 unk08;
    s32 unk0C;
    bool f10;
    u8 pad11[3];
    s32 f14;
    bool f18;
    u8 pad19[7];
    s32 f20;
    s32 f24;
    paf::PhXmList *list28;
    s32 unk2C;
    s32 w30;
    u8 b34;
    u8 b35;
    u8 pad36[0x1A];
    MsvPageCtl *f50;
    void *f54;
    u8 b58;
    u8 b59;
    u8 b5A;
#if FW_VERSION >= 103 && FW_VERSION < 201
    bool b5B;
    bool b5C;
    u16 buf5C[0x80];        /* 0x5E */
#else
    u8 pad5B;
    u16 buf5C[0x80];
#endif
    s32 s15C;
    s32 s160;
    s32 s164;
    s32 s168;
    s32 s16C;
    s32 s170;
    u8 pad174[0x10];
    s32 s184;
    s32 s188;
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 s190_103;
#endif
    s32 s18C;
    s32 s190;
    s32 pad194;
    s32 f198;
    void FormatItemInfo(u16 *out, u32 size, struct Info5A70 *info);
};
#endif

struct Unk_D_000663F8 {
    u8 pad0[0x20];
    s32 unk20;
    paf::PhWidget *w24;
#if FW_VERSION >= 103
    u8 pad28[0x4];
#else
    u8 pad28[0x8];
#endif
#ifdef __cplusplus
    void *unk30;
    bool flag34;
    bool flag35;
    bool flag36;
    bool flag37;
    bool flag38;
#else
    void *unk30;
    u8 flag34;
    u8 flag35;
    s8 flag36;
    s8 flag37;
    s8 flag38;
#endif
};

struct Unk_D_0007E590 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_Unk_Unk_Unk_Unk_Unk_func_0005ECC4_0_10C_298_8C_FC_4 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_Unk_Unk_Unk_Unk_func_0005ECC4_0_10C_298_8C_FC {
    u8 pad0[0x4];
    struct Unk_Unk_Unk_Unk_Unk_Unk_func_0005ECC4_0_10C_298_8C_FC_4 *unk4;
};

struct Unk_Unk_Unk_Unk_func_0005ECC4_0_10C_298_8C {
    u8 pad0[0xFC];
    struct Unk_Unk_Unk_Unk_Unk_func_0005ECC4_0_10C_298_8C_FC *unkFC;
};

struct Unk_Unk_Unk_func_0005ECC4_0_10C_298 {
    u8 pad0[0x8C];
    struct Unk_Unk_Unk_Unk_func_0005ECC4_0_10C_298_8C *unk8C;
};

struct Unk_Unk_func_0003C1B8_temp_a0_C8 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_Unk_func_0005ECC4_0_10C {
    u8 pad0[0x298];
    struct Unk_Unk_Unk_func_0005ECC4_0_10C_298 *unk298;
};

struct Unk_func_00001F84_temp_v0_2 {
    u8 pad0[0x30];
    s32 (*unk30)();
};

struct Unk_func_00003E88_0 {
    u8 pad0[0x20];
    s8 unk20;
};

struct Unk_func_00003E94_0 {
    u8 pad0[0x20];
    s8 unk20;
};

struct Unk_func_00004C5C_0 {
    u8 pad0[0x18];
    u8 unk18;
};

struct Unk_func_00004D48_0 {
    u8 pad0[0x18];
    s8 unk18;
};

struct Unk_func_00004D50_0 {
    u8 pad0[0x50];
    s32 unk50;
};

struct Unk_func_00004F0C_0 {
    u8 pad0[0x36];
    u8 unk36;
};

struct Unk_func_00004F14_0 {
    u8 pad0[0x34];
    u8 unk34;
};

struct Unk_func_00004F1C_0 {
    u8 pad0[0x35];
    u8 unk35;
};

struct Unk_func_00004F24_0 {
    u8 pad0[0x37];
    u8 unk37;
};

struct Unk_func_00005224_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00005758_0 {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0x3];
    s32 unk94;
};

struct Unk_func_00005778_0 {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0x3];
    s32 unk94;
};

struct Unk_func_00005DA8_0 {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
    s32 unk28;
};

struct Unk_func_00006D98_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_00006DE0_0 {
    u8 pad0[0x4];
#ifdef __cplusplus
    paf::View *unk4;
#else
    s32 unk4;
#endif
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_00006E28_0 {
    u8 pad0[0x4];
#ifdef __cplusplus
    paf::View *unk4;
#else
    s32 unk4;
#endif
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_0000788C_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000078C8_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00007924_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00007954_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00008638_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00008C7C_0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x4];
    s32 unk2C;
};

struct Unk_func_00008CB4_0 {
    u8 pad0[0x24];
    struct Unk_func_00008CB4_temp_v1 *unk24;
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x4];
    s32 unk34;
};

struct Unk_func_00008CB4_temp_v1 {
    u8 pad0[0x474];
    s32 unk474;
};

struct Unk_func_00009514_0 {
    M2C_UNK * unk0;
    u8 pad4[0x38];
    s32 unk3C;
};

struct Unk_func_00009554_0 {
    M2C_UNK * unk0;
    u8 pad4[0x38];
    s32 unk3C;
};

struct Unk_func_0000B6AC_0 {
    u8 pad0[0x1A0];
    s32 unk1A0;
};

struct Unk_func_0000B6DC_0 {
    u8 pad0[0x1A0];
    s32 unk1A0;
};

struct Unk_func_0000B70C_0 {
    u8 pad0[0x1A0];
    struct Unk_func_0000B70C_temp_v0 *unk1A0;
};

struct Unk_func_0000B70C_temp_v0 {
    u8 pad0[0x340];
    s32 unk340;
    s32 unk344;
};

struct Unk_func_0000E700_0 {
    u8 pad0[0x1A4];
    u8 unk1A4;
};

struct Unk_func_0000F1FC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000116A8_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
};

struct Unk_func_00011704_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
};

struct Unk_func_00016340_0 {
    u8 pad0[0x82C];
    s8 unk82C;
};

struct Unk_func_000163D0_0 {
    u8 pad0[0x9F8];
    s32 unk9F8;
};

struct Unk_func_00016774_0 {
    u8 pad0[0x784];
    void ** unk784;
};

struct Unk_func_00016DB4_0 {
    u8 pad0[0x7F4];
    u8 unk7F4;
};

struct Unk_func_000176B8_0 {
    u8 pad0[0x98C];
    void ** unk98C;
};

struct Unk_func_000176E0_0 {
    u8 pad0[0x98C];
    void ** unk98C;
};

struct Unk_func_00017708_0 {
    u8 pad0[0x98C];
    void ** unk98C;
};

struct Unk_func_00017730_0 {
    u8 pad0[0x98C];
    void ** unk98C;
};

struct Unk_func_00017758_0 {
    u8 pad0[0x98C];
    void ** unk98C;
};

struct Unk_func_000186F8_0 {
    u8 pad0[0x970];
    s32 unk970;
};

struct Unk_func_00019100_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x18];
    s32 unk20;
};

struct Unk_func_0001A504_0 {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0x10];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
};

struct Unk_func_0001BA0C_0 {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0x8];
    vsh::MessageDialog *unk2C;
};

struct Unk_func_0001BED0_0 {
    u8 pad0[0x10];
    bool unk10;
};

struct Unk_func_0001D144_0 {
    u8 pad0[0xF0];
    s32 unkF0;
};

struct Unk_func_0001DBD4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001DC04_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001E844_temp_a1 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0001E8B8_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0001EA58_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001F878_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0001FCC4_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000205C0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002098C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00020F64_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_00021B48_0 {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
};

struct Unk_func_00021B48_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00023268_0 {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
};

struct Unk_func_00023268_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00024C20_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00024C68_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00024CA0_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00024CD8_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00024D10_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00024D48_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00024D94_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0002508C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00025D0C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00026794_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000274B4_0 {
    u8 pad0[0x4C];
    void **unk4C;
    u8 pad50[0xBC];
    s32 unk10C;
    u8 pad110[0xC];
    s32 unk11C;
};

struct Unk_func_00027B2C_0 {
    u8 pad0[0xA4];
    struct Unk_func_00027B2C_temp_v0 *unkA4;
    u8 padA8[0x8];
    s32 unkB0;
};

struct Unk_func_00027B2C_temp_v0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00027B48_0 {
    u8 pad0[0xA4];
    struct Unk_func_00027B48_temp_v0 *unkA4;
    u8 padA8[0xC];
    s32 unkB4;
};

struct Unk_func_00027B48_temp_v0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000283D4_0 {
    u8 pad0[0x50];
    s32 unk50;
};

struct Unk_func_00028438_0 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_00028444_0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_func_0002A1AC_0 {
    u8 pad0[0x94];
    struct Unk_func_0002A1AC_var_v0 *unk94;
};

struct Unk_func_0002A1AC_var_v0 {
    u8 pad0[0x30];
    struct Unk_func_0002A1AC_var_v0 *unk30;
};

struct Unk_func_0002B150_0 {
    u8 pad0[0x68];
    struct Unk_func_0002B150_var_v0 *unk68;
    u8 pad6C[0x4];
    struct Unk_func_0002B150_var_a0 *unk70;
};

struct Unk_func_0002B150_var_a0 {
    u8 pad0[0x24];
    struct Unk_func_0002B150_var_a0 *unk24;
};

struct Unk_func_0002B150_var_v0 {
    u8 pad0[0x38];
    struct Unk_func_0002B150_var_v0 *unk38;
};

struct Unk_func_0002B5D4_0 {
    u8 pad0[0x5C];
    s8 unk5C;
};

struct Unk_func_0002B980_0 {
    u8 pad0[0x74];
    void **unk74;
};

struct Unk_func_0002B980_1 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0002BB18_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_0002C1D4_0 {
    u8 pad0[0x6C];
    struct Unk_func_0002C1D4_var_v0 *unk6C;
};

struct Unk_func_0002C1D4_var_v0 {
    u8 pad0[0x20];
    struct Unk_func_0002C1D4_var_v0 *unk20;
};

struct Unk_func_0002C5E0_0 {
    u8 pad0[0x58];
    s8 unk58;
};

struct Unk_func_0002C720_0 {
    u8 pad0[0x318];
    s32 unk318;
};

struct Unk_func_0002C72C_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_0002C770_0 {
    u8 pad0[0x44];
    void ** unk44;
};

struct Unk_func_0002CD1C_0 {
    u8 pad0[0x110];
    struct Unk_func_0002CD1C_var_v0 *unk110;
};

struct Unk_func_0002CD1C_var_v0 {
    u8 pad0[0x40];
    struct Unk_func_0002CD1C_var_v0 *unk40;
};

struct Unk_func_0002D354_0 {
    u8 pad0[0x58];
    s8 unk58;
};

struct Unk_func_0002D468_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_0002DBD4_0 {
    u8 pad0[0x60];
    struct Unk_func_0002DBD4_var_v0 *unk60;
};

struct Unk_func_0002DBD4_var_v0 {
    u8 pad0[0x18];
    struct Unk_func_0002DBD4_var_v0 *unk18;
};

struct Unk_func_0002DF4C_0 {
    u8 pad0[0x58];
    s8 unk58;
};

struct Unk_func_0002E0E0_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_0002F100_0 {
    u8 pad0[0x33C];
    s16 unk33C;
    s16 unk33E;
};

struct Unk_func_000309DC_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_000309FC_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00030A1C_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00030AF8_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00030C80_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00030C90_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00030E24_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00030F2C_0 {
    u8 pad0[0xC];
    s8 unkC;
};

struct Unk_func_00030F3C_0 {
    u8 pad0[0xC];
    s8 unkC;
};

struct Unk_func_00032C70_0 {
    u8 pad0[0xA8];
    s32 unkA8;
};

struct Unk_func_00032DE0_0 {
    u8 pad0[0x5F1];
    s8 unk5F1;
};

struct Unk_func_00032F68_0 {
    u8 pad0[0xAC];
    s32 unkAC;
    u8 padB0[0x498];
    s32 unk548;
};

struct Unk_func_00033158_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_00033178_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_00033750_temp_s0 {
    u8 pad0[0x4];
    void *unk4;
    void *unk8;
};

struct Unk_func_00033750_temp_s0_2 {
    u8 pad0[0x4];
    void *unk4;
    void *unk8;
};

struct Unk_func_00033750_var_a0 {
    void *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00033750_var_a0_2 {
    void *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_000337FC_0 {
    u8 pad0[0xA8];
    s32 unkA8;
    s32 unkAC;
};

struct Unk_func_00033820_0 {
    u8 pad0[0xA8];
    s32 unkA8;
};

struct Unk_func_00033970_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_0003398C_0 {
    u8 pad0[0x548];
    s32 unk548;
};

struct Unk_func_00033A70_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_00033A94_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_00033AB8_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_00033ADC_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_00033C28_0 {
    u8 pad0[0x61C];
    struct Unk_func_00033C28_temp_v1 *unk61C;
};

struct Unk_func_00033C28_temp_v1 {
    u8 pad0[0x8];
    u8 unk8;
    u8 unk9;
};

struct Unk_func_00033C6C_0 {
    u8 pad0[0x618];
    s32 unk618;
};

struct Unk_func_00033C84_0 {
    u8 pad0[0x618];
    s32 unk618;
};

struct Unk_func_00033C8C_0 {
    u8 pad0[0x614];
    s32 unk614;
};

struct Unk_func_00033C94_0 {
    u8 pad0[0x618];
    s32 unk618;
};

struct Unk_func_00033D24_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_000341C0_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_00035EF0_0 {
    u8 pad0[0x1AC];
    s32 unk1AC;
};

struct Unk_func_00035F08_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00035F18_0 {
    u8 pad0[0x7C];
    s32 unk7C;
};

struct Unk_func_00035F20_0 {
    u8 pad0[0x58];
    s16 unk58;
};

struct Unk_func_00035F28_0 {
    u8 pad0[0x56];
    s16 unk56;
};

struct Unk_func_00035F30_0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_00035F38_0 {
    u8 pad0[0x60];
    s32 unk60;
};

struct Unk_func_00035F48_0 {
    u8 pad0[0xA0];
    u16 unkA0;
};

struct Unk_func_00036BB4_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000377A0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000378D4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00037A08_0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_func_00037A48_0 {
    u8 pad0[0x34];
    u32 unk34;
};

struct Unk_func_00037A58_0 {
    u8 pad0[0x34];
    u32 unk34;
};

struct Unk_func_0003848C_temp_v0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00038514_temp_v0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00038934_0 {
    u8 pad0[0x4];
    struct Unk_func_00038934_temp_a0 *unk4;
};

struct Unk_func_00038934_temp_a0 {
    s32 unk0;
    u8 pad4[0x20];
    s32 unk24;
};

struct Unk_func_00039644_0 {
    u8 pad0[0x7C];
    s32 unk7C;
    u8 pad80[0x4];
    s32 unk84;
    u8 pad88[0x8];
    s32 unk90;
};

struct Unk_func_0003969C_0 {
    u8 pad0[0xA0];
    s32 unkA0;
    u8 padA4[0x10];
    s32 unkB4;
};

struct Unk_func_000396F4_0 {
    u8 pad0[0xC8];
    s32 unkC8;
    u8 padCC[0xC];
    s32 unkD8;
};

struct Unk_func_00039778_0 {
    u8 pad0[0x188];
    s32 unk188;
    u8 pad18C[0x8];
    s32 unk194;
};

struct Unk_func_00039854_0 {
    u8 pad0[0x28];
    struct Unk_func_0003B708_temp_v1 *unk28;
};

struct Unk_func_0003996C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00039A48_0 {
    u16 unk0;
    u8 pad2[0xA];
    s32 unkC;
};

struct Unk_func_0003A3E4_temp_a0 {
    s32 unk0;
    u8 pad4[0x8];
    s32 unkC;
};

struct Unk_func_0003AE38_temp_a0 {
    u8 pad0[0xD4];
    s32 unkD4;
    u8 padD8[0x4];
    s32 unkDC;
    s32 unkE0;
};

struct Unk_func_0003AEC0_temp_a0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x10];
    s32 unk20;
};

struct Unk_func_0003AF34_temp_a0 {
    s32 unk0;
    u8 pad4[0x4];
    u16 unk8;
};

/* header data of a track, filled in by func_0003B020 */
typedef struct TrackInfo {
    s32 w0;
    s32 w4;
    s32 w8;                 /* 1 = track enabled (bit 0 of the flags) */
    s32 width;
    s32 height;
    u16 unk14;
    s32 unk18;
    u16 unk1C;
} TrackInfo;
struct Unk_func_0003AF58_temp_a0 {
    s32 unk0;
    u8 pad4[0x4];
    u32 unk8;
};

struct Unk_func_0003B708_temp_v1 {
    u32 unk0;
    u8 pad4[0x8];
    s32 unkC;
};

struct Unk_func_0003C1B8_temp_a0 {
    u8 pad0[0xA0];
    s32 unkA0;
    u8 padA4[0x18];
    s32 unkBC;
    u8 padC0[0x8];
    struct Unk_Unk_func_0003C1B8_temp_a0_C8 *unkC8;
};

struct Unk_func_0003F1A8_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0003F1F0_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0003F2F8_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_0003F4DC_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_0003F614_0 {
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

struct Unk_func_0003F9E8_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_0003FC30_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    u8 padC[0x28];
    u32 unk34;
};

struct Unk_func_0003FCE8_0 {
    s32 unk0;
    u8 pad4[0x7];
    u8 unkB;
};

struct Unk_func_0003FE84_0 {
    u8 pad0[0x34];
    s32 unk34;
    s32 unk38;
};

struct Unk_func_00040E54_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00040E70_0 {
    u8 pad0[0x220];
    s32 unk220;
};

struct Unk_func_00040E8C_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00040EF4_0 {
    u8 pad0[0x21C];
    s32 unk21C;
};

struct Unk_func_00041C34_1 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000422B8_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00042410_0 {
    u8 pad0[0xC];
    u32 unkC;
    s32 unk10;
};

struct Unk_func_0004396C_0 {
    u8 pad0[0xA0];
    s32 unkA0;
    u8 padA4[0x30];
    s32 unkD4;
};

struct Unk_func_000439BC_0 {
    u8 pad0[0xA0];
    s32 unkA0;
    u8 padA4[0x14];
    s32 unkB8;
    u8 padBC[0x1DC];
    void *unk298;
};

struct Unk_func_000439BC_temp_v0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_00046A68_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00046ABC_0 {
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

struct Unk_func_00046B58_0 {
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

struct Unk_func_00048BB0_0 {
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

struct Unk_func_00048D54_0 {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
};

struct Unk_func_00048DC0_0 {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
};

struct Unk_func_00048E14_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
};

struct Unk_func_000495D8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000495E8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0004B7A0_0 {
    u8 pad0[0x10];
    u32 unk10;
};

struct Unk_func_0004B8C8_0 {
    u8 pad0[0x10];
    u32 unk10;
};

struct Unk_func_0004F654_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004F7C0_0 {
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

struct Unk_func_0004F978_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
};

struct Unk_func_0004FA08_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s16 unkC;
    u16 unkE;
};

struct Unk_func_0004FA80_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004FBB8_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x1];
    u8 unk9;
    u8 unkA;
    u8 unkB;
    void *unkC;
};

struct Unk_func_0004FF88_0 {
    s32 unk0;
    s32 unk4;
    void * unk8;
};

struct Unk_func_00050AF4_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00050B70_0 {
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

struct Unk_func_00050C34_0 {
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

struct Unk_func_00050D10_0 {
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

struct Unk_func_00050DE4_0 {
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

struct Unk_func_00050EC0_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x6];
    u16 unkE;
};

struct Unk_func_00050F1C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00050FD4_0 {
    u8 pad0[0x15C];
    s32 unk15C;
};

struct Unk_func_000515F4_temp_v0 {
    u8 pad0[0x1C];
    void *unk1C;
};

struct Unk_func_00054DDC_var_v1 {
    u8 pad0[0x1C];
    void *unk1C;
};

struct Unk_func_00054E00_var_a0 {
    u8 pad0[0x1C];
    struct Unk_func_00054E00_var_a0 *unk1C;
};

struct Unk_func_00054E30_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00056504_0 {
    u8 pad0[0x160];
    struct Unk_func_00056504_temp_a0 *unk160;
};

struct Unk_func_00056504_temp_a0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
};

struct Unk_func_000565E8_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00056660_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00056668_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00056670_0 {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};

struct Unk_func_000566B8_0 {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};

struct Unk_func_00056700_0 {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
};

struct Unk_func_00056728_0 {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
};

struct Unk_func_00056750_0 {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
};

struct Unk_func_00056778_0 {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
};

struct Unk_func_0005698C_0 {
    u8 pad0[0x160];
    void *unk160;
};

struct Unk_func_00056BD4_var_v0 {
    u8 pad0[0x1C];
    void *unk1C;
};

struct Unk_func_00056EA8_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00056F4C_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_func_00057234_0 {
    s32 unk0;
    u8 pad4[0x14];
    s32 unk18;
    u8 pad1C[0x24];
    s32 unk40;
};

struct Unk_func_00057254_0 {
    s32 unk0;
    u8 pad4[0x14];
    s32 unk18;
    u8 pad1C[0x1C];
    s32 unk38;
};

struct Unk_func_00057274_0 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0xC];
    s32 unk24;
};

struct Unk_func_00057290_0 {
    u8 pad0[0x160];
    struct Unk_func_00057290_temp_a0 *unk160;
};

struct Unk_func_00057290_temp_a0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000573D0_0 {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0x4];
    s32 unk20;
};

struct Unk_func_0005751C_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_00057540_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_000575B4_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_000575D8_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_000575FC_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_000578C4_0 {
    u8 pad0[0x160];
    struct Unk_func_000578C4_temp_a0 *unk160;
};

struct Unk_func_000578C4_temp_a0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_000595A4_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000599E0_0 {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_00059A6C_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    void * unk14;
    void * unk18;
};

struct Unk_func_00059C94_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00059CA4_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00059CAC_0 {
    u32 unk0;
    s32 unk4;
};

struct Unk_func_00059EE4_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00059F24_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00059F54_0 {
    s32 *unk0;
    u8 pad4[0x77C];
    s32 unk780;
    s32 unk784;
    s32 unk788;
    s32 unk78C;
    s32 unk790;
};

struct Unk_func_00059FCC_0 {
    s32 *unk0;
    u8 pad4[0x77C];
    s32 unk780;
    s32 unk784;
    s32 unk788;
    s32 unk78C;
    s32 unk790;
};

struct Unk_func_0005A084_0 {
    s32 * unk0;
    u8 pad4[0x77C];
    s32 unk780;
};

struct Unk_func_0005A618_0 {
    u8 pad0[0x780];
    s32 unk780;
    u8 pad784[0x4];
    u32 unk788;
};

struct Unk_func_0005A618_temp_v0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x20];
    s32 unk30;
};

struct Unk_func_0005A684_0 {
    u8 pad0[0x780];
    s32 unk780;
    u8 pad784[0x4];
    u32 unk788;
};

struct Unk_func_0005A684_temp_v0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x20];
    s32 unk30;
};

struct Unk_func_0005A6BC_0 {
    u8 pad0[0x780];
    s32 unk780;
    u8 pad784[0x4];
    u32 unk788;
};

struct Unk_func_0005A6BC_temp_v0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x24];
    s32 unk30;
};

struct Unk_func_0005A79C_0 {
    u8 pad0[0x780];
    s32 unk780;
    u8 pad784[0x4];
    u32 unk788;
};

struct Unk_func_0005A79C_temp_v0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
};

struct Unk_func_0005A7D4_0 {
    u8 pad0[0x780];
    s32 unk780;
    u8 pad784[0x4];
    u32 unk788;
};

struct Unk_func_0005A7D4_temp_a0 {
    u8 pad0[0x14];
    u16 unk14;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x15];
    s32 unk30;
};

struct Unk_func_0005BAA4_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0005BABC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 ** unk8;
};

struct Unk_func_0005BB14_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 ** unk8;
};

struct Unk_func_0005C178_0 {
    u8 unk0;
    u8 pad1[0x3];
    s32 unk4;
};

struct Unk_func_0005CAA0_0 {
    s32 unk0;
    s8 unk4;
};

struct Unk_func_0005D148_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0005D748_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0005E0E4_0 {
    u8 pad0[0x10];
    s32 unk10;
    SampleTable *table;
};

struct Unk_func_0005E134_0 {
    u8 pad0[0x10];
    s32 unk10;
    SampleTable *table;
};

struct Unk_func_0005E184_0 {
    u8 pad0[0x10];
    s32 unk10;
    SampleTable *table;
};

struct Unk_func_0005E228_0 {
    u8 pad0[0xC];
    s32 unkC;
    SampleTable *table;
};

struct Unk_func_0005E480_0 {
    s32 unk0;
    u8 pad4[0x4];
    struct Unk_func_0005E480_temp_a1 *unk8;
};

struct Unk_func_0005E480_temp_a1 {
    s32 unk0;
    u8 pad4[0x4];
    u16 unk8;
};

struct Unk_func_0005E4B4_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0005E504_0 {
    s32 unk0;
    u8 pad4[0x8];
    s32 unkC;
};

struct Unk_func_0005ECC4_0 {
    u8 pad0[0x10C];
    struct Unk_Unk_func_0005ECC4_0_10C *unk10C;
};

struct Unk_vt_func_00013B54_arg0 {
    u8 pad0[0x6C];
    s32 (*unk6C)(void **);
    u8 pad70[0x40];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00013BB0_arg0 {
    u8 pad0[0x70];
    s32 (*unk70)(void **);
    u8 pad74[0x3C];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00013C70_arg0 {
    u8 pad0[0x78];
    s32 (*unk78)(void **, M2C_UNK);
    u8 pad7C[0x34];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00013CD4_arg0 {
    u8 pad0[0x7C];
    s32 (*unk7C)(void **, M2C_UNK);
    u8 pad80[0x30];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00013D9C_arg0 {
    u8 pad0[0x84];
    s32 (*unk84)(void **, M2C_UNK, M2C_UNK);
    u8 pad88[0x28];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00013E10_arg0 {
    u8 pad0[0x88];
    s32 (*unk88)(void **, M2C_UNK, M2C_UNK);
    u8 pad8C[0x24];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00013E84_arg0 {
    u8 pad0[0x8C];
    s32 (*unk8C)(void **);
    u8 pad90[0x20];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00013F8C_arg0 {
    u8 pad0[0x94];
    s32 (*unk94)(void **, M2C_UNK, M2C_UNK);
    u8 pad98[0x18];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00014000_arg0 {
    u8 pad0[0x98];
    s32 (*unk98)(void **, M2C_UNK, M2C_UNK);
    u8 pad9C[0x14];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00014074_arg0 {
    u8 pad0[0x9C];
    s32 (*unk9C)(void **, M2C_UNK, M2C_UNK);
    u8 padA0[0x10];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_000140E8_arg0 {
    u8 pad0[0xA0];
    s32 (*unkA0)(void **, M2C_UNK);
    u8 padA4[0xC];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_0001414C_arg0 {
    u8 pad0[0xA4];
    s32 (*unkA4)(void **, M2C_UNK);
    u8 padA8[0x8];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_000141B0_arg0 {
    u8 pad0[0xA8];
    s32 (*unkA8)(void **, M2C_UNK);
    u8 padAC[0x4];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00014214_arg0 {
    u8 pad0[0xB0];
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00014270_arg0 {
    u8 pad0[0xAC];
    s32 (*unkAC)(void **, M2C_UNK);
    M2C_UNK (*unkB0)();
    M2C_UNK (*unkB4)(void **);
};

struct Unk_vt_func_00016774_temp_a0 {
    u8 pad0[0xC];
    s32 (*unkC)(void **);
};

struct Unk_vt_func_000176B8_temp_a0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)(void **);
};

struct Unk_vt_func_000176E0_temp_a0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)(void **);
};

struct Unk_vt_func_00017708_temp_a0 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)(void **);
};

struct Unk_vt_func_00017730_temp_a0 {
    u8 pad0[0x1C];
    M2C_UNK (*unk1C)(void **, s32);
};

struct Unk_vt_func_00017758_temp_a0 {
    u8 pad0[0x8];
    M2C_UNK (*unk8)(void **);
};

struct Unk_vt_func_00020B2C_arg0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)();
};

struct Unk_vt_func_00020B50_arg0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)();
};

struct Unk_vt_func_00020B74_arg0 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)();
};

struct Unk_vt_func_00020BBC_arg0 {
    u8 pad0[0x20];
    M2C_UNK (*unk20)();
};

struct Unk_vt_func_00020BE0_arg0 {
    u8 pad0[0x24];
    M2C_UNK (*unk24)();
};

struct Unk_vt_func_00020C04_arg0 {
    u8 pad0[0x28];
    M2C_UNK (*unk28)();
};

struct Unk_vt_func_000274B4_temp_a0 {
    u8 pad0[0x24];
    M2C_UNK (*unk24)(void **, M2C_UNK, s32);
};

struct Unk_vt_func_000274B4_temp_v0 {
    u8 pad0[0x24];
    M2C_UNK (*unk24)(void **, M2C_UNK, s32);
};

struct Unk_vt_func_0002C770_temp_a0 {
    u8 pad0[0x70];
    M2C_UNK (*unk70)(void **);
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
class Arr_0000F1BC {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    s32 unkC;
    ~Arr_0000F1BC();
};
extern Arr_0000F1BC *D_000663F0;
extern s32 D_000663F4;
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_00019414 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    ~Arr_00019414();
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_00019454 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Clear();
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_000208C0 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    ~Arr_000208C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00063FA0 is data (vptr = label - 8 + 8) */
class Class_00063FA0 : public paf::PhWidget {
public:
    u8 pad4[0x330 - sizeof(paf::PhWidget)];
    Arr_000208C0 unk330;
    virtual ~Class_00063FA0();
    Class_00063FA0(paf::PhWidget *parent, paf::PhAppear *appear);
};
#endif

#ifdef __cplusplus
/* a string-like buffer (16-bit chars; empty = the PRX_ZERO sentinel), real name unknown */
extern char PRX_ZERO;
class VWStr {
public:
    u16 *buf;
    s32 len;
    VWStr() : buf((u16 *) &PRX_ZERO), len(0) {}
    ~VWStr();   /* 1.00: the D1 at Str_00006A14's address (config/100/vtables.msvideo_plugin.ld) */
    VWStr &operator=(const VWStr &o);
    VWStr &Assign(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s);
};
#endif

typedef float f32;

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

extern "C" void func_00008828(s32 *, s32, s32);
extern "C" void func_0001C1FC(s32 *, s32, s32);
extern "C" void func_0000F51C(s32 *, s32, s32);

extern "C" s32 func_00025458(s32, s32 *);

extern "C" void func_00008828(s32 *, s32, s32);
extern "C" void func_0001C1FC(s32 *, s32, s32);
extern "C" void func_0000F51C(s32 *, s32, s32);

extern "C" s32 func_00025458(s32, s32 *);

extern "C" s32 func_00025458(s32, s32 *);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

struct S40 { s32 w[10]; };
extern "C" s32 func_00013EE0(class Class_00047548_Obj *, S40);

/* the 48-slot vtable of Class_00047548 (the object the - 0x38 thunks adjust to) */
class Class_00047548_Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 v6(s32, s32, s32, s32, S40);
    virtual s32 v7(s32, s32, s32, s32, S40);
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual s32 v26(s32, s32, s32, s32, S40);
    virtual s32 v27(s32, s32, s32, s32, S40);
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual s32 v37(S40);
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
};
struct PlayObj10E3C;
struct Obj11748;
extern "C" s32 func_00013994(Class_00047548_Obj *, s32, s32, s32, s32, S40);
extern "C" s32 func_00013A74(Class_00047548_Obj *, s32, s32, s32, s32, S40);
extern "C" void func_000109E4(s32, s32, s32, s32, s32, S40);
extern "C" s32 func_00010E3C(struct PlayObj10E3C *, s32, s32, s32, s32, S40);
extern "C" s32 func_00013C0C(void **, u8);
extern "C" s32 func_00013D38(void **, u8);
extern "C" void func_000114E8(struct Obj114E8 *t, u8);
extern "C" s32 func_00011748_v100(struct Obj11748 *, u8);

extern "C" void func_00020180(s32);
extern "C" void func_00032F9C(s32, s32, s32, s32);
extern "C" s32 func_00050864(u32, s32 *);
extern "C" s32 func_0004C088(struct MediaStbl *stbl, u32 sample, u32 *outTime, u32 *outDur);

extern "C" void func_00008828(s32 *, s32, s32);
extern "C" void func_0001C1FC(s32 *, s32, s32);
extern "C" void func_0000F51C(s32 *, s32, s32);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

extern "C" void func_00020180(s32);
extern "C" s32 func_0004C088(struct MediaStbl *stbl, u32 sample, u32 *outTime, u32 *outDur);

extern "C" s32 func_00025458(s32, s32 *);

extern "C" s32 func_00025458(s32, s32 *);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

extern "C" void func_00020180(s32);
extern "C" s32 func_0004C088(struct MediaStbl *stbl, u32 sample, u32 *outTime, u32 *outDur);

extern "C" s32 func_00025458(s32, s32 *);

extern "C" s32 func_00025458(s32, s32 *);

struct Atom4008C;

extern "C" void func_00020180(s32);
extern "C" s32 func_0004C088(struct MediaStbl *stbl, u32 sample, u32 *outTime, u32 *outDur);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

extern "C" void func_00020180(s32);
extern "C" s32 func_0004C088(struct MediaStbl *stbl, u32 sample, u32 *outTime, u32 *outDur);

extern "C" s32 func_00025458(s32, s32 *);

struct Atom4008C;
struct Writer503E4;
extern "C" s32 func_0004008C(struct Atom4008C *, struct Writer503E4 *);

extern "C" s32 func_0004BE54(struct Obj4BE54 *obj, s32, s32);
extern "C" s32 func_0004CB20(struct Stbl4CB20 *obj, s32, u32 *out);
extern "C" s32 func_0004D8B4(struct MediaStbl *stbl, u32 sample, u32 *outOffset);
extern "C" s32 func_0004BD80(struct Obj4BD80 *obj, s32, s32);
extern "C" s32 func_0004BBA8(struct Obj4BBA8 *obj, s32, u32 *out);

typedef void (*func_ptr)(void);

#ifndef __cplusplus
typedef struct Arr_0000F1BC Arr_0000F1BC;
typedef struct Arr_00019414 Arr_00019414;
typedef struct Arr_00019454 Arr_00019454;
typedef struct Arr_000208C0 Arr_000208C0;
typedef struct CMsgQue CMsgQue;
typedef struct CMutex CMutex;
typedef struct Class_00047050 Class_00047050;
typedef struct Class_00047120 Class_00047120;
typedef struct Class_00047548 Class_00047548;
typedef struct Class_00047548_2 Class_00047548_2;
typedef struct Class_000481D0 Class_000481D0;
typedef struct Class_00048360 Class_00048360;
typedef struct Class_00048360_2 Class_00048360_2;
typedef struct Class_00048360_3 Class_00048360_3;
typedef struct Class_00048C70 Class_00048C70;
typedef struct Class_00048EB0 Class_00048EB0;
typedef struct Class_00048EF0 Class_00048EF0;
typedef struct Class_00048EF0_b2 Class_00048EF0_b2;
typedef struct Class_00049058 Class_00049058;
typedef struct Class_00049058_2 Class_00049058_2;
typedef struct Class_00049300 Class_00049300;
typedef struct Class_000493E0 Class_000493E0;
typedef struct Class_0004B7F8 Class_0004B7F8;
typedef struct Class_00061910 Class_00061910;
typedef struct Class_00061910_2 Class_00061910_2;
typedef struct Class_00061910_3 Class_00061910_3;
typedef struct Class_00061AA8 Class_00061AA8;
typedef struct Class_00061BA0 Class_00061BA0;
typedef struct Class_00061BA0_2 Class_00061BA0_2;
typedef struct Class_00061C48 Class_00061C48;
typedef struct Class_00061C48_2 Class_00061C48_2;
typedef struct Class_00061CC8 Class_00061CC8;
typedef struct Class_00062138 Class_00062138;
typedef struct Class_00062138_2 Class_00062138_2;
typedef struct Class_00062138_3 Class_00062138_3;
typedef struct Class_00062138_4 Class_00062138_4;
typedef struct Class_00062180 Class_00062180;
typedef struct Class_000621A8 Class_000621A8;
typedef struct Class_00062608 Class_00062608;
typedef struct Class_00062608_2 Class_00062608_2;
typedef struct Class_00062608_3 Class_00062608_3;
typedef struct Class_00062608_4 Class_00062608_4;
typedef struct Class_00062640 Class_00062640;
typedef struct Class_000628C0 Class_000628C0;
typedef struct Class_00062998 Class_00062998;
typedef struct Class_00062A70 Class_00062A70;
typedef struct Class_00062A80 Class_00062A80;
typedef struct Class_00062A90 Class_00062A90;
typedef struct Class_00062B70 Class_00062B70;
typedef struct Class_00062D08 Class_00062D08;
typedef struct Class_00063588 Class_00063588;
typedef struct Class_000636E0 Class_000636E0;
typedef struct Class_000636E0_2 Class_000636E0_2;
typedef struct Class_00063900 Class_00063900;
typedef struct Class_00063BC8 Class_00063BC8;
typedef struct Class_00063C38 Class_00063C38;
typedef struct Class_00063EB0 Class_00063EB0;
typedef struct Class_00063F38 Class_00063F38;
typedef struct Class_00063F60 Class_00063F60;
typedef struct Class_00063FA0 Class_00063FA0;
typedef struct Class_00064118 Class_00064118;
typedef struct Class_000641B0 Class_000641B0;
typedef struct Class_00064218 Class_00064218;
typedef struct Class_00064310 Class_00064310;
typedef struct Class_000643C8 Class_000643C8;
typedef struct Class_000643D8 Class_000643D8;
typedef struct Class_00064400 Class_00064400;
typedef struct Class_00064420 Class_00064420;
typedef struct Class_000644C0 Class_000644C0;
typedef struct Class_000644E8 Class_000644E8;
typedef struct Class_00064670 Class_00064670;
typedef struct Class_00064930 Class_00064930;
typedef struct Class_00064AA0 Class_00064AA0;
typedef struct Class_00064AA0_2 Class_00064AA0_2;
typedef struct Class_00064AA0_3 Class_00064AA0_3;
typedef struct Class_00064AD8 Class_00064AD8;
typedef struct Class_00064B30 Class_00064B30;
typedef struct Class_00064B30_2 Class_00064B30_2;
typedef struct Class_00064BB8 Class_00064BB8;
typedef struct Class_00064BB8_2 Class_00064BB8_2;
typedef struct Class_00064C40 Class_00064C40;
typedef struct Class_00064CE0_2 Class_00064CE0_2;
typedef struct Class_00064D88 Class_00064D88;
typedef struct Class_00064D88_2 Class_00064D88_2;
typedef struct Class_00064E08 Class_00064E08;
typedef struct Class_00065000 Class_00065000;
typedef struct Class_00065060 Class_00065060;
typedef struct Class_00065060_2 Class_00065060_2;
typedef struct Class_000657F8 Class_000657F8;
typedef struct Class_000658B0 Class_000658B0;
typedef struct Class_00065968 Class_00065968;
typedef struct Class_00065A58 Class_00065A58;
typedef struct Class_00078AC0 Class_00078AC0;
typedef struct Class_00078B70 Class_00078B70;
typedef struct Class_00078BA0 Class_00078BA0;
typedef struct Class_00078C40 Class_00078C40;
typedef struct Class_00078D48 Class_00078D48;
typedef struct Class_00078D60 Class_00078D60;
typedef struct Class_00078DD0 Class_00078DD0;
typedef struct Class_00078DE8 Class_00078DE8;
typedef struct Class_0007A340 Class_0007A340;
typedef struct Class_0007A6C0 Class_0007A6C0;
typedef struct Class_0007A7F0 Class_0007A7F0;
typedef struct Class_0007A8A8 Class_0007A8A8;
typedef struct Class_0007A900 Class_0007A900;
typedef struct Class_0007A9A0 Class_0007A9A0;
typedef struct Class_0007A9B8 Class_0007A9B8;
typedef struct Class_0007A9C8 Class_0007A9C8;
typedef struct Class_0007AF80 Class_0007AF80;
typedef struct Class_0007B098 Class_0007B098;
typedef struct Class_0007B120 Class_0007B120;
typedef struct Class_0007B1C0 Class_0007B1C0;
typedef struct Class_0007B268 Class_0007B268;
typedef struct Class_0007B2D0 Class_0007B2D0;
typedef struct Class_0007B400 Class_0007B400;
typedef struct Class_0007B4E0 Class_0007B4E0;
typedef struct Class_0007B988 Class_0007B988;
typedef struct Class_0007BA30 Class_0007BA30;
typedef struct Class_0007BAC8 Class_0007BAC8;
typedef struct Class_0007BB60 Class_0007BB60;
typedef struct Class_0007BBF8 Class_0007BBF8;
typedef struct Class_00099B80 Class_00099B80;
typedef struct Class_0009A990 Class_0009A990;
typedef struct Class_0009AF28 Class_0009AF28;
typedef struct Class_0009B800 Class_0009B800;
typedef struct Class_0009B800_b2 Class_0009B800_b2;
typedef struct Class_0009B8C0 Class_0009B8C0;
typedef struct Class_0009CDC8 Class_0009CDC8;
typedef struct Class_0009DDB0 Class_0009DDB0;
typedef struct Class_0009DE10 Class_0009DE10;
typedef struct Class_0009DE78 Class_0009DE78;
typedef struct Class_0009DF60 Class_0009DF60;
typedef struct Class_0009E510 Class_0009E510;
typedef struct Class_0009E568 Class_0009E568;
typedef struct Class_0009E6D8 Class_0009E6D8;
typedef struct Class_0009E6F0 Class_0009E6F0;
typedef struct Class_0009EDC0 Class_0009EDC0;
typedef struct Class_0009F008 Class_0009F008;
typedef struct Class_0009F140 Class_0009F140;
typedef struct Class_0009F140_b2 Class_0009F140_b2;
typedef struct Class_0009F140_b2_b2 Class_0009F140_b2_b2;
typedef struct Class_0009F228 Class_0009F228;
typedef struct Class_0009F340 Class_0009F340;
typedef struct Class_0009F5B8 Class_0009F5B8;
typedef struct Class_0009F6C0 Class_0009F6C0;
typedef struct Class_0009F890 Class_0009F890;
typedef struct Class_0009FAB8 Class_0009FAB8;
typedef struct Class_000A0128 Class_000A0128;
typedef struct Class_000A08B0 Class_000A08B0;
typedef struct Class_000A1BF0 Class_000A1BF0;
typedef struct Class_000A22B8 Class_000A22B8;
typedef struct Class_000A2550 Class_000A2550;
typedef struct Class_000A2630 Class_000A2630;
typedef struct Class_000A2660 Class_000A2660;
typedef struct Class_000A2718 Class_000A2718;
typedef struct Class_000A2828 Class_000A2828;
typedef struct Class_000A2958 Class_000A2958;
typedef struct Class_000A2970 Class_000A2970;
typedef struct Class_000A2A48 Class_000A2A48;
typedef struct Class_000A2A80 Class_000A2A80;
typedef struct Class_000A2B20 Class_000A2B20;
typedef struct Class_000A2B38 Class_000A2B38;
typedef struct Class_000A2C68 Class_000A2C68;
typedef struct Class_000A2E98 Class_000A2E98;
typedef struct Class_000A2F98 Class_000A2F98;
typedef struct Class_000A31C8 Class_000A31C8;
typedef struct Class_000A5100 Class_000A5100;
typedef struct Class_000A5228 Class_000A5228;
typedef struct Class_000A5430 Class_000A5430;
typedef struct Class_000A5820 Class_000A5820;
typedef struct Class_000A5848 Class_000A5848;
typedef struct MsvQueOwner_18700 MsvQueOwner_18700;
typedef struct MsvQueOwner_30680 MsvQueOwner_30680;
typedef struct MsvQueOwner_32F68 MsvQueOwner_32F68;
typedef struct PArr_0000F20C PArr_0000F20C;
typedef struct PhApplication PhApplication;
typedef struct PhButton PhButton;
typedef struct Rc_00002888 Rc_00002888;
typedef struct Rc_000202B8 Rc_000202B8;
typedef struct Str_000069E4 Str_000069E4;
typedef struct Str_00006A14 Str_00006A14;
typedef struct VStr VStr;
typedef struct VWStr VWStr;
struct Arr_0000F1BC {
    void *vptr;
};
struct Arr_00019414 {
    void *vptr;
};
struct Arr_00019454 {
    void *vptr;
};
struct Arr_000208C0 {
    void *vptr;
};
struct Class_00047050 {
    void *vptr;
};
struct Class_00047120 {
    void *vptr;
};
struct Class_00047548 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00047548_2 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_000481D0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_00048360 {
    void *vptr;
};
struct Class_00048360_2 {
    void *vptr;
};
struct Class_00048360_3 {
    void *vptr;
};
struct Class_00048C70 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00048EB0 {
    void *vptr;
};
struct Class_00048EF0 {
    void *vptr;
};
struct Class_00048EF0_b2 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00049058 {
    void *vptr;
};
struct Class_00049058_2 {
    void *vptr;
};
struct Class_00049300 {
    void *vptr;
};
struct Class_000493E0 {
    void *vptr;
};
struct Class_0004B7F8 {
    void *vptr;
};
struct Class_00061910 {
    void *vptr;
};
struct Class_00061910_2 {
    void *vptr;
};
struct Class_00061910_3 {
    void *vptr;
};
struct Class_00061AA8 {
    void *vptr;
};
struct Class_00061BA0 {
    void *vptr;
};
struct Class_00061BA0_2 {
    void *vptr;
};
struct Class_00061C48 {
    void *vptr;
};
struct Class_00061C48_2 {
    void *vptr;
};
struct Class_00061CC8 {
    void *vptr;
};
struct Class_00062138 {
    void *vptr;
};
struct Class_00062138_2 {
    void *vptr;
};
struct Class_00062138_3 {
    void *vptr;
};
struct Class_00062138_4 {
    void *vptr;
};
struct Class_00062180 {
    void *vptr;
};
struct Class_000621A8 {
    void *vptr;
};
struct Class_00062608 {
    void *vptr;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s8 unk34;
    s8 unk35;
    u8 pad36[0x1A];
    s32 unk50;
    s32 unk54;
    s8 unk58;
    s8 unk59;
    s8 unk5A;
    s8 unk5B;
};
struct Class_00062608_2 {
    void *vptr;
};
struct Class_00062608_3 {
    void *vptr;
};
struct Class_00062608_4 {
    void *vptr;
};
struct Class_00062640 {
    void *vptr;
};
struct Class_000628C0 {
    void *vptr;
};
struct Class_00062998 {
    void *vptr;
};
struct Class_00062A70 {
    void *vptr;
};
struct Class_00062A80 {
    void *vptr;
};
struct Class_00062A90 {
    void *vptr;
};
struct Class_00062B70 {
    void *vptr;
};
struct Class_00062D08 {
    void *vptr;
};
struct Class_00063588 {
    void *vptr;
};
struct Class_000636E0 {
    void *vptr;
};
struct Class_000636E0_2 {
    void *vptr;
};
struct Class_00063900 {
    void *vptr;
};
struct Class_00063BC8 {
    void *vptr;
};
struct Class_00063C38 {
    void *vptr;
};
struct Class_00063EB0 {
    void *vptr;
};
struct Class_00063F38 {
    void *vptr;
};
struct Class_00063F60 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_00063FA0 {
    void *vptr;
};
struct Class_00064118 {
    void *vptr;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};
struct Class_000641B0 {
    void *vptr;
};
struct Class_00064218 {
    void *vptr;
};
struct Class_00064310 {
    void *vptr;
};
struct Class_000643C8 {
    void *vptr;
};
struct Class_000643D8 {
    void *vptr;
};
struct Class_00064400 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00064420 {
    void *vptr;
};
struct Class_000644C0 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_000644E8 {
    void *vptr;
};
struct Class_00064670 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00064930 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00064AA0 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00064AA0_2 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00064AA0_3 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00064AD8 {
    void *vptr;
};
struct Class_00064B30 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00064B30_2 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00064BB8 {
    void *vptr;
};
struct Class_00064BB8_2 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00064C40 {
    void *vptr;
};
struct Class_00064CE0_2 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00064D88 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00064D88_2 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00064E08 {
    void *vptr;
};
struct Class_00065000 {
    void *vptr;
};
struct Class_00065060 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_00065060_2 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_000657F8 {
    void *vptr;
    u8 pad4[0x77C];
    s32 unk780;
    s32 unk784;
    s32 unk788;
    s32 unk78C;
    s32 unk790;
};
struct Class_000658B0 {
    void *vptr;
    u8 pad4[0x77C];
    s32 unk780;
    s32 unk784;
    s32 unk788;
    s32 unk78C;
    s32 unk790;
};
struct Class_00065968 {
    void *vptr;
    u8 pad4[0x77C];
    s32 unk780;
    s32 unk784;
    s32 unk788;
    s32 unk78C;
    s32 unk790;
};
struct Class_00065A58 {
    void *vptr;
    s32 unk4;
    s32 ** unk8;
};
struct Class_00078AC0 {
    void *vptr;
};
struct Class_00078B70 {
    void *vptr;
};
struct Class_00078BA0 {
    void *vptr;
};
struct Class_00078C40 {
    void *vptr;
};
struct Class_00078D48 {
    void *vptr;
};
struct Class_00078D60 {
    void *vptr;
};
struct Class_00078DD0 {
    void *vptr;
};
struct Class_00078DE8 {
    void *vptr;
};
struct Class_0007A340 {
    void *vptr;
};
struct Class_0007A6C0 {
    void *vptr;
};
struct Class_0007A7F0 {
    void *vptr;
};
struct Class_0007A8A8 {
    void *vptr;
};
struct Class_0007A900 {
    void *vptr;
};
struct Class_0007A9A0 {
    void *vptr;
};
struct Class_0007A9B8 {
    void *vptr;
};
struct Class_0007A9C8 {
    void *vptr;
};
struct Class_0007AF80 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_0007B098 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_0007B120 {
    void *vptr;
};
struct Class_0007B1C0 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_0007B268 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_0007B2D0 {
    void *vptr;
};
struct Class_0007B400 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_0007B4E0 {
    void *vptr;
};
struct Class_0007B988 {
    void *vptr;
};
struct Class_0007BA30 {
    void *vptr;
};
struct Class_0007BAC8 {
    void *vptr;
};
struct Class_0007BB60 {
    void *vptr;
};
struct Class_0007BBF8 {
    void *vptr;
};
struct Class_00099B80 {
    void *vptr;
};
struct Class_0009A990 {
    void *vptr;
};
struct Class_0009AF28 {
    void *vptr;
};
struct Class_0009B800 {
    void *vptr;
};
struct Class_0009B800_b2 {
    void *vptr;
};
struct Class_0009B8C0 {
    void *vptr;
};
struct Class_0009CDC8 {
    void *vptr;
};
struct Class_0009DDB0 {
    void *vptr;
};
struct Class_0009DE10 {
    void *vptr;
};
struct Class_0009DE78 {
    void *vptr;
};
struct Class_0009DF60 {
    void *vptr;
};
struct Class_0009E510 {
    void *vptr;
};
struct Class_0009E568 {
    void *vptr;
};
struct Class_0009E6D8 {
    void *vptr;
};
struct Class_0009E6F0 {
    void *vptr;
};
struct Class_0009EDC0 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_0009F008 {
    void *vptr;
};
struct Class_0009F140 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Class_0009F140_b2 {
    void *vptr;
};
struct Class_0009F140_b2_b2 {
    void *vptr;
};
struct Class_0009F228 {
    void *vptr;
};
struct Class_0009F340 {
    void *vptr;
};
struct Class_0009F5B8 {
    void *vptr;
};
struct Class_0009F6C0 {
    void *vptr;
};
struct Class_0009F890 {
    void *vptr;
};
struct Class_0009FAB8 {
    void *vptr;
};
struct Class_000A0128 {
    void *vptr;
};
struct Class_000A08B0 {
    void *vptr;
};
struct Class_000A1BF0 {
    void *vptr;
};
struct Class_000A22B8 {
    void *vptr;
};
struct Class_000A2550 {
    void *vptr;
};
struct Class_000A2630 {
    void *vptr;
};
struct Class_000A2660 {
    void *vptr;
};
struct Class_000A2718 {
    void *vptr;
};
struct Class_000A2828 {
    void *vptr;
};
struct Class_000A2958 {
    void *vptr;
};
struct Class_000A2970 {
    void *vptr;
};
struct Class_000A2A48 {
    void *vptr;
};
struct Class_000A2A80 {
    void *vptr;
};
struct Class_000A2B20 {
    void *vptr;
};
struct Class_000A2B38 {
    void *vptr;
};
struct Class_000A2C68 {
    void *vptr;
};
struct Class_000A2E98 {
    void *vptr;
};
struct Class_000A2F98 {
    void *vptr;
};
struct Class_000A31C8 {
    void *vptr;
};
struct Class_000A5100 {
    void *vptr;
};
struct Class_000A5228 {
    void *vptr;
};
struct Class_000A5430 {
    void *vptr;
};
struct Class_000A5820 {
    void *vptr;
};
struct Class_000A5848 {
    void *vptr;
};
struct PArr_0000F20C {
    void *vptr;
};
struct PhApplication {
    void *vptr;
};
struct PhButton {
    void *vptr;
};
struct Rc_00002888 {
    void *vptr;
};
struct Rc_000202B8 {
    void *vptr;
};
struct Str_000069E4 {
    void *vptr;
};
struct Str_00006A14 {
    void *vptr;
};
struct VStr {
    void *vptr;
};
struct VWStr {
    void *vptr;
};
#endif

extern M2C_UNK D_00046FE4;
extern s32 D_00047050;
extern s32 D_00047120;
extern s32 D_000481D0;
extern M2C_UNK D_00048F28;
extern M2C_UNK D_00048F34;
extern M2C_UNK D_00049194;
extern M2C_UNK D_000491AC;
extern M2C_UNK D_000491CC;
extern M2C_UNK D_000491E8;
extern M2C_UNK D_00049200;
extern M2C_UNK D_0004920C;
#if FW_VERSION < 201
extern M2C_UNK D_000493E0;
#endif
#if FW_VERSION < 201
extern const paf::EventFunctionEntry D_000493F8[];
#endif
#if FW_VERSION < 201
extern u8 D_0004959C[];
#endif
extern s32 D_000495C8;
extern s32 D_0004965C;
#if FW_VERSION < 201 && defined(__cplusplus)
extern MsvPageCtl *D_000496A4;
#else
extern s32 D_000496A4;
#endif
extern u8 D_000497EC[];
extern s32 D_00049EEC;
extern s32 D_00049F20;
extern s32 D_00049F24;
extern M2C_UNK D_00049F40;
extern M2C_UNK D_00049F80;
extern s32 D_0004CBC0;
#if FW_VERSION >= 103 && FW_VERSION < 201
extern MsvPageCtl *D_0004CE68;
#endif
/* the title played last and where it was left */
typedef struct LastTitle {
    char path[0x80];
    s32 pos;
    s32 unk84;
} LastTitle;
extern LastTitle D_0004CE9C;
extern char D_0004CF24[];
extern s32 D_0004E4D8;
#ifdef __cplusplus
extern MsvObj19E38 *D_0004E4DC;
#else
extern s32 D_0004E4DC;
#endif
extern volatile s32 D_0004E4F8;
extern s32 D_0004E510;
extern s32 D_0004E514;
#if FW_VERSION == 103
extern s32 D_0007BB04;
#endif
#if FW_VERSION == 150 || FW_VERSION == 152
extern s32 D_0007CA04;
#endif
extern s32 D_0004E518;
extern s32 D_0004E51C;
extern s32 D_0004E520;
extern s32 D_0004E524;
extern func_ptr D_0006124C[];
#if FW_VERSION < 201
extern const char D_000615CC[];
#else
extern M2C_UNK D_000615CC;
#endif
#if FW_VERSION < 201
extern const char D_000615DC[];
#endif
extern s32 D_00061918;
extern M2C_UNK D_00061A80;
extern s32 D_00061AA8;
extern s32 D_00061AD8;
extern s32 D_00061BA0;
extern s32 D_00061BD0;
extern s32 D_00061C48;
extern s32 D_00061C78;
extern s32 D_00061CC8;
extern s32 D_00062138;
extern s32 D_00062180;
extern s32 D_000621A8;
extern M2C_UNK D_000621C8;
#if FW_VERSION < 201
extern const char D_00062330[];
#endif
#if FW_VERSION < 201
extern char D_00062510[];
#endif
#if FW_VERSION < 201
extern char D_00062528[];
#endif
#if FW_VERSION < 201
extern char D_00062550[];
#endif
extern M2C_UNK D_00062608;
extern s32 D_000628C0;
extern s32 D_00062998;
extern s32 D_00062A70;
extern M2C_UNK D_00062A80;
extern M2C_UNK D_00062A90;
extern M2C_UNK D_00062B70;
extern s32 D_00063588;
extern s32 D_000636E0;
extern s32 D_000638C0;
extern s32 D_00063900;
extern s32 D_00063B98;
extern s32 D_00063BC8;
extern s32 D_00063BF8;
extern s32 D_00063C38;
extern M2C_UNK D_00063F60;
extern s32 D_00063FA0;
extern s32 D_00064118;
extern s32 D_000641B0;
#if FW_VERSION < 201
extern M2C_UNK D_000643D8;
#endif
extern M2C_UNK D_00064400;
extern s32 D_00064420;
extern M2C_UNK D_000644C0;
extern M2C_UNK D_000644E8;
extern M2C_UNK D_000645F8;
extern M2C_UNK D_00064630;
extern M2C_UNK D_00064670;
extern M2C_UNK D_000646AC;
extern M2C_UNK D_000648AC;
extern M2C_UNK D_000648E4;
extern s32 D_00064930;
extern s32 D_00064AD8;
extern s32 D_00065060;
extern s32 D_000657F8;
extern M2C_UNK D_000658B0;
extern M2C_UNK D_00065968;
extern s32 D_00065A58;
extern M2C_UNK D_00065C70;
extern M2C_UNK D_00065C8C;
extern s32 D_00065C9C;
extern s32 D_00065CA0;
extern s32 D_00065CA8;
extern M2C_UNK D_00065CD8;
extern s32 D_00065D48;
extern s32 D_00065D4C;
extern s32 D_00065DDC;
extern s32 D_00065DE0;
#if FW_VERSION < 201 && defined(__cplusplus)
extern MsvPageCtl *D_00065DE4;
#else
extern s32 D_00065DE4;
#endif
#ifdef __cplusplus
extern MsvPageCtl *D_00065DEC;
#if FW_VERSION < 201
extern MsvPageCtl *D_00065DF0;
#else
extern s32 D_00065DF0;
#endif
extern MsvPageCtl *D_00065DF4;
extern MsvPageCtl *D_00065DF8;
extern MsvPageCtl *D_00065DFC;
extern MsvPageCtl *D_00065E00;
extern MsvPageCtl *D_00065E04;
extern MsvPageCtl *D_00065E0C;
#else
extern s32 D_00065DEC;
extern s32 D_00065DF0;
extern s32 D_00065DF4;
extern s32 D_00065DF8;
extern s32 D_00065DFC;
extern s32 D_00065E00;
extern struct Unk_D_00065E04 *D_00065E04;
extern s32 D_00065E0C;
#endif
extern s32 D_00065E18;
extern struct D_00065E24_s D_00065E24;
extern M2C_UNK D_00065EB0;
#if FW_VERSION < 201 && defined(__cplusplus)
extern MsvPageCtl *D_00065FB0;
#else
extern s32 D_00065FB0;
#endif
extern s32 D_00065FB4;
#ifdef __cplusplus
extern MsvPageCtl *D_00065FB8;
extern MsvPageCtl *D_00065FBC;
#else
extern s32 D_00065FB8;
extern s32 D_00065FBC;
#endif
extern MsvDispState *D_00065FC0;
extern struct Unk_D_000663E8 *D_000663E8;
extern struct Unk_D_000663F8 *D_000663F8;
extern s32 D_0006645C;
extern s32 D_0007E540;
#ifdef __cplusplus
struct W_1AC04 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual s32 v18(); virtual void v1C();
    virtual void v20(); virtual s32 v24(); virtual s32 v28();
    u8 pad4[0xC];
    u8 b10;
    u8 pad11[3];
    s32 w14;
    u8 b18;
};
/* a dialog with a callback that runs after it was closed */
struct W_1B830 : W_1AC04 {
    u8 pad19[0xB];
    u8 b24; /* a close was requested */
    u8 pad25[3];
    void (*cb28)(void);
};

struct MsvTimeJumpPage : public W_1AC04 {
    u8 pad19[7];
    void *f20;
    paf::PhDispatcher *disp24;
    u8 pad28[0x54];
    VideoStateObj *sub7C;
};

struct Page1BF00 : public W_1AC04 {
    u8 pad19[7];
    void (*cb20)(void);
    bool b24;
    u8 pad25[3];
    void (*cb28)(void);
    s32 unk2C;
    bool b30;
    void Close();
    void ClosePage();
};
#endif

#ifdef __cplusplus
extern MsvTimeJumpPage *D_0007E584;
#else
extern s32 D_0007E584;
#endif
#ifdef __cplusplus
extern Page1BF00 *D_0007E590;
#else
extern struct Unk_D_0007E590 *D_0007E590;
#endif
extern s32 D_0007E594;
extern s32 D_0007E598;
extern s32 D_0007EAA8;
extern s32 D_0007EABC;
extern s32 D_0007EAC0;
extern s16 D_00081240;
extern s16 D_00081242;
extern M2C_UNK D_000A06BC;
extern s32 D_000CD718;
extern s32 D_000CD734;
extern s32 D_000CD738;
extern s32 D_000CD750;
extern s32 D_000CD754;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
s32 func_00005C64(const char *path);
extern M2C_UNK func_00006258;
#if FW_VERSION < 201
void func_000064B0(s32 a0, s32 a1, s32 a2, s32 a3);
#else
extern s32 func_000064B0;
#endif

#if FW_VERSION < 201
M2C_UNK D_00046504();
#endif
#if FW_VERSION < 201
M2C_UNK D_00046520();
#endif
#if FW_VERSION < 201
M2C_UNK D_00047410();
#endif
M2C_UNK D_00048744(...);
#if FW_VERSION < 201
M2C_UNK D_000487F0();
#endif
#if FW_VERSION < 201
M2C_UNK D_00048818();
#endif
M2C_UNK D_000489E8(...);
#if FW_VERSION < 201
M2C_UNK D_000493E8();
#endif
void InputDevice_PspHprm_Lock(...);
M2C_UNK InputDevice_PspHprm_Unlock(...);
void InputDevice_PspPad_Lock(...);
M2C_UNK InputDevice_PspPad_Unlock(...);
M2C_UNK Job_Start(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *);
s32 _ZN14Class_00047548D0Ev(s32 arg0);
s32 _ZN14Class_00048C70D0Ev(s32);
M2C_UNK _ZN14Class_00049058D0Ev(s32);
#if FW_VERSION < 201
#endif
#if FW_VERSION < 201
#endif
s32 _ZN14Class_0004B7F8D0Ev(s32);
#if FW_VERSION < 201
/* Class_00062640(s32, s32, s32, s32) declared on class */
#else
#endif

#if FW_VERSION < 201
#endif
s32 _ZN14Class_000644E8D2Ev(s32 arg0);
s32 _ZN14Class_00064BB8D0Ev(s32);
M2C_UNK _ZN14Class_00064C40D0Ev(s32);
s32 _ZN14Class_00064CE0D0Ev(s32);
s32 _ZN14Class_00064D88D0Ev(s32);
M2C_UNK _ZN14Class_00064E08D0Ev(s32);
M2C_UNK _ZN14Class_00065000D0Ev(s32);
M2C_UNK _ZN16Class_00049058_2D0Ev(s32);
M2C_UNK _ZN16Class_00064AA0_2D0Ev(s32);
M2C_UNK _ZN16Class_00064AA0_3D0Ev(s32);
s32 _ZN16Class_00064B30_2D0Ev(s32);
M2C_UNK _ZN16Class_00064BB8_2D0Ev(s32);
M2C_UNK _ZN16Class_00064CE0_2D0Ev(s32);
M2C_UNK _ZN16Class_00064D88_2D0Ev(s32);
M2C_UNK _ZN17Class_00048EF0_b2D0Ev(s32);
M2C_UNK func_00000000(...);
void func_0000015C(int a, int b);
void func_0000019C(int a, int b);
void func_000001DC(u32 arg0);
void func_00000234(void);
void func_00000268(void);
void func_000002A4(void);
void func_00000480(void);
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000007F0(void);
#endif
void func_000004F8();
#if FW_VERSION < 201
void func_000009D0(s32, u8, s32);
#else
M2C_UNK func_000009D0(s32, M2C_UNK, M2C_UNK);
#endif
void func_00000AD0(void);
void func_00000BF0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
#if FW_VERSION < 201
void func_00000C38(s32 text, s32 flags, void (*cb)(void));
#endif
s32 func_00000CF4(void);
s32 func_00000E24(void);
#if FW_VERSION < 201
void func_00000E5C(s32);
#else
void func_00000E5C(void);
#endif
void func_00000EC8(s32 arg0, s32 arg1, s32 arg2);
void func_00000F8C(void);
#if FW_VERSION < 201
struct Wgt_0FA8;
void func_00000FA8(struct Wgt_0FA8 *);
#else
M2C_UNK func_00000FA8(...);
#endif
void func_0000106C(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2);
void func_000010C0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00001108(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00001150(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00001198(void);
void func_000011CC(void);
s32 func_00001200(void);
void func_000012DC(s32 arg0, paf::PhEvent *arg1);
void func_00001328(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00001370(s32 arg0, s32 arg1, s32 arg2);
void func_000013B8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
#if FW_VERSION < 201
void func_00001444(s32 arg0, s32 arg1, s32 arg2);
#else
void func_00001444(struct Unk_func_00006D98_0 *arg0);
#endif
void func_0000148C(void);
#if FW_VERSION < 201
void func_000014C0(bool);
#else
M2C_UNK func_000014C0(M2C_UNK);
#endif
void func_0000185C(void);
#if FW_VERSION == 100 || FW_VERSION >= 201
s32 func_00001980(s32);
#else
void func_00001980(bool);
#endif
s32 func_0000198C(s32);
#if FW_VERSION < 201
void func_00001A44(s32 mode);
#endif
void func_00001A70(void);
#if FW_VERSION < 201
void func_00001AD0(u8 show, s32 mode);
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00001DA8(u8 show, s32 mode, u8 arg2);
#endif
#else
s32 func_00001AD0(s32, s32);
#endif
#if FW_VERSION < 201
void func_00001B80(u8 show, s32 mode);
#endif
void func_00001C08(VideoPluginVt **arg0);
void func_00001C30(VideoPluginVt **arg0);
s32 func_00001E3C(s32, s32, s32);
#if FW_VERSION < 201
void func_00001ED0(u8 show);
#endif
void func_00001F84(void);
#if FW_VERSION < 201
s32 func_000020D0(s32 mode);
#endif
#if FW_VERSION < 201
void func_00002188(s32);
#endif
#if FW_VERSION < 201
void func_000021FC(void);
#endif
#if defined(__cplusplus) && FW_VERSION < 201
void func_00002254(paf::View *view);
#endif
void func_00002844(s32 arg0);
void func_00002868(s32 *arg0, s32 arg1);
M2C_UNK func_00002888(...);
s32 func_000028A8(s32);
#if FW_VERSION == 152
s32 func_00002DD4(s32);
#endif
#if FW_VERSION == 103
s32 func_00002DA8(s32);
#endif
#if FW_VERSION == 103
void func_00002DE0(struct C2D *t, u8 reset);
#else
void func_00002DE0(struct C2D *t);
#endif
void func_00002F58(VideoStateObj *arg0);
void func_00002F8C(MsvPlayerCtrl *arg0);
s32 func_000030BC(MsvPlayerCtrl *arg0, s32 *arg1);
#if FW_VERSION >= 103 && FW_VERSION < 201
extern s32 D_00081288;            /* number of video samples of the open movie */
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern long D_0004CF1C;           /* position saved for the next start, -1 = none */
s32 func_00003880(void *arg0, s32 *out);
#endif
#if FW_VERSION < 201
void func_00003194(struct S3194 *obj);
#else
s32 func_00003194(struct S3194 *obj);
#endif
void func_00003238(struct Obj464C *obj);
void func_00003310(MsvPlayerCtrl *arg0);
void func_0000331C(MsvPlayerCtrl *arg0);
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00003684(struct S_3684 *obj);
#else
s32 func_00003684(struct S_3684 *obj);
#endif
void func_00003868(MsvPlayerCtrl *);
#if FW_VERSION == 103
void func_000038B0(struct S3194 *obj);
#endif
void func_00003928(void);
#if FW_VERSION == 150 || FW_VERSION == 152
void func_0000399C(struct S3194 *obj);
#endif
#if FW_VERSION == 103
s32 func_000039B4(struct Obj464C *obj, void (*cb)(void));
#endif
void func_00003A6C(void);
#if FW_VERSION == 150 || FW_VERSION == 152
s32 func_00003AA0(struct Obj464C *obj, void (*cb)(void));
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00003AB0(struct S3AB0 *obj, u8 arg1);
#elif FW_VERSION < 201
void func_00003AB0(struct S3AB0 *obj);
#else
s32 func_00003AB0(struct S3AB0 *obj);
#endif
void func_00003D44(MsvPlayerCtrl *arg0);
s32 func_00003E44(s32 arg0);
void func_00003E88(struct Unk_func_00003E88_0 *arg0);
u8 func_00003E90(MsvPlayerCtrl *arg0);
void func_00003E94(struct Unk_func_00003E94_0 *arg0);
void func_00003E9C(VideoStateObj *arg0);
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00003EFC(struct S_3EFC *obj);
#else
s32 func_00003EFC(struct S_3EFC *obj);
#endif
void func_00003F70(MsvPlayerCtrl *arg0);
s32 func_00003F78(VideoStateObj *arg0);
s32 func_00003FC4(s32 arg0, s32 arg1);
s32 func_00004008(s32 arg0, s32 arg1);
s32 func_000040AC(s32 arg0);
s32 func_000040F0(s32 arg0);
u8 func_00004134(MsvPlayerCtrl *arg0);
u8 func_0000413C(MsvPlayerCtrl *arg0);
u8 func_00004144(MsvPlayerCtrl *arg0);
u8 func_0000414C(MsvPlayerCtrl *arg0);
struct Obj4208;
void func_00004208(struct Obj4208 *, s32);
M2C_UNK func_00004370(s32);
s32 func_00004380(VideoStateObj *arg0);
#if FW_VERSION == 103
s32 func_00004564(s32);
#endif
void func_00004608(s32 a);
s32 func_0000480C(struct Obj464C *obj, u32, s32);
void func_00004858(MsvPlayerCtrl *arg0);
void func_000048DC(s32 a);
void func_0000497C(s32 *a, s32 b);
#if FW_VERSION == 152
float func_000049EC(s32 a0);
#endif
s32 func_00004B24(s32);
#if FW_VERSION == 103
void func_00004B54(struct Obj464C *);
#endif
#if FW_VERSION == 100
void func_00004C04(s32 arg0, s32 arg1);
#else
void func_00004C04(s32 arg0);
#endif
u8 func_00004C5C(struct Unk_func_00004C5C_0 *arg0);
#if FW_VERSION == 150 || FW_VERSION == 152
void func_00004C84(struct Obj464C *);
#endif
void func_00004D48(struct Unk_func_00004D48_0 *arg0);
s32 func_00004D50(struct Unk_func_00004D50_0 *arg0);
s32 func_00004D58(s32 arg0);
#if FW_VERSION == 103
void func_00004E50(MsvPlayerCtrl *player);
#endif
u8 func_00004F0C(struct Unk_func_00004F0C_0 *arg0);
u8 func_00004F14(struct Unk_func_00004F14_0 *arg0);
u8 func_00004F1C(struct Unk_func_00004F1C_0 *arg0);
u8 func_00004F24(struct Unk_func_00004F24_0 *arg0);
#if FW_VERSION == 150
void func_00004F80(MsvPlayerCtrl *player);
#endif
s32 func_00005224(struct Unk_func_00005224_0 *arg0);
void func_0000522C(s32 a);
void func_000052A8(MsvToggle88 *arg0);
void func_000052C8(MsvToggle88 *arg0);
void func_00005320(s32 arg0, s32 arg1);
void func_00005358(void);
#if FW_VERSION < 201
void func_00005420(MsvPlayerCtrl *arg0);
#else
s32 func_00005420(MsvPlayerCtrl *arg0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000055AC(VideoStateObj *arg0, u32 arg1, s32 arg2);
#else
void func_000055AC(VideoStateObj *arg0, u32 arg1, s32 arg2);
#endif
s32 func_00005648(s32 a);
s32 func_00005684(s32 a);
s32 func_000056C0(s32 a);
void func_000056F8(s32 a);
s32 func_00005730(s32 arg0, s32 arg1);
void func_00005758(struct Unk_func_00005758_0 *arg0);
void func_00005778(struct Unk_func_00005778_0 *arg0);
void func_00005794(s32 a);
#if FW_VERSION == 100
s32 func_00005800(MsvPageCtl *arg0);
#else
s32 func_00005800(s32 arg0);
#endif
M2C_UNK func_00005918(M2C_UNK, M2C_UNK);
void func_00005954(void);
s32 func_00005974(s32 arg0);
void func_00005A24(s32 *a, s32 b);
void func_00005C28(void);
s32 func_00005DA8(struct Unk_func_00005DA8_0 *arg0);
void func_00005E1C(s32 *a, s32 b);
#if FW_VERSION < 201
void func_00005E30(MsvPageCtl *obj);
#else
void func_00005E30(s32);
#endif
void func_00005E9C(s32 **arg0);
void func_0000604C(void);
void func_000063B0(s32 *a, s32 b);
void func_000066E8(void);
void func_00006848(void);
s32 func_00006988(void);
s32 func_00006A14(s32);
void func_00006CB8(s32 *a, s32 b);
void func_00006D50(s32 **arg0);
void func_00006D98(struct Unk_func_00006D98_0 *arg0);
void func_00006DE0(struct Unk_func_00006DE0_0 *arg0);
void func_00006E20(void);
void func_00006E28(struct Unk_func_00006E28_0 *arg0);
void func_00006ED4(s32 **arg0);
void func_00006F00(s32 **arg0);
s32 func_00006F40(s32 arg0);
void func_00006FE4(s32 *a, s32 b);
void func_00007024(M2C_UNK **arg0);
void func_00007050(s32 **arg0);
void func_0000707C(s32 **arg0);
void func_000075F4(void);
s32 func_00007798(s32 arg0);
void func_00007840(s32 *a, s32 b);
void func_00007884(void);
void func_0000788C(struct Unk_func_0000788C_0 *arg0);
void func_000078C8(struct Unk_func_000078C8_0 *arg0);
void func_000078EC(void);
void func_00007908(void);
void func_00007924(struct Unk_func_00007924_0 *arg0);
s32 func_00007954(struct Unk_func_00007954_0 *arg0);
void func_00007B38(void);
void func_00008038(s32 **arg0);
void func_00008064(s32 **arg0);
s32 func_000080A4(s32 arg0);
void func_000080AC(void *arg0);
void func_00008154(s32 *a, s32 b);
void func_000081A0(M2C_UNK **arg0);
void func_000081CC(s32 **arg0);
void func_000081F8(s32 **arg0);
void func_000084A0(struct Obj84A0 *obj);
void func_00008638(struct Unk_func_00008638_0 *arg0);
u8 *func_00008668(void);
void func_0000873C(void);
s32 func_00008744(s32 arg0, s32 arg1);
void func_00008C7C(struct Unk_func_00008C7C_0 *arg0);
s32 func_00008CB4(struct Unk_func_00008CB4_0 *arg0);
void func_00009184(s32 arg0, VideoStateObj *arg1, MsvCtrl10 *arg2);
void func_00009340(s32 **arg0);
void func_0000936C(s32 **arg0);
void func_000093AC(void);
s32 func_000093B4(void);
void func_000093BC(s32 **arg0);
void func_000093E4(s32 **arg0);
void func_00009514(struct Unk_func_00009514_0 *arg0);
void func_00009554(struct Unk_func_00009554_0 *arg0);
void func_00009594(s32 **arg0);
void func_00009A58(s32 **arg0);
void func_00009A68(s32 **arg0);
s32 func_00009A90(void);
extern "C" s32 func_00009A98(void);
s32 func_00009AA8(void);
s32 func_00009AB0(void);
s32 func_00009AB8(void);
s32 func_00009AC0(void);
s32 func_00009AC8(void);
#if FW_VERSION < 201
void func_00009C08(MsvPageCtl *obj);
#else
void func_00009C08(s32);
#endif
void func_00009E70(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 201
void func_0000A2E4(MsvPageCtl *obj, s32, struct EvA2E4 *ev, M2C_UNK);
#else
void func_0000A2E4(s32, s32, M2C_UNK, M2C_UNK);
#endif
void func_0000A7B4(s32, s32, s32, s32);
void func_0000A820(s32 arg0);
void func_0000A9AC(struct Unk_D_000663E8 *arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 201
struct ObjB178;
void func_0000B178(struct ObjB178 *);
#else
struct ObjB178;
s32 func_0000B178(struct ObjB178 *);
#endif
#if FW_VERSION < 201
void func_0000B6AC(MsvHostCtrl *arg0, s32 arg1, s32 arg2);
#else
void func_0000B6AC(struct Unk_func_0000B6AC_0 *arg0);
#endif
#if FW_VERSION < 201
void func_0000B6DC(MsvHostCtrl *arg0);
#else
void func_0000B6DC(struct Unk_func_0000B6DC_0 *arg0);
#endif
void func_0000B70C(struct Unk_func_0000B70C_0 *arg0, s32 arg1, s32 arg2);
s32 func_0000B728(struct Class_00062608 *arg0);
void func_0000B890(void);
void func_0000BB58(void);
void func_0000BBA0(void);
#if FW_VERSION < 201
M2C_UNK func_0000BC20(f32, MsvPageCtl *obj);
void func_0000C06C(MsvPageCtl *obj, s32, struct Ev_C06C *ev, M2C_UNK);
#else
M2C_UNK func_0000BC20(f32, s32);
void func_0000C06C(s32, s32, M2C_UNK, M2C_UNK);
#endif
void func_0000C94C(void);
void func_0000C994(void);
void func_0000C9D8(s32 **arg0);
#if FW_VERSION < 201
s32 func_0000C9E8(struct Unk_D_000663E8 *, s32);
#else
s32 func_0000C9E8(s32, s32);
#endif
s32 func_0000D194(s32 arg0);
void func_0000D2A4(void);
/* the part of the player page that func_0000D344 uses */
struct PageD344 {
    u8 pad00[0x2C];
    MsvZoomCtrl *zoom;
};
void func_0000D344(struct PageD344 *arg0, s32 arg1);
void func_0000D428(s32 *arg0, s32 *arg1);
M2C_UNK func_0000D504(s32);
M2C_UNK func_0000D59C(struct ObjD59C *obj);
void func_0000D638(s32 **arg0);
void func_0000D688(s32 **arg0);
M2C_UNK func_0000D698(struct ObjD698 *arg0);
void func_0000D69C(struct Unk_D_000663E8 *arg0);
s32 func_0000D6DC(s32, s32);
void func_0000D72C(void);
#if FW_VERSION < 201
void func_0000D938(Unk_D_000663E8 *o, s32 mode);
#else
M2C_UNK func_0000D938(Unk_D_000663E8 *, M2C_UNK);
#endif
void func_0000D944(MsvZoomCtrl *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0000D9A0(MsvZoomCtrl *arg0);
void func_0000D9D8(s32 a, s32 b);
#if FW_VERSION < 201
void func_0000DA00(void);
#endif
void func_0000DA28(void);
void func_0000DA48(s32 **arg0);
void func_0000DA58(s32 **arg0);
s32 func_0000DA80(VideoStateObj *arg0);
s32 func_0000DADC(VideoStateObj *arg0, s32 arg1);
s32 func_0000DB14(void);
void func_0000E700(struct Unk_func_0000E700_0 *arg0);
M2C_UNK func_0000E740(M2C_UNK, M2C_UNK);
void func_0000E790(void);
s32 func_0000E7B0(s32, struct Rc2888_E7B0 *p);
s32 func_0000EB04(s32, s32, s32, s32, s32);
void func_0000EB18(VideoStateObj *arg0, s32 arg1);
s32 func_0000EC84(s32);
void func_0000F1FC(struct Unk_func_0000F1FC_0 *arg0);
void func_0000F268(s32 **arg0);
void func_0000F280_v150(MsvZoomCtrl *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0000F290(s32, s32);
s32 func_0000F2CC(void);
s32 func_0000F384(void);
s32 func_0000F390(s32 arg0);
s32 func_0000F42C(s32 arg0, s32 arg1);
void func_0000F598(M2C_UNK **arg0);
void func_0000F5C4(s32 **arg0);
void func_0000F5F0(s32 **arg0);
void func_0000FB04(s32 arg0, MsvEvt8 *arg1);
s32 func_0000FBDC(s32, s32);
void func_0000FDD4(void);
void func_0000FFE4(s32 arg0);
void func_0000FFF0(s32, u32);
s32 func_00010264(void **arg0);
s32 func_000102C0(void **arg0);
s32 func_00010380(void **arg0, s32 arg1);
s32 func_000103E0(void **arg0, s32 arg1);
s32 func_000104A4(void **arg0, s32 arg1, s32 arg2);
s32 func_00010518(void **arg0, s32 arg1, s32 arg2);
s32 func_0001058C(void **arg0);
void func_0001068C(s32 **arg0);
s32 func_00010694(void **arg0, s32 arg1, s32 arg2);
void func_000106DC(s32 **arg0);
s32 func_00010708(void **arg0, s32 arg1, s32 arg2);
s32 func_0001077C(void **arg0, s32 arg1, s32 arg2);
s32 func_000107F0(void **arg0, s32 arg1);
s32 func_00010854(void **arg0, s32 arg1);
s32 func_000108B8(void **arg0, s32 arg1);
s32 func_0001091C(void **arg0, s32 arg1);
s32 func_00010980(void **arg0, s32 arg1);
s32 func_0001121C(struct ChapterSelf1121C *obj);
s32 func_0001139C(struct ChapterSelf1121C *obj);
#if FW_VERSION < 201
void func_000114B8(struct Obj_114B8 *obj, s32);
#else
M2C_UNK func_000114B8(struct Obj_114B8 *obj, s32);
#endif
s32 func_0001155C(struct Obj1155C *obj, s32);
void func_00011594(s32 a, s32 b);
void func_00011630(void);
void func_00011650(void);
s32 func_00011658(struct Obj11658 *obj, s32);
void func_00011670(M2C_UNK **arg0);
void func_00011680(void);
s32 func_000116A8(struct Unk_func_000116A8_0 *arg0);
s32 func_00011704(struct Unk_func_00011704_0 *arg0, s32 arg1);
void func_00011710(M2C_UNK **arg0);
void func_00011720(s32 **arg0);
s32 func_00011774(void);
void func_00011780(M2C_UNK **arg0);
void func_000117BC(s32 **arg0);
s32 func_000117C4(struct Obj117C4 *obj, s32, s32);
s32 func_0001182C(void);
s32 func_00011838(s32 arg0);
void func_00011970(M2C_UNK **arg0);
void func_000119F0(void);
s32 func_000119FC(void);
void func_00011B18(M2C_UNK **arg0);
s32 func_00011B54(s32 arg0);
s32 func_00011C00(s32 arg0);
s32 func_00011C08(s32 arg0);
s32 func_00011C10(s32 arg0);
s32 func_00011C18(s32 arg0);
s32 func_00011C20(MsvCoreState *arg0, s32 arg1);
s32 func_00011C68(MsvCoreState *arg0, u32 *arg1);
s32 func_00011CB8(s32);
s32 func_00011D88(MsvCoreEngine *arg0, s32);
s32 func_00011E2C(s32 arg0);
s32 func_00011E4C(s32 arg0);
s32 func_00011EA0(MsvCoreState *arg0, s32 arg1);
void func_00011EE0(s32 arg0);
s32 func_00011EFC(s32 a);
s32 func_00011F1C(s32 a);
void func_00011F3C(s32 arg0);
struct O11F58;
struct I11F58;
s32 func_00011F58(O11F58 *, I11F58 *);
s32 func_00012000(s32, s32);
M2C_UNK func_00012128(M2C_UNK, M2C_UNK);
s32 func_00012134(s32 a0, s32 *a1);
void func_00012178(void);
s32 func_0001217C(s32 arg0);
s32 func_00012184(MsvCoreEngine *arg0, s32 *arg1);
s32 func_000121C4(s32 arg0);
s32 func_000121CC(s32 arg0);
s32 func_00012274(struct Obj12274 *o, u32 *out);
s32 func_00012288(s32, s32, s32);
s32 func_0001234C(s32 arg0);
struct Player12380;
s32 func_00012380(struct Player12380 *o, s32 *out);
s32 func_00012524(s32 arg0);
s32 func_0001252C(s32 arg0, s32 arg1, s8 arg2);
s32 func_00012534(s32 arg0);
s32 func_0001253C(s32 arg0);
s32 func_00012544(s32 arg0);
s32 func_0001254C(s32 arg0);
u8 func_000125EC(MsvCoreEngine *arg0);
s32 func_000125F4(s32, s32);
#if FW_VERSION < 201
s32 func_00012674(s32 arg0);
#endif
s32 func_000126E8(void);
M2C_UNK func_00012A4C(s32);
s32 func_00012AB0(void);
s32 func_00012AB8(void);
s32 func_00012AC0(void);
s32 func_00012AC8(void);
s32 func_00012AD0(void);
#if FW_VERSION < 201
void func_00012AF4(s32 arg0);
#endif
#if FW_VERSION < 201
void func_00012B2C(s32 arg0);
#endif
void func_00012B48(s32 arg0, s32 arg1);
void func_00012B64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5);
void func_00012BD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5);
void func_00012C4C(s32 arg0);
M2C_UNK func_00012C54(s32);
void func_00012C68(s32 arg0);
void func_00012C84(s32 a, u8 b);
void func_00012CA4(s32 arg0, s32 arg1);
void func_00012CC0(s32 arg0, s32 arg1);
void func_00012CDC(s32 a, u8 b);
void func_00012CFC(s32 arg0, s32 arg1, s32 arg2);
void func_00012D18(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION == 103
s32 func_00012D34(struct Obj117C4 *obj, s32 mode, s32 speed);
#else
void func_00012D34(s32 arg0);
#endif
void func_00012DBC(s32 arg0, s32 arg1, s32 arg2);
void func_00012DD8(s32 arg0, s32 arg1, s32 arg2);
void func_00012DF4(s32 arg0, s32 arg1, s32 arg2);
void func_00012E10(s32 arg0, s32 arg1);
void func_00012E2C(s32 arg0, s32 arg1);
void func_00012E48(s32 arg0, s32 arg1);
void func_00012E64(s32 arg0, s32 arg1);
void func_00012E80(s32 arg0, s32 arg1);
void func_00012E9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5);
void func_00012F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00012F14(s32);
#else
s32 func_00012F14(struct ChapterSelf1121C *obj);
#endif
void func_00012F84(s32 arg0);
void func_00012FA0(s32 arg0);
void func_00012FBC(s32 a, u8 b);
void func_00012FDC(s32 arg0, s32 arg1);
void func_00012FF8(s32 arg0, s32 arg1);
void func_00013014(s32 a, u8 b);
void func_00013034(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 201
void func_00013050(s32 arg0, s32 *arg1, s32 *arg2);
#else
void func_00013050(s32 arg0);
#endif
void func_0001306C(s32 a);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_000130A0(s32);
#else
s32 func_000130A0(struct ChapterSelf1121C *obj);
#endif
void func_000130F4(s32 a);
void func_00013110(s32 a);
void func_0001312C(s32 a);
void func_00013148(s32 a);
void func_00013164(s32 arg0, s32 arg1);
void func_00013180(s32 arg0, s32 arg1);
void func_0001319C(s32 arg0, s32 arg1);
void func_000131B8(s32 arg0, s32 arg1);
void func_000131D4(s32 arg0);
void func_000131F0(s32 arg0);
void func_0001320C(s32 arg0);
void func_00013228(s32 arg0, s32 arg1);
void func_00013244(s32 arg0);
void func_00013260(s32 arg0);
void func_0001327C(s32 arg0);
void func_00013298(s32 arg0);
s32 func_000132A4(struct Obj134E8 *, s32);
void func_000132B4(s32 arg0);
void func_000132D0(s32 arg0, s32 arg1);
void func_000132EC(s32 arg0);
void func_00013308(s32 arg0, s32 arg1);
void func_00013324(s32 arg0);
void func_00013340(s32 arg0, s32 arg1);
void func_0001335C(s32 a);
void func_00013378(s32 arg0, s32 *arg1);
void func_00013394(s32 a);
void func_000133B0(s32 a);
s32 func_000133C8(struct Obj134E8 *, s32);
#if FW_VERSION < 201
void func_000133CC(s32 arg0, s32 arg1, s32 arg2);
#else
void func_000133CC(s32 arg0);
#endif
void func_000133E8(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 201
void func_00013404(s32 arg0, s32 arg1);
#else
void func_00013404(s32 arg0);
#endif
void func_00013420(s32 a);
#if FW_VERSION < 201
void func_0001343C(s32 arg0, s32 arg1, s32 arg2);
#else
void func_0001343C(s32 arg0);
#endif
#if FW_VERSION < 201
void func_00013458(s32 arg0, s32 arg1, s32 arg2);
#else
void func_00013458(s32 arg0);
#endif
void func_00013474(s32 a);
void func_00013490(s32 a, s32 b, s8 c);
void func_000134B0(s32 a);
void func_000134CC(s32 a);
#if FW_VERSION == 100 || FW_VERSION >= 201
void func_000134E8(s32 a);
#endif
void func_00013504(s32 a);
void func_00013520(s32 arg0);
void func_0001353C(s32 arg0);
void func_00013558(s32 arg0);
void func_00013574(s32 arg0, s32 arg1);
void func_00013590(s32 arg0);
s32 func_00013598(struct Obj117C4 *obj, s32 mode, s32 speed);
void func_000135AC(s32 arg0);
void func_000135C8(s32 arg0, s32 arg1);
void func_00013600(s32 **arg0);
void func_00013638(void);
s32 func_00013640(void);
s32 func_00013648(void);
s32 func_00013650(void);
s32 func_00013658(void);
s32 func_00013660(void);
s32 func_00013668(void);
s32 func_00013670(void);
s32 func_00013678(void);
s32 func_00013680(void);
s32 func_00013688(void);
s32 func_00013690(void);
s32 func_00013698(void);
s32 func_000136A0(void);
s32 func_000136A8(void);
s32 func_000136B0(void);
s32 func_000136B8(void);
s32 func_000136C0(void);
s32 func_000136C8(void);
s32 func_000136D0(void);
s32 func_000136D8(void);
s32 func_000136E0(void);
s32 func_000136E8(void);
s32 func_000136F0(void);
s32 func_000136F8(void);
s32 func_0001377C(void);
s32 func_00013784(void);
s32 func_000137A8(void);
s32 func_000137B0(void);
s32 func_000137B8(void);
s32 func_00013834(void);
s32 func_0001383C(void);
void func_00013844(s32 **arg0);
s32 func_0001387C(void);
s32 func_00013884(MsvCoreEngine *arg0);
M2C_UNK func_000138A0(s32);
void func_000138A8(s32 **arg0);
s32 func_000138E0(s32 arg0, M2C_UNK **arg1);
s32 func_0001390C(void);
void func_000139F8(struct Unk_func_000078C8_0 *arg0);
s32 func_00013B54(struct Unk_vt_func_00013B54_arg0 **arg0);
s32 func_00013BB0(struct Unk_vt_func_00013BB0_arg0 **arg0);
s32 func_00013C70(struct Unk_vt_func_00013C70_arg0 **arg0, M2C_UNK arg1);
s32 func_00013CD4(struct Unk_vt_func_00013CD4_arg0 **arg0, M2C_UNK arg1);
s32 func_00013D9C(struct Unk_vt_func_00013D9C_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00013E04(MsvCoreState *arg0, s32 arg1);
s32 func_00013E10(struct Unk_vt_func_00013E10_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2);
#if FW_VERSION < 201
s32 func_00013E70(void *arg0, s32 arg1);
#else
void func_00013E70(s32 arg0);
#endif
s32 func_00013E84(struct Unk_vt_func_00013E84_arg0 **arg0);
s32 func_00013EB0(struct Obj13EB0 *o, struct Out13EB0 *out);
#if FW_VERSION < 201
s32 func_00013EE8(s32 arg0, s32 arg1);
#else
void func_00013EE8(s32 arg0);
#endif
s32 func_00013F6C(s32, s32);
s32 func_00013F8C(struct Unk_vt_func_00013F8C_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_00013F90(s32, s32);
s32 func_00013F98(s32, s32);
s32 func_00013F98_v150(s32, s32);
s32 func_00013FA0(s32, s32);
s32 func_00013FA8(s32, s32);
struct Page13FB0;
void func_00013FB0(struct Page13FB0 *o);
s32 func_00014000(struct Unk_vt_func_00014000_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_00014074(struct Unk_vt_func_00014074_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2);
struct Obj134E8;
s32 func_00014094(struct Obj134E8 *, s32 *);
s32 func_000140E8(struct Unk_vt_func_000140E8_arg0 **arg0, M2C_UNK arg1);
s32 func_0001414C(struct Unk_vt_func_0001414C_arg0 **arg0, M2C_UNK arg1);
s32 func_000141B0(struct Unk_vt_func_000141B0_arg0 **arg0, M2C_UNK arg1);
s32 func_00014214(struct Unk_vt_func_00014214_arg0 **arg0, M2C_UNK arg1);
s32 func_00014270(struct Unk_vt_func_00014270_arg0 **arg0, M2C_UNK arg1);
void func_000144E8(s32 arg0);
void func_00014504(s32 arg0);
void func_00014570(s32 **arg0);
void func_000145D0(s32 arg0);
s32 func_00014608(s32 arg0, s32 arg1);
void func_00014820(s32 arg0);
void func_0001483C(s32 arg0);
void func_000148D0(s32 arg0, s32 arg1, s32 arg2);
void func_000148EC(s32 arg0);
void func_00014908(s32 arg0);
void func_00014990(s32 arg0);
void func_000149AC(s32 arg0);
void func_000149C8(s32 arg0);
void func_000149E4(s32 arg0);
void func_00014A70(s32 arg0);
void func_00014A8C(s32 arg0);
void func_00014AA8(s32 arg0);
void func_00014AFC(s32 arg0);
void func_00014B18(s32 arg0);
void func_00014B34(s32 arg0);
void func_00014B50(s32 arg0);
void func_00014B88(s32 arg0);
void func_00014BF8(s32 arg0);
void func_00014C30(s32 arg0);
void func_00014C4C(s32 arg0);
void func_00014C68(s32 arg0);
void func_00014CA0(s32 arg0, s32 *arg1);
void func_00014CBC(s32 arg0);
void func_00014CD8(s32 arg0);
void func_00014CF4(s32 arg0, s32 arg1, s32 arg2);
void func_00014D10(s32 arg0);
void func_00014D4C(s32 arg0);
void func_00014D68(s32 arg0);
void func_00014D84(s32 arg0);
void func_00014D9C(s32 arg0);
void func_00014DA0(s32 arg0);
void func_00014DB8(s32 arg0);
void func_00014DBC(s32 arg0);
void func_00014DD8(s32 arg0);
void func_00014DF4(s32 arg0, s32 arg1);
void func_00014E10(s32 arg0, s32 arg1);
void func_00014E2C(s32 arg0);
void func_00014E48(s32 arg0);
void func_00014E4C(s32 arg0, s32 arg1, s32 arg2);
void func_00014E68(s32 arg0, s32 arg1, s32 arg2);
void func_00014E84(s32 arg0);
void func_00014F0C(s32 arg0, s32 arg1, s32 arg2);
void func_00014F28(s32 arg0, s32 arg1, s32 arg2);
void func_00014F44(s32 arg0, s32 arg1, s32 arg2);
void func_00014F60(s32 arg0, s32 arg1);
void func_00014F7C(s32 arg0, s32 arg1);
void func_00014F98(s32 arg0, s32 arg1);
void func_00014FB4(s32 arg0, s32 arg1);
void func_00014FD0(s32 arg0, s32 arg1);
M2C_UNK func_0001503C(s32);
void func_000150D4(s32 arg0);
void func_000150F0(s32 arg0);
void func_0001512C(s32 arg0, s32 arg1);
void func_00015148(s32 arg0, s32 arg1);
void func_00015184(s32 arg0, s32 arg1, s32 arg2);
void func_000151A0(s32 arg0);
void func_000151BC(s32 arg0);
M2C_UNK func_000151D4(s32);
void func_00015244(s32 arg0);
void func_00015260(s32 arg0);
void func_0001527C(s32 arg0);
void func_00015298(s32 arg0);
void func_000152B4(s32 arg0, s32 arg1);
void func_000152D0(s32 arg0, s32 arg1);
void func_000152EC(s32 arg0, s32 arg1);
void func_00015308(s32 arg0, s32 arg1);
void func_00015324(s32 arg0);
void func_00015340(s32 arg0);
void func_0001535C(s32 arg0);
void func_00015378(s32 arg0, s32 arg1);
void func_00015394(s32 arg0, s32 arg1);
void func_000153B0(s32 arg0);
void func_000153CC(s32 arg0);
void func_000153E8(s32 arg0);
void func_00015404(s32 arg0);
void func_00015420(s32 arg0, s32 arg1);
void func_0001543C(s32 arg0);
M2C_UNK func_00015450(s32);
void func_00015458(s32 arg0, s32 arg1);
void func_00015474(s32 arg0, s32 arg1);
void func_00015490(s32 arg0, s32 arg1);
void func_000154AC(s32 arg0);
void func_000154C8(s32 arg0, s32 *arg1);
void func_000154E4(s32 arg0);
void func_00015500(s32 arg0);
void func_0001551C(s32 arg0);
void func_00015538(s32 arg0, s32 arg1, s32 arg2);
void func_00015554(s32 arg0, s32 *arg1);
void func_00015570(s32 arg0);
void func_0001558C(s32 arg0);
void func_000155A8(s32 arg0, s32 arg1, s32 arg2);
void func_000155C4(s32 arg0);
M2C_UNK func_000155D4(s32);
void func_00015600(s32 arg0);
void func_0001561C(s32 arg0);
void func_00015638(s32 arg0);
void func_00015654(s32 arg0);
void func_00015670(s32 arg0);
void func_0001568C(s32 arg0);
void func_000156A8(s32 arg0);
void func_000156C4(s32 arg0, s32 arg1);
void func_000156E0(s32 arg0);
void func_000156FC(s32 arg0);
void func_00015718(s32 arg0, s32 arg1);
s32 func_00015790(void);
M2C_UNK func_00015830(s32);
s32 func_0001598C(void);
s32 func_00015A80(void);
#if FW_VERSION >= 103 && FW_VERSION < 201
extern bool D_00065E14_103;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern bool D_00065E15_150;
#endif
#if FW_VERSION < 201
struct Tbl4_15CE8 { s32 w[4]; };
extern const Tbl4_15CE8 D_000630EC;
#endif
#if FW_VERSION != 100
M2C_UNK func_00015CE8(s32);
#endif
s32 func_00015E20(s32 arg0);
s32 func_00015EE8(s32 arg0);
#if FW_VERSION >= 201
s32 func_00015EF0(s32 arg0);
#endif
s32 func_00015EF8(void);
s32 func_00015F00(s32 arg0);
M2C_UNK func_00015F20(s32);
M2C_UNK func_00016038(s32);
s32 func_00016218(void **, M2C_UNK);
M2C_UNK func_0001626C(s32);
s32 func_00016300(s32 arg0);
s32 func_00016320(s32 arg0);
s32 func_00016340(struct Unk_func_00016340_0 *arg0);
#if FW_VERSION < 201
s32 func_0001636C(s32 a0, u32 a1, s32 a2, s32 a3);
#else
M2C_UNK func_0001636C(s32);
#endif
void func_000163A0(s32 a);
void func_000163D0(struct Unk_func_000163D0_0 *arg0, M2C_UNK arg1);
void func_000163EC(s32, s32);
extern vec4 D_0004DF90;
extern vec4 D_0004DFA0;
void func_00016438(s32 arg0);
void func_0001644C(void);
void func_00016454(s32 arg0);
void func_00016470(s32 arg0);
void func_0001648C(s32 arg0);
M2C_UNK func_000164A8(s32);
void func_000164D0(s32 *a, s32 b);
#if FW_VERSION < 201
s32 func_00016574(s32 arg0, s32 arg1);
#else
M2C_UNK func_00016574(s32);
#endif
M2C_UNK func_000165A4(s32);
M2C_UNK func_000166AC(s32);
#if FW_VERSION < 201
s32 func_00016724(s32 a0, s32 *a1);
#else
M2C_UNK func_00016724(s32);
#endif
s32 func_0001676C(void);
s32 func_00016774(struct Unk_func_00016774_0 *arg0, s32 *arg1);
s32 func_000167B4(void);
s32 func_000167BC(void);
#if FW_VERSION != 100
M2C_UNK func_000167C4(s32);
#endif
s32 func_00016878(void);
#if FW_VERSION < 201
s32 func_00016880(struct Q200A4 *ctx_obj, s32 *out);
#else
M2C_UNK func_00016880(s32);
#endif
s32 func_000168F4(void);
#if FW_VERSION != 100
M2C_UNK func_000168FC(s32);
#endif
#if FW_VERSION < 201
s32 func_000169B8(struct Obj169B8 *obj, s32, s32 *out);
#else
M2C_UNK func_000169B8(s32);
#endif
s32 func_00016ACC(void);
s32 func_00016AD4(void);
s32 func_00016ADC(void);
void func_00016AE0(s32 *a, s32 b);
M2C_UNK func_00016AE4(s32);
M2C_UNK func_00016B7C(s32);
M2C_UNK func_00016C14(s32);
#if FW_VERSION < 201
s32 func_00016D1C(s32 a0, void *a1, u32 a2);
#else
M2C_UNK func_00016D1C(s32);
#endif
#if FW_VERSION < 201
s32 func_00016D60(s32 a0, void *a1, s32 *a2);
#else
M2C_UNK func_00016D60(s32);
#endif
u8 func_00016DB4(struct Unk_func_00016DB4_0 *arg0);
M2C_UNK func_00016DBC(s32);
void func_00016E14(MsvCtrl10 *arg0);
#if FW_VERSION < 201
s32 func_00016E78(u8 *a, struct Blk34 *b);
s32 func_00016F20(struct Obj16F20 *obj, s32 *a1);
#else
M2C_UNK func_00016E78(s32);
M2C_UNK func_00016F20(s32);
#endif
void func_00016F9C(s32 arg0);
M2C_UNK func_00017264(s32);
s32 func_0001735C(void);
s32 func_000175C8(void);
s32 func_000175D0(void);
s32 func_000175D8(void);
s32 func_000175E0(void);
void func_000176B8(struct Unk_func_000176B8_0 *arg0);
void func_000176E0(struct Unk_func_000176E0_0 *arg0);
void func_00017708(struct Unk_func_00017708_0 *arg0);
void func_00017730(struct Unk_func_00017730_0 *arg0, s32 arg1);
void func_00017758(struct Unk_func_00017758_0 *arg0);
void func_00017808(s32 arg0);
void func_00017824(s32 arg0);
void func_00017840(s32 arg0);
void func_0001785C(s32 arg0);
void func_00017878(s32 arg0);
void func_00017894(s32 arg0);
void func_000178B0(s32 arg0);
void func_000179B4(s32 arg0);
void func_000179D0(s32 arg0);
void func_000179EC(s32 arg0, s32 arg1);
void func_00017A0C(s32 arg0, s32 arg1);
void func_00017A28(s32 arg0, s32 arg1);
void func_00017A64(s32 arg0, s32 arg1, s32 arg2);
void func_00017A80(s32 arg0, s32 arg1, s32 arg2);
void func_00017A9C(s32 arg0);
void func_00017B24(s32 arg0, s32 arg1, s32 arg2);
void func_00017B40(s32 arg0, s32 arg1, s32 arg2);
void func_00017B5C(s32 arg0, s32 arg1, s32 arg2);
void func_00017B78(s32 arg0, s32 arg1);
void func_00017B94(s32 arg0, s32 arg1);
void func_00017BB0(s32 arg0, s32 arg1);
void func_00017BCC(s32 arg0, s32 arg1);
void func_00017CD0(s32 arg0);
void func_00017CEC(s32 arg0);
void func_00017D28(s32 arg0);
void func_00017D44(s32 arg0);
void func_00017D80(s32 arg0);
void func_00017D9C(s32 arg0);
#if FW_VERSION < 201
void func_00017DB8(s32 arg0);
#endif
#if FW_VERSION < 201
void func_00017E40(s32 arg0);
#endif
#if FW_VERSION < 201
void func_00017E5C(s32 arg0);
#endif
void func_00017E94(s32 arg0);
void func_00017EB0(s32 arg0);
void func_00017ECC(s32 arg0);
void func_00017EE8(s32 arg0);
void func_00017F04(s32 arg0);
void func_00017F20(s32 arg0);
void func_00017F3C(s32 arg0);
void func_00017F58(s32 arg0);
void func_00017F74(s32 arg0);
void func_00017F90(s32 arg0, s32 arg1);
void func_00017FAC(s32 arg0);
void func_00017FC8(s32 arg0);
void func_00017FE4(s32 arg0);
void func_00018000(s32 arg0);
void func_0001801C(s32 arg0);
void func_00018038(s32 arg0);
#if FW_VERSION < 201
void func_00018054(struct ObjCE9C *a0, s32 a1);
#else
void func_00018054(s32 arg0);
#endif
void func_00018070(s32 arg0);
void func_0001808C(s32 arg0);
void func_000180C4(s32 arg0, s32 *arg1);
void func_00018118(s32 arg0);
void func_00018150(s32 arg0);
void func_00018188(s32 arg0);
void func_000181A4(s32 arg0);
void func_00018218(s32 arg0);
void func_00018234(s32 arg0);
void func_00018250(s32 arg0);
void func_0001826C(s32 arg0);
void func_00018288(s32 arg0);
void func_0001828C(void);
#if FW_VERSION < 201
void func_00018294(char *arg0, int arg1);
#else
void func_00018294(s32 arg0);
#endif
void func_000182C0(s32 arg0);
void func_000182DC(s32 arg0);
void func_000182F8(s32 arg0);
void func_00018314(s32 arg0);
void func_00018330(s32 arg0);
void func_0001839C(s32 arg0);
void func_000183B8(s32 arg0);
void func_000183D4(s32 arg0);
void func_00018410(s32 arg0);
void func_0001842C(M2C_UNK **arg0);
void func_0001843C(s32 **arg0);
void func_00018464(void);
s32 func_0001846C(void);
s32 func_00018474(void);
s32 func_0001847C(void);
s32 func_00018484(void);
s32 func_0001848C(void);
s32 func_00018494(void);
s32 func_0001849C(void);
s32 func_000184A4(void);
s32 func_000184AC(void);
s32 func_000184B4(void);
s32 func_000184BC(void);
s32 func_000184C4(void);
s32 func_000184CC(void);
s32 func_000184D4(void);
s32 func_000184DC(void);
s32 func_000184E4(void);
s32 func_000184EC(void);
s32 func_000184F4(void);
s32 func_000184FC(void);
s32 func_00018504(void);
s32 func_0001850C(void);
s32 func_00018514(void);
s32 func_0001851C(void);
s32 func_00018524(void);
s32 func_0001852C(void);
s32 func_00018534(void);
s32 func_0001853C(void);
s32 func_00018544(void);
s32 func_0001854C(void);
void func_00018554(VideoPluginVt **arg0, s32 arg1);
s32 func_00018578(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00018590(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_000185A0(s32 arg0, s32 arg1, s32 *arg2);
s32 func_000185B0(s32 arg0, s32 arg1, s32 *arg2);
s32 func_000185C0(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);
s32 func_000185D8(void);
s32 func_000185E0(void);
s32 func_000185E8(s32 arg0, s32 arg1, M2C_UNK **arg2);
s32 func_00018604(void);
s32 func_0001860C(void);
s32 func_00018614(void);
void func_0001861C(VideoPluginVt **arg0);
void func_00018640(VideoPluginVt **arg0, s32 arg1, s32 arg2, M2C_UNK arg3);
void func_00018668(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_00018690(void);
s32 func_00018698(void);
s32 func_000186A0(void);
s32 func_000186A8(void);
s32 func_000186B0(void);
void func_000186B8(M2C_UNK **arg0);
void func_000186C8(s32 **arg0);
s32 func_000186F0(void);
s32 func_000186F8(struct Unk_func_000186F8_0 *arg0);
void func_00018700(s32 arg0);
void func_0001871C(M2C_UNK **arg0);
void func_0001872C(s32 **arg0);
s32 func_00018794(void);
s32 func_000189C8(s32 a);
void func_000189E4(VideoStateObj *arg0);
void func_00018A14(VideoStateObj *arg0, s32 arg1);
#if FW_VERSION < 201
s32 func_00018CC4(u32 *, s32);
#else
M2C_UNK func_00018CC4(...);
#endif
void func_00018D38(void);
#if FW_VERSION < 201
s32 func_00018D54(u16 *, s32);
#else
M2C_UNK func_00018D54(...);
#endif
void func_00018DB0(void);
#if FW_VERSION < 201
s32 func_00018ECC(s32, s32, s32);
#else
s32 func_00018ECC(void);
#endif
s32 func_00018ED4(void);
s32 func_00018EDC(void);
s32 func_00018EE4(void);
s32 func_00018EEC(void);
M2C_UNK func_00018EF4(void *);
s32 func_00019014(s32 arg0);
void func_000190BC(s32 *a, s32 b);
void func_00019100(struct Unk_func_00019100_0 *arg0);
void func_0001932C(s32 **arg0);
void func_00019358(s32 **arg0);
M2C_UNK func_00019370(struct O19370 *o, s32, M2C_UNK);
#if FW_VERSION < 201
void func_00019404(VecHeader *arg0, void *arg1);
#else
void func_00019404(VecHeader *arg0);
#endif
#if FW_VERSION < 201
void func_00019444(s32, s32, s32);
#else
s32 func_00019444(s32, s32, s32);
#endif
void func_000194F0(M2C_UNK **arg0);
void func_0001951C(s32 **arg0);
void func_00019548(s32 **arg0);
s32 func_00019588(s32 arg0, s32 arg1);
s32 func_00019914(s32 *arg0);
s32 func_00019934(s32 a);
int func_00019970(int a);
void func_00019D40(void *arg0, s32 arg1, s32 arg2);
void func_00019D5C(s32 **arg0);
void func_00019D74(s32 **arg0);
void func_00019D8C(s32 **arg0);
void *func_00019DB8(s32 arg0, s32 arg1);
s32 func_00019E2C(s32 arg0);
void func_0001A17C(void);
#if FW_VERSION == 100
void func_0001A184(s32 a0);
#else
void func_0001A184(void);
#endif
void func_0001A1C4(VideoStateObj *arg0);
void func_0001A3A0(struct S1A3A0 *obj);
void func_0001A454(struct S1A454 *obj);
void func_0001A504(struct Unk_func_0001A504_0 *arg0);
#if FW_VERSION == 152
void func_0001AAA4(s32 *a0, s32 a1);
#endif
#if FW_VERSION < 201
void func_0001A888(s32 *a0, u32 a1);
#else
void func_0001A888(void *, s32);
#endif
#if FW_VERSION == 100
void func_0001AA28(VecHeader *arg0, void *arg1);
#else
void func_0001AA28(VecHeader *arg0);
#endif
void func_0001AB14(struct S_1AB14 *obj, s32, void *, M2C_UNK);
void func_0001AC04(struct W_1AC04 *obj, s32, M2C_UNK, M2C_UNK);
M2C_UNK func_0001ACD8(struct Obj1ACD8 *obj, struct Arg1ACD8 *arg1, M2C_UNK, M2C_UNK);
s32 func_0001AD1C(void);
M2C_UNK func_0001AE34(struct Obj1ACD8 *obj, struct Arg1ACD8 *arg1, M2C_UNK, M2C_UNK);
void func_0001B35C(MsvDispState *arg0, s32 arg1, paf::PhEvent *arg2, s32 arg3);
M2C_UNK func_0001B3D8(M2C_UNK, M2C_UNK);
void func_0001B484(void);
void func_0001B4A4(void);
s32 func_0001B4C4(s32 arg0);
void func_0001B578(s32 *a, s32 b);
void func_0001B830(struct W_1B830 *obj, s32, M2C_UNK, M2C_UNK);
void func_0001B834(VideoStateObj *arg0, VideoQuad4 *arg1);
s32 func_0001BA0C(struct Unk_func_0001BA0C_0 *arg0);
void func_0001BA50(void);
void func_0001BA68(s32 **arg0);
void func_0001BA94(s32 **arg0);
s32 func_0001BAD4(s32 arg0);
void func_0001BB90(s32 *a, s32 b);
void func_0001BED0(struct Unk_func_0001BED0_0 *arg0);
struct Page1BF00;
void func_0001BF00(struct Page1BF00 *);
s32 func_0001BFF8(void);
void func_0001C020(s32 **arg0);
void func_0001C04C(s32 **arg0);
s32 func_0001C08C(s32 arg0, s32 arg1);
s32 func_0001C340(s32 arg0, s32 *arg1, s32 arg2);
void func_0001C3F4(s32 arg0);
void func_0001C418(s32 **arg0);
void func_0001C428(s32 **arg0);
void func_0001C450(void *arg0);
void func_0001C46C(s32 **arg0);
void func_0001C4A0(VideoStateObj *arg0, s32 arg1);
#ifdef __cplusplus
void func_0001C4C8(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_0001C4C8(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_0001C4E4(PhSRenderWrap *arg0, s32 arg1, float farg0);
#else
void func_0001C4E4(s32 arg0, s32 arg1, float farg0);
#endif
#ifdef __cplusplus
void func_0001C500(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_0001C500(s32 arg0, s32 arg1, s32 arg2);
#endif
void func_0001C640(VideoPluginVt **arg0);
void func_0001C664(VideoPluginVt **arg0);
void func_0001C688(VideoPluginVt **arg0);
void func_0001C6D0(VideoPluginVt **arg0);
void func_0001C6F4(VideoPluginVt **arg0);
void func_0001C718(VideoPluginVt **arg0);
#ifdef __cplusplus
void func_0001C73C(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_0001C73C(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_0001C758(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_0001C758(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_0001C774(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_0001C774(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_0001C790(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_0001C790(s32 arg0, s32 arg1, s32 arg2);
#endif
void func_0001C8AC(void);
s32 func_0001C8B4(void);
s32 func_0001C8BC(void);
s32 func_0001C8C4(void);
s32 func_0001C8CC(void);
s32 func_0001C8D4(void);
s32 func_0001C8DC(void);
s32 func_0001C8E4(void);
void func_0001C8EC(void);
s32 func_0001C95C(s32 arg0, s32 *arg1);
void func_0001CAC0(VideoStateObj *arg0, VideoQuad4 *arg1);
struct WidgetSet1CBB4;
void func_0001CBB4(struct WidgetSet1CBB4 *);
void func_0001CC60(s32 arg0, VideoStateObj *arg1);
s32 func_0001CD74(VideoStateObj *arg0);
struct MsvPlayMarks;
s32 func_0001CDA0(struct MsvPlayMarks *, s32);
void func_0001CE70(s32 arg0);
void func_0001D0D4(...);
void func_0001D144(struct Unk_func_0001D144_0 *arg0, s32 arg1);
void func_0001D17C(s32 arg0, VideoStateObj *arg1);
#if FW_VERSION < 201
s32 func_0001D1BC(struct ObjCE9C *obj, s32 k);
#else
s32 func_0001D1BC(...);
#endif
#if FW_VERSION < 201
s32 func_0001D340(s32 arg0, s32 arg1, s32 arg2);
#else
void func_0001D340(s32 arg0, s32 arg1, s32 arg2);
#endif
void func_0001D368(s32 arg0, s32 arg1);
void func_0001D384(void);
#if FW_VERSION < 201
void func_0001D38C(MsvOsdPanel *arg0);
#else
M2C_UNK func_0001D38C(...);
#endif
void func_0001D38C_v100(M2C_UNK **arg0);
s32 func_0001D790(s32 a);
s32 func_0001D7C8(s32 a);
#if FW_VERSION < 201
s32 func_0001D800(VideoStateObj *arg0, s32 arg1);
#else
s32 func_0001D800(VideoStateObj *arg0);
#endif
s32 func_0001D820(void);
void func_0001D894(paf::PhWidget * arg0, VideoStateObj *arg1);
M2C_UNK func_0001D8E4(char *a0);
void func_0001DB9C(void);
s32 func_0001DBA4(s32 *arg0);
void func_0001DBD4(struct Unk_func_0001DBD4_0 *arg0);
s32 func_0001DBF4(s32 *arg0, s32 arg1);
void func_0001DC04(struct Unk_func_0001DC04_0 *arg0, s32 arg1);
s32 func_0001E408(void);
void func_0001E48C(void);
void func_0001E4AC(void);
void func_0001E844(VideoStateObj *arg0, s32 arg1);
s32 func_0001E8B8(struct Unk_func_0001E8B8_0 *arg0);
void func_0001EA58(struct Unk_func_0001EA58_0 *arg0);
s32 func_0001EC68(void);
void func_0001EF04(void);
void func_0001EF24(void);
s32 func_0001EF68(s32 *arg0);
s32 func_0001EFE8(s32 *arg0);
s32 func_0001F080(void **arg0);
void func_0001F130(void *arg0);
void func_0001F644(s32 arg0);
void func_0001F650(s32 arg0);
s32 func_0001F788(VideoStateObj *arg0, s32 arg1);
void func_0001F878(struct Unk_func_0001F878_0 *arg0, s32 arg1, s32 arg2);
void func_0001F894(M2C_UNK **arg0);
void func_0001F8AC(M2C_UNK **arg0);
void *func_0001F8F0(s32 arg0, s32 arg1);
s32 func_0001F964(void);
void func_0001FA14(s32 **arg0);
s32 func_0001FC0C(MsvAvFilter *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0001FC14(VideoStateObj *arg0);
void func_0001FC74(VideoStateObj *arg0);
void func_0001FCB4(void);
void func_0001FCBC(void);
void func_0001FCC4(struct Unk_func_0001FCC4_0 *arg0);
void func_0001FCF4(VideoStateObj *arg0);
void func_0001FD64(VideoStateObj *arg0);
void func_0001FDA8(VideoStateObj *arg0);
extern "C" s32 func_0001FF88(s32 arg0);
s32 func_0001FFBC(MsvAvFilter *arg0);
s32 func_0001FFD8(MsvAvFilter *arg0);
struct O1FFF4;
s32 func_0001FFF4(struct O1FFF4 *, s32 *);
s32 func_0002011C(MsvAvFilter *arg0, s32 *arg1);
void func_00020220(s32 *arg0, s32 arg1);
M2C_UNK func_000202B8(...);
s32 func_00020300(VideoStateObj *arg0, s32 arg1);
#if FW_VERSION < 201
struct Obj20360;
void func_00020360(struct Obj20360 *, s32, s32);
#else
M2C_UNK func_00020360(s32);
#endif
#if FW_VERSION != 100
M2C_UNK func_000203F4(s32);
#endif
void func_000205C0(struct Unk_func_000205C0_0 *arg0);
void func_000206C8(struct Unk_func_00008C7C_0 *arg0);
s32 func_00020700(struct Unk_func_00008CB4_0 *arg0);
void func_00020808(s32 **arg0);
void func_00020844(s32 **arg0);
s32 func_000208B4(void);
void func_0002098C(struct Unk_func_0002098C_0 *arg0, s32 arg1);
#ifdef __cplusplus
void func_00020994(PhSRenderWrap *arg0, s32 arg1, bool arg2);
#else
void func_00020994(s32 arg0, s32 arg1, bool arg2);
#endif
#ifdef __cplusplus
void func_000209B4(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_000209B4(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_000209D0(PhSRenderWrap *arg0, s32 arg1, float farg0);
#else
void func_000209D0(s32 arg0, s32 arg1, float farg0);
#endif
#ifdef __cplusplus
void func_000209EC(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_000209EC(s32 arg0, s32 arg1, s32 arg2);
#endif
s32 func_00020A4C(s32 a, s32 f, s32 b, s32 c);
#if FW_VERSION < 201
s32 func_00020A6C(struct MsvPlayerThread *);
#else
s32 func_00020A6C(s32);
#endif
s32 func_00020A8C(s32 a, s32 f, s32 c);
s32 func_00020AC8(s32 a, s32 f, s32 b, s32 c);
s32 func_00020AC8_v100(s32 arg0, s32 arg1);
s32 func_00020AF4(VideoStateObj *arg0, s32 arg1);
s32 func_00020B00(s32 arg0, s32 arg1);
void func_00020B08(VideoPluginVt **arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 201
s32 func_00020B2C(s32 arg0, s32 arg1);
#else
void func_00020B2C(struct Unk_vt_func_00020B2C_arg0 **arg0);
#endif
void func_00020B50(struct Unk_vt_func_00020B50_arg0 **arg0);
s32 func_00020B58(VideoStateObj *arg0, s32 arg1);
s32 func_00020B64(VideoStateObj *arg0, s32 arg1);
s32 func_00020B70(struct Obj20B70 *obj, s32, s32, s32);
void func_00020B74(struct Unk_vt_func_00020B74_arg0 **arg0);
void func_00020B98(VideoPluginVt **arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00020BBC(struct Unk_vt_func_00020BBC_arg0 **arg0);
void func_00020BE0(struct Unk_vt_func_00020BE0_arg0 **arg0);
void func_00020C04(struct Unk_vt_func_00020C04_arg0 **arg0);
#ifdef __cplusplus
void func_00020C28(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_00020C28(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_00020C44(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_00020C44(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_00020C60(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_00020C60(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_00020C7C(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_00020C7C(s32 arg0, s32 arg1, s32 arg2);
#endif
s32 func_00020C98(s32 a, s32 f, s32 b, s32 c);
s32 func_00020CD8(s32 a, s32 f, s32 b, s32 c);
s32 func_00020D18(s32 a, s32 f, s32 b, s32 c);
s32 func_00020D58(s32 a, s32 f, s32 b, s32 c);
s32 func_00020D98(void);
s32 func_00020DA0(void);
s32 func_00020DA8(void);
s32 func_00020DB0(void);
s32 func_00020DB8(void);
s32 func_00020DC0(void);
void func_00020F2C(M2C_UNK **arg0);
void func_00020F64(struct Unk_func_00020F64_0 *arg0);
void func_00020FB4(void);
s32 func_00020FBC(void);
void func_00020FC4(void);
void func_00021514(s32 arg0);
void func_00021530(s32 arg0);
#if FW_VERSION < 201
void func_0002154C(s32 arg0, s32 arg1, s32 arg2, void *arg3);
#else
void func_0002154C(s32 arg0);
#endif
s32 func_00021820(s32);
s32 func_000218A8(s32);
void func_00021938(s32 arg0);
void func_00021944(s32 arg0);
#if FW_VERSION < 201
void func_00021ADC(s32 a0, s32 a1, s32 a2, s32 a3);
#else
s32 func_00021ADC(s32, s32, s32);
#endif
void func_00021B48(struct Unk_func_00021B48_0 *arg0, struct Unk_func_00021B48_1 *arg1);
s32 func_00021B64(MsvWorkerA *arg0);
s32 func_00021BF0(MsvWorkerA *arg0);
s32 func_00021D98(MsvWorkerA *arg0);
s32 func_00021DA8(volatile s32 *arg0);
typedef struct MsvVolume21DC0 { /* name inferred */
    u8 pad00[0x70 + LAYOUT_103_P4];
    volatile s32 vol[3];
} MsvVolume21DC0;
s32 func_00021DC0(MsvVolume21DC0 *, u32);
void func_0002214C(s32 arg0, s32 arg1);
#if FW_VERSION < 201
void func_00022174(s32 arg0, s32 arg1);
#else
void func_00022174(s32 arg0);
#endif
#if FW_VERSION < 201
s32 func_00022190(MsvQueOwner_18700 *a0, s32);
s32 func_00022218(Class_00064B30 *);
#else
s32 func_00022190(s32);
s32 func_00022218(s32);
#endif
void func_0002228C(s32 arg0);
void func_000222A8(s32 arg0);
void func_000222C4(s32 arg0, s32 arg1, s32 arg2);
s32 func_000224A4(s32);
s32 func_00022518(s32);
void func_00022594(s32 arg0);
void func_000225A0(s32 arg0);
void func_00022740(void);
#if FW_VERSION == 100
void func_00022760(MsvQueOwner_18700 *arg0, s32 arg1, s32 arg2, s32 arg3);
#else
s32 func_00022760(MsvQueOwner_18700 *s32,  s32,  s32);
#endif
s32 func_0002289C(MsvWorkerB *arg0);
s32 func_00022B20(s32, s32);
void func_00022BBC(s32 arg0, s32 arg1);
void func_00022BE4(s32 arg0, s32 arg1);
void func_00022C0C(s32 arg0);
void func_00022C28(s32 arg0);
void func_00022C44(s32 arg0, s32 arg1, s32 arg2);
s32 func_00022F60(s32);
s32 func_00023020(s32);
void func_000230E8(s32 arg0);
void func_000230F4(s32 arg0);
void func_00023268(struct Unk_func_00023268_0 *arg0, struct Unk_func_00023268_1 *arg1);
void func_00023318(s32 a, s32 b, s32 c, s32 *d);
s32 func_0002346C(MsvWorkerC *arg0);
void func_000234B0(s32, s32, s32, s32);
s32 func_00023528(MsvWorkerC *arg0, s32 arg1);
s32 func_00023534(MsvWorkerC *arg0, s32 arg1);
s32 func_0002359C(VideoStateObj *arg0, s32 arg1);
void func_0002386C(s32 arg0);
void func_00023888(s32 arg0);
void func_000238A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00023A40(MsvList84 *arg0);
s32 func_00023BBC(s32);
s32 func_00023C40(s32);
void func_00023CCC(s32 arg0);
void func_00023CD8(s32 arg0);
void func_00023EAC(void);
#if FW_VERSION == 100 || FW_VERSION >= 201
s32 func_000240E8(s32 *a0, M2C_UNK, s32, s32);
#else
s32 func_000240E8(s32 *a0, s32 a1, s32 a2, s32 a3);
#endif
void func_0002415C(s32 a, s32 b, s32 c, s32 *d);
s32 func_00024268(MsvWorkerC *arg0);
void func_000242AC(s32, s32, s32, s32);
s32 func_00024324(MsvWorkerC *arg0, s32 arg1);
s32 func_00024460(s32);
s32 func_0002446C(s32);
#if FW_VERSION < 201
void func_000244A4(void *arg0);
#endif
void func_000244E0(void);
s32 func_000244E8(s32, s32, s32);
s32 func_00024508_v150(s32);
s32 func_000245A8(s32);
void func_000245B8(MsvList84 *arg0);
void func_000246F0(void);
void func_00024708(MsvList68 *arg0);
void func_00024758(void);
void func_00024760(s32 arg0, M2C_UNK arg1, s32 arg2);
void func_00024788(s32 arg0, M2C_UNK arg1);
void func_000247AC(M2C_UNK **arg0);
void func_000247BC(s32 **arg0);
void func_000247CC(s32 **arg0);
M2C_UNK func_00024940(CMutex *, s32, s32);
M2C_UNK func_0002499C(u8 *a0, s32);
void func_000249F4(s32 arg0);
void func_00024A10(s32 arg0);
void func_00024A2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00024A84(void);
#if FW_VERSION < 201
#ifndef __cplusplus
s32 func_00024A8C(s32, s32, s32);
#endif
#else
s32 func_00024A8C(s32, s32, s32);
#endif
#if FW_VERSION < 201
struct ObsIf2BF9C { virtual void v0(); virtual void v1(); virtual void v2(void *src, u16 id, s32 arg); };
struct _OBSERVERREC { ObsIf2BF9C *obs; u32 id; };
struct ObsNode { _OBSERVERREC r; ObsNode *next; };
extern const char D_000659B8[];

class ObserverList {
public:
    _OBSERVERREC Remove(int i);
    _OBSERVERREC Get(int i);
    _OBSERVERREC Set(int i, _OBSERVERREC rec);
    s32 x;
    long count;
    ObsNode *head;
};
#endif
s32 func_00024B68(s32 *a0);
s32 func_00024C20(struct Unk_func_00024C20_0 *arg0);
s32 func_00024C40(void);
s32 func_00024C48(s32 arg0, s32 arg1);
void func_00024C68(struct Unk_func_00024C68_0 *arg0);
void func_00024CA0(struct Unk_func_00024CA0_0 *arg0);
void func_00024CD8(struct Unk_func_00024CD8_0 *arg0);
void func_00024D10(struct Unk_func_00024D10_0 *arg0);
void func_00024D48(struct Unk_func_00024D48_0 *arg0);
s32 func_00024D88(s32);
void func_00024D94(struct Unk_func_00024D94_0 *arg0);
s32 func_00024E38(s32);
void func_00024E58(void *arg0);
void func_00024E98(void *arg0);
void func_00024ED8(void *arg0);
void func_00024EF0(s32 arg0);
void func_00024EFC(void);
void func_00024F18(void *arg0);
M2C_UNK func_0002506C(void *, M2C_UNK);
s32 func_0002508C(struct Unk_func_0002508C_0 *arg0, M2C_UNK arg1);
void func_000250C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000250D4(VideoStateObj *arg0);
void func_000250F0(VideoStateObj *arg0);
void func_0002510C(M2C_UNK **arg0);
s32 func_00025134(s32 arg0);
void func_0002515C(...);
s32 func_0002515C_v100(void *arg0);
s32 func_00025184(...);
s32 func_000251A0(s32, s32);
s32 func_000251AC(s32 arg0);
s32 func_000251D4(s32 arg0);
s32 func_00025218(VideoStateObj *arg0, s32 arg1);
void func_00025238(void);
s32 func_00025240(s32 *arg0);
void func_00025280(MsvList68 *arg0);
s32 func_0002528C(s32 *arg0, M2C_UNK arg1);
s32 func_000252D4(s32 arg0);
#if FW_VERSION < 201
s32 func_000252FC(s32 arg0, s32 arg1);
#else
s32 func_000252FC(s32 arg0);
#endif
s32 func_00025324(s32 arg0, s32 arg1);
void func_00025478(s32 arg0);
void func_00025494(s32 arg0);
void func_000254B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0002558C(s32 *);
#if FW_VERSION < 201
s32 func_0002564C(s32 *, void *);
#else
s32 func_0002564C(s32);
#endif
s32 func_00025708(s32);
s32 func_000257A0(s32);
s32 func_0002591C(s32);
s32 func_00025940(s32);
s32 func_00025978(s32);
M2C_UNK func_00025A64(M2C_UNK, M2C_UNK);
void func_00025AE0(void);
void func_00025B00(void);
#if FW_VERSION < 201
s32 func_00025B20(s32, s32);
#else
s32 func_00025B20(void);
#endif
s32 func_00025CC4(s32 arg0, s32 arg1);
void func_00025D0C(struct Unk_func_00025D0C_0 *arg0);
void func_00025D24(s32 **arg0);
void func_00025D34(s32 **arg0);
s32 func_00025D5C(s32, s32);
void func_00025DA4(s32 arg0);
void func_00025DC0(s32 arg0);
#if FW_VERSION < 201
s32 func_00025DEC(s32 arg0, void **arg1);
#endif
M2C_UNK func_00025FC4(s32, s32);
M2C_UNK func_000260A0(M2C_UNK, M2C_UNK);
s32 func_00026140(s32);
s32 func_000261A4(s32);
void func_00026348(s32 arg0);
void func_00026364(s32 arg0);
s32 func_00026384(s32 arg0);
s32 *func_000263B0(s32 arg0);
#if FW_VERSION < 201
s32 func_000263E8(s32, s32);
#else
M2C_UNK func_000263E8(s32);
#endif
M2C_UNK func_000264EC(M2C_UNK, M2C_UNK);
void func_00026568(void);
void func_00026588(void);
#if FW_VERSION < 201
s32 func_000265A8(s32, s32);
#else
s32 func_000265A8(void);
#endif
s32 func_000266AC(MsvPafWorker *arg0);
s32 func_000266CC(MsvPafWorker *arg0);
#if FW_VERSION < 201
s32 func_000266EC(void *arg0, void *arg1);
#else
s32 func_000266EC(void *arg0);
#endif
s32 func_0002674C(s32 arg0, s32 arg1);
void func_00026794(struct Unk_func_00026794_0 *arg0);
void func_000267AC(s32 **arg0);
void func_000267BC(s32 **arg0);
s32 func_000267C8(VideoStateObj *arg0);
s32 func_000267E4(s32, s32, s32, s32);
s32 func_00026950(VideoStateObj *arg0, s32 * arg1);
s32 func_00026960(VideoStateObj *arg0);
void func_00026C18(u32 arg0);
M2C_UNK func_00026C4C(s32);
M2C_UNK func_00026D1C(s32);
void func_00026DF4(s32 arg0);
void func_00026E00(void);
s32 func_00026E18(s32 *arg0);
#if FW_VERSION < 201
void func_0002701C(s32, s32, s32, struct P2701C *p);
#else
M2C_UNK func_0002701C(s32);
#endif
void func_00027148(MsvList54 *arg0);
s32 func_000273E8(MsvWorkerC *arg0);
s32 func_000274B4(struct Unk_func_000274B4_0 *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3);
s32 func_000275CC(s32);
void func_000277A0(s32 arg0);
void func_000277BC(s32 arg0);
void func_00027A40(s32, s32, s32, s32, s32);
s32 func_00027B2C(struct Unk_func_00027B2C_0 *arg0);
s32 func_00027B48(struct Unk_func_00027B48_0 *arg0);
void func_00027CC0(MsvList54 *arg0);
M2C_UNK func_00027D40(void *, M2C_UNK);
s32 func_00027F60(MsvWorkerC *arg0);
s32 func_0002801C(VideoStateObj *arg0, s32 arg1);
void func_00028318(s32 arg0);
void func_00028334(s32 arg0);
M2C_UNK func_0002834C(s32);
s32 func_000283D4(struct Unk_func_000283D4_0 *arg0, s32 arg1);
s32 func_00028438(struct Unk_func_00028438_0 *arg0, s32 arg1);
s32 func_00028444(struct Unk_func_00028444_0 *arg0, s32 arg1);
s32 func_00028498(MsvPafWorker *arg0, s32 arg1);
s32 func_0002852C(MsvWorker36C *arg0);
void func_00028538(s32 a, s32 b, s32 c);
void func_00028678(void);
#if FW_VERSION == 100 && defined(__cplusplus)
s32 func_00028784(Class_00049058 *arg0);
s32 func_000287A4(Class_00049058 *arg0, s32 arg1, s32 arg2);
#else
s32 func_00028784(VideoStateObj *arg0);
s32 func_000287A4(VideoStateObj *arg0, s32 arg1, s32 arg2);
#endif
s32 func_000287C4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00028890(s32);
#if FW_VERSION < 201 && defined(__cplusplus)
s32 func_00028B6C(Class_00049058 *arg0);
s32 func_00028C18(Class_00049058 *arg0);
s32 func_00028C3C(Class_00049058 *arg0, MsvReadReq *req);
#else
s32 func_00028B6C(MsvPoolPair *arg0);
s32 func_00028C18(VideoStateObj *arg0);
s32 func_00028C3C(VideoStateObj *arg0);
#endif
s32 func_00028D04(void);
#if FW_VERSION < 201
u32 func_00028D38(struct MsvSink *);
#else
void func_00028D38(VideoStateObj *arg0);
#endif
s32 func_00028D54(void *arg0);
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00028E0C(VideoStateObj *arg0);
#else
void func_00028E0C(VideoStateObj *arg0);
#endif
void func_00028E28(s32 arg0);
void func_00028E44(s32 arg0);
void func_00028E60(s32 arg0);
void func_00028E7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_00028EC0(void *, s32, M2C_UNK, M2C_UNK);
s32 func_00028FF8(void);
s32 func_00029000(void);
s32 func_00029008(void);
s32 func_00029010(void);
s32 func_00029018(void);
s32 func_00029020(void);
s32 func_00029028(void);
s32 func_00029030(void);
s32 func_00029038(void);
s32 func_00029040(void);
s32 func_00029048(void);
s32 func_00029050(void);
s32 func_00029058(void);
s32 func_00029060(void);
s32 func_00029068(void);
s32 func_00029070(void);
s32 func_00029078(void);
s32 func_00029080(void);
s32 func_00029088(void);
s32 func_00029090(void);
s32 func_00029098(void);
s32 func_000290A0(void);
s32 func_000290A8(void);
s32 func_000290B0(void);
s32 func_000294D8(s32 **arg0);
s32 func_0002952C(void *arg0);
#if FW_VERSION < 201 && defined(__cplusplus)
struct Obj2A8E4;
s32 func_000296D0(Obj2A8E4 *);
#else
s32 func_000296D0(s32 *);
#endif
void func_00029CE0(s32 arg0);
void func_00029CFC(s32 arg0);
void func_00029D18(s32 arg0);
void func_00029D34(s32 **arg0);
void func_00029D78(s32 **arg0);
s32 func_00029D80(struct Obj29B9C *obj, s32, s32);
M2C_UNK func_0002A060(s32);
M2C_UNK func_0002A0FC(s32);
void func_0002A1A0(s32 arg0);
void func_0002A1AC(struct Unk_func_0002A1AC_0 *arg0);
M2C_UNK func_0002A520(s32);
void *func_0002A704(void *arg0);
s32 func_0002A73C(VideoStateObj *arg0);
s32 func_0002A744(VideoStateObj *arg0);
s32 func_0002A74C(VideoStateObj *arg0);
s32 func_0002A754(VideoStateObj *arg0);
M2C_UNK func_0002A87C(s32);
struct Obj2A8E4;
void func_0002A8E4(Obj2A8E4 *);
M2C_UNK func_0002AC58(s32);
#if FW_VERSION == 103
s32 func_0002AC6C(Class_00049058 *arg0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002AC8C(Class_00049058 *arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION == 103
#endif
M2C_UNK func_0002ACA4(s32);
#if FW_VERSION == 103
s32 func_0002ACAC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
void func_0002ADF4(s32 arg0);
void func_0002AE10(s32 arg0);
void func_0002AE2C(s32 arg0);
M2C_UNK func_0002B044(s32);
#if FW_VERSION >= 103 && FW_VERSION < 201 && defined(__cplusplus)
s32 func_0002B054(Class_00049058 *arg0);
#else
s32 func_0002B054(MsvPoolPair *arg0);
#endif
M2C_UNK func_0002B0C0(s32);
#if FW_VERSION >= 103 && FW_VERSION < 201 && defined(__cplusplus)
s32 func_0002B100(Class_00049058 *arg0);
#else
s32 func_0002B100(VideoStateObj *arg0);
#endif
void func_0002B144(s32 arg0);
void func_0002B150(struct Unk_func_0002B150_0 *arg0);
s32 func_0002B368(VideoStateObj *arg0);
M2C_UNK func_0002B37C(s32);
s32 func_0002B5D4(struct Unk_func_0002B5D4_0 *arg0);
s32 func_0002B638(void **arg0);
s32 func_0002B6C8(void **arg0);
#if FW_VERSION >= 103 && FW_VERSION < 201 && defined(__cplusplus)
s32 func_0002B7E4(Class_00049058 *arg0);
#else
s32 func_0002B7E4(VideoStateObj *arg0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201 && defined(__cplusplus)
s32 func_0002B804(Class_00049058 *arg0, s32 arg1, s32 arg2);
#else
s32 func_0002B804(VideoStateObj *arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002B824(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#else
void func_0002B824(void *arg0, s32 arg1, s32 arg2);
#endif
s32 func_0002B980(struct Unk_func_0002B980_0 *arg0, struct Unk_func_0002B980_1 *arg1);
s32 func_0002BA14(s32 arg0, VideoStateObj *arg1);
s32 func_0002BAE0(VideoStateObj *arg0, s32 arg1);
void func_0002BB18(struct Unk_func_0002BB18_0 *arg0, s32 arg1);
void func_0002BB70(s32 arg0);
void func_0002BB8C(s32 arg0);
void func_0002BBA8(s32 arg0);
#if FW_VERSION >= 103 && FW_VERSION < 201 && defined(__cplusplus)
s32 func_0002BBCC(Class_00049058 *arg0);
#else
s32 func_0002BBCC(MsvPoolPair *arg0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201 && defined(__cplusplus)
s32 func_0002BC78(Class_00049058 *arg0);
#else
s32 func_0002BC78(VideoStateObj *arg0);
#endif
s32 func_0002BE98(VideoStateObj *arg0);
s32 func_0002BEBC(VideoStateObj *arg0);
s32 func_0002BEE0(VideoStateObj *arg0);
void func_0002BF20(s32 arg0);
M2C_UNK func_0002BFD8(s32);
M2C_UNK func_0002C0CC(s32);
s32 func_0002C10C(void);
s32 func_0002C154(s32 *arg0);
#if FW_VERSION < 201
s32 func_0002C18C(s32 *arg0, s32 arg1, s32 *arg2);
#else
s32 func_0002C18C(s32 *arg0);
#endif
void func_0002C1D4(struct Unk_func_0002C1D4_0 *arg0);
s32 func_0002C274(s32 arg0);
s32 func_0002C2A0(s32 arg0);
s32 func_0002C2CC(VideoStateObj *arg0, s32 arg1, s32 arg2);
s32 func_0002C304(VideoStateObj *arg0, s32 arg1);
s32 func_0002C33C(VideoStateObj *arg0, s32 arg1, s32 arg2);
s32 func_0002C374(s32 *arg0);
s32 func_0002C3AC(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0002C3E4(s32 *arg0, s32 *arg1);
M2C_UNK func_0002C3F4(s32);
s32 func_0002C41C(s32 *arg0, s32 arg1);
#if FW_VERSION < 201
s32 func_0002C454(void **arg0, u16 *arg1);
#endif
s32 func_0002C4C8(s32 *arg0);
#ifdef __cplusplus
struct Track3B020 {
    u8 pad00[0xC];
    s32 unk0C;
    u8 pad10[7];
    u8 flags;           /* 0x17 */
    u8 pad18[8];
    s32 unk20;
    u8 pad24[4];
    s32 unk28;
    u8 pad2C[8];
    u16 unk34;
    s16 unk36;
    u8 pad38[0x28];
    u32 width;          /* 0x60: 16.16 fixed point */
    u32 height;         /* 0x64: 16.16 fixed point */
    u8 pad68[0x38];
    s32 unkA0;
    u8 padA4[0x18];
    u16 unkBC;
};
#endif
#if FW_VERSION < 201
s32 func_0002C500(struct Track3B020 *track, TrackInfo *out);
#else
s32 func_0002C500(s32 arg0);
#endif
s32 func_0002C570(s32 arg0);
s32 func_0002C59C(s32 arg0);
s32 func_0002C5C8(s32 arg0, s32 *arg1);
s32 func_0002C5E0(struct Unk_func_0002C5E0_0 *arg0);
s32 func_0002C5F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0002C620(s32 arg0, s32 *arg1);
s32 func_0002C64C(s32 arg0);
s32 func_0002C678(s32 arg0, s32 *arg1);
s32 func_0002C6A4(s32 arg0);
s32 func_0002C6D0(s32 arg0, s32 arg1, s32 arg2);
s32 func_0002C6FC(s32 arg0);
s32 func_0002C720(struct Unk_func_0002C720_0 *arg0, s32 arg1);
s32 func_0002C728(s32 arg0);
s32 func_0002C72C(struct Unk_func_0002C72C_0 *arg0, s32 arg1);
s32 func_0002C754(s32 arg0, s32 arg1);
s32 func_0002C758(void);
s32 func_0002C760(void);
s32 func_0002C768(void);
s32 func_0002C770(struct Unk_func_0002C770_0 *arg0);
s32 func_0002C780(s32 arg0, s32 arg1);
s32 func_0002C7AC(s32 arg0);
#if FW_VERSION < 201
s32 func_0002C7D8(u8 *arg0, void *arg1);
#else
s32 func_0002C7D8(s32 arg0);
#endif
s32 func_0002C804(s32 arg0, s32 arg1);
s32 func_0002C830(s32 arg0, s32 arg1);
void func_0002C850(s32 arg0);
s32 func_0002C85C(struct MsvFile3BAD0 *arg0, u32 *arg1, u32 *arg2, s32 arg3);
void func_0002C86C(s32 arg0);
void func_0002C888(s32 arg0);
s32 func_0002C8E0(s32 arg0);
s32 func_0002CA5C(s32 *arg0);
s32 func_0002CA94(s32 *arg0);
s32 func_0002CACC(s32 *arg0);
s32 func_0002CB04(s32 arg0, s32 arg1);
s32 func_0002CB30(s32 arg0, s32 arg1);
M2C_UNK func_0002CBF0(s32);
M2C_UNK func_0002CC7C(s32);
void func_0002CD10(s32 arg0);
void func_0002CD1C(struct Unk_func_0002CD1C_0 *arg0);
#if FW_VERSION == 103
s32 func_0002C1E8(struct Obj29B9C *, u32);
#elif FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0002CD60(struct Obj29B9C *, u32);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201 && defined(__cplusplus)
s32 func_0002CFE4(struct Obj29B9C *, s32 mode, s32 speed);
#else
s32 func_0002CFE4(s32, s32, s32);
#endif
M2C_UNK func_0002D1D0(s32);
struct Outer2D26C;
s32 func_0002D26C(struct Outer2D26C *);
s32 func_0002D354(struct Unk_func_0002D354_0 *arg0);
s32 func_0002D468(struct Unk_func_0002D468_0 *arg0, s32 arg1);
s32 func_0002D494(void);
s32 func_0002D49C(void);
void func_0002D6C8(s32 arg0);
void func_0002D6E4(s32 arg0);
void func_0002D700(s32 arg0);
s32 func_0002D71C(void);
#if FW_VERSION == 103
s32 func_0002D8B8(s32, s32, s32, s32, s32, u32 *, u32 *);
#endif
s16 func_0002D940(MsvSampleHdr *arg0);
#if FW_VERSION < 201
s32 func_0002D964(s32 a0, s32 *a1, s32 *a2);
#else
s32 func_0002D964(s32);
#endif
s32 func_0002D9B4(s32 arg0);
s32 func_0002D9E4(VideoStateObj *arg0);
s32 func_0002D9EC(VideoStateObj *arg0);
s32 func_0002D9F4(VideoStateObj *arg0);
s32 func_0002D9FC(VideoStateObj *arg0);
struct S_3AC0C;
s32 func_0002DA04(struct S_3AC0C *arg0, u32 *outFlags, s32 mode);
s16 func_0002DA04_v150(MsvSampleHdr *arg0);
s16 func_0002DA0C(MsvSampleHdr *arg0);
#if FW_VERSION >= 103 && FW_VERSION < 201
typedef struct Track2DA34 {
    u8 pad00[0x18];
    s32 unk18;
    u8 pad1C[0xC];
    s32 unk28;
    u32 unk2C;
    u8 pad30[4];
    u32 unk34;
} Track2DA34;
s32 func_0002DA34(Track2DA34 *o);
s32 func_0002DA90(Track2DA34 *o);
#else
s32 func_0002DA34(s32);
s32 func_0002DA90(s32);
#endif
M2C_UNK func_0002DA58(s32);
void func_0002DAB4(VideoStateObj *arg0);
M2C_UNK func_0002DB0C(s32);
void func_0002DBC8(s32 arg0);
void func_0002DBD4(struct Unk_func_0002DBD4_0 *arg0);
M2C_UNK func_0002DDFC(s32);
#if FW_VERSION < 201
s32 func_0002DF2C(s32 **arg0, s32 *arg1, s32 *arg2);
#else
s32 func_0002DF2C(s32);
#endif
s32 func_0002DF4C(struct Unk_func_0002DF4C_0 *arg0);
s32 func_0002DFB4(void **arg0, s32 *arg1);
s32 func_0002DFD8(s32 *arg0, s32 arg1);
s32 func_0002E02C(VideoStateObj **arg0, u16 *arg1);
s32 func_0002E0E0(struct Unk_func_0002E0E0_0 *arg0, s32 arg1);
s32 func_0002E13C(void);
void func_0002E144(s32 arg0);
void func_0002E160(s32 arg0);
void func_0002E17C(s32 arg0);
s32 func_0002E310(struct Unk_func_00039644_0 *arg0, s32 *arg1);
M2C_UNK func_0002E3EC(s32);
s32 func_0002E414(struct Unk_func_0003969C_0 *arg0, s32 *arg1);
#if FW_VERSION == 152
s32 func_0002E430(s32, s32, s32, s32, s32, u32 *, u32 *);
#endif
s32 func_0002E4CC(struct Unk_func_000396F4_0 *arg0, s32 *arg1);
#if FW_VERSION < 201
s32 func_0002E4EC(u8 *a0, s32 a1);
#else
s32 func_0002E4EC(s32);
#endif
M2C_UNK func_0002E508(s32);
s32 func_0002E540(s32, s32, s32);
s32 func_0002E5BC(s32 arg0, s32 *arg1);
#if FW_VERSION < 201
s32 func_0002E5DC(struct SampleSizes2E5DC *, u32, s32 *);
#else
s32 func_0002E5DC(s32);
#endif
void func_0002E62C(VideoStateObj *arg0);
#if FW_VERSION < 201
s32 func_0002E820(u8 *, void *);
#else
s32 func_0002E820(s32);
#endif
s32 func_0002E878(VideoStateObj *arg0, s32 arg1);
#if FW_VERSION < 201
s32 func_0002EAE4(u16 *a0, s32 a1);
#else
s32 func_0002EAE4(s32);
#endif
M2C_UNK func_0002EE78(s32);
#if FW_VERSION < 201
s32 func_0002EF90(s32 *a0, s32 *a1);
#else
s32 func_0002EF90(s32);
#endif
void func_0002F100(struct Unk_func_0002F100_0 *arg0);
void func_0002F1FC(s32 arg0);
void func_0002F218(s32 arg0);
M2C_UNK func_0002F2F4(s32);
M2C_UNK func_0002F324(s32);
s32 func_0002F860(s32 arg0, s32 arg1, s32 arg2, u32 *arg3, s32 *arg4);
s32 func_0002F88C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0002F954(MsvPafWorker *arg0, s32 *arg1);
void func_0002F994(s32 arg0);
void func_0002F9B0(s32 arg0);
M2C_UNK func_0002FC30(s32);
M2C_UNK func_0002FD0C(s32);
void func_00030648(s32 arg0);
void func_00030664(s32 arg0);
void func_00030680(s32 arg0);
void func_000306D0(s32 arg0);
void func_00030720(void *arg0);
void func_00030770(void *arg0);
void func_000307C0(s32 **arg0);
M2C_UNK func_00030974(s32, s32);
M2C_UNK func_000309A8(s32);
s32 func_000309DC(struct Unk_func_000309DC_0 *arg0);
s32 func_000309FC(struct Unk_func_000309FC_0 *arg0);
s32 func_00030A1C(struct Unk_func_00030A1C_0 *arg0);
s32 func_00030A3C(s32);
s32 func_00030AF8(struct Unk_func_00030AF8_0 *arg0);
void func_00030B34(s32);
s32 func_00030C80(struct Unk_func_00030C80_0 *arg0, s32 *arg1);
s32 func_00030C90(struct Unk_func_00030C90_0 *arg0);
s32 func_00030CCC(s32 arg0);
s32 func_00030CE8(s32 arg0);
s32 func_00030D84(s32 arg0);
s32 func_00030DB8(s32 *arg0, s32 arg1);
s32 func_00030E24(struct Unk_func_00030E24_0 *arg0, s32 *arg1);
s32 func_00030E34(struct Self30E34 *obj);
s32 func_00030F2C(struct Unk_func_00030F2C_0 *arg0);
s32 func_00030F3C(struct Unk_func_00030F3C_0 *arg0);
void func_00030F48(u32 arg0);
s32 func_00030F74(s32 *arg0, s32 *arg1);
s32 func_000310BC(s32 **arg0);
s32 func_000310FC(s32 arg0);
s32 func_0003111C(s32 *arg0, s32 arg1);
s32 func_00031128(s32 *arg0);
s32 func_00031148(s32 *arg0);
M2C_UNK func_00031978(s32);
M2C_UNK func_00031BD8(s32);
void func_00031E40(void);
void func_00031F70(s32 *arg0, s32 arg1);
M2C_UNK func_00032094(s32);
struct Ob326E4;
void func_000326E4(struct Ob326E4 *);
s32 func_000328C4(VideoStateObj *arg0, s32 arg1);
s32 func_00032C70(struct Unk_func_00032C70_0 *arg0, s32 arg1);
s32 func_00032DE0(struct Unk_func_00032DE0_0 *arg0);
void func_00032DEC(s32 arg0, s32 arg1, s32 arg2);
s32 func_00032E08(s32, s32, s32, s32);
s32 func_00032F68(struct Unk_func_00032F68_0 *arg0, s32 arg1);
s32 func_000330CC(s32);
s32 func_00033114(s32);
s32 func_00033158(struct Unk_func_00033158_0 *arg0);
s32 func_00033178(struct Unk_func_00033178_0 *arg0);
void func_00033198(struct Unk_func_00033178_0 *arg0);
s32 func_000336C0(MsvTrackList *arg0, u32 arg1, s32 *arg2);
s32 func_000336F8(MsvTrackList *arg0, u32 arg1, s32 *arg2);
s32 func_00033730(MsvTrackList *arg0, u32 arg1, s32 *arg2);
s32 func_00033750(s32 arg0);
s32 func_00033768(VideoStateObj *arg0, s32 * arg1);
s32 func_000337D0(MsvAtom21C *arg0, s32 *arg1);
s32 func_000337FC(struct Unk_func_000337FC_0 *arg0);
s32 func_00033820(struct Unk_func_00033820_0 *arg0);
void func_00033970(struct Unk_func_00033970_0 *arg0);
s32 func_0003398C(struct Unk_func_0003398C_0 *arg0);
s32 func_00033A70(struct Unk_func_00033A70_0 *arg0);
s32 func_00033A94(struct Unk_func_00033A94_0 *arg0);
s32 func_00033AB8(struct Unk_func_00033AB8_0 *arg0);
void func_00033ADC(struct Unk_func_00033ADC_0 *arg0);
s32 func_00033C28(struct Unk_func_00033C28_0 *arg0);
s32 func_00033C48(void);
s32 func_00033C6C(struct Unk_func_00033C6C_0 *arg0);
s32 func_00033C7C(...);
s32 func_00033C84(struct Unk_func_00033C84_0 *arg0);
void func_00033C8C(struct Unk_func_00033C8C_0 *arg0, s32 arg1);
void func_00033C94(struct Unk_func_00033C94_0 *arg0, s32 arg1);
s32 func_00033CE8(VideoStateObj *arg0, s32 arg1);
s32 func_00033D24(struct Unk_func_00033D24_0 *arg0, s32 *arg1);
s32 func_00033FFC(s32 arg0, VideoStateObj *arg1, s32 mode);
s32 func_00034184(s32 arg0, s32 arg1);
void func_000341C0(struct Unk_func_000341C0_0 *arg0);
void func_000341DC(s32 arg0);
void func_000341F8(s32 arg0);
void func_0003420C(u32, s32 *);
void func_00034214(s32 arg0);
void func_00034230(s32 arg0);
void func_0003424C(s32 arg0);
void func_000343F8(void);
s32 func_00034400(void);
s32 func_00034408(void);
s32 func_00034410(void);
s32 func_00034418(void);
s32 func_00034420(void);
s32 func_00034428(void);
s32 func_00034430(void);
s32 func_00034438(void);
s32 func_00034440(void);
s32 func_00034448(void);
s32 func_00034450(void);
s32 func_00034458(void);
s32 func_00034460(void);
s32 func_00034468(void);
s32 func_00034470(void);
s32 func_00034478(void);
s32 func_00034480(void);
s32 func_00034488(void);
s32 func_00034490(void);
s32 func_00034498(void);
s32 func_000344A0(void);
s32 func_000344A8(void);
s32 func_000344B0(void);
s32 func_000344B8(void);
s32 func_000344C0(void);
s32 func_000344C8(void);
s32 func_000344D0(void);
s32 func_000344D8(void);
s32 func_000344E0(void);
s32 func_00034724(VideoStateObj *arg0, s32 * arg1);
s32 func_000349A0(s32 **arg0);
s32 func_000349F4(void *arg0);
M2C_UNK func_00034C48(s32);
s32 func_00035204(MsvAtom21C *arg0, s32 *arg1);
M2C_UNK func_000354AC(s32);
#if FW_VERSION < 201
s32 func_00035A24(u8 *a0, s32 *a1, s32 *a2);
#else
s32 func_00035A24(s32, s32);
#endif
s32 func_00035B14(VideoStateObj *obj);
void *func_00035EF0(struct Unk_func_00035EF0_0 *arg0);
s32 func_00035F00(VideoStateObj *arg0);
s32 func_00035F08(struct Unk_func_00035F08_0 *arg0);
s32 func_00035F10(MsvMediaInfo *arg0);
s32 func_00035F18(struct Unk_func_00035F18_0 *arg0);
s16 func_00035F20(struct Unk_func_00035F20_0 *arg0);
s16 func_00035F28(struct Unk_func_00035F28_0 *arg0);
s32 func_00035F30(struct Unk_func_00035F30_0 *arg0);
s32 func_00035F38(struct Unk_func_00035F38_0 *arg0);
s32 func_00035F40(MsvSampleHdr *arg0);
u16 func_00035F48(struct Unk_func_00035F48_0 *arg0);
s32 func_00035F50(s32);
s32 func_00035FA4(MsvSampleHdr *arg0);
s32 func_00035FAC(s32);
M2C_UNK func_00036148(s32 *);
s32 func_00036458(u32 *arg0, u32 arg1);
s32 func_0003648C(s32 arg0);
void func_00036BB4(struct Unk_func_00036BB4_0 *arg0);
#if FW_VERSION < 201
s32 func_00036E44(s32 arg0, s32 arg1, s32 arg2, u32 *arg3, s32 *arg4);
#endif
#if FW_VERSION < 201
s32 func_00036EF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
M2C_UNK func_00036F48(...);
s32 func_000371A0(s32, M2C_UNK, s32 *);
void func_000371BC(void);
M2C_UNK func_000376D8(...);
void func_000376F0(void);
s32 func_0003770C(s32 *arg0);
void func_000377A0(struct Unk_func_000377A0_0 *arg0);
M2C_UNK func_000377BC(s32);
s32 func_00037804(s32 *arg0);
void func_000378D4(struct Unk_func_000378D4_0 *arg0);
M2C_UNK func_000378F0(s32);
s32 func_00037938(s32 *arg0);
s32 func_00037A08(struct Unk_func_00037A08_0 *arg0);
s32 func_00037A18(s32 arg0);
s32 func_00037A48(struct Unk_func_00037A48_0 *arg0, u32 arg1);
s32 func_00037A58(struct Unk_func_00037A58_0 *arg0, u32 arg1);
void func_00037EFC(void);
s32 func_0003848C(void **arg0);
s32 func_00038514(void **arg0);
#if FW_VERSION == 150 || FW_VERSION == 152
s32 func_00038674(MsvAtom21C *arg0, s32 *arg1);
#endif
s32 func_00038820(s32 arg0, VideoStateObj *arg1);
s32 func_0003884C(s32, s32);
s32 func_00038934(struct Unk_func_00038934_0 *arg0, s32 arg1);
#if FW_VERSION < 201
s32 func_00038A08(s32, s32, s32, s32);
#endif
s32 func_00038F84(void **arg0);
s32 func_00038FBC(s32 *arg0);
s32 func_00039020(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_0003904C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00039078(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_000390A4(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_000390D0(s32 arg0);
s32 func_000393F0(void **arg0, s32 *arg1, s32 *arg2);
s32 func_00039428(s32 *arg0, s32 arg1, s32 arg2);
s32 func_00039460(void **arg0, s32 *arg1);
s32 func_00039498(s32 *arg0, s32 arg1);
s32 func_000394D0(void **arg0, u16 *arg1);
s32 func_00039544(s32 *arg0);
s32 func_0003957C(s32 arg0);
s32 func_000395EC(s32 arg0);
s32 func_00039618(s32 arg0);
s32 func_00039644(struct Unk_func_00039644_0 *arg0, s32 *arg1);
s32 func_00039670(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0003969C(struct Unk_func_0003969C_0 *arg0, s32 *arg1);
s32 func_000396C8(s32 arg0);
s32 func_000396F4(struct Unk_func_000396F4_0 *arg0, s32 *arg1);
s32 func_00039720(s32 arg0, s32 arg1);
s32 func_0003974C(s32 arg0, s32 arg1);
s32 func_00039778(struct Unk_func_00039778_0 *arg0, s32 *arg1);
s32 func_000397A4(s32 arg0);
s32 func_000397D0(s32 arg0, s32 arg1);
s32 func_000397FC(s32 arg0, s32 arg1);
s32 func_00039828(s32 arg0);
s32 func_00039854(struct Unk_func_00039854_0 *arg0, s32 arg1);
s32 func_00039880(s32 arg0);
s32 func_000398AC(s32 arg0, s32 arg1, s32 arg2);
s32 func_000398DC(s32 arg0, s32 arg1, s32 arg2);
s32 func_0003990C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0003993C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0003996C(struct Unk_func_0003996C_0 *arg0, s32 *arg1);
s32 func_00039998(s32 arg0, s32 arg1);
s32 func_000399C4(struct MsvFile3BAD0 *arg0, u32 *arg1, u32 *arg2, s32 arg3);
s32 func_00039A48(struct Unk_func_00039A48_0 *arg0, s32 arg1);
s32 func_00039BC4(s32 *arg0);
s32 func_00039BFC(s32 *arg0);
s32 func_00039C34(void **arg0, s32 *arg1);
s32 func_00039C6C(s32 arg0, s32 arg1);
s32 func_00039C98(s32 arg0, s32 arg1);
void func_0003A288(u8 *, u8 *, s32);
s32 func_0003A3E4(void **arg0);
#if FW_VERSION < 201
s32 func_0003A404(void *, s32, s32 *);
#else
s32 func_0003A404(s32);
#endif
#if FW_VERSION == 100
s32 func_0003A460(void);
#elif FW_VERSION < 201
s32 func_0003A460(s32 a0, s32 a1);
#else
void func_0003A460(void);
#endif
s32 func_0003A47C(struct Obj3A47C *a0, u32, s32 *a2, s32, s32, s32 *a5);
#if FW_VERSION < 201
s32 func_0003A540(struct Obj3A540 *a0, s32, s32, s32 *a3, s32);
#else
s32 func_0003A540(s32, s32, s32, s32);
#endif
s32 func_0003A5D8(struct Obj3A47C *a0, s32, s32, struct Sub3A5D8 *a3);
s32 func_0003A674(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_0003A6D4(s32 arg0);
s32 func_0003AC0C(struct S_3AC0C *arg0, u32 *arg1);
s32 func_0003AD1C(struct S_3AC0C *arg0, s32, u32 *arg2);
s32 func_0003AE38(void **arg0, s32 *arg1, s32 *arg2);
s32 func_0003AE64(struct O3AE64 *o, s32, s32);
s32 func_0003AEC0(void **arg0, s32 *arg1);
s32 func_0003AEE4(s32 *arg0, s32 arg1);
s32 func_0003AF34(void **arg0, u16 *arg1);
s32 func_0003AF58(VideoStateObj **arg0, s32 arg1, s32 *arg2);
#if FW_VERSION < 201
s32 func_0003AFC4(void **a0, s32 a1, s32 *a2);
#else
s32 func_0003AFC4(s32);
#endif
#if FW_VERSION < 201
s32 func_0003B020(struct Track3B020 *track, TrackInfo *out);
#else
s32 func_0003B020(s32);
#endif
#if FW_VERSION < 201
s32 func_0003B13C(s32 a0, s32 a1, u32 *a2);
#else
s32 func_0003B13C(s32);
#endif
#if !defined(MSVIDEO_3B180_IMPL)
s32 func_0003B180(s32);
#endif
s32 func_0003B214(struct Unk_func_00039644_0 *arg0, s32 *arg1);
s32 func_0003B240(u8 *obj, s32 arg1, s32 a2, s32 a3, s32 a4);
s32 func_0003B314(struct Unk_func_0003969C_0 *arg0, s32 *arg1);
#if FW_VERSION < 201
s32 func_0003B334(s32 a0, s32 a1);
#else
s32 func_0003B334(s32);
#endif
s32 func_0003B3C8(struct Unk_func_000396F4_0 *arg0, s32 *arg1);
s32 func_0003B3E8(s32 arg0, s32 arg1);
s32 func_0003B438(s32, s32);
s32 func_0003B4AC(struct Unk_func_00039778_0 *arg0, s32 *arg1);
s32 func_0003B4CC(s32);
s32 func_0003B5BC(void *a0, u8 *a1);
s32 func_0003B68C(void *a0, u8 *a1);
s32 func_0003B6DC(s32 arg0, s32 *arg1);
s32 func_0003B708(struct Unk_func_00039854_0 *arg0, s32 arg1);
s32 func_0003B760(s32);
s32 func_0003B7D0(s32, s32, s32);
s32 func_0003B864(s32, s32, s32);
s32 func_0003B8F8(s32, s32, s32);
s32 func_0003B9A4(s32, s32, s32);
s32 func_0003BA50(struct Unk_func_0003996C_0 *arg0, s32 *arg1);
s32 func_0003BA98(s32 a, s32 b);
s32 func_0003BAD0(struct MsvFile3BAD0 *file, u32 *out0, u32 *out1, s32 kind);
void func_0003BB58(s32 arg0);
s32 func_0003BB74(struct Track3BB74 *obj);
s32 func_0003BCD8(struct Unk_func_00039A48_0 *arg0, s32 arg1);
#if FW_VERSION < 201
s32 func_0003C088(s32 *a0, u32 a1, s32 *out);
#else
s32 func_0003C088(s32);
#endif
#if FW_VERSION < 201
s32 func_0003C118(s32 *a0, u32 a1, s32 *out);
#else
s32 func_0003C118(s32);
#endif
s32 func_0003C1B8(void **arg0, s32 *arg1);
struct O3C1EC;
struct R3C1EC;
s32 func_0003C1EC(struct O3C1EC *, struct R3C1EC *);
s32 func_0003C284(s32, s32);
s32 func_0003CF0C(void *arg0, u32 arg1, s32 arg2);
s32 func_0003D034(void *arg0, u32 arg1, s32 arg2);
s32 func_0003E62C(MsvAtom21C *arg0, s32 *arg1, s32 *arg2);
s32 func_0003E788(MsvAtom21C *arg0, s32 *arg1);
s32 func_0003EB78(s32 arg0);
struct Ob3EB88;
s32 func_0003EB88(struct Ob3EB88 *);
s32 func_0003ED44(s32 a, s32 *b);
void func_0003F09C(u8 *fmt, s32, s32);
void func_0003F1A8(struct Unk_func_0003F1A8_0 *arg0, M2C_UNK arg1);
void func_0003F1F0(struct Unk_func_0003F1F0_0 *arg0, s32 arg1);
void func_0003F2F8(struct Unk_func_0003F2F8_0 *arg0, s32 arg1);
void func_0003F4DC(struct Unk_func_0003F4DC_0 *arg0, s32 arg1);
void func_0003F614(struct Unk_func_0003F614_0 *arg0, s32 arg1);
void func_0003F684(s32 arg0, s32 arg1);
void func_0003F6B0(VideoStateObj *arg0, s32 arg1);
void func_0003F8D0(s32 arg0, s32 arg1);
void func_0003F8FC(s32 arg0, s32 arg1);
void func_0003F928(VideoStateObj *arg0, s32 arg1);
struct O3F988;
void func_0003F988(struct O3F988 *, s32);
void func_0003F9E8(struct Unk_func_0003F9E8_0 *arg0);
#if FW_VERSION < 201
extern "C" void func_0003FA1C(s32 *);
#else
M2C_UNK func_0003FA1C(s32);
#endif
#if FW_VERSION < 201
void func_0003FB3C(s32 *);
#endif
struct N3FBA8;
void func_0003FBA8(struct N3FBA8 *);
void func_0003FC30(Unk_func_0003FC30_0 *arg0);
void func_0003FCE8(struct Unk_func_0003FCE8_0 *arg0);
struct Ob3FDAC;
void func_0003FDAC(struct Ob3FDAC *);
s32 func_0003FE84(struct Unk_func_0003FE84_0 *arg0, s32 arg1);
Mp4TrunBox *func_00040020(void *, u32);
#if FW_VERSION < 201
s32 func_00040B88(s32, s32, s32 *, s32 *);
#endif
s32 func_00040CD8(MsvTrackList *arg0, u32 arg1, s32 *arg2);
s32 func_00040D10(MsvTrackList *arg0, u32 arg1, s32 *arg2);
s32 func_00040D48(MsvTrackList *arg0, u32 arg1, s32 *arg2);
s32 func_00040E30(MsvAtomTable *arg0, s32 arg1, s32 *arg2);
s32 func_00040E54(struct Unk_func_00040E54_0 *arg0, s32 *arg1);
s32 func_00040E70(struct Unk_func_00040E70_0 *arg0, s32 *arg1);
s32 func_00040E8C(struct Unk_func_00040E8C_0 *arg0, s32 *arg1);
s32 func_00040EA8(s32 *arg0, s32 *arg1);
s32 func_00040EF4(struct Unk_func_00040EF4_0 *arg0, s32 *arg1);
#if FW_VERSION < 201
void func_000414F8(u8 *, u32, s32);
#endif
#if FW_VERSION < 201
#if FW_VERSION < 150
void func_000415B4(u8 *, u32, s32, s32, s32, s32, s32);
#else
struct Obj415B4;
void func_000415B4(struct Obj415B4 *, u32, s32, s32, s32, s32, s32, s32);
#endif
#endif
void func_00041618(MsvChapterList *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00041678(MsvChapterList *arg0, u32 arg1, s32 arg2);
void func_000416AC(MsvChapterList *arg0, u32 arg1, s32 arg2);
s32 func_000416E0(MsvChapterList *arg0, u32 arg1, s32 * arg2, s32 * arg3, s32 * arg4, s32 * arg5, s32 * arg6, s32 * arg7);
void func_00041874(IntrusiveListHead *arg0);
void func_0004188C(IntrusiveListHead *arg0);
void func_000418A4(IntrusiveListHead *arg0);
void func_000418FC(IntrusiveListHead *arg0);
void *func_00041908(s32 arg0);
void func_00041928(s32 arg0);
s32 func_00041C08(void *arg0);
s32 func_00041C34(s32 arg0, struct Unk_func_00041C34_1 *arg1);
s32 func_00041C80(s32 arg0, s32 arg1, VideoStateObj *arg2);
s32 func_00041CE8(s32 arg0, s32 arg1);
s32 func_00041D30(s32 arg0, s32 arg1);
void func_00041DBC(s32 *a);
void func_00041DFC(s32 *a);
void func_00041E3C(s32 *a);
void func_00041E7C(s32 *a);
#if FW_VERSION < 201
void func_00041EBC(void *arg0);
#endif
#if FW_VERSION < 201
void func_00041EE4(void *arg0);
#endif
s32 func_00041FA8(VideoStateObj *arg0, s32 arg1);
s32 func_00041FCC(s32 arg0);
void func_0004215C(s32 arg0);
s32 func_00042164(void);
void func_0004216C(void);
void func_00042174(void);
s32 func_0004217C(void);
s32 func_00042184(void);
void func_0004218C(void);
Mp4TrakBox *func_00042278(s32, s32);
s32 func_000422B8(struct Unk_func_000422B8_0 *arg0, s32 *arg1);
s32 func_00042410(struct Unk_func_00042410_0 *arg0, u32 arg1, u32 arg2, s32 arg3);
#if !(FW_VERSION < 201 && defined(MSVIDEO_42FEC_IMPL))
M2C_UNK func_00042FEC(...);
#endif
s32 func_00043180(VideoStateObj *arg0, s32 * arg1);
s32 func_00043614(u8 arg0, s32 arg1);
void func_0004362C(u8 *arg0, s32 arg1, s32 arg2);
void func_00043734(s32 arg0);
s32 func_00043750(VideoStateObj *arg0);
void func_00043808(s32 arg0);
void func_00043888(s32 arg0);
#if FW_VERSION < 201
void func_000438A4(struct S438A4 *obj);
#else
s32 func_000438A4(struct S438A4 *obj);
#endif
M2C_UNK func_0004392C(s32);
void func_00043948(VideoStateObj *arg0);
void func_0004396C(struct Unk_func_0004396C_0 *arg0);
void func_00043978(s32 arg0);
s32 func_000439BC(struct Unk_func_000439BC_0 *arg0, s32 *arg1, s32 arg2);
struct Ctx43A14;
s32 func_00043A14(struct Ctx43A14 *, u32 *, s32);
struct O43BC4;
void func_00043BC4(struct O43BC4 *);
#if FW_VERSION < 201
s32 func_00043D74(s32, s32, s32 *, s32 *);
#endif
#if FW_VERSION < 201
s32 func_00043E10(s32, s32, s32, u32 *qHi, u32 *qLo, u32 *rem);
#endif
#if FW_VERSION < 201
s32 func_0004405C(u32, u32, u32 *, u32 *);
#endif
s32 func_00044204(s32 a, s32 b, s32 *out);
s32 func_00044274(u32 *arg0, u32 arg1);
void func_00044448(Mp4TrefBox *arg0);
void func_0004447C(Mp4EdtsBox *arg0);
void func_000444CC(Mp4ElstBox *arg0);
#if FW_VERSION < 201 && defined(MSVIDEO_4461C_IMPL)
s32 func_0004461C(s32 arg0, s32 *arg1, s32 arg2);
#else
s32 func_0004461C(...);
#endif
struct Stsd446AC;
void func_000446AC(struct Stsd446AC *);
M2C_UNK func_00044B78(...);
s32 func_00045054(s32, s32);
void func_000450A8(void);
void func_000450C8(IntrusiveListHead *arg0);
void func_00046A68(struct Unk_func_00046A68_0 *arg0, s32 arg1);
void func_00046ABC(struct Unk_func_00046ABC_0 *arg0, s32 arg1);
void func_00046B58(struct Unk_func_00046B58_0 *arg0, s32 arg1);
struct Top4878C;
struct Stream4878C;
s32 func_0004878C(struct Top4878C *, s32, struct Stream4878C *);
void func_00048BB0(struct Unk_func_00048BB0_0 *arg0, s32 arg1);
void func_00048D54(struct Unk_func_00048D54_0 *arg0, s32 arg1);
void func_00048DC0(struct Unk_func_00048DC0_0 *arg0, s32 arg1);
void func_00048E14(struct Unk_func_00048E14_0 *arg0, s32 arg1);
s32 func_0004912C(s32 arg0, s32 arg1, VideoStateObj *arg2);
#if FW_VERSION == 100
struct Obj49388;
s32 func_00049388(struct Obj49388 *);
#else
#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00049388(struct Obj49388 *);
#endif
#if FW_VERSION == 152
s32 func_00049388(struct Obj49388 *);
#endif
#if FW_VERSION >= 201
M2C_UNK func_00049388(...);
#endif
#endif
s32 func_000495C8(s32 *arg0, s32 *arg1);
s32 func_000495D8(struct Unk_func_000495D8_0 *arg0, s32 *arg1);
s32 func_000495E8(struct Unk_func_000495E8_0 *arg0, s32 *arg1);
struct Obj4A140;
s32 func_0004A140(struct Obj4A140 *);
void func_0004A274(void);
M2C_UNK func_0004A290(...);
s32 func_0004B538(s32 arg0, s32 arg1, s32 arg2);
s32 func_0004B570(struct TableCursor *stts, u32 row, u32 col);
s32 func_0004B670(struct TableCursor *ctts, u32 row, u32 col);
s32 func_0004B7A0(struct Unk_func_0004B7A0_0 *arg0, u32 arg1, s32 arg2);
s32 func_0004B8C8(struct Unk_func_0004B8C8_0 *arg0, u32 arg1, s32 arg2);
s32 func_0004B988(s32 arg0, u32 arg1, s32 arg2, s32 arg3);
void func_0004BA0C(s32 a, s32 b, s32 c);
s32 func_0004BB24(s32 arg0, u32 arg1, s32 arg2, s32 arg3);
struct MsvObj4BFF4;
s32 func_0004BFF4(struct MsvObj4BFF4 *obj, u32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0004D784(s32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 func_0004CA9C(s32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 func_0004CFA0(s32);
s32 func_0004D028(s32, s32, s32);
s32 func_0004D0F4(s32, s32, s32);
s32 func_0004D224(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_0004D24C(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_0004D278(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_0004D60C(s32 arg0);
s32 func_0004D830(s32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 func_0004EEB4(struct Obj4EEB4 *obj, struct Out4EEB4 *out);
void func_0004EFEC(s32 arg0, s32 arg1);
void func_0004F654(struct Unk_func_0004F654_0 *arg0, s32 arg1);
void func_0004F6B4(s32 *, s32);
void func_0004F7C0(struct Unk_func_0004F7C0_0 *arg0, s32 arg1);
void func_0004F978(struct Unk_func_0004F978_0 *arg0, s32 arg1);
void func_0004FA08(struct Unk_func_0004FA08_0 *arg0, s32 arg1);
void func_0004FA80(struct Unk_func_0004FA80_0 *arg0, s32 arg1);
M2C_UNK func_0004FAE0(void *, s32);
void func_0004FBB8(struct Unk_func_0004FBB8_0 *arg0, s32 arg1);
void func_0004FF88(struct Unk_func_0004FF88_0 *arg0, s32 arg1);
void func_000501C8(VideoStateObj *arg0, s32 arg1);
s32 func_000504D4(s32, s32);
s32 func_00050AF4(struct Unk_func_00050AF4_0 *arg0, s32 arg1);
s32 func_00050B70(struct Unk_func_00050B70_0 *arg0, s32 arg1);
s32 func_00050C34(struct Unk_func_00050C34_0 *arg0, s32 arg1);
void func_00050D10(struct Unk_func_00050D10_0 *arg0, s32 arg1);
void func_00050DE4(struct Unk_func_00050DE4_0 *arg0, s32 arg1, M2C_UNK arg2);
void func_00050EC0(struct Unk_func_00050EC0_0 *arg0, s32 arg1);
void func_00050F1C(struct Unk_func_00050F1C_0 *arg0);
s32 func_00050FD4(struct Unk_func_00050FD4_0 *arg0, s32 arg1);
s32 func_000515F4(void **arg0, void **arg1);
s32 func_00054CF0(s32, s32, s32, s32, s32);
void **func_00054DDC(void **arg0);
void *func_00054E00(void *arg0);
s32 func_00054E24(s32 *arg0);
s32 func_00054E30(struct Unk_func_00054E30_0 *arg0, s32 arg1);
s32 func_00056504(struct Unk_func_00056504_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00056530(s32 *arg0);
s32 func_0005653C(s32 *arg0);
s32 func_00056548(s32 *arg0);
s32 func_00056554(s32 *arg0);
s32 func_00056560(s32 *arg0);
s32 func_0005656C(s32 *arg0);
s32 func_000565E8(struct Unk_func_000565E8_0 *arg0);
s32 func_00056660(struct Unk_func_00056660_0 *arg0);
s32 func_00056668(struct Unk_func_00056668_0 *arg0);
void func_00056670(struct Unk_func_00056670_0 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
void func_000566B8(struct Unk_func_000566B8_0 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
void func_00056700(struct Unk_func_00056700_0 *arg0, s32 *arg1, s32 *arg2);
void func_00056728(struct Unk_func_00056728_0 *arg0, s32 *arg1, s32 *arg2);
void func_00056750(struct Unk_func_00056750_0 *arg0, s32 *arg1, s32 *arg2);
void func_00056778(struct Unk_func_00056778_0 *arg0, s32 *arg1, s32 *arg2);
void func_0005698C(struct Unk_func_0005698C_0 *arg0);
void func_00056BD4(void **arg0, void **arg1);
M2C_UNK func_00056C30(s32);
M2C_UNK func_00056CA0(s32);
M2C_UNK func_00056D10(s32);
M2C_UNK func_00056D70(s32);
M2C_UNK func_00056DD0(s32);
M2C_UNK func_00056E38(s32);
s32 func_00056EA8(struct Unk_func_00056EA8_0 *arg0);
s32 func_00056F4C(struct Unk_func_00056F4C_0 *arg0, s32 arg1);
s32 func_00057234(struct Unk_func_00057234_0 *arg0);
s32 func_00057254(struct Unk_func_00057254_0 *arg0);
s32 func_00057274(struct Unk_func_00057274_0 *arg0);
s32 func_00057290(struct Unk_func_00057290_0 *arg0, s32 *arg1);
void func_000573D0(struct Unk_func_000573D0_0 *arg0, s32 arg1, s32 arg2);
s32 func_0005751C(struct Unk_func_0005751C_0 *arg0, s32 *arg1);
s32 func_00057540(struct Unk_func_00057540_0 *arg0, s32 *arg1);
s32 func_000575B4(struct Unk_func_000575B4_0 *arg0, s32 *arg1);
s32 func_000575D8(struct Unk_func_000575D8_0 *arg0, s32 *arg1);
s32 func_000575FC(struct Unk_func_000575FC_0 *arg0, s32 *arg1);
s32 func_000578C4(struct Unk_func_000578C4_0 *arg0, s32 *arg1, s32 *arg2);
s32 func_000590D0(s32 *arg0);
s32 func_00059120(s32);
s16 func_00059170(s32);
s16 func_000591C0(s32);
s32 func_00059210(s32 arg0, s32 arg1, s32 *arg2);
void func_00059318( s32, VideoStateObj *M2C_UNK);
M2C_UNK func_00059364(s32, s32);
void func_000593B0( u16, VideoStateObj *M2C_UNK);
M2C_UNK func_00059400(s16, s32);
M2C_UNK func_00059450(void *,  M2C_UNK, VideoStateObj *s32);
s32 func_000595A4(struct Unk_func_000595A4_0 *arg0, s32 *arg1);
s32 func_000599E0(struct Unk_func_000599E0_0 *arg0, u32 arg1);
s32 func_00059A6C(struct Unk_func_00059A6C_0 *arg0);
s32 func_00059BB4(s32, s32);
s32 func_00059C8C(s32);
void func_00059C94(struct Unk_func_00059C94_0 *arg0, s32 arg1);
s32 func_00059C9C(s32);
void func_00059CA4(struct Unk_func_00059CA4_0 *arg0, s32 arg1);
s32 func_00059CAC(struct Unk_func_00059CAC_0 *arg0, u32 arg1, s32 *arg2);
s32 func_00059E88(void *arg0);
s32 func_00059EE4(struct Unk_func_00059EE4_0 *arg0);
s32 func_00059F24(struct Unk_func_00059F24_0 *arg0);
s32 func_00059F34(s32 *arg0);
s32 func_00059F44(s32 *arg0);
void func_00059F54(struct Unk_func_00059F54_0 *arg0);
void func_00059FCC(struct Unk_func_00059FCC_0 *arg0);
s32 func_0005A044(s32);
void func_0005A084(struct Unk_func_0005A084_0 *arg0);
void func_0005A0C4(s32 **arg0);
s32 func_0005A1D0(void *owner, const char *name, const char *pat);
s32 func_00040D1C(void *owner, const char *name);
extern const char D_00049288[];
void func_0005A618(struct Unk_func_0005A618_0 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0005A684(struct Unk_func_0005A684_0 *arg0, u32 arg1, s32 arg2);
void func_0005A6BC(struct Unk_func_0005A6BC_0 *arg0, u32 arg1, s32 arg2);
void func_0005A79C(struct Unk_func_0005A79C_0 *arg0, u32 arg1, s32 arg2);
s32 func_0005A7D4(struct Unk_func_0005A7D4_0 *arg0, u32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7);
M2C_UNK func_0005AAA4(s32, s32);
M2C_UNK func_0005ACE8(M2C_UNK, M2C_UNK);
void func_0005AD3C(void);
void func_0005AD5C(M2C_UNK **arg0);
void func_0005AD8C(M2C_UNK **arg0);
void func_0005ADBC(M2C_UNK **arg0);
void func_0005ADE4(M2C_UNK **arg0);
void func_0005B424(M2C_UNK **arg0);
void func_0005B454(M2C_UNK **arg0);
void func_0005B47C(M2C_UNK **arg0);
void func_0005BAA4(struct Unk_func_0005BAA4_0 *arg0);
void func_0005BABC(struct Unk_func_0005BABC_0 *arg0);
void func_0005BB14(struct Unk_func_0005BB14_0 *arg0);
void func_0005BB6C(VideoStateObj *arg0);
#if FW_VERSION < 201
void func_0005BFD4(s32 arg0);
#endif
s32 func_0005C148(void);
void func_0005C150(void);
void func_0005C158(void);
s32 func_0005C160(void);
s32 func_0005C168(void);
void func_0005C170(void);
s32 func_0005C178(struct Unk_func_0005C178_0 *arg0);
M2C_UNK func_0005C1B0(s32 *p, u8 arg1);
s32 func_0005CAA0(struct Unk_func_0005CAA0_0 *arg0, s32 arg1);
/* one chunk of an MP4 sample table (stts, stsc, stsz, stco...): count rows of cols words */
struct SampleTable {
    u32 count;
    u32 cap;
    u32 cols;
    SampleTable *next;
    u32 *data;
};
/* one box of the sample table with the position of the last lookup */
struct TableCursor {
    u32 type;
    u32 f04;
    u32 f08;
    u32 f0C;
    u32 count;
    SampleTable *rows;
    u32 curIdx;
    u32 curSample; /* first sample of row curIdx */
    u32 curTime;   /* start time of row curIdx */
};
struct MediaChunk {
    u32 firstSample;
    u32 f04;
    u32 startTime;
    u32 duration;
};
struct MediaStbl {
    u8 pad00[0x24];
    TableCursor stts;
    u8 pad48[0x58];
    u32 sampleCount;
    u8 padA4[0x34];
    TableCursor ctts;
    u8 padFC[0xC];
    MediaChunk *chunk;
};
s32 func_0005CD48(struct SampleTable **head, s32 ncols, u32 *vals, s32 cap);
s32 func_0005CF38(struct SampleTable **head, u32 row, u32 cols, u32 col, u32 val);
s32 func_0005CFDC(struct SampleTable *table, u32 row, u32 col, u32 *out);
#if FW_VERSION < 201
struct SampleTable *func_0005D0EC(struct SampleTable *head, u32 *row);
#endif
s32 func_0005D148(struct Unk_func_0005D148_0 *arg0, s32 *arg1);
void func_0005D648(VideoStateObj *arg0);
void func_0005D6FC(s32 arg0);
M2C_UNK func_0005D718(s32);
void func_0005D748(struct Unk_func_0005D748_0 *arg0);
void func_0005D78C(VideoStateObj *arg0);
void func_0005D7D0(s32 arg0);
#if FW_VERSION < 201
void func_0005D7EC(s32);
#else
M2C_UNK func_0005D7EC(s32);
#endif
void func_0005D86C(s32 arg0);
M2C_UNK func_0005D888(s32);
void func_0005D904(s32 arg0);
#if FW_VERSION < 201
struct O5D964;
void func_0005D964(struct O5D964 *);
#endif
s32 func_0005D9BC(VideoStateObj *arg0);
s32 func_0005D9EC(VideoStateObj *arg0);
s32 func_0005DA1C(VideoStateObj *arg0);
s32 func_0005DA4C(VideoStateObj *arg0);
s32 func_0005DA7C(VideoStateObj *arg0);
s32 func_0005DAAC(VideoStateObj *arg0);
s32 func_0005DADC(s32 *);
M2C_UNK func_0005DB50(s32);
void func_0005DC4C(VideoStateObj *arg0);
s32 func_0005E090(s32 *, s32);
s32 func_0005E0E4(struct Unk_func_0005E0E4_0 *arg0, M2C_UNK arg1);
s32 func_0005E134(struct Unk_func_0005E134_0 *arg0, s32 arg1);
s32 func_0005E184(struct Unk_func_0005E184_0 *arg0, s32 arg1);
s32 func_0005E1D4(s32 *, s32);
s32 func_0005E228(struct Unk_func_0005E228_0 *arg0, s32 arg1);
#if FW_VERSION < 201 && defined(MSVIDEO_5E278_IMPL)
struct Moov5E278;
void func_0005E278(struct Moov5E278 *);
#else
struct Moov5E278;
s32 func_0005E278(struct Moov5E278 *);
#endif
void func_0005E480(struct Unk_func_0005E480_0 *arg0);
void func_0005E4B4(struct Unk_func_0005E4B4_0 *arg0);
void func_0005E504(struct Unk_func_0005E504_0 *arg0);
void func_0005E520(Mp4MdiaBox *arg0);
void func_0005E5BC(Mp4MinfBox *);
void func_0005E698(Mp4StblBox *arg0);
void func_0005E964(Mp4UdtaBox *arg0);
void func_0005E9DC(u8 *);
void func_0005EA1C(u8 *);
void func_0005EA5C(Mp4DinfBox *arg0);
struct O5EAAC;
void func_0005EAAC(struct O5EAAC *);
struct S5EBB0;
void func_0005EBB0(struct S5EBB0 *);
s32 func_0005ECC4(struct Unk_func_0005ECC4_0 *arg0);
void func_0005ECE0(void);
M2C_UNK func_0005FF5C(...);
s32 func_00068810(struct Unk_func_00059EE4_0 *arg0);
s32 func_00068EA8(s32, s32, s32);
s32 func_00069004(void **arg0);
s32 func_00069D74(void **arg0, s32 *arg1);
s32 func_00069D98(s32 *arg0, s32 arg1);
s32 func_00069DE8(void **arg0, u16 *arg1);
s32 func_0006A6D4(struct Unk_func_00039854_0 *arg0, s32 arg1);
s32 func_0006AAD0(struct Unk_func_0003996C_0 *arg0, s32 *arg1);
s32 func_0006AD88(struct Unk_func_00039A48_0 *arg0, s32 arg1);
s32 func_0006B840(M2C_UNK);
s16 func_0006B890(s32);
s16 func_0006B8E0(s32);
M2C_UNK func_0006B930(s32, M2C_UNK, M2C_UNK);
M2C_UNK func_0006BA84(s32, M2C_UNK);
M2C_UNK func_0006BAD0(u16, M2C_UNK);
M2C_UNK func_0006BB20(s16, s32);
M2C_UNK func_0006BB70(void *, M2C_UNK, s32);
void func_0006F750(struct Unk_func_0003FCE8_0 *arg0);
M2C_UNK func_0006F814(s32 *);
s32 *func_0006FB64(void *, u32);
s32 func_0007089C(MsvAtomTable *arg0, s32 arg1, s32 *arg2);
void func_0007137C(s32 arg0);
s32 func_00073118(u8 arg0, s32 arg1);
s32 func_00073538(s32, s32, s32);
s32 func_00073D98(u32 *arg0, u32 arg1);
void func_00078ECC(struct Unk_func_00048D54_0 *arg0, s32 arg1);
void func_00078F38(struct Unk_func_00048DC0_0 *arg0, s32 arg1);
s32 func_00079AB8(void **arg0, void **arg1);
s32 func_0007D1E0(s32, s32, s32, s32, s32);
void **func_0007D2CC(void **arg0);
void *func_0007D2F0(void *arg0);
void func_0007F110(void **arg0, void **arg1);
s32 func_0007F7B0(struct Unk_func_00057274_0 *arg0);
void func_0007F90C(struct Unk_func_000573D0_0 *arg0, s32 arg1, s32 arg2);
s32 func_0007FABC(struct Unk_func_00057540_0 *arg0, s32 *arg1);
s32 func_0008F994(void *arg0);
s32 func_00090430(s32, s32);
s32 func_00090528(struct Unk_func_00059CAC_0 *arg0, u32 arg1, s32 *arg2);
M2C_UNK func_00090718(s32, u8);
s32 func_0009520C(s32);
void func_00095214(struct Unk_func_00059C94_0 *arg0, s32 arg1);
void func_0009558C(struct Unk_func_0005E504_0 *arg0);
#if FW_VERSION < 201
s32 module_start(s32 arg0, s32 *arg1);
#endif
s32 module_stop(void);
s32 sceIoDevctl(void *, s32, void *, u32, void *, u32);
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelCreateEventFlag(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK sceKernelDelayThread(s32);
s32 sceKernelDeleteEventFlag(...);
s32 sceKernelDeleteSema(s32);
s32 sceKernelSetEventFlag(...);
s32 sceMpegBaseCscAvc(s32, M2C_UNK, s32, void *);
M2C_UNK sceMpegDelete(...);
s32 scePaf_BB3CBD19(s32, s32, M2C_UNK);
s32 sceVideocodecDelete(s32, s32);
s32 sceVideocodecReleaseEDRAM(s32);
s32 sceVideocodecStop(s32, s32);
M2C_UNK sceVshCommonGui_614630E6(s32, s32, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK sceVshCommonGui_7B52F0E6(s32, s32, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK);
M2C_UNK sceVshCommonGui_614630E6(s32, s32, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK sceVshCommonGui_F4D1E387(s32, s32, const char *, M2C_UNK, const char *, M2C_UNK, M2C_UNK);
M2C_UNK sce_paf_private_calloc(M2C_UNK, s32);
void sce_paf_private_free(void *);
M2C_UNK sce_paf_private_free2(void *);
s32 *sce_paf_private_malloc(M2C_UNK);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memalign(unsigned int align, unsigned int size);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
M2C_UNK sce_paf_private_memset(void *, M2C_UNK, M2C_UNK);
M2C_UNK sce_paf_private_printf(M2C_UNK *, ...);
s32 sce_paf_private_strcmp(s32, s32);
char *sce_paf_private_strcpy(char *, const char *);
s32 sce_paf_private_strlen(s32);
s32 sce_paf_private_wcslen(s32);

#ifdef __cplusplus
}
#endif

#if defined(__cplusplus) && FW_VERSION < 150
#endif

extern "C" void func_0000D8B0(struct ObjD8B0 *arg0, s32);
extern "C" void func_0000D1CC(s32 a0, u8 a1, f32 f);

extern "C" s32 func_000119F8(s32 a0, s32 a1);

extern "C" s32 func_0001DD20(s32, s32, s32, s32, s32 *);
extern "C" s32 func_0002534C(s32, s32, s32, s32 *);
extern "C" s32 func_00041F48(s32 *a0, s32 a1, s32 a2, s32 a3);

extern "C" s32 func_0004B860(struct Obj4B860 *a0, s32, s32, s32);
extern "C" s32 func_0003F05C(s32 a0, s32 a1);

extern "C" void func_0001870C(s32 a0, s32 *a1);

extern "C" void func_0000464C(struct Obj464C *obj);

#ifdef __cplusplus
extern "C" s32 sceKernelWaitSema(s32 id, s32 n, void *t);
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);

/* holds a semaphore for its scope */
class SemaLock {
public:
    s32 *sema;
    SemaLock(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock() { sceKernelSignalSema(*sema, 1); }
};
#endif


extern void *D_0004E4CC;
extern s32 D_0004E4D0;
extern s32 D_0004E4D4;

struct E5A { u8 f; u8 pad[0x1F]; };
struct T5A { u8 pad[0xAB8]; E5A *tab; u8 pad2[4]; u32 cnt; };
extern "C" s32 func_0005A548(T5A *, u32);

#if FW_VERSION >= 103
struct Obj2A8E4 {
    void *mp4; u8 p4[8]; s32 w0C, w10, w14; u8 p18[0x18]; s32 w28, w2C; u8 p38[4]; s32 w34, w38; u8 p44[8]; s32 w44, w48; u8 p54[0x10]; u32 m5C;
    s32 w68_103, w6C_103; u8 p70[0x10]; s32 w6C, w70; u8 p88[4]; s32 w78, w7C; u8 p94[4]; s32 w84; u8 p9C[0x10C]; s32 w194, w1AC_103;
};
#else
struct Obj2A8E4 { void *mp4; u8 p4[8]; s32 w0C, w10, w14; u8 p18[0x10]; s32 w28, w2C; u8 p30[4]; s32 w34, w38; u8 p3C[8]; s32 w44, w48; u8 p4C[0x10]; u32 m5C; u8 p60[0xC]; s32 w6C, w70; u8 p74[4]; s32 w78; s32 w7C; u8 p80[4]; s32 w84; u8 p88[0x10C]; s32 w194; };
#endif

struct B28 { s32 w[10]; };
struct O11F58 { u8 p0[0x40]; u8 x40[0x77C]; B28 x7BC; };
struct I11F58 { u8 p[0x24]; u8 x24[1]; };

extern "C" s32 sceIoRead(s32, void *, s32);
extern "C" s64 sceIoLseek(s32, s64, s32);

#if FW_VERSION < 201
struct VObj1FF50 {
    virtual s32 v0(s32, s32);
    virtual s32 v1(s32, s32);
    virtual s32 v2(s32, s32);
    virtual s32 v3(s32, s32);
    virtual s32 v4(s32, s32);
    virtual s32 v5(s32, s32);
    virtual s32 v6(s32, s32);
    virtual s32 v7(s32, s32);
    virtual s32 v8(s32, s32);
    virtual s32 v9(s32, s32);
    virtual s32 v10(s32, s32);
    virtual s32 v11(s32, s32);
    virtual s32 v12(s32, s32);
    virtual s32 v13(s32, s32);
    virtual u32 v14();
    virtual s32 v15(s32, s32);
    virtual s32 v16(s32, s32);
    virtual s32 v17(s32, s32);
    virtual s32 v18(s32, s32);
    virtual s32 v19(s32, s32);
    virtual s32 v20(s32, s32);
    virtual s32 v21(s32, s32);
    virtual s32 v22(s32, s32);
#if FW_VERSION >= 103 && FW_VERSION < 201
    virtual void v23_103();
#endif
    virtual s32 v23();
    virtual s32 v24();
};
struct Q1FF50 {
    u8 pad0[0x7AC + LAYOUT_103_P56];
    VObj1FF50 *obj;
    s32 Method_167C4(s32 a1, s32 a2);
    s32 Method_168FC(s32 a1, s32 a2);
};
struct C505B0 { u8 pad[8]; s32 err; };
#endif

#if FW_VERSION < 201
/* the H.264 player of msvideo_plugin */
/* one decode request */
struct MsvInfo {
    u8 p0;
    u8 b1;
    u8 b2;
    u8 b3;
    AvTrickMode unk04;
    AvTrickSpeed unk08;
    long unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;                  /* time */
    s32 m24;
    s32 m28;                    /* decoder handle */
    s32 w2c[3];
};
struct MsvItem {
    u8 p0;
    bool b1;
    u8 b2;
    bool b3;
    u8 pad4[0x8];
    s32 mC;
    s32 m10;
    u8 pad14[0x10];
    s32 m24;
    s32 m28;
    union {
        u32 flags;
        u8 done;
    };
    u8 pad30[4];
    MsvItem *next;
    bool NotDone() const { return !(done & 1); }
};

struct MsvQueue {
    s32 *data;
    u8 pad4[4];
    volatile unsigned long count;
    volatile u32 cap;
    s32 m10;
    u8 pad14[4];
    CMutex mtx;
    void Remove(s32 val) {
        for (u32 i = 0; i < count; i++) {
            if (data[i] == val) {
                s32 v = data[i];
                u32 n = count;
                count--;
                u32 c = count;
                data[i] = data[n - 1];
                data[c] = v;
                break;
            }
        }
    }
    bool Full() const { return count >= cap; }
    void *Acquire() {
        mtx.Lock();
        void *item;
        if (count < cap) {
            item = (void *)data[count++];
        } else {
            item = NULL;
        }
        mtx.Unlock();
        return item;
    }
    void Release(void *item) {
        mtx.Lock();
        Remove((s32)item);
        mtx.Unlock();
    }
};

class MsvSink {
public:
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
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual s32 Put(MsvItem *it);
    u8 pad4[0x90 + PER_FW(0, 4, 4, 4)];
    s32 unk94;                  /* demuxer handle, func_00035F00 */
};

/* one decoded picture, handed to the output side (0x34 bytes) */
struct VidPicture {
    bool b0;
    bool b1;
    AvTrickMode unk04;
    AvTrickSpeed unk08;
    long unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u32 time;
    s32 unk20;
    s32 fields;                 /* display time, in fields */
    u16 width;
    u16 height;
    long detail;                /* AvcDetail2 */
    long idx;
};
/* results of sceMpegAvcDecodeDetail and sceMpegAvcDecodeDetail2 */
struct AvcDetail {
    s32 unk00;
    s32 unk04;
    s32 width;
    s32 height;
    s32 unk10[8];
};
struct AvcPicInfo {
    s32 unk00[8];
    u32 structure : 8;          /* pic_struct */
    s32 GetStructure() const { return structure; }
};
struct AvcPic {
    s32 unk00[9];
    AvcPicInfo *info;
    s32 unk28;
};
struct AvcSeqInfo {
    s32 unk00[8];
    s32 unk20;
};
struct AvcDetail2 {
    s32 unk00[11];
    long pics;                  /* AvcPic[] */
    AvcSeqInfo *seq;
};
extern "C" s32 sceMpegAvcDecodeDetail(s32, AvcDetail *);
extern "C" s32 sceMpegAvcDecodeDetail2(s32, AvcDetail2 **);
/* H.264 player thread; the vtable is D_00048CC0 */
class MsvPlayer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 Accept(MsvItem *it);
    virtual VidPicture *Next();
    virtual s32 Start(s32 *out);
    u8 pad4[0x3C + LAYOUT_103_P4];
    MsvSink *sink;
    CMutex m44;
    u8 pad4C[4];
    s32 m50;
    s32 m54;                    /* time of the current picture */
    s32 m58;
    s32 m5C;
    u32 m60;
    bool b64;
    u8 pad64b[3];
    s32 m68;
    s32 m6C;
    s32 m70;
    s32 m74;
    u32 m78;
    bool b7C;
    bool b7D;
    u8 pad7E[2];
    MsvInfo cur;
    MsvInfo info;
    s32 mF0;
    s32 mF4;
    MsvItem *mF8;
    s32 mFC;
    MsvItem *head;
    MsvItem **tail;
    u8 pad108[0x38];
    MsvQueue q;
    Cx_00064AD8 outQue;
    s32 SubmitItem(VidPicture *item);
    void Method_23CE0(u32 cmd, s32 a2, s32 a3, MsvItem *item);
    s32 Method_241CC();
    s32 Method_24350(MsvInfo *info);
};
/* what func_000384CC reads from the decoder: the picture and its size.
 * AvcPicSize: name and enumerators are guesses. MsvPlayer2::Next() only shows that the two sizes have a type of
 * their own: with s32, u32, long or unsigned long the width is read before the fields of MsvInfo. */
enum AvcPicSize { AVC_SIZE_0, AVC_SIZE_1, AVC_SIZE_2 };
struct AvcPicture {
    long detail;
    AvcPicSize width;
    AvcPicSize height;
};
struct AvcDecoder {
    struct Frame {
        long detail;
        s32 unk04;
        struct Size { AvcPicSize width; AvcPicSize height; } *size;
    } *frame;
};
extern "C" s32 func_000384CC(AvcDecoder *, AvcPicture *);
/* the player for the other decoder (func_000383A8); its vtable is D_00048EF0 */
class MsvPlayer2 : public MsvPlayer {
public:
    virtual VidPicture *Next();
    u8 pad16C[0x174 - 0x140 - sizeof(MsvQueue) - sizeof(Cx_00064AD8)];
    s32 f174;                   /* display time of a picture, in fields */
    s32 f178;                   /* the same outside trick play, from the frame rate */
    s32 Method_25F04(MsvInfo *info);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201 && defined(__cplusplus)
struct Dev134E8 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual s32 v10(); virtual void v5(); virtual void v6();
    virtual s32 v1C(s32, s32);
};
struct Listener134E8 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual s32 vC(void *);
};
struct Obj134E8 { u8 pad00[0x44]; s32 m44; u8 pad48[0x7A0 - 0x48]; Dev134E8 *dev; u8 pad7A4[0x7F0 - 0x7A4]; volatile s32 mode; u8 pad7F4[0x84C - 0x7F4]; u8 b84C; u8 pad84D[0x9B0 - 0x84D];
    Listener134E8 *listener; u8 pad9B4[0xA20 - 0x9B4]; Class_000493E0 ev; bool bA28; s32 wA2C; };
extern "C" s32 func_0001452C(Obj134E8 *, s32);
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
#endif

#if FW_VERSION < 201 && defined(__cplusplus)
/* a page of the page registry (func_0000E98C and the functions after it) */
struct PageItemEFE4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(); /* +0x0C */
    virtual void v4(); /* +0x10 */
    virtual void v5();
    virtual void v6(); /* +0x18 */
    virtual void v7();
    virtual void v8();
    virtual s32 v9(); /* +0x24 */
    virtual void v10(); /* +0x28 */
    u8 pad4[0xC];
    bool unk10;
    u8 pad11[3];
    u8 *unk14;
    bool m18;
    u8 pad19[3];
    s32 layer;
    u8 IsVisible() {
        if (!unk10) return 0;
        return unk14 ? unk14[0x1FE] : unk10;
    }
    PageItemEFE4 *Method_EFE4();
    /* shows the page and, if no page lies above it, gives it the focus */
    void Show();
    void Reopen();
    void Refocus();
    /* closes the page and hands the focus to the one below */
    void Close();
    void Hide();
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201 && defined(__cplusplus)
/* a movie of the MP_ROOT directory */
struct Ent44FDC {
    u8 flags;
    u8 kind;
    u16 dir;
    u16 idx;
    u16 num;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u16 year;
    u8 month;
    u8 day;
    u8 hour;
    u8 min;
    u8 sec;
    u8 unk1B;
    s32 unk1C;
};
struct Obj44FDC {
    u8 pad00[0xAB8];
    Ent44FDC *ents;
    s32 unkABC;
    u32 count;
    u32 found;
    u32 cur;
};
/* the entry last selected with func_00044FDC; func_00044988 looks for it in the directory */
struct Cur44FDC {
    u8 valid;
    Ent44FDC ent;
    Cur44FDC() : valid(0) { sce_paf_private_memset(&ent, 0, sizeof(ent)); }
};
extern Cur44FDC D_00081A8C;
#endif

#endif
