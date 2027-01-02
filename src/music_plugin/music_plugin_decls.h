#ifndef MUSIC_PLUGIN_DECLS_H
#define MUSIC_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"
#include "likely.h"
#include "music_common.h"

/* the music database (struct MusicDatabase, music_plugin_playlist.h) */
#ifdef MUSIC_DATABASE_PTR
typedef struct MusicDatabase *MusicDbRef;
#else
typedef s32 MusicDbRef;
#endif

/* 1.00 -> later firmware differences of single functions */
#if FW_VERSION == 100
#define MU_CODEC_TYPE 0x1001
#define MU_SEEK_MODE(m) (m)         /* the seek modes start at 1 from 1.03 */
#define MU_46AB4_READER2 unk6C
/* thread priorities and buffers of the OMA player (names inferred) */
#define MU_READER_PRIORITY 0x28
#define MU_DECODER_PRIORITY 0x1E
#define MU_PIPE_PRIORITY 0x14
#define MU_RING_SIZE 0x1000
#define MU_RING_COUNT 8
#define MU_AUDIO_COUNT 8
#else
#define MU_CODEC_TYPE 0x1000
#define MU_SEEK_MODE(m) ((m) + 1)
#define MU_46AB4_READER2 reader
#define MU_READER_PRIORITY 0x19
#define MU_DECODER_PRIORITY 0x14
#define MU_PIPE_PRIORITY 0x1E
#define MU_RING_SIZE 0x800
#define MU_RING_COUNT 2
#define MU_AUDIO_COUNT 0x10
#endif
#if FW_VERSION == 103
#define MU_VIEW_RESOURCE res54      /* paf::View is 4 bytes longer from 1.03 */
#else
#define MU_VIEW_RESOURCE resource
#endif
#if FW_VERSION < 150
#define MU_46AB4_READER unk6C
#define MU_BOX_3C010 3
#else
#define MU_46AB4_READER reader
#define MU_BOX_3C010 0xF0
#endif

typedef struct MusicFlagObj {
    s32 unk00;
    u8 unk04;
    u8 pad05[3];
    s32 unk08;
    s32 unk0C;
    s32 unk10;
} MusicFlagObj;

typedef struct MusicDec477E0 {
#if FW_VERSION < 103
    u8 pad0[0x804C];
#else
    u8 pad0[0x20058];           /* the read buffer grew by 0x18000, a member by 0xC */
#endif
    s32 unk804C;
    u8 pad8050[0x10];
    float unk8060;
    s32 unk8064;
    s32 unk8068;
} MusicDec477E0;

typedef struct MusicIoBuf8000 {
#if FW_VERSION == 100
    u8 pad0[0x8004];
#else
    u8 pad0[0x20004];       /* the fields below are 0x18000 further on */
#endif
    s32 unk8004;
    u8 pad8008[0x10];
    volatile s32 fd;
    s32 unk801C;
} MusicIoBuf8000;

typedef struct MusicTagHdr30 {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
} MusicTagHdr30;

#if defined(__cplusplus) && FW_VERSION < 201
class MusicPlayer;
typedef MusicPlayer MusicPlayerObj;
#else
typedef struct MusicPlayerObj {
    void *vt;
    s32 unk04;
#if FW_VERSION >= 201
    s32 unk08_201;
#endif
    s32 unk08;
    s32 unk0C;
    u32 unk10;
    u8 unk14;
    s8 unk15;
#if FW_VERSION == 103
    u8 pad16[0x418 - 764 - 0x16];
#else
    u8 pad16[0x418 - 0x16];
#endif
    s32 unk418;
    s32 unk41C;
} MusicPlayerObj;
#endif

#if defined(__cplusplus) && FW_VERSION < 201
/* the disc drive's power saver: a timer thread at 1.00, the running read from 1.03 */
#if FW_VERSION < 103
class Class_0005D138_2;
typedef Class_0005D138_2 MusicThreadCtrl;
#else
class Class_0005D138;
typedef Class_0005D138 MusicThreadCtrl;
#endif
#else
typedef struct MusicThreadCtrl {
    void *vt;
#ifdef __cplusplus
    volatile bool unk04;
    volatile bool unk05;        /* a read is running */
#else
    volatile u8 unk04;
    volatile u8 unk05;
#endif
    u8 pad06[2];
    volatile s32 unk08;         /* first and last sector of the running read, -1 = none */
    volatile s32 unk0C;
} MusicThreadCtrl;
#endif

typedef struct MusicPath40C {
    void *vt;
    s32 unk04;
    s32 unk08;
    char path[0x401];
} MusicPath40C;

typedef struct MusicReadReq {
    u8 pad0[0x18];
    u8 unk18;
    u8 pad19[0xB];
    long unk24;
} MusicReadReq;

typedef struct MusicFileObj {
#if FW_VERSION == 100
    u8 pad0[0x84];
#elif FW_VERSION == 103
    u8 pad0[0x88];
#else
    u8 pad0[0x8C];
#endif
    char *path;
} MusicFileObj;

typedef struct MusicOpt41A60 {
    s32 unk00;
    s8 unk04;
} MusicOpt41A60;

typedef struct MusicDecCtx {
    u8 pad0[0x48];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x14];
    void *unk68;
} MusicDecCtx;

typedef struct MusicRingCtx {
    u8 pad0[0x1C];
#if FW_VERSION >= 150
    u8 pad1C_150[4];
#endif
    s32 unk1C;
#if FW_VERSION >= 152
    u8 pad20_152[0x14];
#elif FW_VERSION >= 150
    u8 pad20_150[0x8];
#else
    u8 pad20[0xC];
#endif
    s32 unk2C;
    s32 unk30;
} MusicRingCtx;

typedef struct MusicPlaySub {
    u8 pad0[0x28];
    s32 unk28;
} MusicPlaySub;

typedef struct MusicPlayCtx {
    u8 pad0[0x44];
    MusicPlaySub *sub;
} MusicPlayCtx;

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
struct Buf4F050;
struct Elem4F410;
struct Item15C1C;
struct Item3DBC0;
struct List1744C;
struct Node35;
struct Obj3DBC0;
struct Obj499F4;
struct Obj49B30;
struct Obj5757C;
struct Obj_171A8;
struct RbNode_18AD4;
struct RbTree_18AD4;
struct S_4EF84;
struct S_4F27C;
struct S_53C04;
struct Self15C1C;
struct Self17DF8;
struct Self1A80C;
struct Self43B24;
struct Self44BE4;
struct Self4F050;
struct Self4F410;
struct Self5031C;
struct Self509B4;
struct Str1519C;
struct Tag17DF8;
struct VStr178;

extern "C" {
#endif

#ifdef __cplusplus
class VStr;
/* member buffer (freed unless it is the shared empty one): non-virtual dtor, called as D1 */
class MuBuf_00001290 {
public:
    MuBuf_00001290() {}
    MuBuf_00001290(char *p) : buf(p) {}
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
    int Infobar_IsOpened();
    void Infobar_Close();
    void Infobar_Close(bool);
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
    static FixedAlloc *Instance();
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
    void AnimIconMove(int, vec4 const &, float, float);
    void AnimIconPlay(int, float);
    void AnimIconStop(int);
    void ArrowMove(vec4 const &, float, float);
    void DeleteItem(int, float);
    void FocusIn(float);
    void FocusOut(float);
    void IconMove(int, vec4 const &, float, float, bool);
    void IconSize(int, vec4 const &, float, float);
    void ItemScale(int, vec4 const &, float, float);
    void PlayerStart(float);
    void PlayerStart(float, float, vec4 const &);
    void PlayerEnd(float);
    int Redraw(int);
    void ReleaseLabel(int, int);
    void SelectIn(float, float, float);
    void SetFocusItemAlpha(float, float, float);
    void SetInfoImageAlpha(float, float, float);
    int SetItemNum(int);
    void SetItemType(int, int);
    void SetLabelAlpha(float, float, float);
    void SetOtherItemAlpha(float, float, float);
    void SetOtherLabelAlpha(float, float, float);
    void UpdateItem(int);
    void UpdateItems();
#if FW_VERSION <= 152
    s32 itemCount;
    s32 unk334;
    s32 unk338;
    s32 curIndex;
#endif
};
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005CDA0 (vptr D_0005CDA0) */
class Class_0005CDA0 : public paf::PhWidget {
public:
#if FW_VERSION <= 152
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
    paf::PhLabelText *unk338;
    paf::PhLabelText *unk33C;
    void Method_14D7C();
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
    s32 unk4;
    s32 unk8;
    Class_0005CF20 *unkC;
    char *unk10;
    char buf14[0x44];
#if FW_VERSION >= 150 && FW_VERSION < 201
    char *unk58_150;
#endif
    s32 unk58;
    Class_0005CF20();
    virtual ~Class_0005CF20();
    virtual s32 Virtual08();
    virtual s32 Virtual0C();
    virtual s32 Virtual10();
    virtual s32 Virtual14();
    virtual s32 Virtual18();
    virtual s32 Virtual1C();
    virtual s32 Virtual20();
    virtual s32 Virtual24();
    virtual s32 Virtual28();
    virtual s32 Virtual2C();
    /* the path is kept in buf14 unless it is too long */
    const char *GetPath() const {
        return unk10 != 0 ? unk10 : buf14;
    }
};
#if FW_VERSION < 201
/* whether a node is a storage device */
static inline bool IsStorage(const Class_0005CF20 *node) {
    return node->unk58 == 0x80;
}
#endif
#endif

#ifdef __cplusplus
/* iterator over the entries of a folder */
struct MusicNodeIter {
    Class_0005CF20 **p;
    s32 pad[2];
    MusicNodeIter(Class_0005CF20 **q) : p(q) {}
    MusicNodeIter(const MusicNodeIter &o) : p(o.p) {}
    bool operator!=(const MusicNodeIter &o) const { return p != o.p; }
    MusicNodeIter operator++(int) { MusicNodeIter t(*this); p++; return t; }
    Class_0005CF20 *operator*() const { return *p; }
};

struct MusicNodeList {
    s32 *data;
    u32 count;
    s32 unk8;
    s32 unkC;
    MusicNodeIter begin() { return MusicNodeIter((Class_0005CF20 **) data); }
    MusicNodeIter end() { return MusicNodeIter((Class_0005CF20 **) data + count); }
    u32 Size() const {
        return count;
    }
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005CF48 is data (vptr = label - 8 + 8) */
class Class_0005CF48 : public Class_0005CF20 {
public:
    u8 pad5C[0x10];
    MusicNodeList children; /* added by func_0001A66C */
    s32 unk7C;
    Class_0005CF48();
    virtual ~Class_0005CF48();
    virtual s32 Virtual30();
    virtual s32 Virtual34();
    virtual s32 Virtual38();
    virtual s32 Virtual3C();
};
#endif

#ifdef __cplusplus
/* node of a storage device (unk4 == 1, unk58 == 0x80); the semaphore serialises access to its files */
class MusicDeviceNode : public Class_0005CF48 {
public:
    s32 unk80; /* 2: UMD */
    SceUID *sema;
    s32 unk88[2];
    s32 unk90; /* UMD: position of the group entries in 03GINF01.DAT */
    s32 unk94; /* UMD: size and position of the track entries in 04CNTINF.DAT */
    s32 unk98;
    MusicDeviceNode();
    virtual ~MusicDeviceNode();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D078 is data (vptr = label - 8 + 8) */
class Class_0005D078 {
public:
    virtual ~Class_0005D078();
};
#if FW_VERSION < 201
struct MusicDatabase;
#if FW_VERSION < 150
/* base class inferred: the constructor stores the database before the vtable pointer */
struct MusicDatabaseUser {
    MusicDbRef database;
    MusicDatabaseUser(MusicDbRef db) : database(db) {}
};
#endif
/* the track player (name inferred) */
class MusicPlayer
#if FW_VERSION < 150
    : public MusicDatabaseUser
#endif
{
public:
    MusicPlayer(MusicDatabase *db);
    virtual ~MusicPlayer();
#if FW_VERSION >= 150
    MusicDbRef database;        /* 0x04 */
#endif
    s32 unk08;                  /* the current group */
    s32 unk0C;
    u32 unk10;
    u8 unk14;                   /* a track is open (inferred) */
#if FW_VERSION < 150
#if FW_VERSION == 103
    char path[0x104];           /* 0x15: of the track that plays */
#else
    char path[0x401];
#endif
    s32 unk418;                 /* 0x418 (1.00), 0x11C (1.03) */
    s32 unk41C;
#endif
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D138 is data (vptr = label - 8 + 8) */
class Class_0005D138 {
public:
#if FW_VERSION >= 103 && FW_VERSION < 201
    Class_0005D138();
    virtual ~Class_0005D138();
    volatile bool unk04;
    volatile bool unk05;        /* a read is running */
    volatile s32 unk08;         /* first and last sector of the running read, -1 = none */
    volatile s32 unk0C;
#else
    virtual ~Class_0005D138();
#endif
};
#endif


#ifdef __cplusplus
class Class_0005E548;
class Class_0005E538_b2;
/* vtable _ZTV14Class_0005DFA0 is data (vptr = label - 8 + 8) */
class Class_0005DFA0 : public Class_0005CF48 {
public:
    s32 unk80; /* entry in 03GINF01.DAT */
    s32 unk84; /* first track, number of tracks and their ids */
    s32 unk88;
    s32 *unk8C;
    s32 unk90;
    Class_0005E548 *unk94; /* title, artist, genre */
    Class_0005E548 *unk98;
    Class_0005E548 *unk9C;
    Class_0005E538_b2 *unkA0; /* picture of the track */
    Class_0005E538_b2 *unkA4;
#if FW_VERSION >= 103
    s32 unkA8;
#endif
    Class_0005DFA0();
    virtual ~Class_0005DFA0();
#if FW_VERSION <= 152
    s32 Method_2B790(s32 flags);
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005DFF8 is data (vptr = label - 8 + 8) */
class Class_0005DFF8 {
public:
    Class_0005DFF8();
    virtual ~Class_0005DFF8();
    s32 Close();

    s32 unk4;
    s32 unk8;
#if FW_VERSION <= 152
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
    u8 unk4;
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
#if FW_VERSION <= 152
class Elem24 {
public:
    char pad[0x20];
    virtual ~Elem24();
};
#endif

/* vtable _ZTV14Class_0005E058 is data (vptr = label - 8 + 8) */
class Class_0005E058 : public Class_0005E038_2 {
public:
    s32 unk18;
    s32 unk1C;
    s32 unk20;
#if FW_VERSION <= 152
    Elem24 *unk24;
#else
    s32 unk24;
#endif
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
    u8 tag[4]; /* ID3-like: TIT2, TPE1, TCON, DTCH */
    u8 unk8;
    u8 encoding;
    char text[0x7E];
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
#if FW_VERSION <= 152
    Class_0005E098(const char *name);
    Class_0005E098(const Class_0005E098 &o);
#endif

    virtual ~Class_0005E098();
    volatile s32 id;    /* semaphore */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005D138_2 is data (vptr = label - 8 + 8) */
class Class_0005D138_2 {
public:
#if FW_VERSION == 100
    Class_0005D138_2();
    virtual ~Class_0005D138_2();
    volatile bool unk04;        /* no wake-up for 15 seconds */
    volatile bool unk05;        /* quit */
    s32 thread;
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
    char *buf;
    s32 unk10;
    s32 unk14;
    u32 unk18;
    Class_0005E548();
    Class_0005E548(s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION <= 152
    Class_0005E548(const Class_0005E548 &o);
#endif
    virtual ~Class_0005E548();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0005E538_b2 is data (vptr = label - 8 + 8) */
class Class_0005E538_b2 : public Class_0005E548 {
public:
    s32 unk1C;
    s32 unk20;
    Class_0005E538_b2(s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
    virtual ~Class_0005E538_b2();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
#if FW_VERSION <= 152
extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);

struct SemaBox {
    SceUID id;
    SemaBox(const char *name) {
        SceUID uid = sceKernelCreateSema(name, 0x100, 1, 1, 0);
        if (uid > 0) {
            id = uid;
        }
    }
};
#endif
class Class_0005E558 : public Class_0005CF48 {
public:
    s32 unk80;
#if FW_VERSION <= 152
    SemaBox *unk84;
#else
    s32 unk84;
#endif
    Class_0005E558();
    virtual ~Class_0005E558();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005E670 is data (vptr = label - 8 + 8) */
class Class_0005E670 : public Class_0005CF20 {
public:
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
    u32 unk68;
    Class_0005E548 *unk6C;
    Class_0005E548 *unk70;
    Class_0005E548 *unk74;
    Class_0005E538_b2 *unk78;
    s32 unk7C;
    Class_0005E500_2();
    virtual ~Class_0005E500_2();
#if FW_VERSION <= 152
    s32 Method_31164();
    void *Method_3169C(s32 a1, s32 cmd);
    void *Method_31D20(s32 a1);
#endif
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
struct Arr_00013558;
class Class_0005E718 {
public:
    u8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    u8 *unkC;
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
    s32 Method_361BC(Arr_00013558 *arr);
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
    u8 unk1C[8]; /* rest of the table header; TPLB, GPLB: number of tracks, groups (big endian) */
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
    char *buf5C;
    s32 unk60;
    s32 unk64;
    char *buf68;
    s32 unk6C;
    s32 unk70;
    char *buf74;
    s32 unk78;
    s32 unk7C;
    char *buf80;
    s32 unk84;
    s32 unk88;
    char *buf8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s16 unkA8;
    s16 unkAA;
    s16 unkAC;
    s16 unkAE;
    s16 unkB0;
    s16 unkB2;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    Class_0005F600();
    virtual ~Class_0005F600();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0005E528_b2 is data (vptr = label - 8 + 8) */
class Class_0005E528_b2 : public Class_0005F628 {
public:
#if FW_VERSION <= 152
    s32 unkC;
    s64 unk10;
    Class_0005E528_b2(s64 val);
#endif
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
    Class_0005F638(const Class_0005F638 &o);
    virtual ~Class_0005F638();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F6E8 is data (vptr = label - 8 + 8) */
class Class_0005F6E8 : public Class_0005CF48 {
public:
    Class_0005E548 *unk80;
    Class_0005F6E8();
    virtual ~Class_0005F6E8();
    s32 Method_3D5A8(s32 flags);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005F6E8_2 is data (vptr = label - 8 + 8) */
class Class_0005F6E8_2 : public Class_0005CF48 {
public:
    Class_0005E548 *unk80;
    Class_0005E548 *unk84;
    s32 unk88;
    Class_0005F6E8_2();
    virtual ~Class_0005F6E8_2();
    s32 Method_3D5A8(s32 flags);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F758 is data (vptr = label - 8 + 8) */
class Class_0005F758 : public Class_0005CF48 {
public:
    Class_0005E548 *unk80;
    Class_0005F758();
    virtual ~Class_0005F758();
    s32 Method_3E0A0(s32 flags);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005F7B8 is data (vptr = label - 8 + 8) */
class Class_0005F7B8 {
public:
    Class_0005F7B8();
    virtual ~Class_0005F7B8();
    void Clear();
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
    virtual Class_0005F7B8 *Start(s32 type);
    virtual Class_0005F7B8 *StartEx(s32 type, s32 *outOff);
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
    class Class_0005F880 *reader;
    Class_0005F860();
    Class_0005F860(const VStr &path);
    Class_0005F860(const Class_0005F860 &o);
    virtual ~Class_0005F860();
    Class_0005F860 &operator=(const Class_0005F860 &o);
    s32 Open();
    s32 Close();
    /* the results are error codes, 0x1000: none */
    s32 v0(s32 id, void *out);
    s32 v1(s32 id, void *out);
    s32 GetPicture(s32 a, s32 *offset, s32 *size);
    s32 GetFileSize(s32 *size);
    s32 GetBitRate(u32 *rate);
    s32 GetSampleRate(u16 *rate);
    s32 GetDuration(u32 *seconds);
    s32 GetFrameCount(u32 *frames);
    s32 GetAudioSize(u32 *size);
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
    s32 unk4;
    Class_0005FC88();
    virtual ~Class_0005FC88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FD60 is data (vptr = label - 8 + 8) */
#if FW_VERSION > 152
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
    s32 unk80;
    Class_0005FD70();
    virtual ~Class_0005FD70();
};
#endif

#if FW_VERSION < 201 && defined(__cplusplus)
/* vtable _ZTV14Class_0005CFA0: path buffer with a heap pointer at 0x408 */
class Class_0005CFA0 {
public:
    u8 buf[0x404];
    char *unk408;
#if FW_VERSION <= 152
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
    char *m3uPath; /* the playlist file of the folder, if there is one */
#if FW_VERSION >= 103 && FW_VERSION <= 152
    s32 unk88;
    s32 unk8C;
#if FW_VERSION >= 150
    s32 unk90;
#endif
#endif
    Class_0005F658();
    virtual ~Class_0005F658();
    s32 Method_3C814(s32 flags);
    void SetM3uPath(const char *path);
    void AddTrack(const char *path);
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
class Class_00060948;
class Class_0005FDF0;
class Class_00060540_2;
class Class_00060530;
class Class_000608F0;
struct MuSub4BF4C;
/* state of a tag that is read on demand */
enum MusicTagState { TAG_STATE_FOUND_1 = 1, TAG_STATE_FOUND_2 = 2, TAG_STATE_UNREAD = 0xFF };
enum MusicId3v1State { ID3V1_STATE_FOUND = 1, ID3V1_STATE_UNREAD = 0xFF };
enum MusicXingState { XING_STATE_FOUND = 1, XING_STATE_UNREAD = 0xFF };
enum MusicVbriState { VBRI_STATE_FOUND = 1, VBRI_STATE_UNREAD = 0xFF };
extern "C" {
void func_0004B918(MusicFlags *arg0);
void func_0004B928(s32 arg0);
s32 func_00041B00(s32 *header);
}
/* raw file headers; the byte after the data is set once they are valid */
struct MusicId3Header {
    char raw[0xA];
    char valid;
    MusicId3Header() { func_0004B918((MusicFlags *) raw); }
    ~MusicId3Header() { func_0004B928((s32) raw); }
};
struct MusicXingHeader {
    char raw[0x10];
    char valid;
};
/* Fraunhofer's VBRI header (big endian) */
struct VbriHeader {
    u8 magic[4];                /* "VBRI" */
    u8 version[2];
    u8 delay[2];
    u8 quality[2];
    u8 bytes[4];
    u8 frames[4];
    u8 entries[2];
    u8 scale[2];
    u8 entrySize[2];
    u8 framesPerEntry[2];
};
struct Id3v2Header {
    u8 magic[3];                /* "ID3" */
    u8 version;
    u8 revision;
    u8 flags;
    u8 size[4];
};
struct MusicVbriHeader {
    char raw[0x1A];
    char valid;
};
struct MusicMpegHeader {
    s32 raw;
    bool valid;
    MusicMpegHeader();
    ~MusicMpegHeader();
    s32 GetSampleRate() { return func_00041B00(&raw); }
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FDF0 is data (vptr = label - 8 + 8) */
class Class_0005FDF0 {
public:
    Class_00060948 *unk4;
    MusicId3v1State unk8;
    Class_0005FDF0(Class_00060948 *arg1);
    Class_0005FDF0();
    virtual ~Class_0005FDF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005FE00 is data (vptr = label - 8 + 8) */
class Class_0005FE00 {
public:
    Class_00060948 *unk4;
    Class_0005FDF0 *unk8;
    Class_0005FE00();
    Class_0005FE00(Class_00060948 *arg1, Class_0005FDF0 *arg2);
    virtual ~Class_0005FE00();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060530 is data (vptr = label - 8 + 8) */
class Class_00060530 {
public:
    char unk4[10]; /* raw ID3v2 frame header: id, size, flags */
    s32 unk10;
    Class_00060948 *unk14;
    Class_00060540_2 *unk18;
    Class_00060530(Class_00060948 *arg1, Class_00060540_2 *arg2);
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
    MusicId3Header unk4;
    MusicTagState unk10;
    s32 unk14;
    s8 unk18;
    s32 unk1C;
    MusicTagState unk20;
    MusicTagState unk24;
    Class_00060948 *unk28;
    Class_00060540_2();
    Class_00060540_2(Class_00060948 *arg1);
    virtual ~Class_00060540_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060578 is data (vptr = label - 8 + 8) */
struct ApicOut49E98;
struct TextOut4A9E0;
class Class_00060578 {
public:
    Class_00060948 *unk4;
    Class_00060540_2 *unk8;
    Class_00060530 *unkC;
    Class_00060578();
    Class_00060578(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3);
    virtual ~Class_00060578();
    s32 Method_49E98(s32 arg1, ApicOut49E98 *out, s32 *outErr);
    s32 Method_4A3A8(s32 arg1, s32 *outOff, s32 *outSize, s32 *outErr);
    s32 Method_4A9E0(s32 id, TextOut4A9E0 *out, s32 *outErr);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060588 is data (vptr = label - 8 + 8) */
class Class_00060588 {
public:
    Class_00060948 *unk4;
    Class_00060540_2 *unk8;
    Class_00060530 *unkC;
    Class_00060588(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3);
    Class_00060588();
    virtual ~Class_00060588();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000608F0 is data (vptr = label - 8 + 8) */
class Class_000608F0 {
public:
    MusicTagState unk4;
    s32 unk8;
    MusicMpegHeader unkC;
    Class_00060948 *unk14;
    Class_00060540_2 *unk18;
    MuSub4BF4C *unk1C;
    Class_000608F0(Class_00060948 *arg1, Class_00060540_2 *arg2, MuSub4BF4C *arg3);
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
    MusicVbriState unk4;
    MusicVbriHeader unk8;
    s32 unk24;
    MusicTagState unk28;
    void *unk2C;
    Class_00060948 *unk30;
    Class_000608F0 *unk34;
    Class_00060928();
    Class_00060928(Class_00060948 *arg1, Class_000608F0 *arg2);
    virtual ~Class_00060928();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060938 is data (vptr = label - 8 + 8) */
class Class_00060938 {
public:
    MusicXingState unk4;
    MusicXingHeader unk8;
    s32 unk1C;
    MusicTagState unk20;
    char *unk24;
    Class_00060948 *unk28;
    Class_000608F0 *unk2C;
    s32 unk30;
    s32 unk34;
    Class_00060938();
    Class_00060938(Class_00060948 *arg1, Class_000608F0 *arg2);
    virtual ~Class_00060938();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060B30 is data (vptr = label - 8 + 8) */
class Class_00060B30 {
public:
    Class_00060B30();
    virtual ~Class_00060B30();
#if FW_VERSION <= 152
    virtual void SetListener(class Class_00060EB8 *pipeline); /* names inferred */
    virtual s32 Start();
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060B08 is data (vptr = label - 8 + 8) */
class Class_00060B08 : public Class_00060B30 {
public:
#if FW_VERSION <= 152
    s32 unk4;
    Class_0005E088 m08;
    Class_0005E098 m10;
    s32 unk18;
    s32 unk1C;
    Class_0005E088 m20;
    Class_0005E098 m28;
    s8 unk30;
    Class_00060B08();
    Class_00060B08(s32 arg1);
#endif
    virtual ~Class_00060B08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060C38 is data (vptr = label - 8 + 8) */
#if FW_VERSION <= 152
struct RingEntry4E7BC;
enum FilterMode {
    FILTER_NONE = 0,
    FILTER_EMPHASIS = 1, /* shelf between two time constants */
    FILTER_SHELF = 3,    /* shelf with a corner frequency and a gain in dB */
    FILTER_UNSET = 0xFF
};
/* first order filter over 16-bit stereo samples */
class Class_00060C38 {
public:
    Class_00060C38();
    virtual ~Class_00060C38();
    s32 Method_50DA8(RingEntry4E7BC *in, RingEntry4E7BC *out);
    double lastOutR;
    double lastOutL;
    double lastInR;
    double lastInL;
    s32 rate;
    FilterMode mode;
    double b0;
    double b1;
    double a1;
};
#else
class Class_00060C38 {
public:
    Class_00060C38();
    virtual ~Class_00060C38();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060D20 is data (vptr = label - 8 + 8) */
class Class_00060D20 {
public:
    Class_00060D20();
    virtual ~Class_00060D20();
#if FW_VERSION <= 152
    virtual void SetListener(class Class_00060EB8 *pipeline); /* names inferred */
    virtual s32 Start();
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000609C0_2 is data (vptr = label - 8 + 8) */
#if FW_VERSION <= 152
struct RingEntry4E7BC {
    u8 *buf;
    s32 size;
    s32 f08;
    float f0C;
    float f10;
    s32 f14;
    FilterMode f18;
    s32 f1C;
    s32 f20;
    s32 f24;
};

class Class_00061220;
class Class_00060D70;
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
    Class_00060C38 unk40;
    u8 f88[0x1200];
    RingEntry4E7BC f1288;
    Class_000609C0_2();
    Class_000609C0_2(s32 size, s32 count, Class_00060D70 *source, s32 a4);
    virtual ~Class_000609C0_2();
    virtual void SetListener(class Class_00060EB8 *pipeline);
    virtual s32 Start();
    virtual void v2();
    virtual void v3();
    virtual void v4(Class_00061220 *pipeline);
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
#if FW_VERSION <= 152
/* vtable _ZTV16Class_000609C0_3 is data (vptr = label - 8 + 8) */
class Class_000609C0_3 : public Class_00060B30, public Class_00060D20 {
public:
    s32 f08;
    s32 f0C;
    s32 f10;
    u8 *f14;
    RingEntry4E7BC *f18;
    u8 *f1C; /* 0x2000 bytes of silence */
    volatile s32 f20;
    volatile s32 f24;
    volatile s32 f28; /* blocks queued */
    volatile s32 f2C; /* silent blocks queued */
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    Class_0005E098 unk40;
    Class_00060C38 unk48;
    u8 f90[0x1200];
    RingEntry4E7BC f1290;
    Class_000609C0_3();
    Class_000609C0_3(s32 size, s32 count, Class_00060D70 *source, s32 a4);
    virtual ~Class_000609C0_3();
    virtual void SetListener(class Class_00060EB8 *pipeline);
    virtual s32 Start();
    virtual void v2();
    virtual void v3();
    virtual void v4(Class_00061220 *pipeline);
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
class Class_000609C0_3 : public Class_00060C38 {
public:
    virtual ~Class_000609C0_3();
};
#endif
#endif

#ifdef __cplusplus
#if FW_VERSION < 150
typedef Class_000609C0_2 MuAudioOut;
#else
typedef Class_000609C0_3 MuAudioOut;
#endif
/* vtable _ZTV16Class_00060CE8_2 is data (vptr = label - 8 + 8) */
#if FW_VERSION <= 152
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
#if FW_VERSION <= 152
    : public Class_00060D20
#else
    : public Class_0005E098
#endif
{
public:
#if FW_VERSION < 201
    s32 f04;
    s32 f08;
    u8 *f0C;
    RingEntry51918 *f10;
    volatile s32 f14;
    volatile s32 f18;
    Class_00060D70 *reader;
    class Class_00060D58 *decoder;
    s32 f24;
    s32 f28;
    Class_0005E098 unk2C;
    Class_00060CE8_2();
    Class_00060CE8_2(s32 size, s32 count, Class_00060D70 *reader, class Class_00060D58 *decoder);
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
/* a buffer passed to and returned by a decoder */
struct AudioBuf {
    u8 *data;
    s32 f04;
    s32 size;
    float f0C;
    float f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    u8 f20;
    u16 f22;
    u16 f24;
};
/* sceAudiocodec context (names as in pspsdk's pspaudiocodec) */
struct AudiocodecCtx {
    s32 unk00[2];
    s32 err;                /* 0x08 */
    u32 edram;              /* 0x0C */
    u32 neededMem;          /* 0x10 */
    s32 inited;             /* 0x14 */
    u8 *inBuf;              /* 0x18 */
    s32 unk1C;
    u8 *outBuf;             /* 0x20 */
    s32 outSize;            /* 0x24 */
    union {                 /* 0x28: by codec */
        s32 inSize;         /* MP3 */
        struct {
            u8 channelInfo[4];  /* name inferred */
            u8 unk2C[4];
            s32 unk30;
            s32 unk34;
            s32 unk38;
        } at3p;
    };
};
/* vtable _ZTV14Class_00060B50 is data (vptr = label - 8 + 8) */
class Class_00060B50 : public Class_00060D70, public Class_00060D58, public Class_00060B08 {
public:
#if FW_VERSION <= 152
    Class_00060D20 *input;  /* names inferred */
    Class_00060D20 *output;
    Class_00060B50();
    Class_00060B50(s32 arg1);
#endif
    virtual ~Class_00060B50();
    virtual void b08();
    virtual void b0C();
    virtual void b10();
    virtual void b14();
    virtual void b18();
    /* overridden by each decoder (names inferred) */
    virtual s32 InitCodec() = 0;                                /* +0x1C */
    virtual s32 ReleaseCodec() = 0;                             /* +0x20 */
    virtual s32 Decode(AudioBuf *inBuf, AudioBuf *outBuf) = 0;  /* +0x24 */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060BC0 is data (vptr = label - 8 + 8) */
class Class_00060BC0 : public Class_00060D70, public Class_00060B08 {
public:
#if FW_VERSION <= 152
    Class_00060D20 *output; /* name inferred */
    Class_00060BC0();
    Class_00060BC0(s32 arg1);
#endif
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
#if FW_VERSION <= 152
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
#if FW_VERSION <= 152
    Class_0005FB00();
    Class_0005FB00(s32 arg);
#endif
    virtual ~Class_0005FB00();
#if FW_VERSION <= 152
    volatile s32 speed;
    volatile s32 startMs;
    volatile s32 endMs;
    s32 duration;
    volatile float curTime;
    float step;
    s32 unk54;
    class Class_00060968 *reader;
    class Class_00060968 *unk5C;
    bool seeked;
    s32 Method_43F6C(struct Mp3FrameOut *out);
#else
#if FW_VERSION <= 152
    u8 pad3C[0x1C];
#else
    u8 pad8[0x50];
#endif
    Class_00060D70 *unk58;
    Class_00060D70 *unk5C;
#endif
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
#if FW_VERSION <= 152
    Class_0005FCC0();
    Class_0005FCC0(s32 arg);
#endif
    virtual ~Class_0005FCC0();
#if FW_VERSION > 152
    u8 pad8[0x34];
#endif
#if FW_VERSION <= 152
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
#if FW_VERSION <= 152
    s32 unk70;
#endif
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
#if FW_VERSION <= 152
    Class_0005FA90(s32 prio);
#endif
    virtual ~Class_0005FA90();
#if FW_VERSION <= 152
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
#if FW_VERSION <= 152
    Class_0005FC48(s32 prio);
#endif
    virtual ~Class_0005FC48();
#if FW_VERSION <= 152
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
#if FW_VERSION < 201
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
    MuStr610E0(const MuStr610E0 &o) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_0003F9D8((VStr *)this, (const VStr *) &o);
    }
};
/* vtable _ZTV14Class_00060948 is data (vptr = label - 8 + 8) */
/* a file that is read through a 0x4000-byte buffer (names inferred) */
class Class_00060948 {
public:
    Class_00060948();
    Class_00060948(const VStr &s);
    virtual ~Class_00060948();
    u8 *data;                   /* +0x04: points into buf, 64-byte aligned */
    char buf[0x403F];
    s32 dataPos;                /* +0x4048: the file position of data */
    volatile s32 dataLen;
    MuStr610E0 path;            /* +0x4050 */
    volatile s32 fd;            /* +0x405C */
    volatile s32 fileSize;      /* +0x4060 */
    /* whence 0: from the start, 1: from the end */
    void *Read(s32 offset, s32 len, s32 whence, s32 *err);
    s32 ReadTo(s32 offset, s32 size, s32 whence, void *dst, s32 *err);
};
class Class_000610E0 {
public:
    Class_000610E0();
    Class_000610E0(const VStr &s);
    virtual ~Class_000610E0();
#if FW_VERSION == 100
    u8 pad4[0x8000];
#else
    u8 pad4[0x20000];       /* the fields below are 0x18000 further on */
#endif
    volatile s32 unk8004;
    volatile s32 unk8008;
    MuStr610E0 name;
    volatile s32 unk8018;
    volatile s32 unk801C;
    volatile s32 unk8020;
    volatile s32 unk8024;
    volatile s32 unk8028;
    volatile s32 unk802C;
#if FW_VERSION == 100
    volatile s32 unk8030;
#else
    Class_0005E088 evf;
    Class_0005E098 sema;
#endif
};
#else
class Class_00060948 {
public:
    virtual ~Class_00060948();
    u8 pad4[0x404C];
    MuBuf_00001290 unk4050;
    s32 unk4054;
    s32 unk4058;
    s32 unk405C;
    s32 unk4060;
};
class Class_000610E0 {
public:
    virtual ~Class_000610E0();
};
#endif

#if FW_VERSION <= 152
extern "C" {
void func_0004BF4C(s32 *arg0, s32 arg1);
void func_0004BF5C(s32 arg0);
void func_00056BCC(MusicMainObj *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00056BE4(s32 arg0);
}
struct MuSub4BF4C {
    Class_00060948 *v;
    MuSub4BF4C(Class_00060948 *a) { func_0004BF4C((s32 *) &v, (s32) a); }
    ~MuSub4BF4C() { func_0004BF5C((s32) &v); }
};
struct MuSub56BCC {
    s32 v[3];
    MuSub56BCC(s32 a, s32 b, s32 c) { func_00056BCC((MusicMainObj *) v, a, b, c); }
    ~MuSub56BCC() { func_00056BE4((s32) v); }
};
/* vtable _ZTV14Class_0005F880 is data (vptr = label - 8 + 8) */
/* reads the tags and the properties of an MP3 file; results as for Class_00060968 (names inferred) */
class Class_0005F880 : public Class_0005FDD0, public Class_00060900 {
public:
    Class_00060948 m08;
    Class_0005FDF0 m406C;
    Class_0005FE00 m4078;
    Class_00060540_2 m4084;
    Class_00060530 m40B0;
    Class_00060588 m40CC;
    Class_00060578 m40DC;
    MuSub4BF4C m40EC;
    Class_000608F0 m40F0;
    Class_00060938 m4110;
    Class_00060928 m4148;
    s32 audioEnd;               /* 0x4180: the tags at the end of the file follow; -1: not known yet */
    Class_0005F880();
    Class_0005F880(const VStr &path);
#if FW_VERSION >= 201
    Class_0005F880(const Class_0005F880 &o);    /* func_0003FA6C */
#endif
    virtual ~Class_0005F880();
    virtual s32 v0(s32 id, void *out, s32 *err);
    virtual s32 v1(s32 id, void *out, s32 *err);
    virtual s32 GetFileSize(s32 *size, s32 *err);
    virtual s32 GetBitRate(u32 *rate, s32 *err);
    virtual s32 GetSampleRate(u16 *rate, s32 *err);
    virtual s32 GetDuration(u32 *seconds, s32 *err);
    virtual s32 GetFrameCount(u32 *frames, s32 *err);
    virtual s32 GetAudioSize(u32 *size, s32 *err);
    s32 Open();
    s32 Close();
    const VStr *GetPath();
    s32 GetPicture(s32 a, s32 *offset, s32 *size, s32 *err);
    s32 FindAudioEnd(s32 *err);
};
#else
class Class_0005F880 : public Class_00060928 {
public:
    virtual ~Class_0005F880();
};
#endif

#if FW_VERSION <= 152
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
/* vtable _ZTV14Class_000610F0 is data (vptr = label - 8 + 8) */
class Class_000610F0 {
public:
    s32 unk4;
#if FW_VERSION <= 152
    MusicMpegHeader unk8;
#endif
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
    s32 Method_5710C(s32 posMs, s32 limit, s32 *outPos, s32 *outHdr, s32 *outErr);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061148 is data (vptr = label - 8 + 8) */
class Class_00061148 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_00061148(s32 arg1, s32 arg2, s32 arg3);
    Class_00061148();
    virtual ~Class_00061148();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061158 is data (vptr = label - 8 + 8) */
class Class_00061158 {
public:
    s32 unk4;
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
/* vtable _ZTV14Class_00061188 is data (vptr = label - 8 + 8) */
class Class_00061188 {
public:
    s32 unk4;
    Class_00061188(s32 arg1);
    Class_00061188();
    virtual ~Class_00061188();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060968 is data (vptr = label - 8 + 8) */
#if FW_VERSION <= 152
/* one MPEG audio frame */
struct Mp3Frame {
    s32 buf;
    s32 size;
    u32 rate;
    u32 samples;
    u8 chMode;
    u8 unk11;
    u16 delay;
    u16 padding;
    u8 unk16[0xA];
};
/* reads the frames of an MP3 file; the results of all calls are 0 on failure, with the reason in *err (names inferred) */
class Class_00060968 : public Class_00061168, public Class_000610F0 {
public:
    Class_00060948 m14;
    Class_0005FDF0 m4078;
    Class_00060540_2 m4084;
    MuSub4BF4C m40B0;
    Class_000608F0 m40B4;
    Class_00061188 m40D4;
    Class_00061108 m40DC;
    Class_00060938 m40E8;
    Class_00061148 m4120;
    Class_00060928 m4130;
    Class_00061128 m4168;
    MuSub56BCC m4178;
    Class_00061158 m4184;
    s32 audioEnd;               /* 0x418C: the tags at the end of the file follow; -1: not known yet */
    virtual ~Class_00060968();
    Class_00060968();
    Class_00060968(const VStr &path);
    virtual s32 ReadFirst(Mp3Frame *frame, s32 *err);
    virtual s32 ReadNext(Mp3Frame *frame, s32 *err);
    virtual s32 Virtual10();
    virtual s32 ReadAt(s32 ms, Mp3Frame *frame, s32 *err);
    s32 Open();
    s32 Close();
    const VStr *GetPath();
    s32 GetDuration(u32 *ms, s32 *err);
    s32 GetSampleRate(u16 *rate, s32 *err);
    s32 GetFrameSamples(u16 *samples, s32 *err);
    s32 FindAudioEnd(s32 *err);
};
#else
class Class_00060968 : public Class_00061158 {
public:
    virtual ~Class_00060968();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061198 is data (vptr = label - 8 + 8) */
class Class_00061198 : public Class_00060B50 {
public:
#if FW_VERSION <= 152
    Class_00061198();
    Class_00061198(s32 priority);
#endif
    virtual ~Class_00061198();
    virtual void SetChannelInfo(const u8 *src, s32 mode) = 0;   /* +0x28 (name inferred) */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060EF0 is data (vptr = label - 8 + 8) */
/* the MP3 decoder */
class Class_00060EF0 : public Class_00061198 {
public:
#if FW_VERSION <= 152
    Class_00060EF0();
    Class_00060EF0(s32 priority);
#endif
    virtual ~Class_00060EF0();
    virtual s32 InitCodec();
    virtual s32 ReleaseCodec();
    virtual s32 Decode(AudioBuf *inBuf, AudioBuf *outBuf);
    virtual void SetChannelInfo(const u8 *src, s32 mode);
#if FW_VERSION > 152
    u8 padC[0x38];
#endif
    AudiocodecCtx *codec;       /* 0x44: points into codecMem, 64-byte aligned */
    u8 codecMem[0xEA];          /* 0x48 */
    u8 edramMem[0x4000];        /* 0x132: used when there is no free EDRAM */
    bool usesEdram;             /* 0x4132 */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00060FB8 is data (vptr = label - 8 + 8) */
/* the ATRAC3plus decoder */
class Class_00060FB8 : public Class_00061198 {
public:
#if FW_VERSION <= 152
    Class_00060FB8();
    Class_00060FB8(s32 priority);
#endif
    virtual ~Class_00060FB8();
    virtual s32 InitCodec();
    virtual s32 ReleaseCodec();
    virtual s32 Decode(AudioBuf *inBuf, AudioBuf *outBuf);
    virtual void SetChannelInfo(const u8 *src, s32 mode);
#if FW_VERSION > 152
    u8 padC[0x38];
#endif
    AudiocodecCtx *codec;       /* 0x44: points into codecMem, 64-byte aligned */
    u8 codecMem[0xEA];          /* 0x48 */
    u8 edramMem[0x8000];        /* 0x132: used when there is no free EDRAM */
    bool usesEdram;             /* 0x8132 */
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00061028 is data (vptr = label - 8 + 8) */
/* the ATRAC3 decoder */
class Class_00061028 : public Class_00061198 {
public:
#if FW_VERSION <= 152
    Class_00061028();
    Class_00061028(s32 priority);
#endif
    virtual ~Class_00061028();
    virtual s32 InitCodec();
    virtual s32 ReleaseCodec();
    virtual s32 Decode(AudioBuf *inBuf, AudioBuf *outBuf);
    virtual void SetChannelInfo(const u8 *src, s32 mode);
#if FW_VERSION > 152
    u8 padC[0x38];
#endif
    AudiocodecCtx *codec;       /* 0x44: points into codecMem, 64-byte aligned */
    u8 codecMem[0xEA];          /* 0x48 */
    u8 edramMem[0x4000];        /* 0x132: used when there is no free EDRAM */
    bool usesEdram;             /* 0x4132 */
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
#if FW_VERSION <= 152
extern "C" {
void func_00052408(MusicMainObj *arg0, s32 arg1, s32 arg2);
void func_00052428(s32 arg0);
}
struct MuSub52408 {
    u8 data[0x14];
    MuSub52408(s32 buf, s32 n) { func_00052408((MusicMainObj *) data, buf, n); }
    ~MuSub52408() { func_00052428((s32) data); }
};
class Class_00060EB8 : public Class_00061208, public Class_00061220 {
public:
    Class_00060D70 *reader;
    Class_00060CE8_2 *ring;     /* 0 if the reader decodes as well */
    Class_00060D70 *decoder;
    MuAudioOut *audio;
    MuAudioOut *unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    Class_0005E098 sema28;
    Class_0005E088 evf30;
    u16 unk38;
    u16 pad3A;
    s32 unk3C;
    MuBuf_00001290 str40;
    s32 str40_len;
    u8 pad48[0x14];
    MuBuf_00001290 str5C;
    s32 str5C_len;
    s32 unk64;
    u16 unk68;
    u16 pad6A;
    u8 buf6C[0xC0];
    MuSub52408 obj12C;
    Class_0005E088 evf140;
    Class_0005E098 sema148;
    volatile u8 unk150;
    u8 pad151[3];
    s32 unk154;
    Class_00060EB8();
    Class_00060EB8(s32 prio, Class_00060D70 *reader, Class_00060CE8_2 *ring, Class_00060D70 *decoder, MuAudioOut *audio);
    virtual ~Class_00060EB8();
    virtual void v08();
    virtual void v0C();
};
#else
class Class_00060EB8 : public Class_00061208 {
public:
    Class_00060CE8_2 *unk4;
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
/* vtable _ZTV14Class_00062328 is data (vptr = label - 8 + 8) */
class Class_00062328 : public Class_0005FD70 {
public:
    Class_0005E548 *unk84;
    char *unk88; /* the playlist file of the folder, if there is one */
    s32 unk8C;   /* length of the folder's path */
    virtual ~Class_00062328();
    s32 Method_3E960(s32 flags);
    void SetM3uPath(const char *path);
    void AddTrack(const char *path);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00062628 (vptr D_00062628) */
class Class_00062628 : public paf::PhWidget {
public:
    virtual ~Class_00062628();
    u8 unk330[8];
    paf::PhLabelText *label338;     /* +0x338 */
    paf::PhLabelText *label33C;     /* +0x33C */
};
#endif


#ifdef __cplusplus
/* vtable _ZTV14Class_00062E20 is data (vptr = label - 8 + 8) */
class Class_00062E20 {
public:
    s32 unk04;
    s32 unk08;
    Class_00062E20();
    virtual ~Class_00062E20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005DE90 is data (vptr = label - 8 + 8) */
class Class_0005DE90
#if FW_VERSION < 201
    : public Class_0005E558
#else
    : public Class_00062E20
#endif
{
public:
#if FW_VERSION <= 152
    /* position and entry size of the tables of the disc's track lists */
    s32 chdbPos;
    s32 chdbSize;
    s32 gpfbPos;
    s32 gpfbSize;
    s32 cnfbPos;
    s32 cnfbSize;
    Class_0005DE90();
    s32 Method_2AA24(s32 flags);
#endif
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
/* node of a memory stick; vtable _ZTV14Class_0005E618 is data (vptr = label - 8 + 8) */
class Class_0005E618 : public Class_0005E558 {
public:
#if FW_VERSION >= 103 && FW_VERSION <= 152
    s32 unk88;
#endif
#if FW_VERSION <= 152
    Class_0005E618();
    s32 Method_32768(s32 flags);
#endif
    virtual ~Class_0005E618();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00063FF8 is data (vptr = label - 8 + 8) */
class Class_00063FF8 : public Class_0005FD70 {
public:
    Class_0005E548 *unk88;
    char *unk8C; /* the playlist file of the folder, if there is one */
    s32 unk90;   /* length of the folder's path */
    u16 *unk94;  /* long name of the playlist file */
    virtual ~Class_00063FF8();
    s32 Method_3F7B8(s32 flags);
    void SetM3uPath(const char *path);
    void SetM3uName(const u16 *name);
    void AddTrack(const char *path);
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
#if FW_VERSION >= 103
    s32 unk24;
#endif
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
#if FW_VERSION >= 103
    void *unk60;
#endif
} MusicEngineState;
#if FW_VERSION >= 103 && FW_VERSION < 201
/* the play-list commands of the engine */
typedef struct MusicListCmd {
    s32 *list; /* three words for each track */
    s32 count;
    s32 unk8;
    s32 unkC;
    u32 mode;
    u8 pad14[0x10];
    void *unk24;
} MusicListCmd;
#if FW_VERSION == 103
#define MUSIC_SET_LIST func_0003A7AC
#define MUSIC_SET_TRACK func_0003B574
#elif FW_VERSION == 150
#define MUSIC_SET_LIST func_0003B7E4
#define MUSIC_SET_TRACK func_0003B574
#else
#define MUSIC_SET_LIST func_0003B42C
#define MUSIC_SET_TRACK func_0003B574
#endif
#endif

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

/* reply of a music RPC request handler: a 0x2C-byte (1.00) / 0x30-byte (1.03+) status block and extra words */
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
#if FW_VERSION >= 103
    void *unk2C;
#endif
} MusicRpcInfo;
#if FW_VERSION < 103
typedef char chk_MusicRpcInfo[(sizeof(MusicRpcInfo) == 0x2C) ? 1 : -1];
#else
typedef char chk_MusicRpcInfo[(sizeof(MusicRpcInfo) == 0x30) ? 1 : -1];
#endif
typedef struct MusicRpcRes {
    MusicRpcInfo info;
    union { /* depends on the request */
        struct {
            s32 failed;
            s32 error; /* argument of the error callback D_000620A0 */
        } play;
        struct {
            s32 unk0;
            s32 unk4;
            s32 unk8;
        } cb; /* arguments of the callback D_000620A4 */
        u8 raw[0x1C];
    } u;
} MusicRpcRes;
#if FW_VERSION < 103
typedef char chk_MusicRpcRes[(sizeof(MusicRpcRes) == 0x48) ? 1 : -1];
#else
typedef char chk_MusicRpcRes[(sizeof(MusicRpcRes) == 0x4C) ? 1 : -1];
#endif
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
    void Clear();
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
    void Destroy();
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_0001AE14 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    void Destroy();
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
/* vtable _ZTV14Class_0005CE98 is data (vptr = label - 8 + 8) */
class Class_0005CE98 {
public:
    u8 pad4[0x804];
    Arr_00019AEC unk808;
    s32 unk814;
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
/* what the media database keeps about an item: the value type of its map. The second text, size and surface are
   the ones selected by a flag argument. */
struct MediaCacheEntry {
    bool unk0;
#if FW_VERSION == 100
    u8 text0[0xC];                              /* string objects (see the units that copy them) */
    u8 text1[0xC];
#else
    u16 *text0;                                 /* allocated with new[] */
    u16 *text1;
#endif
    s32 size0;                                  /* bytes, or an error */
    s32 size1;
    paf::SurfaceRCPtr<paf::Surface> surface0;
    paf::SurfaceRCPtr<paf::Surface> surface1;
    s32 trackIdx;
    s32 unk30;
    s32 result;                                 /* an error code */
    u32 flags;
#if FW_VERSION >= 103
    inline MediaCacheEntry();                   /* music_plugin_mediacache.h */
    inline ~MediaCacheEntry();
#endif
};
#endif

#ifdef __cplusplus
/* a string-keyed binary-tree map (template instance; real name unknown) */
class VMap {
public:
    VMapNode *root;
    s32 count;
    VMapNode *InsertNode(const VMapPair &kv, bool *inserted);
    VMapInsertResult Insert(const VMapPair &kv);
    MediaCacheEntry *FindOrInsert(s32 *key);
};

/* the start of MusicDatabase */
struct MediaDb {
    void *nodes;
    u8 unk4[8];
    VMap infos;
};
#endif

#ifdef __cplusplus
/* a string-like buffer (char; empty = the PRX_ZERO sentinel), real name unknown */
class VStr {
public:
    char *buf;
    s32 len;
    VStr &Append(const char *s, s32 n);
    VStr *Method_3F9D8(const VStr *o);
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

extern "C" void func_000507B0(MusicMainObj *);
extern "C" void func_0004FF48(char *);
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
extern "C" s32 func_0002519C(const char *, void *, u32 *);
extern "C" s32 func_00025348(char *, s32, s32);

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern "C" s32 sceIoDopen(const char *);
extern "C" char *func_00024F0C(char *);
extern "C" char *func_00024F5C(char *, s32);
extern "C" s32 func_0002519C(const char *, void *, u32 *);
extern "C" s32 func_00025348(char *, s32, s32);

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern "C" s32 sceIoDopen(const char *);
extern "C" char *func_00024F0C(char *);
extern "C" char *func_00024F5C(char *, s32);
extern "C" s32 func_0002519C(const char *, void *, u32 *);
extern "C" s32 func_00025348(char *, s32, s32);

extern "C" s32 sceIoGetstat(const char *, void *);

extern "C" s32 sceIoGetstat(const char *, void *);

typedef struct { s32 pad[5]; s32 *id; } MusicKObj18;
typedef struct { s32 pad[4]; s32 *id; } MusicKObj14;
typedef struct { s32 pad[3]; s32 *id; } MusicKObj10;

extern "C" s32 sceKernelCancelEventFlag(s32, s32, u32 *);

extern "C" s32 sceKernelCancelEventFlag(s32, s32, u32 *);

extern "C" void func_000507B0(MusicMainObj *);
extern "C" void func_0004FF48(char *);
extern "C" s32 func_00029EE4(s32);

extern "C" s32 sceKernelCancelEventFlag(s32, s32, u32 *);

extern "C" s32 sceKernelCancelEventFlag(s32, s32, u32 *);

extern "C" void func_000507B0(MusicMainObj *);
extern "C" void func_0004FF48(char *);
extern "C" s32 func_00029EE4(s32);

extern "C" void func_000507B0(MusicMainObj *);
extern "C" void func_0004FF48(char *);
extern "C" s32 func_00029EE4(s32);

extern "C" void func_000507B0(MusicMainObj *);
extern "C" void func_0004FF48(char *);
extern "C" s32 func_00029EE4(s32);

extern "C" void func_000507B0(MusicMainObj *);
extern "C" void func_0004FF48(char *);
extern "C" s32 func_00029EE4(s32);

extern "C" void func_000507B0(MusicMainObj *);
extern "C" void func_0004FF48(char *);
extern "C" s32 func_00029EE4(s32);

#ifndef __cplusplus
typedef struct Arr_00013558 Arr_00013558;
typedef struct Arr_00019AEC Arr_00019AEC;
typedef struct Arr_0001AE54 Arr_0001AE54;
typedef struct Arr_0001AEA8 Arr_0001AEA8;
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
typedef struct Class_0005E618 Class_0005E618;
typedef struct Class_00062328 Class_00062328;
typedef struct Class_00062628 Class_00062628;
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
struct Class_0005E618 {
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
#if FW_VERSION <= 152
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
extern s32 D_00060D20;
extern s32 D_00060D58;
extern s32 D_00060D70;
extern s32 D_00060D88;
extern M2C_UNK D_00060EB8;
#ifdef __cplusplus
/* a read or write of a file: POS counts pages of 0x4000 bytes, sectors or bytes, depending on the function */
struct MsIoRequest {
    s8 c0;
    s8 c1;
    u8 *buf;
    s64 pos;
};
struct MsFileInfo {
    u8 attr; /* 0x80: write protected, 1: read only */
    s64 size;
};
/* the first page of a track file, numbers big-endian (field names inferred) */
struct MsHeadTrack {
    u16 blocks;                 /* number of blocks */
    u8 first;                   /* the first unit used in the first block */
    u8 last;                    /* the last unit used in the last block */
    u8 id[8];
    u8 unkC[0xC];
};
struct MsHeadPage {
    char magic[4]; /* "HD-0" */
    u8 unk4[2];
    u16 unk6;
    u8 unk8[4];
    s32 unkC;
    u8 unk10[6];
    u16 trackCount;
    u32 totalTime;
    u8 unk1C[4];
    char title[0x100];
    char artist[0x250];
    MsHeadTrack tracks[2];
    u8 unk3A0[0x3C50];
    char tailMagic[4];
    u8 tailUnk4[2];
    u16 tailUnk6;
    u8 tailUnk8[4];
    s32 tailUnkC;
};
/* an open file with its first page */
struct MsFileSlot {
    char path[0x100];
    u8 refcnt;
    u8 *buf;
    s32 fd;
    MsFileInfo info;
    MsIoRequest req;
    long sema;
};
extern MsFileSlot D_000620E0[9];
#endif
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
#if FW_VERSION <= 152
extern u8 D_00061C58;
#endif
#if FW_VERSION <= 152
extern u8 D_00061C59;
#endif
#if FW_VERSION <= 152
extern u8 D_00061C5A;
#endif
#if FW_VERSION <= 152
extern u8 D_00061C5B;
#endif
extern u8 D_00061C5C;
extern s32 D_00061C60;
extern s32 D_00061C64;
#if FW_VERSION <= 152
extern u32 D_00061C6C;
#endif
#if FW_VERSION <= 152
extern u32 D_00061C70;
#endif
#if FW_VERSION <= 152
extern u32 D_00061C74;
#endif
#if FW_VERSION <= 152
extern u32 D_00061C78;
#endif
extern u32 D_00061C7C;
#if FW_VERSION <= 152
extern u8 D_00061C80;
#endif
#if FW_VERSION <= 152
extern u8 D_00061C81;
#endif
#if FW_VERSION <= 152
extern u8 D_00061C82;
#endif
#if FW_VERSION <= 152
extern u8 D_00061C83;
#endif
extern u8 D_00061C84;
extern s32 D_00061C88;
extern s32 D_00061C8C;
#if FW_VERSION <= 152
extern u32 D_00061C94;
#endif
#if FW_VERSION <= 152
extern u32 D_00061C98;
#endif
#if FW_VERSION <= 152
extern u32 D_00061C9C;
#endif
#if FW_VERSION <= 152
extern u32 D_00061CA0;
#endif
extern u32 D_00061CA4;
extern paf::View *D_00061DFC;
extern paf::View *D_00061E00;
extern s32 D_00061E14;
extern MusicPlayerObj *D_00061E1C;
extern MusicDbRef D_00061E34;
extern vsh::MessageDialog *D_00061E3C;
extern paf::PhWidget *D_00061E44;
extern paf::PhWidget *D_00061E48;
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
#ifdef __cplusplus
#if FW_VERSION >= 103 && FW_VERSION < 201
extern Class_0005D138 D_00062058;
#else
extern Class_0005D138_2 D_00062058;
#endif
#else
extern s32 D_00062058;
#endif
extern s32 D_00062088;
extern s32 D_0006208C;
extern s32 D_00062090;
extern s32 D_00062094;
extern s32 D_00062098;
extern s32 D_0006209C;
extern s32 D_000620A0;
extern s32 D_000620A4;
extern MusicPair_000620A8 D_000620A8[];
typedef struct MusicState20D4 {
    s32 active;
    s32 val;
} MusicState20D4;
extern MusicState20D4 D_000620D4;
extern M2C_UNK D_00062130;
extern M2C_UNK D_00062628;
extern M2C_UNK D_00062798;
extern M2C_UNK D_000627B8;
#if FW_VERSION <= 152
extern s32 D_00062BD8;
#endif
extern s32 D_00062BDC;
extern s32 D_00062BE0;
extern s32 D_00062BE4;
extern s32 D_00062BE8;
typedef struct MusicStreamState {
    s32 dir;
    u8 unk4;
    u8 unk5;
    s32 unk8;
    s32 unkC;
    char path[0x100];
    u8 *unk110;
    s32 unk114;
    s32 unk118;
    s32 unk11C;
    s16 unk120;
    s16 unk122;
    s16 unk124;
    u8 unk126[6];
    u8 unk12C;
    u8 unk12D;
    u8 unk12E;
    s32 unk130;
    u8 unk134[4];
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    u8 unk148[0x14];
    u16 flags;
    u8 unk15E;
} MusicStreamState;
extern MusicStreamState D_00062BF4;
/* message of the audio tasks (func_000266EC); what follows the head depends on the code */
typedef struct MusicAuMsg {
    s32 unk0;
    u8 unk4;
    u8 pad5[7];
    u16 code;
    u16 padE;
    s32 sender;
    s32 receiver;
    u8 mode;
    u8 pad19[3];
    s32 result;
    s32 *unk20;
    union {
        s32 err;
        struct {
            const char *path;
            s32 first;
            s32 last;
            s32 speed;
            s32 dir;
            s32 cb10;
            s32 cb14;
            s32 cb18;
        } play;
        struct {
            s32 dir;
            u8 speed;
        } speed;
        struct { /* 0xC018 */
            s32 codec;
            s32 buf;
            s32 size;
            s32 skip;
        } decode;
        struct { /* 0xC024 */
            s32 dir;
            s32 cur;
            s32 next;
            s32 last;
        } block;
        struct { /* 0xC025 */
            const char *path;
            s32 dir;
            s32 cur;
            s32 next;
            s32 last;
        } read;
    } u;
} MusicAuMsg;
typedef char chk_MusicAuMsg[(sizeof(MusicAuMsg) == 0x44) ? 1 : -1];
/* the track opened ahead of time and its buffer slot (0xFF: none) */
typedef struct MusicHeadCache {
    MusicStreamState *cur;
    u8 flag;
} MusicHeadCache;
extern MusicHeadCache D_000617C8;
extern s32 D_000617D4;
extern u8 D_00062BF8;
extern s32 D_00062D10;
extern u8 D_00062D20;
typedef struct MusicPendingMsg {
    s32 state;
    s32 code;
    s32 cur;
    s32 unk0C;
    s32 (*cb10)(s32, s32);
    s32 (*cb14)(s32, s32);
    void (*cb18)(void);
} MusicPendingMsg;
extern MusicPendingMsg D_00062D54;
extern s32 D_00062D70;
extern s32 D_00062D74;
extern s32 D_00062D78;
extern s32 D_00062D7C;
#if FW_VERSION <= 152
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
#if FW_VERSION <= 152
typedef struct MusicReadCtx {
    char path[0x100];
    u8 eof;
    s32 dir;
    s32 rem;
    s32 cur;
    s32 unk110;
} MusicReadCtx;
extern MusicReadCtx D_00062F20;
#endif
#if FW_VERSION <= 152
typedef struct MusicCodecOps {
    s32 (*play)(s32, s32, s32, s32, s32, void *, void *, void *);
    s32 (*fn04)(s32);
    s32 (*getErr)(void);
    s32 (*fn0C)(s32, s32);
    s32 (*fn10)(s32, void *, void *);
    s32 (*init)(void *, s32, s32);
    s32 (*term)(void);
    s32 (*getCur)(s32 *);
    s32 (*seek)(s32, s32 *);
#if FW_VERSION >= 103
    void (*fn24)(s32);
#endif
} MusicCodecOps;
extern MusicCodecOps *D_0006306C;
#endif
/* control block of the music worker thread loops (func_000422C8, func_00044CA8) */
struct MusicWorkerLoop {
    s32 unk0;
    s32 unk4[2];
    s32 unkC[3];
    volatile u8 unk18;
    s32 unk1C;
    volatile s32 unk20;
    s32 unk24[2];
    s32 unk2C[2];
};
extern MusicEngineState D_00063070;
extern s32 D_000630C8;
extern s32 D_000630D0;
extern void (*D_000630DC)(s32);
#ifdef __cplusplus
extern Class_0005E098 D_000630E4;
extern Class_0005E088 D_000630EC;
#else
extern M2C_UNK D_000630E4;
extern M2C_UNK D_000630EC;
#endif
extern u8 D_000630E0;
extern u8 D_000630F4;
#ifdef __cplusplus
extern Class_0005FAC0 D_000630FC;
#else
extern s32 D_000630FC;
#endif
extern s32 D_00063100;
extern u8 D_00063110;
#ifdef __cplusplus
extern Class_0005E088 D_0006313C;
extern Class_0005E098 D_00063144;
#else
extern M2C_UNK D_0006313C;
extern M2C_UNK D_00063144;
#endif
#ifdef __cplusplus
extern Class_0005E098 D_00063114;
extern Class_0005E088 D_0006311C;
#else
extern M2C_UNK D_00063114;
extern M2C_UNK D_0006311C;
#endif
extern u8 D_00063124;
#ifdef __cplusplus
extern Class_0005FC88 D_0006312C;
#else
extern s32 D_0006312C;
#endif
extern s32 D_00063134;
extern s32 D_00063BE8;
#if FW_VERSION == 103
extern s32 D_00061E14;
#endif
#if FW_VERSION == 103
extern s32 D_00061E18;
#endif
#if FW_VERSION == 103
extern s32 D_00061E24;
#endif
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
extern "C" void func_00005894(paf::PhWidget *, paf::PhTimer *,  int, MusicMainObj *);
extern "C" void func_0000A9BC(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2);
#if FW_VERSION == 103
#endif

s32 Job_isCanceled(...);
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
#if FW_VERSION <= 152
#endif
M2C_UNK func_00000000(...);
#ifdef __cplusplus
void func_0000015C(paf::Module *arg0);
#else
void func_0000015C(s32 arg0);
#endif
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
void func_00000F24(paf::View *arg0);
void func_00000F3C(paf::View *arg0);
void func_00001000(void);
void func_00001050(void);
void func_00001074(void);
void func_00001080(void);
void func_00001140(...);
void func_000011A0(void);
M2C_UNK func_000011C4(M2C_UNK, M2C_UNK);
void func_00001250(void);
void func_00001270(void);
void *func_000012F0(void *arg0, const u16 *arg1);
#if FW_VERSION < 201 && defined(__cplusplus)
void func_00003600(paf::PhXmList *arg0);
#endif
void func_00001310(s32 arg0, s32 arg1);
#if FW_VERSION < 201
s32 func_00001340(s32 arg0, s32 arg1);
#else
void func_00001340(s32 arg0, s32 arg1);
#endif
void func_00001390(void);
#if FW_VERSION == 100
struct VWStr178;
void *func_000015C0(struct VStr178 *obj, const char *s, s32 n);
#else
M2C_UNK func_0000150C(s32, s32, s32);
#if FW_VERSION >= 103 && FW_VERSION < 152
void *func_000015C0(struct VStr178 *obj, const char *s, s32 n);
#endif
#if FW_VERSION == 152
void *func_000015C0(struct VStr178 *obj, const char *s, s32 n);
#endif
#if FW_VERSION >= 201
M2C_UNK func_000015C0(struct VStr178 *obj, s32, s32);
#endif
#endif
void func_0000166C(MusicPlayerObj *arg0);
void func_00001B64(void);
M2C_UNK func_00001BBC(...);
s32 func_00002BA8(s32);
void func_000046B8(void);
s32 func_00004AFC(s32, s32, s32, s32);
void func_000058D8(s32 *arg0);
s32 func_000061C4(s32, s32, s32);
s32 func_00007038(s32);
s32 func_00007080(s32, s32, s32);
#ifdef __cplusplus
void func_00007254(paf::PhWidget *arg0);
void func_000076D0(paf::PhWidget *arg0);
#else
void func_00007254(void *arg0);
void func_000076D0(void *arg0);
#endif
#if FW_VERSION <= 152
s32 func_00007BC8(s32 *arg0);
#endif
s32 func_000091FC(s32);
void func_000099AC(void);
void func_00009B40(paf::PhWidget *arg0);
void func_0000A67C(paf::PhHandler *arg0, s32 arg1, s32 arg2);
void func_0000B288(MusicMainObj *arg0);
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
void func_00013174(MusicMainList *arg0);
void func_0001322C(MusicMainList *arg0);
void func_00013334(MusicMainList *arg0);
void func_00013548(VecHeader *arg0);
s32 func_00013614(s32);
void func_00013878(MusicList *arg0);
void func_000138B4(MusicList *arg0);
void func_000138F0(MusicList *arg0);
void func_0001392C(MusicMainListNode **arg0);
void func_00013984(MusicMainListNode **arg0);
void func_000139DC(MusicMainListNode **arg0);
void func_00013A34(MusicDbRef arg0, s32 arg1, s32 arg2);
s32 func_00013F78(s32);
s32 func_00014004(s32);
s32 func_00014020(void *arg0);
s32 func_000141BC(s32 arg0);
s32 func_000141F0(s32 arg0);
void ***func_000143D8(void ***arg0, MusicMainList *arg1, void **arg2);
void ***func_00014440(void ***arg0, MusicMainList *arg1, void **arg2);
void ***func_000144B4(void ***arg0, MusicMainList *arg1, void **arg2);
void func_0001450C(void);
void ***func_0001451C(void ***arg0, MusicMainList *arg1, void **arg2);
void func_00014540(void);
s32 func_0001456C(void);
void ***func_0001457C(void ***arg0, MusicMainList *arg1, void **arg2);
s32 func_00014588(void);
s32 func_000145A8(void);
s32 func_000145CC(void);
void ***func_000145E4(void ***arg0, MusicMainList *arg1, void **arg2);
s32 func_0001461C(void);
s32 func_00014628(void);
s32 func_00014A68(s32, s32, s32, s32, s32);
s32 func_00015560(MusicMainObj *arg0);
s32 func_000155BC(MusicMainObj *arg0, s32 arg1);
s32 func_000155C8(void);
s32 func_00015A00(MusicDbRef, s32, s32, s32, s32);
#if FW_VERSION >= 103 && FW_VERSION < 201 && defined(__cplusplus)
struct WStr15A64 func_00015A64(struct MusicDatabase *db, s32 item, s32 kind, s32 max);
#else
s32 func_00015A64(MusicDbRef arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#endif
s32 func_00015B1C(void);
s32 func_00015B4C(void);
s32 func_00015C0C(void);
s32 func_00015C3C(s32 arg0);
s32 func_00016418(MusicDbRef, struct Node35 *x);
struct Node34;
s32 func_000164F0(MusicDbRef, struct Node34 *);
s32 func_00016728(MusicDbRef arg0, s32 arg1, s32 arg2);
s32 func_00016774(MusicDbRef arg0, s32 arg1, M2C_UNK arg2);
s32 func_000167C0(MusicDbRef arg0, s32 arg1, M2C_UNK arg2);
s32 func_0001680C(MusicDbRef arg0, s32 arg1, s32 arg2);
s32 func_00016850(MusicDbRef arg0, s32 arg1, M2C_UNK arg2);
s32 func_0001689C(MusicDbRef arg0, s32 arg1);
struct Self168F8;
struct Obj168F8;
s32 func_000168F8(struct Self168F8 *, struct Obj168F8 *, s32);
s32 func_00016CEC(s32 arg0, s32 arg1);
#if FW_VERSION == 100 || FW_VERSION >= 201
s32 func_00016DC8(s32 arg0, s32 arg1);
#else
s32 func_00016DC8(s32 arg0, s32 arg1, u8 arg2);
#endif
struct Obj17104;
s32 func_00017104(MusicDbRef, struct Obj17104 *);
s32 func_000171A8(s32, struct Obj_171A8 *arg1, s32);
#if FW_VERSION == 100 || FW_VERSION >= 152
s32 func_0001744C(s32, struct List1744C *obj, s32);
#else
s32 func_0001744C(void *, s32, s32);
#endif
s32 func_000174E0(s32, void *);
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00016E18(s32 arg0, s32 *arg1, u8 arg2, s32 arg3);
#else
s32 func_00016E18(s32, s32, s32);
#endif
s32 func_00017BA8(MusicDbRef arg0, s32 arg1);
s32 func_00017BC4(MusicDbRef, s32, s32);
s32 func_00017C30(MusicDbRef, s32, s32);
void func_00017CF0(MusicDbRef arg0, s32 arg1);
void func_00017D0C(MusicDbRef arg0, s32 arg1);
s32 func_00017D58(MusicDbRef arg0, s32 arg1, u8 arg2);
void func_00017D88(MusicDbRef arg0, s32 arg1);
void func_00017DA4(MusicDbRef arg0, s32 arg1);
void func_00017DC0(MusicDbRef arg0, s32 arg1);
void func_00017DDC(MusicDbRef arg0, s32 arg1);
s32 func_00017DF8(struct Self17DF8 *obj, struct Tag17DF8 *tag, s32);
void func_00017F3C(s32 arg0, s32 arg1, void *arg2, s32 arg3);
s32 func_00017F9C(s32, s32, s32, s32);
s32 func_000181A8(u16 *arg0, s32 arg1, u8 *arg2);
void func_000181E0(MusicList *arg0);
void func_0001821C(MusicMainListNode **arg0);
void func_00018274(s32 arg0);
void func_00018290(s32 arg0);
void *func_000183B8(void **arg0);
#if defined(__cplusplus) && FW_VERSION < 201
MusicListIter func_00018574(MusicList *arg1, MusicListIter arg2);
#else
void ***func_00018574(void ***arg0, MusicMainList *arg1, void **arg2);
#endif
void func_000186D8(s32 arg0, s32 arg1);
void func_00018710(MusicMainObj *arg0);
#if FW_VERSION < 201
void func_0001871C(void *arg0);
s32 func_00018A84(s32, s32);
void func_00018AD4(struct RbTree_18AD4 *tree, struct RbNode_18AD4 *z);
void func_00018CB4(struct RbTree_18AD4 *tree);
#else
s32 func_0001871C(void);
s32 func_00018A84(s32, s32);
s32 func_00018AD4(struct RbTree_18AD4 *tree, struct RbNode_18AD4 *z);
s32 func_00018CB4(void);
#endif
void func_00018DD8(s32 arg0, s32 arg1);
void func_000191B4(s32 **arg0);
void func_000191C4(s32 **arg0);
void func_000191C8(struct RbTree_18AD4 *tree, struct RbNode_18AD4 *z);
void func_000191EC(MusicFlagObj *arg0);
void func_00019200(MusicFlagObj *arg0);
void func_00019214(s32 arg0);
void func_00019230(s32 arg0);
s32 func_00019308(s32);
s32 func_00019648(MusicMainObj *arg0);
s32 func_00019650(MusicMainObj *arg0);
void func_00019710(M2C_UNK **arg0);
void func_0001974C(M2C_UNK **arg0);
void func_00019788(s32 **arg0);
#if FW_VERSION < 201
s32 func_000197C8(Class_0005CE98 *list, s32 index);
#else
s32 func_000197C8(s32 *arg0, s32 arg1);
#endif
s32 func_00019800(MusicMainObj *arg0);
void *func_00019878(MusicMainListNode **arg0);
s32 func_0001992C(void *arg0);
struct Self19948;
s32 func_00019948(struct Self19948 *arg0, s32 arg1);
s32 func_00019A84(s32 arg0, s32 arg1);
void func_00019ADC(VecHeader *arg0);
void func_00019D4C(void *arg0);
#if FW_VERSION <= 152
void func_00019D84(void *arg0);
#endif
void func_00019DBC(s32 **arg0);
void func_00019DE4(s32 **arg0);
void func_00019E0C(s32 **arg0);
void func_00019FC0(void *arg0);
void func_0001A004(void *arg0);
s32 func_0001A048(s32);
s32 func_0001A1FC(MusicMainObj *arg0, MusicMainObj *arg1);
s32 func_0001A234(MusicMainObj *arg0);
M2C_UNK func_0001A23C(...);
s32 func_0001A2EC(s32);
s32 func_0001A3CC(s32 arg0);
s32 func_0001A3F0(MusicBoxCounts *arg0, s32 arg1);
s32 func_0001A428(MusicBoxCounts *arg0);
s32 func_0001A468(MusicBoxCounts *arg0);
s32 func_0001A4CC(MusicBoxCounts *arg0);
s32 func_0001A4DC(void **arg0);
u32 func_0001A708(void);
s32 func_0001A780(s32 arg0);
void func_0001A798(void **arg0);
s32 func_0001A87C(s32 arg0);
u32 func_0001AA60(MusicMainObj *arg0);
s32 func_0001AA6C(s32 arg0);
struct Self1AA9C;
s32 func_0001AA9C(struct Self1AA9C *);
struct Self1AA9C;
s32 func_0001AC18(struct Self1AA9C *);
s32 func_0001AD94(Class_0005CF48 *folder, s32 index);
void func_0001ADB4(VecHeader *arg0, void *arg1);
s32 func_0001ADC4(s32);
void func_0001AE04(VecHeader *arg0, void *arg1);
s32 func_0001AE14(s32);
void func_0001B4A4(MusicMainObj *arg0, s32 arg1);
void func_0001B518(MusicMainObj *arg0, s32 arg1);
#if FW_VERSION < 201
s32 func_0001B800(Class_0005CFA0 *path);
char *func_0001B850(Class_0005CFA0 *path);
#else
s32 func_0001B800(void);
s32 func_0001B850(void);
#endif
s8 *func_0001B8B0(s32 arg0, s32 arg1);
s32 func_0001B920(s32 arg0);
#if FW_VERSION < 201
s32 func_0001B9C4(Class_0005CFA0 *path);
#else
s32 func_0001B9C4(void);
#endif
void func_0001B9E4(s32 arg0);
s32 func_0001BA00(s32, const char *s);
s32 func_0001BAB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0001BC1C(s32 **arg0);
void func_0001BC54(s32 **arg0);
void func_0001BC8C(s32 **arg0);
void func_0001BCCC(MusicPlayerObj *player);
s32 func_0001BCE8(void);
#if FW_VERSION < 201
s32 func_0001C370(MusicPlayerObj *player);
#else
struct Obj1C1A0;
s32 func_0001C370(struct Obj1C1A0 *obj);
#endif
s32 func_0001C410(MusicPlayerObj *arg0);
s32 func_0001C44C(MusicPlayerObj *arg0);
s32 func_0001C480(MusicPlayerObj *arg0);
s32 func_0001C4B4(MusicPlayerObj *arg0);
s32 func_0001C4E8(MusicPlayerObj *arg0);
s32 func_0001C524(MusicPlayerObj *arg0);
s32 func_0001C55C(MusicPlayerObj *arg0);
s32 func_0001C594(MusicPlayerObj *arg0);
s32 func_0001C5CC(MusicPlayerObj *arg0);
s32 func_0001C604(MusicPlayerObj *arg0);
s32 func_0001C638(MusicPlayerObj *arg0);
void func_0001C66C(MusicPlayerObj *arg0);
s32 func_0001C7B4(MusicPlayerObj *arg0);
s32 func_0001C7C4(MusicPlayerObj *obj, s32);
s32 func_0001C8A8(MusicPlayerObj *arg0);
s32 func_0001C918(MusicPlayerObj *obj, s32 arg1);
s32 func_0001C970(MusicPlayerObj *arg0);
s32 func_0001C980(s32 arg0, s32 arg1);
s32 func_0001C990(s32 arg0, s32 arg1);
s32 func_0001C9A0(s32 arg0, s32 arg1);
s32 func_0001C9B0(s32 arg0, s32 arg1);
s32 func_0001C9C0(s32 arg0, s32 arg1);
void func_0001C9D0(void);
s32 func_0001CBC0(MusicVer201 *arg0);
s32 func_0001CCDC(MusicVer201 *arg0);
s32 func_0001D038(MusicPlayerObj *player, s32 node, s32 pos);
s32 func_0001D114(s32, s32);
s32 func_0001D1B0(MusicPlayerObj *player);
s32 func_0001D230(MusicPlayerObj *player, s32 index);
#if FW_VERSION == 103
void func_0001D3A8(s32 **arg0);
#endif
void func_0001D3D0(s32 **arg0);
s32 func_0001D6A8(MusicPlayerObj *arg0, s32 arg1);
s32 func_0001DC88(MusicVer201 *arg0);
s32 func_0001DF68(s32 arg0);
s32 func_0001DFA4(s32 arg0);
s32 func_0001DFEC(s32 arg0);
s32 func_0001E000(u8 *);
s32 func_0001E064(u8 *);
s32 func_0001E0C8(u8 *);
void func_0001E224(M2C_UNK **arg0);
void func_0001E274(s32 **arg0);
void func_0001E2C4(s32 **arg0);
MusicThreadCtrl *func_0001E318(void);
void func_0001E368(MusicThreadCtrl *arg0);
void func_0001E42C(MusicThreadCtrl *arg0);
u8 func_0001E47C(MusicThreadCtrl *arg0);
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
#if FW_VERSION == 100
s32 func_0001EA14(s32 a0, s32 a1, s32 a2);
#else
s32 func_0001EA14(s32 a0, s32 a1, s32 a2, s32 a3);
#endif
s32 func_0001EAB0(s32 a0, s32 a1, s32 a2);
void func_0001EAB4(s32 arg0);
void func_0001EB00(s32 arg0);
s32 func_0001EB4C(s32 a0, s32 a1);
s32 func_0001EB4C_v152(s32, s32);
s32 func_0001EBC8(void);
void func_0001EBEC(s32 arg0);
s32 func_0001EC08(void);
s32 func_0001EC24(MusicMainObj *arg0);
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
s32 func_0001F1AC(MusicMainObj *arg0, s32 arg1);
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
s32 func_0001F4A4(const MusicRpcRes *src, s32 code);
void func_0001F508(M2C_UNK **arg0);
#if FW_VERSION == 152
#else
void func_0001F5C4(void);
#endif
s32 func_0001F5CC(u8 *arg0, u32 arg1);
void func_0001F5FC(void);
void func_0001F5FC_v152(MusicThreadCtrl *);
s32 func_0001F654(s32 arg0);
s32 func_0001F680(s32 arg0);
s32 func_0001F6AC(s32 arg0);
void func_0001F6D8(void);
void func_0001F71C(s32 msg);
void func_0001F754(s32 msg);
s32 func_0001F7E8(s32 msg);
void func_0001F820(MusicThreadCtrl *arg0);
void func_0001F840(void);
void func_0001F848(void);
s32 func_0001F85C(MusicThreadCtrl *);
void func_0001F8B4(s32 msg);
s32 func_0001F910(MusicMainObj *arg0);
s32 func_0001F918(MusicMainObj *arg0);
s32 func_0001F92C(void);
void func_0001F960(MusicThreadCtrl *arg0);
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001F980(void *arg0);
#endif
void func_0001F988(void);
void func_0001F99C(MusicThreadCtrl *);
void func_0001F9F8(s32 msg);
void func_0001FA30(s32 msg);
void func_0001FA68(s32 msg);
s32 func_0001FAE0(s32 msg);
void func_0001FB6C(s32 msg);
void func_0001FBC0(s32 msg);
void func_0001FBF8(s32 msg);
void func_0001FC30(s32 msg);
#if FW_VERSION == 103
void func_0001F6D0(MusicThreadCtrl *arg0);
#endif
void func_0001FC68(s32 msg);
s32 func_0001FCBC(s32 arg0);
s32 func_0001FCE8(s32 msg);
#if FW_VERSION == 103
s32 func_0001F774(void *umd, s32 minSpeed, s32 maxSpeed);
#endif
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
#if FW_VERSION == 152
s32 func_00021CA0(MusicEvfStatus *st, s32 evf);
#endif
M2C_UNK func_00021E34(M2C_UNK);
#if FW_VERSION == 152
s32 func_00021FBC(MusicSemaStatus *st, s32 sema);
#endif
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
s32 func_00023BFC(s32 arg0);
s32 func_00023C28(s32 arg0);
void func_00023F80(void *arg0);
void func_00023FA4(void *arg0, void *arg1);
s32 func_000240C4(void);
s32 func_000240CC(const char *path, u32 *outType, u32 *outFlags);
#if FW_VERSION < 260
s32 func_00024250(s32 arg0, s32 arg1);
#else
void func_00024250(s32 arg0, s32 arg1);
#endif
s32 func_00024290(void *arg0, u32 arg1);
s32 func_00024318(void);
s32 func_0002439C(const char *path, s32 id, u8 *dst);
s32 func_000246F4(u32 arg0);
s32 func_00024710(void);
s32 func_00024734(void);
#if FW_VERSION <= 152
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
#if FW_VERSION <= 152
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
#if FW_VERSION <= 152
s32 func_000263EC(s32);
#endif
s32 func_00026400(s32);
s32 func_00026410(s32, s32);
s32 func_00026428(s32);
s32 func_00026438(s32, s32);
s32 func_0002647C(s32, const u8 *);
void func_000265A0(s32 arg0, s32 arg1);
s32 func_000265BC(void);
s32 func_00026618(s32, s32, s32, s32, s32);
s32 func_00026698(void);
s32 func_000266B4(s32 arg0);
void func_000266D0(void);
s32 func_00026870(s32, s32);
s32 func_00026A6C(struct MusicAuMsg *, s32);
s32 func_00026AC8(s32, s32, s32);
#if FW_VERSION <= 152
void func_0002711C(s32 arg0);
#endif
void func_00027134(s32 arg0);
s32 func_00027140(void);
void func_0002714C(const char *path, u8 *dst);
#if FW_VERSION <= 152
s32 func_0002716C(const u8 *, s32 *, u8 *);
#endif
#if FW_VERSION <= 152
void func_000277EC(s32, s32, s32);
#endif
u8 func_00027814(u8 arg0);
s32 func_0002782C(s32 arg0, s32 arg1);
s32 func_00027B58(s32 arg0);
s32 func_000283DC(s32, s32, s32, s32, s32, s32, s32);
void func_000288E4(s32, MusicStreamState *);
s32 func_00028D34(s32);
#if FW_VERSION <= 152
struct MusicOmaParser;
void func_00029198(struct MusicOmaParser *arg0, u8 *arg1);
#endif
struct MusicOmaParser;
s32 func_0002944C(struct MusicOmaParser *arg0);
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
M2C_UNK func_0002A6A8(void *, M2C_UNK *, M2C_UNK);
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
s32 func_0002C894(MusicMainObj *arg0);
#if FW_VERSION <= 152
s32 func_0002C8DC(void *arg0, s32 arg1);
#endif
#if FW_VERSION <= 152
void func_0002C924(void *arg0);
#endif
#if FW_VERSION <= 152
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
s32 func_0002CD64(Class_0005E038_2 *);
s32 func_0002CDB0(Class_0005E038_2 *arg0, s32 arg1);
s32 func_0002CE18(MusicMainObj *arg0);
s32 func_0002CE34(Class_0005E038_2 *arg0, void *arg1, u32 arg2, s32 *arg3);
s32 func_0002CE74(MusicMainObj *arg0, s32 arg1);
s32 func_0002CE88(s32, s32, s32);
s32 func_0002CECC(s32 *obj, s32 arg1);
s32 func_0002CF18(s32, s32, s32, s32, s32, s32, s32);
s32 func_0002CF3C(MusicMainObj *s32);
s32 func_0002CFB4(MusicMainObj *arg0, s32 arg1);
s32 func_0002CFF0(MusicMainObj *arg0, s32 arg1);
s32 func_0002D11C(MusicMainObj *arg0, s32 arg1);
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
s32 func_0002D9C4(Class_0005E088 *evf);
s32 func_0002DA7C(Class_0005E088 *evf, u32 bits);
s32 func_0002DAB0(s32 *arg0);
void func_0002DBBC(void *arg0);
void func_0002DBE4(void *arg0);
void func_0002DC0C(s32 **arg0);
s32 func_0002DC48(s32 arg0);
s32 func_0002DC50(Class_0005E098 *sema);
s32 func_0002DC5C(Class_0005E098 *sema);
s32 func_0002DC98(Class_0005E098 *sema);
void func_0002DD6C(s32, s32, s32);
M2C_UNK func_0002DDA8(s32, void *, void *, void *);
s32 func_0002DDE0(void);
void func_0002DDE8(void);
s32 func_0002DE04(s32 arg0);
void func_0002DE20(MusicRpcRes *res);
void func_0002DE58(MusicRpcRes *res);
void func_0002DE90(MusicRpcRes *res);
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002DEC8(s32 a0, s32 a1, s32 a2, s32 a3, MusicRpcRes *res);
#else
void func_0002DEC8(s32 a0, s32 a1, s32 a2, MusicRpcRes *res);
#endif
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
#if FW_VERSION <= 152
s32 func_0002E8B4(void);
#endif
s32 func_0002E934(s32 arg0);
s32 func_0002E968(void);
s32 func_0002E970(MusicMainObj *arg0);
s32 func_0002E9F0(s32 arg0);
#if FW_VERSION <= 152
s32 func_0002ED6C(void);
#endif
s32 func_0002ED98(s32, u8, s32);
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
#if FW_VERSION <= 152
s32 func_0002FAD8(void);
#endif
s32 func_0002FB90(s32 arg0);
s32 func_0002FBC4(void);
#if FW_VERSION <= 152
s32 func_0002FF3C(MusicMainObj *arg0);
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
#if FW_VERSION <= 152
void func_00031F5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#endif
#if FW_VERSION <= 152
void func_00031FB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#endif
s32 func_0003200C(s32);
void func_00032034(s32 **arg0);
void func_0003205C(s32 **arg0);
#if FW_VERSION <= 152
s32 func_00032094(s32, s32, s32, s32);
#endif
s32 func_0003234C(s32);
#if FW_VERSION <= 152
void func_0003249C(MusicMainObj *arg0);
#endif
s32 func_000324DC(s32);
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
s32 func_00033DB0(const char *, const u32 *, s32);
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
s32 func_00035B00(Class_0005E718 *arg0);
s32 func_00035B4C(MusicMainObj *arg0, s32 arg1);
s32 func_00035C14(Class_0005E718 *obj, s32 arg1);
s32 func_00035C84(Class_0005E718 *obj);
u8 func_00035CCC(Class_0005E718 *file, s32 off);
s32 func_00035CFC(MusicMainObj *arg0, s32 arg1);
s32 func_00035D38(MusicMainObj *arg0, s32 arg1);
void func_00035DB8(void *arg0);
void func_00035DEC(void *arg0);
void func_00035E20(s32 **arg0);
void func_00035E48(s32 **arg0);
void func_00035E70(s32 **arg0);
s32 func_00035FD8(s32, s32);
void func_0003601C(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00036048(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2);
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
#if FW_VERSION <= 152
s32 func_000370F0(s32 arg0, s32 arg1, s32 *arg2, MusicRpcInfo *arg3);
#endif
#if FW_VERSION <= 152
s32 func_00037354(MusicCmd *, s32, s32 *, MusicRpcRes *);
#else
s32 func_00037354(s32, s32);
#endif
#if FW_VERSION <= 152
s32 func_000374D4(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
s32 func_000374F0(s32, s32);
s32 func_000375A8(s32 arg0, s32 arg1, s32 * arg2, MusicRpcRes *arg3);
#if FW_VERSION <= 152
s32 func_000375EC(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
s32 func_000376FC(MusicMainObj *arg0, s32 arg1, s32 * arg2, M2C_UNK arg3);
#if FW_VERSION <= 152
s32 func_00037984(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
#if FW_VERSION <= 152
s32 func_000379E4(MusicCmd *arg0, s32 arg1, s32 *arg2, MusicRpcInfo *arg3);
#endif
s32 func_00037BC0(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
s32 func_00037BE8(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
#if FW_VERSION <= 152
s32 func_00037EEC(MusicMainObj *arg0, s32 arg1, s32 * arg2, MusicRpcRes *arg3);
#endif
#if FW_VERSION <= 152
s32 func_00038688(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
#endif
#if FW_VERSION <= 152
s32 func_00038744(MusicMainObj *arg0, s32 arg1, s32 * arg2, s32 arg3);
#endif
#if FW_VERSION <= 152
s32 func_000387C4(MusicMainObj *arg0, s32 arg1, s32 * arg2, s32 arg3);
#endif
s32 func_00038A3C(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
void func_00038C7C(MusicCmd *cmd);
s32 func_00038CA8(s32 arg0, s32 arg1, u32 arg2);
#if FW_VERSION <= 152
s32 func_00038D18(s32 arg0);
#endif
#if FW_VERSION <= 152
s32 func_00038D48(s32, s32);
#endif
#if FW_VERSION <= 152
s32 func_00038EFC(void);
#endif
void func_00038F5C(MusicRpcInfo *, s32);
s32 func_000394F8(s32 dir, s32 mode, s32 start, s32 *event, s32 stopEvent, s32 errorEvent, MusicRpcRes *res);
s32 func_00039210(s32 arg0);
s32 func_000396B4(s32 *, M2C_UNK);
s32 func_000396B8(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
s32 func_00039764(M2C_UNK, M2C_UNK, s32);
#if FW_VERSION <= 152
s32 func_000397EC(s32, s32, s32, s32 *, s32);
#endif
void func_00039980(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_0003B8D8(s32);
s32 func_0003BA18(s32, s32, s32);
s32 func_0003BA84(s32 arg0);
void func_0003C1F4(s32 arg0);
void func_0003C38C(void *arg0);
void func_0003C3A4(struct UrlName3C3BC *path);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_0003C3BC(void);
#else
s32 func_0003C3BC(struct UrlName3C3BC *path);
#endif
void func_0003C3CC(M2C_UNK **arg0);
void func_0003C3DC(s32 **arg0);
void func_0003C5C4(s32 arg0);
void func_0003C61C(struct UrlName3C3BC *path);
void func_0003C644(struct UrlName3C3BC *path);
void func_0003C66C(struct UrlName3C3BC *path);
void func_0003C6A4(void *arg0);
void func_0003C6E0(void *arg0);
s32 func_0003C9D4(s32);
void func_0003D420(void *arg0);
void func_0003D45C(void *arg0);
struct PathItem_3DB2C;
s32 func_0003DB2C(struct PathItem_3DB2C *);
s32 func_0003DBD4(s32);
s32 func_0003DD78(s32);
s32 func_0003DD94(Class_0005CF20 *node, const u32 *ids, s32 count);
s32 func_0003DDF4(s32, s32);
s32 func_0003DED8(s32, s32);
void func_0003DF54(void *arg0);
s32 func_0003E1A8(s32, s32);
s32 func_0003E3C0(s32, s32);
s32 func_0003E61C(void);
#if FW_VERSION < 201
s32 func_0003E844(Class_0005CF20 *node, const u32 *ids, s32 count);
#endif
void func_0003E954(void *arg0);
void func_0003E980(void *arg0);
void func_0003E9AC(s32 **arg0);
void func_0003E9D4(s32 **arg0);
void func_0003E9FC(s32 **arg0);
s32 func_0003EAF4(MusicMainObj *s32);
void func_0003EB70(void *arg0);
s32 func_0003EB7C(s32);
void func_0003EBA8(s32 **arg0);
void func_0003EBD0(s32 **arg0);
void func_0003EBF8(s32 **arg0);
void func_0003EC98(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0003ECC4(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_0003ECF0(void);
s32 func_0003ED80(s32);
void func_0003EDA8(s32 **arg0);
void func_0003EDD0(s32 **arg0);
void func_0003EEB4(MusicPluginVt **arg0, s32 arg1);
void func_0003EEDC(MusicPluginVt **arg0, s32 arg1, s32 arg2);
s32 func_0003F0D4(s32);
s32 func_0003F128(s32);
void func_0003F170(void *arg0);
#if FW_VERSION <= 152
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
s32 func_00040638(s32);
s32 func_000406A0(s32, s32);
s32 func_000407C0(s32);
s32 func_00040804(s32, s32 *, s32 *);
s32 func_00040878(s32, s32, s32);
s32 func_00040B88(s32, s32, s32);
s32 func_00040C64(s32, s32, s32);
s32 func_00040F30(s32, s32, s32);
s32 func_000410C8(s32, s32, s32);
#if FW_VERSION == 152
#endif
#if FW_VERSION == 150
#endif
void func_00041384(s32 arg0);
void func_000413A0(s32 arg0);
void func_000413BC(s32 arg0, s32 *arg1, s32 *arg2);
void func_000413D8(s32 arg0, s32 arg1, s32 arg2);
void func_000413F4(s32 arg0, s32 arg1, s32 arg2);
void func_00041410(s32 arg0, s32 arg1, s32 arg2);
void func_0004142C(s32 arg0, s32 arg1, s32 arg2);
void func_00041448(s32 arg0, s32 arg1, s32 arg2);
s32 func_000415B0(s32 arg0);
s32 func_000415C0(s32 arg0);
s32 func_000415D4(s32 arg0);
s32 func_000415EC(u32 arg0);
s32 func_00041604(s32 arg0);
s32 func_0004161C(u32 arg0);
s32 func_00041634(s32);
s32 func_000416E0(s32);
s32 func_00041A1C(u32 hdrA, u32 hdrB);
#if FW_VERSION <= 152
s32 func_0004178C(u32 arg0);
#endif
#if FW_VERSION <= 152
s32 func_00041800(s32 arg0);
#endif
void func_00041A1C_h(void *arg0, s32 arg1);
void func_00041A60(MusicFlagObj *arg0);
void func_00041A6C(MusicFlagObj *arg0);
void func_00041A78(void);
void func_00041A80(s32 arg0);
s32 func_00041AE4(s32 *arg0);
s32 func_00041B00(s32 *arg0);
s32 func_00041BDC(s32 arg0);
s32 func_00041C04(VbriHeader *hdr);
s32 func_00041C18(VbriHeader *hdr);
s32 func_00041C2C(VbriHeader *hdr);
void func_00041C40(VbriHeader *hdr);
u32 func_00041C5C(VbriHeader *hdr);
s32 func_00041C78(VbriHeader *hdr);
void func_00041C94(VbriHeader *hdr);
void func_00041CB0(VbriHeader *hdr);
s32 func_00041CCC(VbriHeader *hdr);
u8 func_00041D4C(MusicFlags *arg0);
void func_00041D54(VbriHeader *arg0);
void func_00041D70(VbriHeader *arg0);
s32 func_00041D74(s32);
void func_00041D8C(VbriHeader *arg0);
void func_00041DA8(VbriHeader *arg0);
u32 func_00041DC4(VbriHeader *arg0);
s32 func_00041DE0(VbriHeader *arg0);
void func_00041DFC(VbriHeader *arg0);
void func_00041E18(VbriHeader *arg0);
s32 func_00041E28(void);
s32 func_00041E34(VbriHeader *arg0);
s32 func_00041E64(s32);
s32 func_00042288(s32 arg0, s32 *arg1);
void func_000422C8(MusicWorkerLoop *arg0);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_000422E0(void);
#else
s32 func_000422E0(struct UrlName3C3BC *path);
#endif
void func_000424F4(s32 arg);
#if FW_VERSION <= 152
void func_00042528(s32 arg0, s32 arg1);
#endif
#if FW_VERSION <= 152
void func_00042594(s32 arg0, s32 arg1);
#endif
#if FW_VERSION <= 152
void func_00042600(s32 arg0, s32 arg1);
#endif
#if FW_VERSION <= 152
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
void func_00043CBC(Class_0005FB00 *dec, s32 speed);
s32 func_00043CC4(Class_0005FB00 *dec);
s32 func_00043DC4(Class_0005FB00 *dec);
s32 func_00043DCC(Class_0005FB00 *dec);
s32 func_00043F38(MusicCommonObj *arg0);
s32 func_00044620(s32);
s32 func_00044694(s32);
void func_000447F8(s32 arg0);
void func_00044814(s32 arg0);
s32 func_00044C68(s32 arg0, s32 *arg1);
void func_00044CA8(MusicWorkerLoop *arg0);
#if FW_VERSION <= 152
void func_00044F18(s32 arg0, s32 arg1);
#endif
#if FW_VERSION <= 152
void func_00044F84(s32 arg0, s32 arg1);
#endif
#if FW_VERSION <= 152
void func_00044FF0(s32 arg0, s32 arg1);
#endif
#if FW_VERSION <= 152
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
struct Self44BE4;
s32 func_0004681C(struct Self44BE4 *, const char *);
#else
s32 func_0004681C(void);
#endif
void func_0004699C(Class_0005FCC0 *dec, s32 speed);
s32 func_000469A4(Class_0005FCC0 *dec);
s32 func_00046AA4(Class_0005FCC0 *dec);
s32 func_00046AAC(Class_0005FCC0 *dec);
u8 *func_000472B4(MusicMainObj *arg0, s32 *arg1);
void func_00047304(s32 arg0);
void func_00047320(s32 arg0);
void func_00047514(M2C_UNK **arg0);
void func_0004753C(M2C_UNK **arg0);
void func_00047564(s32 **arg0);
#if FW_VERSION < 201
s32 func_000475A0(s32 arg0);
#else
void func_000475A0(s32 arg0);
#endif
void func_000475BC(s32 arg0);
void func_000475D8(s32 arg0);
s32 func_000476D8(s32, s32);
s32 func_000477E0(MusicDec477E0 *arg0, s32 *arg1, s32 *arg2);
s32 func_00047858(MusicDec477E0 *arg0, f32 *arg1, s32 *arg2);
void func_000478CC(s32 arg0, s32 arg1, s32 arg2);
void func_000478F0(MusicDec477E0 *arg0, s32 arg1, s32 arg2);
void func_00047928(MusicDec477E0 *arg0, s32 arg1, s32 arg2);
struct Oma47C28;
struct FrameOut47A00;
s32 func_00047A00(struct Oma47C28 *, s32, struct FrameOut47A00 *, s32 *);
u8 *func_00047B98(struct Oma47C28 *, s32 *);
struct Oma47C28;
s32 func_00047C28(struct Oma47C28 *);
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
#if FW_VERSION <= 152
void func_00048CD8(void *arg0, s32 arg1);
#endif
#if FW_VERSION <= 152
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
#if FW_VERSION <= 152
void func_00049320(void *arg0);
#endif
#if FW_VERSION <= 152
void func_00049340(void *arg0);
#endif
#if FW_VERSION <= 152
void func_00049360(void *arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION <= 152
void func_00049380(void *arg0, s32 arg1, s32 arg2);
#endif
void func_000493A0(s32 **arg0);
void func_000493B0(s32 **arg0);
void func_000493C0(s32 **arg0);
s32 func_000493E8(s32 arg0);
s32 func_000493F0(MusicMainObj *arg0);
#if FW_VERSION <= 152
void func_00049928(M2C_UNK **arg0);
#endif
#if FW_VERSION <= 152
void func_00049950(M2C_UNK **arg0);
#endif
#if FW_VERSION <= 152
void func_00049978(M2C_UNK **arg0);
#endif
s32 func_000499B4(MusicMainObj *arg0);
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
s32 func_0004AD0C(const void *p);
s32 func_0004AD44(s32 arg0);
s32 func_0004AD6C(MusicFlags *arg0);
u8 func_0004AD84(MusicFlags *arg0);
void func_0004AD8C(const Id3v2Header *hdr);
s32 func_0004AFCC(const u8 *p);
const char *func_0004AF78(s32 arg0);
s32 func_0004B03C(s32 arg0);
void func_0004B058(s32 arg0);
s32 func_0004B074(u32 arg0);
u32 func_0004B080(u32 arg0);
s32 func_0004B08C(u32 arg0);
u32 func_0004B098(s32 arg0);
s32 func_0004B0A4(s32 arg0);
s32 func_0004B204(s32 arg0);
s32 func_0004B640(s32 arg0, s32 *arg1);
void func_0004B910(MusicFlags *arg0);
void func_0004B918(MusicFlags *arg0);
void func_0004B920(void);
void func_0004B928(s32 arg0);
s32 func_0004B9C0(MusicFlags *arg0);
s32 func_000257B4(char *arg0);
s32 func_00025864(s32 arg0);
s32 func_00017D28(MusicDbRef arg0, s32 arg1, u8 arg2);
u8 func_0002CF84(Class_0005E038_2 *arg0, s32 arg1);
void func_0004C200(s32 *arg0);
void func_0004C230(s32 *arg0, s32 arg1, s32 arg2);
void func_0004C260(s32 *arg0, s32 arg1, s32 arg2);
s32 func_00037130(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
s32 func_00038654(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
s32 func_00038A08(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3);
s32 func_0003E870(const char *arg0);
s32 func_00035D8C(const char *arg0);
s32 func_000172D0(u8 *arg0, s32 arg1);
s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2);
s32 func_000145F0(paf::PhWidget *arg0, const char *arg1);
s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0001A430(MusicBoxCounts *arg0, s32 arg1);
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
#ifdef __cplusplus
extern paf::PhWidget *D_00061E40;
extern vsh::MessageDialog *D_00061E38;
#else
extern s32 D_00061E40;
extern s32 D_00061E38;
#endif
extern M2C_UNK D_0005C474;
extern M2C_UNK D_0005AE24;
extern s32 D_00061E18;
extern M2C_UNK D_00061360;
extern "C" void func_00009A0C(paf::PhWidget *arg0, u8 *ev, void *arg2);
extern "C" void func_0000A2F4(paf::PhWidget *arg0, s32 arg1, void *arg2);
extern "C" void func_0000A42C(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2);
extern "C" void func_00011290(s32 arg0);
extern "C" void func_000113E8(s32 arg0);
extern "C" s32 func_00011CF4(s32 arg0);
extern "C" s32 func_00003E74(s32 arg0);
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00007B24(paf::PhWidget *w, s32 arg1, void *arg2);
#else
extern "C" void func_00007B24(s32 arg0);
#endif
extern "C" void func_00004B6C(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2);
struct WgtVirtE1A8;
extern "C" void func_0000E1A8(void *arg0, struct WgtVirtE1A8 *arg1);
extern "C" void func_0000DCFC(void *arg0, paf::PhWidget *w);
extern "C" void func_0000DAB4(void *arg0, paf::PhWidget *w);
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
extern "C" s32 func_0001D94C(MusicPlayerObj *arg0);
extern u8 D_00061E31;
struct V16_15C1C { s32 a, b, c, d; };
V16_15C1C func_00015C1C(struct Self15C1C *obj, struct Item15C1C *item, s32, void *, s32);
extern "C" void func_00005824(paf::PhWidget * arg0, MusicMainObj *arg1);
extern "C" void func_0000BC90(void *arg0);
extern "C" void func_00009ABC(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_000097B4(paf::PhWidget *arg0);
extern "C" void func_0000B29C(paf::PhWidget *arg0);
extern "C" void func_000110CC(void);
extern "C" void func_0000F150(s32 arg0);
extern u8 D_00061E2D;
#if FW_VERSION == 103
extern u8 D_00061E2D;
#endif
void func_00026E30(s32 *arg0);
#if FW_VERSION == 100
void func_00050708(char *arg0, s32 arg1);
#else
void func_00050708(void *arg0);
#endif
#if FW_VERSION > 152
s32 func_0002DAEC(s32 *arg0, const char *arg1);
s32 func_0002DB38(s32 *arg0, const char *arg1);
#endif
void func_0002DB84(s32 *arg0, s32 *arg1);
void func_0002DBA0(s32 *arg0, s32 *arg1);
extern char D_00060EF0[];
u8 func_0004B9DC(MusicFlags *arg0);
s32 func_0004BA80(MusicFlags *arg0);
s32 func_0004BAA4(void *arg0);
s32 func_0004BAC8(void *arg0);
#if FW_VERSION < 201
s32 func_0004B9F8(s32 arg0);
#else
void func_0004B9F8(s32 arg0);
#endif
#if FW_VERSION < 201
s32 func_0004BA14(MusicFlags *arg0);
#else
void func_0004BA14(MusicFlags *arg0);
#endif
void func_0004BA38(MusicFlags *arg0);
void func_0004BA5C(MusicFlags *arg0);
#if FW_VERSION <= 152
void func_0004BAEC(void *arg0);
#endif
#if FW_VERSION <= 152
void func_0004BB3C(void *arg0);
#endif
void func_0004BB8C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0004BC00(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION <= 152
void func_0004BC74(M2C_UNK **arg0);
#endif
#if FW_VERSION <= 152
void func_0004BC9C(M2C_UNK **arg0);
#endif
#if FW_VERSION <= 152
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
s32 func_0004C774(MusicMainObj *arg0);
void func_0004C77C(s32 *arg0);
void func_0004C7B4(s32 *arg0);
void *func_0004C948(void *arg0);
s32 func_0004C950(s32 arg0);
s32 func_0004CBAC(MusicMainObj *arg0);
void func_0004CED4(M2C_UNK **arg0);
void func_0004CEFC(M2C_UNK **arg0);
void func_0004CF24(s32 **arg0);
struct IoFile4CF60;
s32 func_0004CF60(Class_00060948 *f);
s32 func_0004CFC8(struct Class_00060948 *arg0);
u32 func_0004CFF8(struct Class_00060948 *arg0);
s32 func_0004D008(struct Class_00060948 *arg0);
s32 func_0004D010(struct Class_00060948 *arg0);
s32 func_0004D018(s32 arg0);
s32 func_0004D8FC(s32);
s32 func_0004D9A8(s32);
#if FW_VERSION >= 201
void func_0004DA5C(s32 arg0);
s32 func_0004DA78(s32 arg0);
void func_0004DA94(s32 arg0);
#endif
s32 func_0004E468(void);
void func_0004E74C(s32 arg0);
void func_0004E768(s32 arg0);
s32 func_0004ECF0(s32);
s32 func_0004ED7C(s32);
void func_0004EE10(MuAudioOut *arg0, s32 arg1);
s32 func_0004EE18(MuAudioOut *arg0);
s32 func_0004EEC0(MusicMainObj *arg0);
void func_0004EF00(MuAudioOut *arg0, s32 arg1);
s32 func_0004EF08(MuAudioOut *arg0);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0004EF10(Class_000609C0_3 *obj);
#else
s32 func_0004EF10(Class_000609C0_2 *obj);
#endif
s32 func_0004EF64(MusicRingCtx *arg0);
s32 func_0004EF74(MusicRingCtx *arg0);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0004EF84(Class_000609C0_3 *obj, s32);
#else
s32 func_0004EF84(struct S_4EF84 *obj, s32);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0004F050(struct Self4F050_150 *obj, struct Buf4F050 *buf);
#else
s32 func_0004F050(struct Self4F050 *obj, struct Buf4F050 *buf);
#endif
s32 func_0004F27C(struct S_4F27C *obj, s32);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0004F410(struct Self4F410_150 *obj, struct Elem4F410 *elem);
#else
s32 func_0004F410(struct Self4F410 *obj, struct Elem4F410 *elem);
#endif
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
void func_0004FBB8(Class_00060B08 *node, s32 arg1);
s32 func_0004FED0(MusicMainObj *arg0);
void func_0004FEE0(s32 **arg0);
void func_0004FEF0(s32 **arg0);
void func_0004FF00(s32 **arg0);
void func_0004FF10(s32 **arg0);
void func_0004FF20(s32 **arg0);
void func_0004FFF8(void *);
s32 func_0005011C(s32);
s32 func_00050170(s32);
void func_000501CC(Class_00060B50 *decoder, Class_00060D20 *input);
void func_000501D4(Class_00060B50 *decoder, Class_00060D20 *output);
s32 func_000501DC(s32 arg0);
s32 func_0005022C(s32 arg0);
s32 func_0005027C(s32 arg0);
s32 func_000502CC(s32 arg0);
s32 func_0005031C(struct Self5031C *obj);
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
void func_0005090C(Class_00060BC0 *reader, Class_00060D20 *output);
s32 func_00050914(s32 arg0);
s32 func_00050964(s32 arg0);
s32 func_000509B4(struct Self509B4 *obj);
void func_00050C30(s32 arg0);
void func_00050C4C(s32 arg0);
void func_00050C68(s32 arg0);
void func_00050D44(s32 **arg0);
void func_00050D54(s32 **arg0);
void func_00050D64(s32 **arg0);
s32 func_00051400(s32, s32);
s32 func_00051620(s32);
s32 func_00051650(s32);
void func_00051690(s32 arg0);
void func_000516AC(s32 arg0);
void func_00051C04(Class_00060CE8_2 *arg0, s32 arg1);
s32 func_00051C0C(Class_00060CE8_2 *arg0);
u32 func_00051CA4(MusicMainObj *arg0);
u32 func_00051CB4(MusicMainObj *arg0);
s32 func_00051CC4(MusicMainObj *arg0);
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
void func_000523F0(MusicMainObj *arg0, s32 arg1, s32 arg2);
void func_00052408(MusicMainObj *arg0, s32 arg1, s32 arg2);
void func_00052420(void);
void func_00052428(s32 arg0);
s32 func_00052D08(s32);
s32 func_00052DF8(s32);
void func_00052EF0(MusicMainObj *arg0, s32 arg1);
Class_00060D70 *func_00052F7C(Class_00060EB8 *pipeline);
Class_00060D70 *func_00052F84(Class_00060EB8 *pipeline);
MuAudioOut *func_00052F8C(Class_00060EB8 *pipeline);
Class_00060CE8_2 *func_00052F94(Class_00060EB8 *pipeline);
s32 func_00052EF8(Class_00060EB8 *pipeline);
s32 func_00052F9C(void);
s32 func_00052FA4(void);
s32 func_00052FAC(s32 arg0, s32 *arg1);
struct Obj532B4;
void func_00052FF4(struct Obj532B4 *task);
s32 func_00053A38(s32, s32);
s32 func_00053C04(struct S_53C04 *obj, s32);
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
void func_00055128(MusicMainObj *arg0, s32 arg1, s32 arg2);
void func_00055134(MusicMainObj *arg0, s32 arg1, s32 arg2);
void func_00055140(void);
void func_00055148(s32 arg0);
s32 func_000555A0(s32);
s32 func_000555E4(s32);
s32 func_00055700(void);
void func_000557FC(MusicPlayCtx *arg0);
s32 func_000559A8(s32);
s32 func_000559EC(s32);
void func_00055C84(s32 arg0);
void func_00055CA0(s32 arg0);
void func_00055CBC(s32 arg0);
void func_00055CD8(s32 arg0);
void func_00055CF4(s32 arg0);
void func_00055D10(s32 arg0);
void func_00055D2C(s32 arg0);
void func_00055D48(s32 arg0);
s32 func_00055FF4(s32);
void func_00056128(void *arg0);
void func_00056160(void *arg0);
#if FW_VERSION <= 152
#endif
struct Self56128;
s32 func_0005620C(struct Self56128 *);
s32 func_0005629C(MusicIoBuf8000 *arg0);
u32 func_000562D0(MusicIoBuf8000 *arg0);
s32 func_000562E8(MusicIoBuf8000 *arg0);
s32 func_000562F8(MusicIoBuf8000 *arg0);
s32 func_00056308(s32 arg0);
s32 func_00056608(void);
s32 func_000568A0(s32, s32);
void func_000569C0(s32, s32);
void func_00056A68(void);
void func_00056A88(void);
void func_00056AA8(void *arg0);
void func_00056ADC(void *arg0);
#if FW_VERSION <= 152
void func_00056B10(M2C_UNK **arg0);
#endif
#if FW_VERSION <= 152
void func_00056B38(M2C_UNK **arg0);
#endif
#if FW_VERSION <= 152
void func_00056B60(s32 **arg0);
#endif
void func_00056B9C(VecHeader *arg0);
void func_00056BAC(VecHeader *arg0);
void func_00056BBC(MusicMainObj *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00056BCC(MusicMainObj *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00056BDC(void);
void func_00056BE4(s32 arg0);
void func_00056D60(void *arg0);
void func_00056D78(MusicMainObj *arg0);
void func_00056D90(void *arg0, s32 arg1, s32 arg2);
void func_00056DA8(void *arg0, s32 arg1, s32 arg2);
void func_00056DC0(s32 **arg0);
void func_00056DD0(s32 **arg0);
s32 func_00056DDC(s32, s32);
void func_00056DE0(s32 **arg0);
void func_00057054(void *arg0);
void func_00057070(MusicMainObj *arg0);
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
s32 func_00058890(MusicMainObj *arg0);
void func_00058A88(void *arg0);
s32 func_00058B14(s32 arg0);
s32 func_00058B1C(MusicMainObj *arg0);
void func_00058CA4(u32 arg0);
s32 func_00058CC0(void);
void func_00058CC8(void);
void func_00058EE4(MusicMainObj *arg0, MusicMainObj *arg1);
#if FW_VERSION == 103
void func_00058FF4(void *, s32, s32, s32);
#endif
#if FW_VERSION == 103
u8 *func_000564A0(void *, u32, u32, u32, s32 *);
#endif
s32 func_00059188(s32 arg0);
void func_00059320(u32 arg0);
s32 func_0005933C(void);
s32 func_00059344(void);
s32 func_000596A4(s32, s32);
s32 func_000599EC(s32, s32);
s32 func_00059C14(s32);
s32 func_00059C98(s32);
#if FW_VERSION == 152
void func_0005A4B4(void *, s32, s32, s32);
#endif
#if FW_VERSION == 150
void func_0005AB0C(void *, s32, s32, s32);
#endif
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
s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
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
#if FW_VERSION < 201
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
s32 vshIoDevctl(const void *dev, s32 cmd, void *in, s32 inLen, void *out, s32 outLen);
M2C_UNK vshMSAudioDeauth(...);
M2C_UNK vshMSAudioEnd(...);
M2C_UNK vshMSAudioEndTrack(...);
s32 vshMSAudioGetICVInfo(...);

#ifdef __cplusplus
}
#endif

#if FW_VERSION < 201 && defined(__cplusplus)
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
    void *Assign(const u16 *s, s32 n);
    VWStr178 *CopyFrom(const VWStr178 *o);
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
#endif

#endif
