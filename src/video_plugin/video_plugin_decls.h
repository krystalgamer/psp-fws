#ifndef VIDEO_PLUGIN_DECLS_H
#define VIDEO_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"
#include "video_common.h"

/* class layouts: fields moved by -12 bytes from FW 103 on */
/* a value which depends on the firmware the unit is built for: PER_FW(1.00, 1.03, 1.50, 1.52) */
#if FW_VERSION == 100
#define PER_FW(v100, v103, v150, v152) (v100)
#elif FW_VERSION == 103
#define PER_FW(v100, v103, v150, v152) (v103)
#elif FW_VERSION == 150
#define PER_FW(v100, v103, v150, v152) (v150)
#elif FW_VERSION == 152
#define PER_FW(v100, v103, v150, v152) (v152)
#else
#define PER_FW(v100, v103, v150, v152) (v100)
#endif

#if FW_VERSION >= 103
#define LAYOUT_103_M12 (-12)
#else
#define LAYOUT_103_M12 (0)
#endif

/* class layouts: fields moved by -200 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_M200 (-200)
#else
#define LAYOUT_103_M200 (0)
#endif

/* class layouts: fields moved by -4 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_M4 (-4)
#else
#define LAYOUT_103_M4 0
#endif

/* class layouts: fields moved by 12 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P12 (12)
#else
#define LAYOUT_103_P12 (0)
#endif

/* class layouts: fields moved by 120 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P120 (120)
#else
#define LAYOUT_103_P120 (0)
#endif

/* class layouts: fields moved by 13 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P13 (13)
#else
#define LAYOUT_103_P13 (0)
#endif

/* class layouts: fields moved by 16 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_P16 (16)
#else
#define LAYOUT_103_P16 0
#endif

/* class layouts: fields moved by 1744 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P1744 (1744)
#else
#define LAYOUT_103_P1744 (0)
#endif

/* class layouts: fields moved by 20 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P20 (20)
#else
#define LAYOUT_103_P20 (0)
#endif

/* class layouts: fields moved by 24 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103
#define LAYOUT_103_P24 (24)
#else
#define LAYOUT_103_P24 0
#endif

/* class layouts: fields moved by 32 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P32 (32)
#else
#define LAYOUT_103_P32 (0)
#endif

/* class layouts: fields moved by 36 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P36 (36)
#else
#define LAYOUT_103_P36 (0)
#endif

/* class layouts: fields moved by 4 bytes from FW 103 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 103 && FW_VERSION < 201
#define LAYOUT_103_P2 (2)
#else
#define LAYOUT_103_P2 (0)
#endif
#if FW_VERSION >= 103
#define LAYOUT_103_P4 (4)
#else
#define LAYOUT_103_P4 0
#endif

/* class layouts: fields moved by 40 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P40 (40)
#else
#define LAYOUT_103_P40 (0)
#endif

/* class layouts: fields moved by 56 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P56 (56)
#else
#define LAYOUT_103_P56 (0)
#endif

/* class layouts: fields moved by 60 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P60 (60)
#else
#define LAYOUT_103_P60 (0)
#endif

/* class layouts: fields moved by 8 bytes from FW 103 on */
#if FW_VERSION >= 103
#define LAYOUT_103_P8 (8)
#else
#define LAYOUT_103_P8 (0)
#endif

/* class layouts: fields moved by -12 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M12 (-12)
#else
#define LAYOUT_150_M12 (0)
#endif

/* class layouts: fields moved by -120 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M120 (-120)
#else
#define LAYOUT_150_M120 (0)
#endif

/* class layouts: fields moved by -13 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M13 (-13)
#else
#define LAYOUT_150_M13 (0)
#endif

/* class layouts: fields moved by -16 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M16 (-16)
#else
#define LAYOUT_150_M16 (0)
#endif

/* class layouts: fields moved by -1744 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M1744 (-1744)
#else
#define LAYOUT_150_M1744 (0)
#endif

/* class layouts: fields moved by -20 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M20 (-20)
#else
#define LAYOUT_150_M20 (0)
#endif

/* class layouts: fields moved by -24 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M24 (-24)
#else
#define LAYOUT_150_M24 (0)
#endif

/* class layouts: fields moved by -32 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M32 (-32)
#else
#define LAYOUT_150_M32 (0)
#endif

/* class layouts: fields moved by -36 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_M36 (-36)
#else
#define LAYOUT_150_M36 0
#endif

/* class layouts: fields moved by -4 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M4 (-4)
#else
#define LAYOUT_150_M4 (0)
#endif

/* class layouts: fields moved by -40 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M40 (-40)
#else
#define LAYOUT_150_M40 (0)
#endif

/* class layouts: fields moved by -56 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M56 (-56)
#else
#define LAYOUT_150_M56 (0)
#endif

/* class layouts: fields moved by -8 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_M8 (-8)
#else
#define LAYOUT_150_M8 (0)
#endif

/* class layouts: fields moved by 12 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P12 (12)
#else
#define LAYOUT_150_P12 0
#endif

/* class layouts: fields moved by 132 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P132 (132)
#else
#define LAYOUT_150_P132 0
#endif

/* class layouts: fields moved by 16 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P16 (16)
#else
#define LAYOUT_150_P16 0
#endif

/* class layouts: fields moved by 200 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_P200 (200)
#else
#define LAYOUT_150_P200 (0)
#endif

/* class layouts: fields moved by 2096 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_P2096 (2096)
#else
#define LAYOUT_150_P2096 (0)
#endif

/* class layouts: fields moved by 24 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_P24 (24)
#else
#define LAYOUT_150_P24 (0)
#endif

/* class layouts: fields moved by 352 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_P352 (352)
#else
#define LAYOUT_150_P352 (0)
#endif

/* class layouts: fields moved by 4 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P4 (4)
#else
#define LAYOUT_150_P4 0
#endif

/* class layouts: fields moved by 8 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P8 (8)
#else
#define LAYOUT_150_P8 0
#endif

/* class layouts: fields moved by 80 bytes from FW 150 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 150
#define LAYOUT_150_P80 (80)
#else
#define LAYOUT_150_P80 0
#endif

/* class layouts: fields moved by 960 bytes from FW 150 on */
#if FW_VERSION >= 150
#define LAYOUT_150_P960 (960)
#else
#define LAYOUT_150_P960 (0)
#endif

/* class layouts: fields moved by -2096 bytes from FW 152 on */
#if FW_VERSION >= 152
#define LAYOUT_152_M2096 (-2096)
#else
#define LAYOUT_152_M2096 (0)
#endif

/* class layouts: fields moved by -960 bytes from FW 152 on */
#if FW_VERSION >= 152
#define LAYOUT_152_M960 (-960)
#else
#define LAYOUT_152_M960 (0)
#endif

/* class layouts: fields moved by 4 bytes from FW 201 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 201
#define LAYOUT_201_P4 (4)
#else
#define LAYOUT_201_P4 0
#endif

/* class layouts: fields moved by 592 bytes from FW 250 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 250
#define LAYOUT_250_P592 (592)
#else
#define LAYOUT_250_P592 0
#endif

/* class layouts: fields moved by 608 bytes from FW 250 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 250
#define LAYOUT_250_P608 (608)
#else
#define LAYOUT_250_P608 0
#endif

/* class layouts: fields moved by 40 bytes from FW 260 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 260
#define LAYOUT_260_P40 (40)
#else
#define LAYOUT_260_P40 0
#endif

/* class layouts: fields moved by 608 bytes from FW 260 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 260
#define LAYOUT_260_P608 (608)
#else
#define LAYOUT_260_P608 0
#endif

/* class layouts: fields moved by 612 bytes from FW 260 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 260
#define LAYOUT_260_P612 (612)
#else
#define LAYOUT_260_P612 0
#endif

typedef struct Mp4TrackSlot {
    s32 unk0[3];
    s32 unkC[3];
    s32 unk18[2];
    s32 unk20[2];
    s32 unk28[2];
    s32 unk30;
    s32 unk34;
#if FW_VERSION == 100
    s32 unk38[2];
#elif FW_VERSION < 260
    s32 unk38[4];
    s32 unk48[5];
#else
    s32 unk38[4];
    s32 unk48;
    s32 unk4C[5];
#endif
} Mp4TrackSlot;

typedef struct Mp4StreamCtx {
    s32 unk0;
    s32 lastErr;
    struct VideoDemuxObj *demux;
    s32 trackIdx;
    s32 unk10;
    s32 unk14;
    Mp4TrackSlot tracks[3];
} Mp4StreamCtx;


#ifdef __cplusplus
#include "paf.h"
#ifdef __cplusplus
struct PhSRenderWrap {
    u8 pad0[8];
    paf::PhSRender render;
};
struct VpObj10DC4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    u32 flags;
};
#endif
#include "vsh.h"
#pragma interface
struct Args371C8;
struct Blk34;
struct CF;
struct Ev1814;
struct Ev_10F58;
struct Info153F8;
struct O12B90;
struct Ob0D1FC;
struct Obj0E84C;
struct Obj1518C;
struct Obj153F8;
struct Obj155BC;
struct Obj15824;
struct Obj159E0;
struct Obj15D6C;
struct Obj15F14;
struct Obj15FE8;
struct Obj17DEC;
struct Obj196A4;
struct Obj201DC;
struct Obj22D64;
struct Obj257E4;
struct Obj2657C;
struct Obj266A4;
struct Obj30294;
struct Obj36F70;
struct Obj3A028;
struct Obj3A110;
struct Obj3CB64;
struct Obj5884;
struct Obj9EA4;
struct ObjC2B8;
struct ObjCE60;
struct ObjDDF8;
struct ObjE094;
struct ObjE2B4;
struct ObjE420;
struct Obj_10F58;
struct PAM96DC;
struct PSJSObj8534;
struct PageCtl94;
struct PsLL;
struct Q200A4;
struct S0D7FC;
struct S0FC58;
struct S_264A4;
struct S_3C674;
struct T15;
struct Ui144B8;
struct VO730;
struct VideoStateObj;
struct VpMbox1366C;

extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    void Infobar_Close(bool);
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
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
};
}
class PSJSExec {
public:
    int FinalizeExecSync();
    int RegistExec(void (*)(void *, void *, void *, bool), void *, void *, void *, bool);
    int RegistExecTopPriority(void (*)(void *, void *, void *, bool), void *, void *, void *, bool);
    int RegistFinalExecWithClearSync(void (*)(void *, void *, void *, bool), void *, void *, void *);
    int Resume(void (*)(void *, void *, void *, bool), void *, void *, void *);
#if FW_VERSION >= 103
    int Suspend(void (*)(void *, void *, void *, bool), void *, void *, void *);
#else
    void Suspend(void (*)(void *, void *, void *, bool), void *, void *, void *);
#endif
};
/* the script engine inside a paf::View */
struct ViewScript {
#if FW_VERSION >= 103
    u8 pad0[0xF4];
#else
    u8 pad0[0xF0];
#endif
    PSJSExec exec;
};
class PSJSHeap {
public:
    PSJSHeap(void *, unsigned int);
    ~PSJSHeap();
    static void private_free(void*);
    static void *private_malloc(u32);
};
/* one entry of the OSW task table */
typedef struct OswTask {
    u8 pad0[0x30];
    s32 task;
    s32 threadId;
    u8 running;
} OswTask;
struct PlayerIf;
struct PlayerIfVt {
    u8 pad0[0xAC];
    s32 (*fnAC)(PlayerIf *);
    s32 (*fnB0)(PlayerIf *);
    s32 (*fnB4)(PlayerIf *);
    u8 padB8[0x60];
    s32 (*fn118)(PlayerIf *, s32, s32 *);
};
struct PlayerIf {
    PlayerIfVt *vt;
};
struct PlayerHolder {
    s32 unk0;
    s32 unk4;
    PlayerIf *player;
};
struct EngineItemQueue {
    s32 **data;
    s32 capacity;
    volatile u32 count;
    u8 padC[0xC];
    s32 lock[2];
};
/* stream engine state behind func_0003EBEC..func_0003FE60 (1.50+) */
struct EngineState {
    u8 pad0[0x78];
    s32 cmdLock[0xC];
    s32 stateLock[2];
    s32 msgLock[2];
    s32 events[2];
    s32 idleEvents[2];
    u8 padC8[0x694];
    volatile s32 cmd;
    volatile s32 cmdArg;
    u8 pad764[4];
    s32 unk768;
    s32 fd;
    s32 state;
    volatile s32 seq;
    volatile s32 seqA;
    volatile s32 seqB;
    s32 msgBase;
    volatile u32 ready;
    bool resume;
    u8 pad789[0x28B];
    EngineItemQueue queue;
    s32 mpeg;
    u8 padA38[0xD8];
    s32 evB10;
};
struct IoWorker3ECCC { u8 pad0[0x40]; s32 lock[2]; u8 pad48[0x34]; s32 fd; };
struct AvItem29F44 { u8 pad0[0x24]; s32 pts; s32 size; u8 pad2C[8]; s32 flags; u8 pad38[4]; AvItem29F44 *next; };
struct AvOwner29F44 {
    u8 pad0[0x14];
    s32 msgQueue[0xF];
    s32 lock[0x30];
    AvItem29F44 **tail;
};
struct AtItem39450 { s32 w0; s32 w4; s32 pts; s32 size; u8 pad10[0x10]; AtItem39450 *next; };
struct PlaneOwner12BF4 { u8 pad0[0x20]; struct VideoDispRect *rect; };
struct DevIfVt21DF0 { u8 pad0[0x68]; s32 (*fn68)(struct DevIf21DF0 *, s32); };
struct DevIf21DF0 { DevIfVt21DF0 *vt; };
struct Engine21DF0 {
    u8 pad0[0x44];
    s32 stream[0x1D7];
    DevIf21DF0 *dev;
    u8 pad7A4[0x208];
    s32 mode;
};
struct PlayerEngineEvents {
#if FW_VERSION == 103
    u8 pad0[0x7B0];
#else
    u8 pad0[0x7BC];
#endif
    s32 events[2];
};
struct IndexBuf {
    s32 count;
    s32 unk4;
    void *entries;
    void *order;
};
struct PsjsListNode {
    PsjsListNode *next;
    PsjsListNode *prev;
    s32 value;
};
struct PsjsList {
    PsjsListNode *head;
    s32 count;
};
struct VideoJob {
    bool pending;
    bool replaceable;
    VideoJob(bool r) : pending(true), replaceable(r) {}
    static void *operator new(unsigned int size);
    virtual ~VideoJob();
    virtual s32 Run(void *owner);
    virtual s32 Kind();
};
struct JobOwner {
    u8 pad0[0x1C];
    struct VidPsjsView *view;
    u8 pad20[0x2C];
    PsjsList jobs;
};
struct ClipInfo {
    s32 kind;
    u32 nameLen;
    s32 pts;
    s32 time[2];
    s32 flag;
    s32 pos;
    char name[0x1C];
};
/* playlist entry record on the memory stick, 0x28 bytes */
struct ClipRecord {
    u8 kind;
    u8 nameLen;
    u8 pts[2];
    u8 time[6];
    u8 flag;
    u8 padB;
    u8 pos[4];
    char name[0x18];
};
struct ClipTable {
    s32 count;
    ClipRecord *items;
};
struct ClipSource {
    u8 pad0[0x304];
    ClipTable clips;
};
struct ClipIndex {
    s32 count;
    s32 used;
    ClipInfo *entries;
    s32 *order;
    s32 *source;
};
class PSJSContext;
class PSJSObject;
class PSJSPage {
public:
    int IsOpen() const;
};
class psjsname_impl {
public:
    s32 ref;
    void DecRef();
};
class psjsname {
public:
    s32 impl;
    psjsname() {}
    psjsname(PSJSContext const &, unsigned short const *, int);
};
extern "C" char PRX_ZERO;
class psjsstring_impl {
public:
    s32 refCount;
    s32 len;
    const u16 *str;
    void DecRef();
};
class psjsstring {
public:
    psjsstring_impl *impl;
    psjsstring() {}
    psjsstring(const unsigned short *);
    ~psjsstring() { if (impl) impl->DecRef(); }
    s32 length() const { return impl ? impl->len : 0; }
    const u16 *c_str() const { return impl ? impl->str : (const u16 *)&PRX_ZERO; }
};
class PSJSValueImpl {
public:
    int DecRef();
    static PSJSValueImpl *NewFromPool(PSJSContext const &);
    static PSJSValueImpl *NewFromPool(PSJSContext const &, bool);
    static PSJSValueImpl *NewFromPool(PSJSContext const &, int);
    static PSJSValueImpl *NewFromPool(PSJSContext const &, float);
    static PSJSValueImpl *NewFromPool(PSJSContext const &, PSJSObject *);
    static PSJSValueImpl *NewFromPool(PSJSContext const &, psjsstring const &);
    s32 refCount;
    s32 type;
    PSJSPage *obj;
};
typedef struct VideoPsjsObj {
    void *vptr;
    u8 pad04[0x10];
    PSJSValueImpl *val14;
    u8 pad18[0x14];
    PSJSValueImpl *val2C;
    PSJSValueImpl *val30;
    PSJSValueImpl *val34;
    PSJSValueImpl *val38;
    PSJSValueImpl *val3C;
    PSJSValueImpl *val40;
    PSJSValueImpl *val44;
#if FW_VERSION >= 103
    s32 unk48;
    s32 m4C;
#endif
} VideoPsjsObj;
typedef struct VideoCallbackTable {
#if FW_VERSION >= 150
    u8 pad00[0x54];
#else
    u8 pad00[0x50];
#endif
    s32 fn[8];
    s32 arg[8];
} VideoCallbackTable;
class PSJSValue {
public:
    PSJSValueImpl *impl;
    static void *operator new[](unsigned int);
    static void operator delete[](void *);
    ~PSJSValue() { if (impl) impl->DecRef(); }
    PSJSValue() {}
    PSJSValue(PSJSValueImpl *p) : impl(p) { if (p) p->refCount++; }
    PSJSValue(PSJSValue const &o) : impl(o.impl) { if (impl) impl->refCount++; }
    void operator=(PSJSValue const &);
    void operator=(PSJSValueImpl *);
    void Assign(PSJSContext const &, PSJSValueImpl *);
    int IsClass(unsigned short const *) const;
    int ToInt32() const;
    float ToFloat() const;
    bool ToBool() const;
    psjsstring ToString() const;
    int GetAttr(PSJSContext const &, psjsname const &, PSJSValue *) const;
    void SetAttr(psjsname const &, PSJSValue const &);
};
class PSJSContext {
public:
    s32 GetUserData() const;
    int SetUserData(void *);
    void RegistGlobal(char const *, PSJSValueImpl *);
    void SetHeapIsEmptyCallback(void (*)(void *), void *);
};
enum PSJS_EXCEPTION_TYPE { PSJS_EX_5 = 5 };
extern "C++" {
PSJSValueImpl *PSJS_BuildValueImpl_Object(PSJSContext const &);
PSJSValueImpl *PSJS_BuildValueImpl_Error(PSJSContext const &, PSJS_EXCEPTION_TYPE, char const *);
PSJSValueImpl *PSJS_BuildValueImpl_Array(PSJSContext const &, int, PSJSValue *);
PSJSValue PSJS_BuildValue_TemporaryObject(PSJSContext const &);
void PSJS_ExecFunc(PSJSContext const &, PSJSValue const &, PSJSValue &, int, PSJSValue *, PSJSValue *);
int PSJS_InternalExecFunc(PSJSContext const &, PSJSValue const &, PSJSValue &, int, PSJSValue *, PSJSValue *);
void PSJS_RecycleValue_TemporaryObject(PSJSContext const &, PSJSValue &);
unsigned short const *PSJS_ClassType_Array();
unsigned short const *PSJS_ClassType_NativeFunc();
unsigned short const *PSJS_ClassType_ScriptFunc();
}
namespace paf {
class ImageExtent { public: s32 w; s32 h; };
struct ImageAttr {
    ImageExtent extent;
    u8 unk8[0x30];
    ImageMode mode;         /* +0x38 */
    ImageOrder order;       /* +0x3C */
    u8 unk40[0x10];
    ImageMode clutMode;     /* +0x50 */
    ImageExtent GetExtent() const { return extent; }
};
class Image {
public:
    struct ImageBuffer { void *ptr; u32 size; };
    ~Image();
    static Image *OpenGIM(void *, unsigned int);
    int Load(bool);
    ImageBuffer ToBuffer(bool);
    ImageBuffer ToCLUTBuffer(bool);
    ImageExtent GetExtent() const { return attr.GetExtent(); }

    u8 unk0[0x2C];
    ImageAttr attr;         /* +0x2C */
};
}
extern "C++" {
namespace vsh {
    int GetString_Back();
    int GetString_Enter();
}
}
extern "C++" {
int PSJS_Free(void*);
int PSJS_Malloc(unsigned int);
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
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
    RetByValue SetButtonNavigationString_Enter(wchar_t const*);
}
}
extern "C++" {
namespace vsh {
    void Infobar_Close();
}
}
#endif

#ifdef __cplusplus
/* objects on the PSJS heap: class-specific operator new/delete (one copy per class) */
class Alloc_0001CB40 {
public:
    static void *operator new(unsigned int size);
    static void operator delete(void *p);
};
#endif

#ifdef __cplusplus
/* a message of the CMsgQue ring buffer ("CMsgQue : Queue Full") */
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
    s32 Method_2C0E8(s32 a, s32 v);
    s32 Method_2C144(s32 key);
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
#if FW_VERSION < 150
    s32 task;
    s32 unk8;
#else
    s32 unk4;
    s32 task;
#endif
    CMutex mutex;
};

/* owners of a CMsgQue: post-a-message methods (classes not identified yet) */
class VidQueOwner_14 {
public:
    s32 Post_000271B0();
    s32 Post_0002722C(s32 a1);
    s32 Post_00027268(s32 a1);
    s32 Post_00027FC4(s32 a1, s32 a2, s32 a3);
    s32 Post_00028000(s32 a1);
    s32 Post_00028C9C();
    s32 Post_00028F68(s32 a1);
    s32 Post_00028FA4(s32 a1);
    s32 Post_000359F8(s32 a1, s32 a2, s32 a3);
    s32 Post_00035A34(s32 a1);
    s32 Post_000366B8();
    s32 Post_00036758();
    s32 Post_000366F0();
    s32 Method_27EE4();         /* the player is MsvPlayer: same function as MsvPlayer::Method_27EE4 */
    u8 unk0[0x14];
    CMsgQue que;
    u8 unk38[0xC + LAYOUT_103_P4];
    CMutex mutex;
    u8 pad4C[0x18];
    s32 unk64;
#if FW_VERSION == 103
    u8 pad6C[0xC];
    s32 unk78;
#endif
};

class VidQueOwner_68 {
public:
    s32 Post_0003AA4C(s32 a1, s32 a2);
    s32 Post_0003AF34(s32 a1, s32 a2);
    s32 Post_0003AF70(s32 a1, s32 a2);
    s32 Post_0003AFAC(s32 a1, s32 a2);
    s32 Post_0003B00C();
    s32 Post_0003B044();
    s32 Post_0003B878();
    u8 unk0[0x68];
    CMsgQue que;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00041598 is data (vptr = label - 8 + 8) */
class Class_00041598 : public paf::PhWidget {
public:
    s32 unk330;
    float unk334;
    bool unk338;
    bool unk339;
    s32 unk33C;
    bool unk340;
    s32 unk344;
    bool unk348;
    s32 unk34C;
    s32 unk350;
    s32 unk354;
    s32 unk358;
    Class_00041598(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~Class_00041598();
    void Method_A254(float x, float y, float z);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00041668 is data (vptr = label - 8 + 8) */
class Class_00041668 {
public:
    virtual ~Class_00041668();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00041E10 is data (vptr = label - 8 + 8) */
class Class_00041E10 {
public:
    s32 unk4;
    Class_00041E10 *unk8;
    Class_00041E10 *unkC;
    virtual ~Class_00041E10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00041E10_2 is data (vptr = label - 8 + 8) */
class Class_00041E10_2 {
public:
    s32 unk4;
    Class_00041E10_2 *unk8;
    Class_00041E10_2 *unkC;
    void *unk10;
    virtual ~Class_00041E10_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00041F30 is data (vptr = label - 8 + 8) */
class Class_00041F30 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_00041F30(s32 arg1, s32 arg2);
    virtual ~Class_00041F30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00042738 is data (vptr = label - 8 + 8) */
class Class_00042738 {
public:
#if FW_VERSION < 201
    s32 m4;
    volatile s32 m8;
    s32 mC;
    volatile s32 m10, m14, m18, m1C;
    s32 m20, m24;
    volatile bool m28;
    volatile s32 m2C;
    volatile bool m30;
    volatile s32 m34;
    volatile bool m38;
    volatile s32 m3C;
    volatile bool m40;
    s32 m44;
    Class_00042738();
#else
    u8 pad4[0x40];
    s32 m44;
#endif
    virtual ~Class_00042738();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00042760 is data (vptr = label - 8 + 8) */
class Class_00042760 {
public:
    virtual ~Class_00042760();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00042AE0 is data (vptr = label - 8 + 8) */
class Class_00042AE0 {
public:
    Class_00042AE0();
    Class_00042AE0(s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    virtual ~Class_00042AE0();
    paf::View *view;
    const char *name;
    s32 page;
    bool opened;
    s32 unk14;
    u8 flag;
    s32 slot;
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00040E98 is data (vptr = label - 8 + 8) */
class Class_00040E98 : public Class_00042AE0 {
public:
#if FW_VERSION < 201
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 unk37;
    u8 unk38;
    u8 pad39[3];
    s32 unk3C;
    Class_00040E98(s32 a);
#endif
    virtual ~Class_00040E98();
};
#endif

#ifdef __cplusplus
extern "C" char PRX_ZERO;
#endif

#ifdef __cplusplus
/* a 0x28-byte event/message passed by value (real name unknown) */
struct Msg28 {
    s32 w[10];
};
#endif

#ifdef __cplusplus
/* a string-like buffer (16-bit chars; empty = the PRX_ZERO sentinel), real name unknown */
class VWStr {
public:
    u16 *buf;
    s32 len;
    VWStr() : buf((u16 *) &PRX_ZERO), len(0) {}
    ~VWStr();
    VWStr &operator=(const VWStr &o);
    VWStr &Assign(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s);
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00040F88 is data (vptr = label - 8 + 8) */
class Class_00040F88 : public Class_00042AE0 {
public:
    s32 unk20;
    VWStr m24;
    Class_00040F88(s32 arg1);
    void UpdateName();
    virtual ~Class_00040F88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00041910 is data (vptr = label - 8 + 8) */
#if FW_VERSION < 201
class Rc_paf {
public:
    virtual ~Rc_paf();
    s32 ref;
};

class RcPtr_paf {
public:
    Rc_paf *p;
#if FW_VERSION < 201
    RcPtr_paf();
#endif
    ~RcPtr_paf() {
        if (p) {
            if (--p->ref <= 0) delete p;
        }
    }
};
#endif

class Class_00041910 : public Class_00042AE0 {
public:
#if FW_VERSION < 201
    u32 f20, f24, f28;
    u8 pad2C[0x24];
    u32 f50;
    u8 pad54[0x1C];
    u32 f70, f74, f78, f7C, f80, f84, f88;
    RcPtr_paf m8C[14];
    RcPtr_paf mC4[14];
    s32 fFC;
    u8 pad100[0x10];
    Class_00041910(s32 arg1);
#endif
    virtual ~Class_00041910();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00041F08 is data (vptr = label - 8 + 8) */
class Class_00041F08 : public Class_00042AE0 {
public:
#if FW_VERSION >= 103
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
#endif
#if FW_VERSION >= 150
    u8 unk30;
#endif
    Class_00041F08(s32 arg1);
    virtual ~Class_00041F08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00041F08_2 is data (vptr = label - 8 + 8) */
class Class_00041F08_2 : public Class_00042AE0 {
public:
    u8 pad20[0xC];
    paf::PhWidget *unk2C;
    virtual ~Class_00041F08_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00041F08_3 is data (vptr = label - 8 + 8) */
class Class_00041F08_3 : public Class_00042AE0 {
public:
    virtual ~Class_00041F08_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000426E8 is data (vptr = label - 8 + 8) */
class Class_000426E8 : public Class_00042AE0 {
public:
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37;
    s32 unk38;
    Class_000426E8(s32 arg1);
    virtual ~Class_000426E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00042708 is data (vptr = label - 8 + 8) */
class Class_00042708 : public Class_00042AE0 {
public:
#if FW_VERSION < 201
    s32 unk20;
    s32 unk24;
    u8 unk28;
    u8 pad29[3];
    s32 unk2C;
    Class_00042708(s32 a1);
#endif
    virtual ~Class_00042708();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00042AC0 is data (vptr = label - 8 + 8) */
class Class_00042AC0 : public Class_00042AE0 {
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
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
#if FW_VERSION < 201 && defined(__cplusplus)
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
#else
    s32 unk84;
    s32 unk88;
#endif
    s8 unk8C;
    s8 unk8D;
    u8 pad8E[0x6];
    u8 unk94;
    s8 unk95;
    s8 unk96;
    u8 pad97[0x19];
    s32 unkB0;
    s32 unkB4;
    Class_00042AC0(s32 arg1);
    virtual ~Class_00042AC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043510 is data (vptr = label - 8 + 8) */
class Class_00043510 {
public:
#if FW_VERSION < 201 && !defined(VIDEO_PLUGIN_DEFINE_43510_DTOR)
    virtual ~Class_00043510() {}
#else
    virtual ~Class_00043510();
#endif
#if FW_VERSION < 201
    virtual void sv2(); virtual void sv3(); virtual void sv4(); virtual void sv5();
    virtual void sv6(); virtual void sv7(); virtual void sv8(); virtual void sv9();
    virtual void sv10(); virtual void sv11(); virtual void sv12(); virtual void sv13();
    virtual void sv14(); virtual void sv15(); virtual void sv16(); virtual void sv17();
    virtual void sv18(); virtual void sv19(); virtual void sv20(); virtual void sv21();
    virtual void sv22(); virtual void sv23(); virtual void sv24(); virtual void sv25();
    virtual void sv26(); virtual void sv27(); virtual void sv28(); virtual void sv29();
    virtual void sv30(); virtual void sv31(); virtual void sv32(); virtual void sv33();
    virtual void sv34(); virtual void sv35(); virtual void sv36(); virtual void sv37();
    virtual void sv38(); virtual void sv39(); virtual void sv40(); virtual void sv41();
    virtual void sv42(); virtual void sv43(); virtual void sv44(); virtual void sv45();
    virtual void sv46(); virtual void sv47(); virtual void sv48(); virtual void sv49();
    virtual void sv50(); virtual void sv51(); virtual void sv52(); virtual void sv53();
    virtual void sv54(); virtual void sv55(); virtual void sv56(); virtual void sv57();
    virtual void sv58(); virtual void sv59(); virtual void sv60(); virtual void sv61();
    virtual void sv62(); virtual void sv63(); virtual void sv64(); virtual void sv65();
    virtual void sv66(); virtual void sv67(); virtual void sv68(); virtual void sv69();
    virtual void sv70(); virtual void sv71(); virtual void sv72(); virtual void sv73();
    virtual void sv74(); virtual void sv75(); virtual void sv76(); virtual void sv77();
    virtual void sv78(); virtual void sv79(); virtual void sv80();
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
    virtual void sv81_103();
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000437B8 is data (vptr = label - 8 + 8) */
class Class_000437B8 {
public:
    virtual ~Class_000437B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043828 is data (vptr = label - 8 + 8) */
class Class_00043828 {
public:
    s32 unk4;
    s32 unk8;
    Class_00043828();
    virtual ~Class_00043828();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043F20 is data (vptr = label - 8 + 8) */
class Class_00043F20 {
public:
    s32 unk4;
    s32 unk8;
    Class_00043F20();
    virtual ~Class_00043F20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043F30 is data (vptr = label - 8 + 8) */
class Class_00043F30 {
public:
    s32 unk4;
    s32 unk8;
    Class_00043F30();
    virtual ~Class_00043F30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043F40 is data (vptr = label - 8 + 8) */
class Class_00043F40 {
public:
    s32 unk4;
    s32 unk8;
    Class_00043F40();
    virtual ~Class_00043F40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043F50 is data (vptr = label - 8 + 8) */
class Class_00043F50 {
public:
    s32 unk4;
    s32 unk8;
    Class_00043F50();
    virtual ~Class_00043F50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043F60 is data (vptr = label - 8 + 8) */
class Class_00043F60 {
public:
    s32 unk4;
    s32 unk8;
    Class_00043F60();
    virtual ~Class_00043F60();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043FA8 is data (vptr = label - 8 + 8) */
class Class_00043FA8 {
public:
    s32 unk4;
    virtual ~Class_00043FA8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00043FA8_2 is data (vptr = label - 8 + 8) */
class Class_00043FA8_2 {
public:
    s32 unk4;
    virtual ~Class_00043FA8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043FF0 is data (vptr = label - 8 + 8) */
class Class_00043FF0 {
public:
#if FW_VERSION < 201
    virtual ~Class_00043FF0();
    virtual void v2() {}
    void *GetB3C() { return this; }
#else
    virtual ~Class_00043FF0();
#endif
};
#endif

#ifdef __cplusplus
class Class_000440B8 {
public:
    s32 count;
    IntrusiveNode8 *head;
    Class_000440B8();
    virtual ~Class_000440B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043B00 is data (vptr = label - 8 + 8) */
#if FW_VERSION >= 201
class Class_00043B00 : public Class_000440B8 {
public:
    virtual ~Class_00043B00();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00043B00_2 is data (vptr = label - 8 + 8) */
class Class_00043B00_2 : public Class_000440B8 {
public:
    virtual ~Class_00043B00_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043B98 is data (vptr = label - 8 + 8) */
#if FW_VERSION >= 201
class Class_00043B98 : public Class_000440B8 {
public:
    virtual ~Class_00043B98();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00043B98_2 is data (vptr = label - 8 + 8) */
class Class_00043B98_2 : public Class_000440B8 {
public:
    virtual ~Class_00043B98_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044140 is data (vptr = label - 8 + 8) */
class Class_00044140 {
public:
#if FW_VERSION <= 103
    s32 threadId;
#else
    s32 unk4;
    s32 threadId;
#endif
    Class_00044140();
    Class_00044140(const char *);
#if FW_VERSION < 201
    bool Start(const char *name, int stack);
#endif
#if FW_VERSION == 100
    virtual void v0() {}
    virtual ~Class_00044140();
    virtual void v3() {}
#else
    virtual ~Class_00044140();
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043FD0 is data (vptr = label - 8 + 8) */
class Class_00043FD0 : public Class_00044140 {
public:
#if FW_VERSION < 201
#if FW_VERSION >= 150
    u8 padC[0x8];
    CMsgQue que;
    u8 pad38[4];
#elif FW_VERSION == 103
    u8 pad8[0xC];
    CMsgQue que;
    u8 pad38[4];
#else
    u8 pad8[0xC];
    CMsgQue que;
#endif
#endif
    Class_00043FD0(M2C_UNK arg1, M2C_UNK arg2);
#if FW_VERSION < 201
    virtual void v0();
#endif
    virtual ~Class_00043FD0();
#if FW_VERSION >= 103 && FW_VERSION < 201
    virtual void v3_103();
#endif
#if FW_VERSION < 201
    virtual void v4(s32 type, s32 arg0, s32 arg1, s32 arg2);
#endif
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043A60 is data (vptr = label - 8 + 8) */
#if FW_VERSION >= 201
class Class_00043A60 : public Class_00043FD0 {
public:
    virtual ~Class_00043A60();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00043A60_2 is data (vptr = label - 8 + 8) */
class Class_00043A60_2 : public Class_00043FD0 {
public:
    virtual ~Class_00043A60_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044158 is data (vptr = label - 8 + 8) */
class Class_00044158 {
public:
    s32 mutexId;
    Class_00044158();
    Class_00044158(const char *);
    virtual ~Class_00044158();
#if FW_VERSION < 201
    void Lock();
    void Unlock();
#endif
};
#endif

#if defined(__cplusplus) && FW_VERSION < 201
class Cx_000440B8 {
public:
    Cx_000440B8();
    ~Cx_000440B8();
};

class Cx_00043A98 : public Class_00044158 {
public:
    Cx_000440B8 x8;
    Cx_00043A98() {}
    Cx_00043A98(const char *s) : Class_00044158(s) {}
    virtual ~Cx_00043A98() {}
    virtual void key();
    s32 Method_2BF9C(s32 a1);
};
#endif

#if defined(__cplusplus) && FW_VERSION < 201
#if FW_VERSION >= 150
/* mutex names of the decoder threads */
extern "C" char D_00048894[];
extern "C" char D_00048918[];
extern "C" char D_000489D0[];
extern "C" char D_00049D98[];
#endif
class Class_00043B98 : public Class_00043FD0, public Class_00043FF0 {
public:
    s32 unk3C;
    bool IsBusy() const { return unk58 != 0; } /* name inferred */
    s32 GetErr() const { return unk3C; }
    VidQueOwner_14 *m40;
    VidQueOwner_14 *m44;
    Class_00044158 m48;
#if FW_VERSION >= 150
    Class_00044158 mListLock;   /* "...L" */
#endif
    u8 unk50;
    u8 pad51[3];
#if FW_VERSION >= 103
    volatile s32 unk54;
    volatile bool unk58;
    volatile bool unk59;
#else
    s32 unk54;
    bool unk58;
    bool unk59;
#endif
    u8 pad5A[2];
    AvPicNode *unk5C;           /* picture queue */
    AvPicNode **unk60;
    AvSyncNode *unk64;          /* the other queue */
    AvSyncNode **unk68;
    AvPicNode *unk6C;           /* taken from the queues */
    AvSyncNode *unk70;
    Cx_00043A98 m74;
    u8 pad80[0x88 - 0x74 - sizeof(Cx_00043A98)];
    Class_00043B98();
    virtual ~Class_00043B98();
    virtual void v4(s32 type, s32 arg0, s32 arg1, s32 arg2);
    virtual void v2();
    s32 Method_28DB0(AvSyncOut *out);
    void AddNode(AvSyncNode *node);
#if FW_VERSION >= 103
    void AddPicture(AvPicNode *pic);
#endif
#if FW_VERSION >= 150
    s32 Flush();                /* name inferred */
#endif
    void SetPictureSource(class Class_00043B00 *src);
    void SetNodeSource(class Class_00043A60 *src);
};

extern "C" void sce_paf_private_free(s32);

extern "C" M2C_UNK sce_paf_private_malloc(...);

class Cp_paf {
public:
    void *p;
    char *base;
    volatile s32 e8, eC, e10, e14;
    Class_00044158 m18;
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
    ~Cp_paf() { sce_paf_private_free((s32)p); }
};

class Class_00043A60 : public Class_00043FD0, public Class_00043FF0 {
public:
    u8 pad3C[8];
    s32 GetErr() const { return *(const s32 *)pad3C; }
    struct W8 {
        Class_00044158 b;
        W8() {}
        W8(const char *s) : b(s) {}
    };
    W8 m44;
#if FW_VERSION >= 150
    Class_00044158 mListLock;   /* "...L" */
#endif
    u8 f4C;
#if FW_VERSION >= 103
    bool f4D;
#endif
    s32 f50;
    s32 *f54;
    u8 m58[0x188];
    Cp_paf m1E0;
    Cx_00043A98 m200;
    u8 pad20C[0x214 - 0x200 - sizeof(Cx_00043A98)];
    Class_00043A60();
    virtual void v5();
    virtual ~Class_00043A60();
};

class Class_00044EB8 : public Class_00043FD0, public Class_00043FF0 {
public:
    struct Slot {
        u8 pad0[0x10];
        s32 f10;
        u8 pad14[0x14];
    };
    s32 f3C;
    s32 pad40;
    s32 GetErr() const { return f3C; }
    struct W8 {
        Class_00044158 b;
        W8() {}
        W8(const char *s) : b(s) {}
    };
    W8 m44;
#if FW_VERSION >= 150
    Class_00044158 mListLock;   /* "...L" */
#endif
    bool f4C;
    u8 pad4D[3];
    s32 f50;
    s32 f54;
    s32 pad58;
    bool f5C;
    u8 pad5D[3];
#if FW_VERSION == 103
    u8 pad_103[16];
#endif
    s32 f60;
    s32 *f64;
    Slot m68[4];
    Cp_paf m108;
    Cx_00043A98 m128;
    u8 pad134[0x140 - 0x128 - sizeof(Cx_00043A98)];
    Class_00044EB8();
    virtual ~Class_00044EB8();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};

class Class_00043B00 : public Class_00043FD0, public Class_00043FF0 {
public:
    u8 pad3C[8];
    s32 GetErr() const { return *(const s32 *)pad3C; }
    struct W8 {
        Class_00044158 b;
        W8() {}
        W8(const char *s) : b(s) {}
    };
    W8 m44;
#if FW_VERSION >= 150
    Class_00044158 mListLock;   /* "...L" */
#endif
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
#if FW_VERSION < 150
    u8 m80[0x38];
    u8 mB8[0x38];
    u8 padF0[0x10];
#else
    u8 m80[0x40];
    u8 mB8[0x40];
#endif
    s32 f100;
    s32 *f104;
    u8 m108[0x38];
    Cp_paf m140;
    Cx_00043A98 m160;
    u8 pad16C[0x174 - 0x160 - sizeof(Cx_00043A98)];
    Class_00043B00();
    virtual ~Class_00043B00();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00045238 is data (vptr = label - 8 + 8) */
class Class_00045238 {
public:
    s32 evfId;
    Class_00045238(void *arg1);
    Class_00045238();
    virtual ~Class_00045238();
};
#if FW_VERSION < 201
#if FW_VERSION >= 150
class Class_00045218 : public Class_00044140 {
public:
    u8 lockC[8];                /* the lock of Class_00044140 */
    s32 unk14;
    Class_00044158 m3C;
    Class_00044158 m44;
    Class_00045238 m4C;
    void *m54;
    s32 m58;
    Cx_00043A98 m5C;
    u8 pad44[0x4C - 0x38 - sizeof(Cx_00043A98)];
    volatile s32 m70;           /* set while a request is being read */
    volatile u8 m74;            /* stop request */
    u8 pad51[3];
    volatile s32 fd;
    s32 curPos;                 /* the request being read */
    s32 curLen;
    s32 curNext;
    s32 reqPos;                 /* the next request */
    s32 reqLen;
    s32 reqNext;
    volatile s32 m88;           /* number of the last request, in the upper half */
    volatile s32 m8C;           /* number of the request being read */
    Class_00045218();
    virtual ~Class_00045218();
    void *GetRingBuf() { return m54; }
    void Run43A00();
    s32 Method_3EE18();
};
#else
class Class_00045218 : public Class_00043FD0 {
public:
    s32 unk38;
    Class_00044158 m3C;
    Class_00044158 m44;
    Class_00045238 m4C;
    void *m54;
    s32 m58;
    Cx_00043A98 m5C;
    u8 pad68[0x70 - 0x5C - sizeof(Cx_00043A98)];
    s32 m70;
    u8 m74;
#if FW_VERSION >= 103
    u8 pad75[0x13];
    s32 m88;
    s32 m8C;
#else
    u8 m75;
#endif
    Class_00045218();
    virtual ~Class_00045218();
#if FW_VERSION >= 103
    s32 Method_3EE18();
#endif
};
#endif
#endif
#endif

#if defined(__cplusplus) && FW_VERSION < 201
/* state of the audio output (Class_00044F70.m64); names inferred, only the values are known */
enum AudioOutState { AOUT_STATE_0, AOUT_STATE_1, AOUT_STATE_2, AOUT_STATE_3, AOUT_STATE_4 };
class Class_00044F70 : public Class_00043FD0, public Class_00043FF0 {
public:
    u32 m3C;
    s32 GetErr() const { return (s32)m3C; }
#if FW_VERSION >= 150
    bool IsAudible() const { return m5F_103 != 0; } /* name inferred */
#elif FW_VERSION == 103
    bool IsAudible() const { return audible_103 != 0; } /* name inferred */
#endif
    VidQueOwner_14 *m40;
    Class_00044158 m44;
    Class_00044158 m4C;
    Class_00045238 m54;
    u8 pad58[0x5C - 0x54 - sizeof(Class_00045238)];
    volatile u8 m5C;
    u8 m5D;
#if FW_VERSION >= 103
    volatile bool m5E_103;
    volatile bool m5F_103;
#else
    u8 pad5E[2];
#endif
    u32 m60;
    AudioOutState m64;
    u32 m68;
    volatile s32 m6C;
    volatile u32 m70;
    volatile u32 m74;
    volatile u32 m78;
#if FW_VERSION == 103
    volatile bool audible_103;          /* name inferred */
    u8 pad7D_103[3];
#endif
    AvOutBlock *m7C;
    AvOutBlock *m80;
    AvOutBlock **m84;
    Cx_00043A98 m88;
    u8 pad94[0x9C - 0x88 - sizeof(Cx_00043A98)];
    Class_00044F70();
    virtual ~Class_00044F70();
    virtual void v4(s32 type, s32 arg0, s32 arg1, s32 arg2);
    virtual void v2();
    s32 Method_36454(s32 count);
#if FW_VERSION >= 150
    s32 Flush();                        /* name inferred */
#endif
    s32 Method_36790(AvOutBlock *block);
};
class Class_00044FE8 : public Class_00043FD0, public Class_00043FF0 {
public:
    volatile s32 f3C;
    s32 GetErr() const { return f3C; }
    u8 pad40[0x10];
    volatile s32 f50, f54;
    Class_00044158 m58;
#if FW_VERSION >= 103
    Class_00045238 m60_103;
    u8 pad_103[8 - sizeof(Class_00045238)];
#endif
    volatile s32 f60, f64, f68, f6C, f70, f74;
    volatile bool f78;
    volatile s32 f7C;
    volatile bool f80, f81, f82;
#if FW_VERSION < 103
    u8 pad83[5];
#else
    volatile bool f82_103;
    u8 pad83[8];
#endif
    u8 m88[8];
    u8 m90[0x38];
    volatile s32 fC8, fCC;
    u8 padD0[4];
    volatile s32 fD4;
    u8 padD8[4];
    volatile s32 fDC, fE0;
    volatile bool fE4;
    volatile bool fE5;
    u8 padE6[2];
    volatile s32 fE8;
    u8 padEC[0xC];
    volatile bool fF8;
    u8 padF9[0xF];
    volatile bool f108;
    u8 pad109[3];
    volatile s32 f10C;
    Cx_00043A98 m110;
    u8 pad11C[0x124 - 0x110 - sizeof(Cx_00043A98)];
    Cx_00043A98 m124;
    u8 pad130[0x138 - 0x124 - sizeof(Cx_00043A98)];
    Class_00044FE8();
    virtual ~Class_00044FE8();
    virtual void v4(s32 type, s32 arg0, s32 arg1, s32 arg2);
    virtual void v2();
};
#endif

#ifdef __cplusplus
struct S40 { s32 w[10]; };

/* the sub-object at Class_00043250::m40 (a state machine driven by func_000375EC etc.) */
struct Class_00043250_SubSrc {
    s32 m00;
    s32 m04;
    s32 m08;
    u8 p[0x8];
    s32 m14;
    s32 m18;
    s32 m1C;
};
class Class_00043250_SubVt {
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
    virtual s32 v10(s32, s32, s32 *);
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
};
#if FW_VERSION < 201
struct Ent_3893C {
    s32 f0;
    u8 pad4[0xC];
    u32 f10;
};
struct Arg_38BE8 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    char name[0x18];
};
struct Arg_38CFC {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    char name[0x18];
};
struct Class_00043250_Sub {
    u8 pad00[0x40 + LAYOUT_103_P4];
    Class_00043B98 *m40;
    Class_00044F70 *m44;        /* audio output */
    void **m48;
    MsvDemuxDev *m4C;
    MsvEventSink *f50;
    VidCallback *f54;           /* three of them */
    CMutex mtx58;
#if FW_VERSION >= 103
    s32 evf64_103[2];
#endif
    volatile VidPlayState m60;
    s32 m64;
    volatile unsigned long m68;
    s32 m6C;
    volatile u32 m70;
    u32 m74;
    volatile bool m78;
    u8 pad79[3];
    volatile s32 m7C;
    volatile u8 m80;
#if FW_VERSION >= 103
    volatile bool m80_103;
#endif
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
    volatile long mDC;
#if FW_VERSION >= 103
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
    Cx_00043A98 m110;
    u8 pad11C[0x124 - 0x110 - sizeof(Cx_00043A98)];
    Cx_00043A98 m124;
    u8 pad130[0x190 - 0x124 - sizeof(Cx_00043A98)];
    u8 m190;
    u8 pad191[0x724 - 0x191];
    s32 Method_37A98(VidFrame *out);
    s32 Method_38488(s32 mode, s32 a2, s32 a3);
    void Method_3865C(s32 arg1, AvPicNode *pic, s32 arg3);
#if FW_VERSION >= 103
    void Method_3878C(u8 backward);
#else
    void Method_3878C();
#endif
    void Method_3893C();
    void Method_38A9C();
    void Method_38BE8(struct Arg_38BE8 *arg);
    void Method_38CFC(struct Arg_38CFC *arg);
};
#else
struct Class_00043250_Sub {
    u8 pad00[0x44];
    s32 m44;
    void **m48;
    MsvDemuxDev *m4C;
    MsvEventSink *f50;
    void *f54;
    CMutex mtx58;
    volatile long m60;
    u8 pad64[0xC];
    volatile s32 m70;
    u8 pad74[4];
    u8 m78;
    u8 pad79[3];
    volatile s32 m7C;
    volatile u8 m80;
    u8 pad81[7];
#if FW_VERSION >= 103
    u8 pad88_103[16];
#endif
#if FW_VERSION >= 260
    u8 pad88_260[8];
#endif
    Class_00043250_SubSrc *m88;
    u8 pad8C[8];
    s32 m94;
    s32 m98;
    u8 pad9C[0xA4 - 0x9C];
    s32 mA4;
    s32 mA8;
    s32 mAC;
    u8 padB0[0xC8 - 0xB0];
    volatile s32 mC8;
#if FW_VERSION >= 260
    u8 padCC[0xD8 - 0xCC - 8];
#else
    u8 padCC[0xD8 - 0xCC];
#endif
    volatile s32 mD8;
    volatile s32 mDC;
    s32 mE0;
    u8 padE4;
    volatile u8 mE5;
    u8 padE6[2];
    s32 mE8;
    s32 mEC;
    u8 padF0[0xC];
    s32 mFC;
    u8 pad100[0xC];
    s32 m10C;
    u8 pad110[0x190 - 0x110];
    u8 m190;
    u8 pad191[0x724 - 0x191];
};
#endif

/* filled in by Class_00043250_Hdl::v9 */
struct HdlInfo9 { s32 f0, f4, f8, fC, f10, f14; };
/* filled in by v10 / v11 */
struct HdlInfo10 { s32 f0, f4, f8, fC; long f10; };
/* filled in by v12 / v13 (size from the callers' stack frames) */
struct HdlInfo12 { s32 f0, f4, f8, fC; long f10; u8 f14; u8 pad15[PER_FW(0x1F, 0x1F, 3, 3)]; };

/* the object at Class_00043250::m764 */
class Class_00043250_Hdl {
public:
    virtual ~Class_00043250_Hdl();
#if FW_VERSION >= 150
    virtual void v3_150();
#endif
    virtual s32 v2(s32, s32, s32, s32, s32, s32, s32, s32);
    virtual s32 v3(s32, s32, s32, s32, s32, s32, s32, s32, bool);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 v7(s32, s32);
    virtual s32 v8(s32 *, s32 *);
#if FW_VERSION >= 103
    virtual s32 v9_103(s32 key, u32 *out);
#endif
    virtual s32 v9(HdlInfo9 *);
    virtual s32 v10(HdlInfo10 *);
    virtual s32 v11(HdlInfo10 *);
    virtual s32 v12(HdlInfo12 *);
    virtual s32 v13(HdlInfo12 *);
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v64(char *);
    u8 pad04[0x50];
    CThread th54;
    u8 pad68[0x3C - sizeof(CThread)];
    s32 err90;
    s32 GetErr() const { return err90; }
};

/* results of Class_00043250::Method_1FC64 and of Method_20308 / 203A0 / 20438; the last member is the current time */
struct Out1FC64 { s32 f0, f4, f8, fC; long f10; long f14; s32 f18, f1C, f20, f24; };
struct Out20308 { s32 f0, f4, f8, fC, f10; u8 f14; s32 f18; };

/* the object at Class_00043250::m768 */
class Class_00043250_Hdl2 {
public:
    virtual ~Class_00043250_Hdl2();
    virtual s32 v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual s32 v8(u32 *, s32);
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual s32 v12(s32, s32 *);
    virtual void v13();
    virtual u32 v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25();
};

struct Class_00043250_Evt { s32 kind; s32 b; s32 c; s32 d; s32 e; s32 f; };

/* the object at Class_00043250::m934 */
class Class_00043250_Obs {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3(Class_00043250_Evt *);
};

/* vtable _ZTV14Class_00043250 is data (vptr = label - 8 + 8); a second vtable (this - 0x38) holds the thunks */
#if FW_VERSION < 201
class Class_00043250 : public Class_00043FD0, public Class_00043510, public Class_00043FF0 {
public:
    Class_00044FE8 m40;
    Class_00043B98 m178;
    Class_00044F70 m200;
    Class_00043B00 m29C;
    Class_00044EB8 m410;
    Class_00043A60 m550;
    Class_00043250_Hdl *m764;
    Class_00043250_Hdl2 *m768;
    Class_00044158 m76C;
#if FW_VERSION >= 103
    Class_00045238 evf_103;
#endif
    volatile s32 m774;
    u8 m778[0x28];
    u8 m7A0[0x30];
    u8 m7D0;
    u8 pad7D1[3];
    bool f7D4;
    u8 pad7D5[3];
    u8 m7D8[0x140];
    s32 f918;
    s32 m91C;
    s32 m920;
    s32 m924;
    u8 m928[0xC];
    Class_00043250_Obs *m934;
    u8 m938[0x24];
    char f95C[0x40];
    inline Class_00043250_Sub *sub40() { return (Class_00043250_Sub *)&m40; }
    Class_00043250();
    Class_00043250(const char *path);
    s32 Method_1FD4C(struct Out1FD4C *out);
    virtual void v0();
    virtual ~Class_00043250();
#if FW_VERSION < 103
    virtual void v3();
#else
    virtual void v3_103();
#endif
    virtual void v4(s32 type, s32 arg0, s32 arg1, s32 arg2);
    virtual void v5();
    virtual s32 v6(s32, s32, s32, s32, S40);
    virtual s32 v7(s32, s32, s32, s32, S40);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual s32 v26(s32, s32, s32, s32, S40);
    virtual s32 v27(s32, s32, s32, s32, S40);
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual s32 v37(S40);
    virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
    virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84();
#if FW_VERSION >= 103
    virtual void v85_103();
#endif
    s32 Method_1F0FC(s32 mode);
    s32 Method_1F1F8(s32 mode);
    s32 Method_1F2E8(u8 arg1);
    s32 GetPos(s32 *outA, s32 *outB);
    void Method_2087C(s32 a1, s32 a2, s32 a3);
    s32 Method_2091C();
    s32 Method_1FC64(Out1FC64 *out);
    s32 Method_20308(Out20308 *out);
    s32 Method_203A0(Out20308 *out);
    s32 Method_20438(Out20308 *out);
};
#else
class Class_00043250 {
public:
#if FW_VERSION == 103
    u8 pad04[0x40];
    Class_00043250_Sub m40;
    u8 pad_m40[0x7A0 - 0x44 - sizeof(Class_00043250_Sub)];
#elif FW_VERSION >= 150 && FW_VERSION < 201
    u8 pad04[0x40];
    Class_00043250_Sub m40;
    u8 pad_m40[0x7AC - 0x44 - sizeof(Class_00043250_Sub)];
#else
    u8 pad04[0x3C];
    Class_00043250_Sub m40;
#endif
    Class_00043250_Hdl *m764;
    Class_00043250_Hdl2 *m768;
    inline Class_00043250_Sub *sub40() { return &m40; }
    s32 pad76C_unused;
    s32 pad770_unused;
    volatile s32 m774;
    u8 pad778[0x58];
    u8 m7D0;
    u8 pad7D1[0x14F];
    s32 m920;
    u8 pad924[0x10];
    Class_00043250_Obs *m934;
    void InitC2();
    void InitC1();
    virtual void v0();
    virtual ~Class_00043250();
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
    s32 Method_1F0FC(s32 mode);
    s32 Method_1F1F8(s32 mode);
    s32 Method_1F2E8(u8 arg1);
    s32 GetPos(s32 *outA, s32 *outB);
    void Method_2087C(s32 a1, s32 a2, s32 a3);
    s32 Method_2091C();
    s32 Method_20308(Out20308 *out);
    s32 Method_203A0(Out20308 *out);
};
#endif
extern "C" s32 func_0001F0FC(Class_00043250 *, s32);
extern "C" void func_0001DB58(Class_00043250 *, u32);
#if FW_VERSION < 201
struct Vec4_2F654 {
    float x, y, z, w;
};

struct VidPrimObj {
    u8 pad0[4];
    paf::PhWidget *widget4;
#if FW_VERSION >= 103
    u8 pad8[0x30];
    paf::PhSRender *render38;
    u8 pad3C[0xBC];
    paf::PhSRender *renderF8;
    u8 padFC[PER_FW(0, 0x650, 0x7B0, 0x7B0) - 0xFC];
#else
    u8 pad8[0x278];
#endif
    paf::PhSPrim prim280;
    paf::PhSPrim prim340;
    u8 pad400[0x10 + PER_FW(0, 0x300, 0x300, 0x300)];
    u8 flag410;
    u8 pad411[2];
    u8 flag413;
    u8 flag414;
    u8 pad415[0xB];
    paf::Surface *surf420;
#if FW_VERSION == 103
    paf::Surface *frame424_103;  /* the pixels of surf420 */
#endif
    u8 pad424[4];
    bool flag428;
    u8 pad429[0x107 - PER_FW(0, 4, 0, 0)];
    s32 count530;
};

struct PrimHolder {
    u8 pad0[4];
    paf::PhWidget *w;
    u8 pad8[0x18];
    paf::PhSPrim prim;
 void draw(paf::PhWidget *w) {
    if (__builtin_expect(w != 0, 0)) {
        vec4 v = w->color;
        v.w *= w->metaAlpha;
        prim.Render(w, v);
    }
 }
 void DrawSelf();
};
#endif
extern "C" s32 func_0001DC44(Class_00043250 *, s32, s32, s32, s32, S40);
extern "C" s32 func_00037684(Class_00043250_Sub *);
extern "C" s32 func_0003772C(Class_00043250_Sub *);
extern "C" s32 func_0001E188(Class_00043250 *, S40);
extern "C" const S40 D_0004321C;
extern "C" void func_00020774(Class_00043250 *, s32);
extern "C" s32 func_0001F1F8(Class_00043250 *, s32);
extern "C" void func_000159E0(struct Obj159E0 *obj);
extern vec4 D_00045B20;
extern "C" void func_00016890(s32, void *);
struct Tbl4 { s32 w[4]; };
extern "C" const Tbl4 D_000431E0;
extern "C" s32 func_0001F590(Class_00043250 *, s32 *, s32 *);
struct ChapterSelf1EDBC;
struct Obj1F364;
extern "C" s32 func_0001EF3C(struct ChapterSelf1EDBC *);
extern "C" s32 func_0001F364(struct Obj1F364 *, s32, s32);
extern "C" s32 func_000377DC(Class_00043250_Sub *, u8);
extern "C" s32 func_0001EDBC(struct ChapterSelf1EDBC *);
extern "C" s32 func_0003790C(Class_00043250_Sub *, s32 *);
extern "C" s32 func_0003797C(Class_00043250_Sub *, s32 *);
extern "C" s32 func_000375EC(u8 *);
extern "C" s32 func_0002091C(Class_00043250 *);
extern "C" s32 func_0001DD24(Class_00043250 *, s32, s32, s32, s32, S40);
extern "C" void func_0001F088(Class_00043250 *, u8);
extern "C" s32 func_0001F2E8(Class_00043250 *, u8);
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043A98 is data (vptr = label - 8 + 8) */
class Class_00043A98 : public Class_00044158 {
public:
    virtual ~Class_00043A98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043F98 is data (vptr = label - 8 + 8) */
class Class_00043F98 {
public:
    s32 unk4;
    void *vptr8;
    s32 evfId;
    char *buf;
    s32 unk14;
    s32 count;
#if FW_VERSION >= 103
    s32 unk1C;
    s32 unk20;
    s32 unk24;
#endif
    virtual ~Class_00043F98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000442F0 is data (vptr = label - 8 + 8) */
class Class_000442F0 {
public:
    s32 unk4;
    s32 unk8;
    Class_000442F0();
    virtual ~Class_000442F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044588 is data (vptr = label - 8 + 8) */
class Class_00044588 {
public:
    s32 unk4;
    s32 unk8;
    Class_00044588();
    virtual ~Class_00044588();
};
#endif

#ifdef __cplusplus
struct Rc446E8 {
    void (**vt)(Rc446E8 *);
    s32 cnt;
};
struct Prim446E8 {
    void *vptr;
    u8 pad04[0x60];
    Rc446E8 *rc;
    u8 pad68[0x58];
};
/* vtable _ZTV14Class_000446E8 is data (vptr = label - 8 + 8) */
class Class_000446E8 {
public:
    u32 pad04;
    void *vptr08;
    u8 pad0C[0x24];
    Prim446E8 prim30;
    Rc446E8 *rcF0;
    u8 padF4[0xC];
    Prim446E8 prims[4];
    u8 pad400[0x20];
    Rc446E8 *rc420;
    Rc446E8 *rc424;
    virtual ~Class_000446E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000446E8_2 is data (vptr = label - 8 + 8) */
class Class_000446E8_2 {
public:
    virtual ~Class_000446E8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000446E8_3 is data (vptr = label - 8 + 8) */
class Class_000446E8_3 {
public:
    virtual ~Class_000446E8_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000446E8_4 is data (vptr = label - 8 + 8) */
class Class_000446E8_4 {
public:
    virtual ~Class_000446E8_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044780 is data (vptr = label - 8 + 8) */
class Class_00044780 {
public:
    s32 unk4;
    void *vptr8;
    virtual ~Class_00044780();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044818 is data (vptr = label - 8 + 8) */
class Class_00044818 {
public:
    virtual ~Class_00044818();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044830 is data (vptr = label - 8 + 8) */
class Class_00044830 {
public:
    virtual ~Class_00044830();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000449D8 is data (vptr = label - 8 + 8) */
class Class_00044AA8;
/* first and last button of a row of the control panel */
struct PanelRow { s32 lo; s32 hi; };
struct PanelNav { s32 left; s32 right; s32 pad8; s32 padC; };
class Class_000449D8 : public paf::PhWidget {
public:
#if FW_VERSION < 201
    u8 pad_w[0x338 - sizeof(paf::PhWidget)];
    PanelNav nav[18];
    u8 pad458[8];
    Class_00044AA8 *btns[19];
    paf::PhText *label;
    u32 m4B0;
    float m4B4;
    float m4B8;
    s32 m4BC;
    vec4 c4C0;
    vec4 c4D0;
    vec4 c4E0;
    vec4 c4F0;
    s32 m500;
    s32 m504;
#if FW_VERSION >= 150
    s32 m508_150;
#endif
    u8 b508;
    bool b509;
    u8 pad50A[2];
    float m50C;                 /* x of the selected button */
    s32 m510;
    u8 pad514[0xC];
    Class_000449D8(paf::PhWidget *parent, paf::PhAppear *appear);
    void Method_33178();
#endif
    virtual ~Class_000449D8();
};
#endif

#if FW_VERSION < 201
struct VAlloc44AA8 {
    ~VAlloc44AA8() {}
};
struct VWStr44AA8 {
    char *str;
    s32 len;
    s32 cap;
    VWStr44AA8(const VAlloc44AA8 & = VAlloc44AA8()) : str(&PRX_ZERO), len(0) {}
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044AA8 is data (vptr = label - 8 + 8) */
class Class_00044AA8 : public paf::PhButton {
public:
#if FW_VERSION < 201
    u8 pad_b[0x334 - sizeof(paf::PhButton)];
    VWStr44AA8 str334;
    bool b340;
    u8 pad341[3];
    float f344;                 /* x of the border to the button on the left */
    s32 idx348;
    s32 pad34C;
    Class_00044AA8(paf::PhWidget *parent, paf::PhAppear *app, s32 idx)
        : PhButton(parent, app), str334() {
        b340 = false;
        f344 = 0.0f;
        idx348 = idx;
    }
#endif
    virtual ~Class_00044AA8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044D80 is data (vptr = label - 8 + 8) */
class Class_00044D80 : public Class_00042AE0 {
public:
    s32 unk20;
    Class_00044D80(s32 b);
    virtual ~Class_00044D80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044DF0 is data (vptr = label - 8 + 8) */
class Class_00044DF0 : public Class_00042AE0 {
public:
#if FW_VERSION < 201
    paf::SurfaceRCPtr<paf::Surface> rc20;
    s32 unk24;
    Class_00044DF0(s32 a1);
#endif
    virtual ~Class_00044DF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00044DF0_2 is data (vptr = label - 8 + 8) */
class Class_00044DF0_2 : public Class_00042AE0 {
public:
    s32 unk20;
    Class_00044DF0_2(s32 arg1);
    virtual ~Class_00044DF0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044E20 is data (vptr = label - 8 + 8) */
class Class_00044E20 : public Class_00042AE0 {
public:
    Class_00044E20(s32 arg1);
    virtual ~Class_00044E20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00044E20_2 is data (vptr = label - 8 + 8) */
class Class_00044E20_2 : public Class_00042AE0 {
public:
    virtual ~Class_00044E20_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044E58 is data (vptr = label - 8 + 8) */
class Class_00044E58 : public Class_00042AE0 {
public:
    s32 unk20;
    s32 unk24;
    s32 unk28;
    Class_00044E58(s32 arg1);
    virtual ~Class_00044E58();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044EB8 is data (vptr = label - 8 + 8) */
#if FW_VERSION >= 201
class Class_00044EB8 : public Class_000440B8 {
public:
    virtual ~Class_00044EB8();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00044EB8_2 is data (vptr = label - 8 + 8) */
class Class_00044EB8_2 : public Class_000440B8 {
public:
    virtual ~Class_00044EB8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044F70 is data (vptr = label - 8 + 8) */
#if FW_VERSION >= 201
class Class_00044F70 : public Class_00043FD0 {
public:
    virtual ~Class_00044F70();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00044F70_2 is data (vptr = label - 8 + 8) */
class Class_00044F70_2 : public Class_00043FD0 {
public:
    virtual ~Class_00044F70_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044FE8 is data (vptr = label - 8 + 8) */
#if FW_VERSION >= 201
class Class_00044FE8 : public Class_000440B8 {
public:
    virtual ~Class_00044FE8();
};
#endif
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00044FE8_2 is data (vptr = label - 8 + 8) */
class Class_00044FE8_2 : public Class_000440B8 {
public:
    virtual ~Class_00044FE8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00044FE8_3 is data (vptr = label - 8 + 8) */
class Class_00044FE8_3 : public Class_000440B8 {
public:
    virtual ~Class_00044FE8_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00044FE8_4 is data (vptr = label - 8 + 8) */
class Class_00044FE8_4 : public Class_000440B8 {
public:
    virtual ~Class_00044FE8_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00045158_5 is data (vptr = label - 8 + 8) */
class Class_00045158_5 : public Class_000440B8 {
public:
    virtual ~Class_00045158_5();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00045218_4 is data (vptr = label - 8 + 8) */
class Class_00045218_4 : public Class_000440B8 {
public:
    virtual ~Class_00045218_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00043250_2 is data (vptr = label - 8 + 8) */
class Class_00043250_2 : public Class_00045238 {
public:
    virtual ~Class_00043250_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00047F50 is data (vptr = label - 8 + 8) */
class Class_00047F50 : public Alloc_0001CB40 {
public:
    virtual ~Class_00047F50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00047F68 is data (vptr = label - 8 + 8) */
class Class_00047F68 : public Alloc_0001CB40 {
public:
    virtual ~Class_00047F68();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00047F80 is data (vptr = label - 8 + 8) */
class Class_00047F80 : public Alloc_0001CB40 {
public:
    virtual ~Class_00047F80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00047F98 is data (vptr = label - 8 + 8) */
class Class_00047F98 : public Alloc_0001CB40 {
public:
    virtual ~Class_00047F98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00047FB0 is data (vptr = label - 8 + 8) */
class Class_00047FB0 : public Alloc_0001CB40 {
public:
    virtual ~Class_00047FB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00047FC8 is data (vptr = label - 8 + 8) */
class Class_00047FC8 : public Alloc_0001CB40 {
public:
    virtual ~Class_00047FC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00047FE0 is data (vptr = label - 8 + 8) */
class Class_00047FE0 : public Alloc_0001CB40 {
public:
    virtual ~Class_00047FE0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0004F478 is data (vptr = label - 8 + 8) */
class Class_0004F478 : public Class_00043B00_2 {
public:
    virtual ~Class_0004F478();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0004F4C0 is data (vptr = label - 8 + 8) */
class Class_0004F4C0 : public Class_00045158_5 {
public:
    virtual ~Class_0004F4C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0004F510 is data (vptr = label - 8 + 8) */
class Class_0004F510 : public Class_00045158_5 {
public:
    virtual ~Class_0004F510();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0004F560 is data (vptr = label - 8 + 8) */
class Class_0004F560 : public Class_00045218_4 {
public:
    virtual ~Class_0004F560();
};
#endif

/* The module's classes start with a paf base object (a secondary base or the class's own fields follow it):
   0x38 bytes in 1.00, 0x3C from 1.03 on. */
#if FW_VERSION == 100
#define PAF_BASE_SIZE 0x38
#else
#define PAF_BASE_SIZE 0x3C
#endif

#if defined(__cplusplus) && FW_VERSION < 201
/* up to 1.03 the player stops thread dispatching around its critical code, 1.50 has a paf lock for it */
extern "C" s32 sceKernelSuspendDispatchThread(void);
extern "C" s32 sceKernelResumeDispatchThread(s32);
namespace paf {
class CriticalSection {
public:
    void Enter();
    void Leave();
};
}
extern "C" paf::CriticalSection PRX_ZERO_LOCK;    /* absolute 0, like PRX_ZERO */
struct DispatchLock {
#if FW_VERSION < 150
    s32 state;
    DispatchLock() : state(sceKernelSuspendDispatchThread()) {}
    ~DispatchLock() { sceKernelResumeDispatchThread(state); }
#else
    DispatchLock() { PRX_ZERO_LOCK.Enter(); }
    ~DispatchLock() { PRX_ZERO_LOCK.Leave(); }
#endif
};
#endif

typedef struct Mp4PsTag {
    s32 tag;
    u8 *data;
} Mp4PsTag;

typedef struct VideoTagBuf {
    u8 pad0[8];
    u8 *data;
} VideoTagBuf;

typedef struct VideoPlayerApp {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[3];
    u8 unk94;
    u8 pad95;
    s8 unk96;
    u8 pad97;
    s32 unk98;
    s32 unk9C;
    void **unkA0;
    u8 padA4[4];
    u8 unkA8;
    u8 padA9[3];
    u8 unkAC;
    u8 padAD[3];
    u8 unkB0;
    u8 padB1[3];
    VideoStateObj *unkB4;
} VideoPlayerApp;

typedef struct VideoCtrlSub {
    u8 pad0[0x33C + LAYOUT_150_P8];
    s32 unk33C;
} VideoCtrlSub;

typedef struct VideoCtrlHost {
    u8 pad0[0x20];
    s32 unk20;
    VideoCtrlSub *unk24;
    u8 pad28[0x8];
    s32 unk30;
#ifdef __cplusplus
    bool unk34;
    bool unk35;
    bool unk36;
    bool unk37;
    bool unk38;
#else
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 unk37;
    u8 unk38;
#endif
} VideoCtrlHost;

typedef struct VideoSlotC {
    s32 unk0;
    u32 unk4;
    s32 unk8;
} VideoSlotC;

typedef struct VideoCoreEngine {
#if FW_VERSION == 103
    u8 pad0[0x7A0];
#else
    u8 pad0[0x764];
#endif
    void *unk764;
    s32 *unk768;
    u8 pad76C[0xC];
    s32 unk778;
    s32 unk77C;
    u8 pad780[0x2C];
    void **unk7AC;
    u8 pad7B0[0x20 + LAYOUT_150_P80 + LAYOUT_260_P608];
    u8 unk7D0;
} VideoCoreEngine;

typedef struct VideoCoreBuf {
    u8 pad0[0x808 + LAYOUT_150_P132];
    s32 unk808;
} VideoCoreBuf;

typedef struct VideoCoreFlag {
    u8 pad0[0x858 + LAYOUT_250_P608 + LAYOUT_103_M12 + LAYOUT_150_P12];
    s8 unk858;
} VideoCoreFlag;

typedef struct VideoCoreSlots {
    u8 pad0[0x934 + LAYOUT_103_P120 + LAYOUT_150_M120];
    s32 unk934;
#if FW_VERSION >= 150
    u8 pad938[LAYOUT_150_P132 + LAYOUT_260_P612];
#endif
    VideoSlotC slots[3];
} VideoCoreSlots;

typedef struct VideoCoreStatus {
    u8 pad0[0x99C + LAYOUT_260_P608 + LAYOUT_103_M12 + LAYOUT_150_P12];
    s32 unk99C;
} VideoCoreStatus;

typedef struct VideoCoreState {
    u8 pad0[0x9B8 + LAYOUT_103_M200 + LAYOUT_150_P200];
    s32 unk9B8;
    u8 pad9BC[0x28];
    s32 unk9E4;
    u8 pad9E8[0x1A0];
    s32 unkB88;
    u8 padB8C[0x8C];
    s32 unkC18;
    u8 padC1C[0x104];
    s32 unkD20;
} VideoCoreState;

typedef struct VideoDemuxObj {
    u8 pad0[0x11C];
    s32 unk11C;
    u8 pad120[0x1DC];
    s32 unk2FC;
    u8 pad300[4];
    s32 unk304;
    s32 unk308;
} VideoDemuxObj;

typedef struct VideoLongSrc {
    u8 pad0[0x34];
    long unk34;
} VideoLongSrc;

typedef struct VideoItem190 {
    u8 pad0[0x190];
    s32 unk190;
    s32 unk194;
    s8 unk198;
} VideoItem190;

typedef struct VideoWorkerCtrl {
    u8 pad0[0x4C + LAYOUT_103_P4 + LAYOUT_150_P8];
    s8 unk4C;
    u8 pad4D[3];
    s8 unk50;
    u8 pad51[0xC + LAYOUT_150_M12];
    s8 unk5D;
    u8 pad5E[0xAA];
    s8 unk108;
    u8 pad109[0xB];
    s8 unk114;
} VideoWorkerCtrl;

typedef struct VideoWorker103 {
    u8 pad0[0x114 + LAYOUT_103_P4];
    s8 unk114;
    u8 pad115[0xB];
    s8 unk120;
} VideoWorker103;

typedef struct VideoPafBase {
    u8 pad0[PAF_BASE_SIZE + 8];
    s32 unkBase8;
} VideoPafBase;

typedef struct VideoWorker13C {
    u8 pad0[0x13C + LAYOUT_150_P12 + LAYOUT_103_P20 + LAYOUT_150_M20];
    s32 unk13C;
} VideoWorker13C;

typedef struct VideoListHead {
    u8 pad0[0x5C + LAYOUT_103_P8 + LAYOUT_150_M8];
    void *h5C;
    void *h60;
    u8 pad64[4];
    void *h68;
    void *h6C;
    void *h70;
    u8 pad74[0x10];
    void *h84;
    u8 pad88[0x18];
    void *hA0;
    u8 padA4[0x68];
    void *h10C;
    u8 pad110[4];
    void *h114;
} VideoListHead;

typedef struct VideoNodeNext {
    u8 pad0[0x14];
    struct VideoNodeNext *n14;
    struct VideoNodeNext *n18;
    u8 pad1C[4];
    struct VideoNodeNext *n20;
    struct VideoNodeNext *n24;
    u8 pad28[8];
    struct VideoNodeNext *n30;
    u8 pad34[4];
    struct VideoNodeNext *n38;
    struct VideoNodeNext *n3C;
    struct VideoNodeNext *n40;
    u8 pad44[0x7C];
    struct VideoNodeNext *nC0;
} VideoNodeNext;

typedef struct VideoGlobal2340 {
    u8 pad0[0x1950];
    s32 unk1950;
} VideoGlobal2340;

typedef struct VideoCmdMsg {
    s32 unk0;
    u8 unk4;
    u8 pad5;
    u8 unk6;
    u8 pad7;
    s32 unk8;
    u8 unkC;
    u8 unkD;
} VideoCmdMsg;

#ifdef __cplusplus
typedef struct VideoThumbWidget : public paf::PhWidget {
    s32 unk330;
    u8 pad334[4];
    u8 unk338;
    u8 pad339[3];
    s32 unk33C;
    s8 unk340;
    u8 pad341[3];
    s32 unk344;
    s32 HandleKeyEvent(paf::PhEvent *ev);
} VideoThumbWidget;
#else
typedef struct VideoThumbWidget {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[4];
    u8 unk338;
    u8 pad339[3];
    s32 unk33C;
    s8 unk340;
    u8 pad341[3];
    s32 unk344;
} VideoThumbWidget;
#endif

typedef struct MnvTitleInfo {
    const u8 *data;
    s32 count;
} MnvTitleInfo;

typedef struct P32 {
    u8 pad[4];
    u32 m4;
    u8 b8;
} P32;

typedef struct VideoDispRect {
    u8 pad0[0x4AC + LAYOUT_260_P40];
    void *unk4AC;
    s32 mode;
    u8 pad4B4[0xC];
    VideoQuad4 rect[4];
#if FW_VERSION >= 201
    u8 pad500_201[48 - LAYOUT_260_P40];
#endif
    u32 aspect;
    s32 unk504;
#if FW_VERSION >= 150
    s32 unk508;
#endif
    s8 flag0;
    s8 flag1;
} VideoDispRect;

#ifdef __cplusplus
typedef struct VideoThumbCtx {
    u8 pad0[0x14];
    paf::PhWidget *parent;
    u8 pad18[0xC + LAYOUT_103_M4];
    paf::PhWidget *plane;
} VideoThumbCtx;

typedef struct VideoPlayerCtrl {
    u8 pad0[8];
    VideoPluginVt **iface08;
    u8 padC[8];
    s32 unk14;
    u8 pad18[8];
    u8 unk20;
    u8 pad21[7];
    s8 unk28;
    u8 pad29[0xB];
    u8 unk34;
    u8 unk35;
    u8 pad36;
    u8 unk37;
    s32 unk38;
    u8 pad3C[4 + LAYOUT_150_P4];
    s32 unk40;
    s8 unk44;
    u8 pad45[3];
    s32 unk48;
    s32 unk4C;
} VideoPlayerCtrl;

typedef struct VideoOsdCtrl {
    VideoPluginVt *vt;
    paf::View *view;
    s32 unk08;
    void *page;
    u8 unk10;
    u8 pad11[0xF];
    VideoDispRect *dispRect;
    VideoPlayerCtrl *player;
    s32 unk28;
    VideoStateObj *unk2C;
    s32 unk30;
#if FW_VERSION < 260
    s8 unk34;
    s8 unk35;
    s8 unk36;
    u8 pad37;
    s32 unk38;
#else
    s32 unk38;
#endif
} VideoOsdCtrl;

typedef struct VideoPageObj {
    VideoPluginVt *vt;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    u8 unk10;
    u8 pad11[3];
    paf::PhWidget *unk14;
    u8 pad18[8];
    paf::PhWidget *unk20;
    s32 unk24;
    s32 unk28;
} VideoPageObj;

struct PageCtl {
    virtual ~PageCtl();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    paf::View *view;
    s32 w8;
    void *page;
    bool opened;
    u8 p11[3];
    paf::PhWidget *w14;
    bool b18;
    u8 p19[7];
    s32 w20;
    s32 unk24;
    s32 unk28;
    s32 IsOpen();
    bool IsShown() {
        if (!opened) {
            return false;
        }
        return w14 != 0 ? *(bool *) &w14->unk1FE : opened;
    }
    void Activate() {
        if (IsOpen() == 0) {
            v5();
            if (view != 0 && page != 0) {
                view->PageActivate(page);
            }
        }
    }
    void Open() {
        if (!opened) {
            if (view != 0 && page != 0) {
                view->PageOpen(page, 0, 0);
            }
            opened = true;
            v3();
        }
        if (b18) {
            Activate();
        }
    }
    void Deactivate();
    void Hide() {
        if (opened) {
            paf::PhWidget *w = w14;
            if (__builtin_expect(w != 0, 0)) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
                if (b18) {
                    Deactivate();
                }
            }
        }
    }
    void SetShown(bool on) {
        if (opened) {
            paf::PhWidget *w = w14;
            if (__builtin_expect(w != 0, 0)) {
                w->unk1FE = on;
                w->unk1FF = on;
                w->UpdateCameras();
                if (b18) {
                    Activate();
                }
            }
        }
    }
    void Show() {
        if (opened) {
            paf::PhWidget *w = w14;
            if (__builtin_expect(w != 0, 0)) {
                w->unk1FE = 1;
                w->unk1FF = 1;
                w->UpdateCameras();
                if (b18) {
                    Activate();
                }
            }
        }
    }
};

struct VideoMainPage : public PageCtl {
    s32 unk2C;
};

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the UMD menu page */
struct VideoMenuPage : public PageCtl {
    s32 unk2C;
    bool suspended;     /* 0x30: its script is stopped while the movie plays */
};
#endif

struct VideoCtrlB60Sub {
    u32 f0;
    u32 f4;
};
struct VideoCtrlB60 {
    u8 pad0[0x20];
    s32 f20;
    paf::PhDispatcher *f24;
    paf::PhDispatcher *f28;
    u8 pad2C[0x8];
    paf::PhWidget *w34;
    u8 pad38[0x4C];
    paf::PhWidget *w84;
    paf::PhWidget *w88;
    u8 pad8C[0x18];
    float fA4;
    u8 padA8[0xC];
    VideoCtrlB60Sub *fB4;
};
#endif

#ifdef __cplusplus
/* an array of 4-byte values (template instance; real class unknown) */
class PArr_000174B8 {
public:
    s32 *data;
    s32 count;
    s32 capacity;
    void Reserve(s32 n);
    void PushBack(const s32 &v);
};
#endif

#ifdef __cplusplus
/* a reference-counted object held by paf::SurfaceRCPtr (real class unknown; AddRef func_0000504C) */
class Rc_0000504C {
public:
    virtual ~Rc_0000504C();
    s32 refCount;
};
#endif

#ifdef __cplusplus
/* a reference-counted object held by paf::SurfaceRCPtr (real class unknown; AddRef func_00005294) */
class Rc_00005294 {
public:
    virtual ~Rc_00005294();
    s32 refCount;
};
#endif

#ifdef __cplusplus
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_00001834 {
public:
    char *buf;
    ~Str_00001834();
};
#endif

struct Unk_func_00000550_temp_v0_2 {
    u8 pad0[0x8];
    M2C_UNK (*unk8)(M2C_UNK);
};

struct Unk_func_00000B84_temp_v0 {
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
class Arr_00005A44 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    ~Arr_00005A44();
};
#endif

#ifdef __cplusplus
/* an array of VArrElem (template instance; real class unknown) */
class Arr_00017468 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    s32 unkC;
    ~Arr_00017468();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00040EB8 is data (vptr = label - 8 + 8) */
class Class_00040EB8 : public paf::PhWidget {
public:
    u8 pad4[0x330 - sizeof(paf::PhWidget)];
    Arr_00005A44 unk330;
    u8 pad33C[0x4];
    Arr_00005A44 unk340;
    u8 pad34C[0x4];
    u8 unk350;
#if FW_VERSION >= 150
    u8 unk351;
    u8 unk352;
    u8 unk353;
#endif
    virtual ~Class_00040EB8();
    Class_00040EB8(paf::PhWidget *parent, paf::PhAppear *appear);
};
#endif

#ifdef __cplusplus
/* a string-like buffer (char; empty = the PRX_ZERO sentinel), real name unknown */
class VStr {
public:
    char *buf;
    s32 len;
    VStr &operator=(const VStr &o);
    VStr &Assign(const char *s, s32 n);
};
#endif
#ifdef __cplusplus
extern "C" int sce_paf_private_strcmp(const char *a, const char *b);
extern "C" char PRX_ZERO;
/* VMap's string (the VStr with the copy/assign the map's pair needs) */
class VMapStr : public VStr {
public:
    s32 unk8;
    VMapStr(const VMapStr &o) {
        buf = &PRX_ZERO;
        len = 0;
        VStr::operator=(o);
    }
    VMapStr &operator=(const VMapStr &o) {
        VStr::operator=(o);
        return *this;
    }
};
/* the map's key comparison (a functor with an empty user dtor: each use takes a frame slot) */
struct VMapLess {
    ~VMapLess() {}
    bool operator()(const VStr &a, const VStr &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};
/* the map's value (real type unknown; holds a string at +8) */
struct VMapVal {
    enum Type { Int, Float, String };
    Type unk0;      /* not an int: type-based aliasing orders the copy's loads */
    s32 unk4;
    VMapStr str;
};
struct VMapPair {
    VMapStr key;
    VMapVal val;
};
struct VMapNode {
    VMapNode *parent;
    VMapNode *left;
    VMapNode *right;
    VMapPair kv;
    s8 red;                 /* +0x2C */
    VMapNode(VMapNode *p, const VMapPair &v) : parent(p), left(0), right(0), kv(v), red(1) {}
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
    VMapNode *First();
    VMapNode *FindNode(const VStr &key);
    void Clear();
    VMapNode *InsertNode(const VMapPair &kv, bool *inserted);
    void Rebalance(VMapNode *n);
    VMapInsertResult Insert(const VMapPair &kv);
};
#endif

/* the system_plugin's interface 1 as seen by the player */
typedef struct ViSysIface {
    void *unk0[6];
    void (*unk18)(s32 event);
    void *unk1C[3];
    VWStr (*unk28)(void);
    void (*unk2C)(s32 a, float t);
    void *unk30;
    void (*unk34)(s32 a, float t);
    void *unk38[7];
    void (*unk54)(void);
} ViSysIface;

/* the system_plugin's interface 1 (page attach hooks) */
typedef struct ViViewHooks {
    void *unk0[7];
    void (*unk1C)(paf::View *view);
    void (*unk20)(paf::View *view);
} ViViewHooks;

typedef float f32;

typedef void (*func_ptr)(void);

extern "C" s32 func_00010F58(struct Obj_10F58 *obj, struct Ev_10F58 *ev);

extern "C" void func_000350D0(s32);
#if FW_VERSION < 201
class PSJSObject { public: PSJSObject(PSJSContext const &); virtual ~PSJSObject(); static void *operator new(unsigned int); static void operator delete(void *); int IsSubClass(const unsigned short *) const; int GetAttr(psjsname const &, PSJSValue *) const; void SetAttr(psjsname const &, PSJSValue const &); void DelAttr(psjsname const &); };
#else
class PSJSObject { public: static void *operator new(unsigned int); static void operator delete(void *); int IsSubClass(const unsigned short *) const; int GetAttr(psjsname const &, PSJSValue *) const; void SetAttr(psjsname const &, PSJSValue const &); void DelAttr(psjsname const &); };
#endif

extern "C" void func_000096DC(struct PAM96DC *m);

extern "C" { void InputDevice_PspPad_Unlock(void); void InputDevice_PspHprm_Unlock(void); }

extern "C" void func_0000A584(s32, s32);
extern "C" void func_0000C050(s32, s32);
extern "C" void func_000119A0(s32, s32);
extern "C" void func_00011EB4(s32, s32);
extern "C" void func_00034218(s32, s32);
extern "C" void func_000346C4(s32, s32);
#if FW_VERSION == 152
void func_00034720(void *);
#endif

extern "C" s32 func_00010F58(struct Obj_10F58 *obj, struct Ev_10F58 *ev);

extern "C" void func_0000A584(s32, s32);
extern "C" void func_0000C050(s32, s32);
extern "C" void func_000119A0(s32, s32);
extern "C" void func_00011EB4(s32, s32);
extern "C" void func_00034218(s32, s32);
extern "C" void func_000346C4(s32, s32);

extern "C" void func_00014BA4(struct PageCtl94 *o);
extern "C" void func_000114F0(void);
extern "C" void func_00011D70(void);
extern "C" void func_00016924(void);

extern "C" void func_0000A584(s32, s32);
extern "C" void func_0000C050(s32, s32);
extern "C" void func_000119A0(s32, s32);
extern "C" void func_00011EB4(s32, s32);
extern "C" void func_00034218(s32, s32);
extern "C" void func_000346C4(s32, s32);

extern "C" s32 func_00010F58(struct Obj_10F58 *obj, struct Ev_10F58 *ev);

extern "C" void func_00014BA4(struct PageCtl94 *o);
extern "C" void func_000114F0(void);
extern "C" void func_00011D70(void);
extern "C" void func_00016924(void);

extern "C" void func_00014BA4(struct PageCtl94 *o);
extern "C" void func_000114F0(void);
extern "C" void func_00011D70(void);
extern "C" void func_00016924(void);

extern "C" void func_00014BA4(struct PageCtl94 *o);
extern "C" void func_000114F0(void);
extern "C" void func_00011D70(void);
extern "C" void func_00016924(void);

extern "C" void func_0000A584(s32, s32);
extern "C" void func_0000C050(s32, s32);
extern "C" void func_000119A0(s32, s32);
extern "C" void func_00011EB4(s32, s32);
extern "C" void func_00034218(s32, s32);
extern "C" void func_000346C4(s32, s32);

extern "C" void func_00014BA4(struct PageCtl94 *o);
extern "C" void func_000114F0(void);
extern "C" void func_00011D70(void);
extern "C" void func_00016924(void);

extern "C" void func_0000A584(s32, s32);
extern "C" void func_0000C050(s32, s32);
extern "C" void func_000119A0(s32, s32);
extern "C" void func_00011EB4(s32, s32);
extern "C" void func_00034218(s32, s32);
extern "C" void func_000346C4(s32, s32);

extern "C" void func_000350D0(s32);

extern "C" void func_000350D0(s32);

extern "C" void func_00014BA4(struct PageCtl94 *o);
extern "C" void func_000114F0(void);
extern "C" void func_00011D70(void);
extern "C" void func_00016924(void);

extern "C" s32 func_0002D8B0(s32);
extern "C" s32 func_0002D914(s32);

struct ObjCB8C;
struct PlayObj1E9DC;
#if FW_VERSION >= 150 && FW_VERSION < 201
struct ObjC8A8;
extern "C" s32 func_0000CB8C(struct ObjC8A8 *, s32, u8);
#else
extern "C" s32 func_0000CB8C(struct ObjCB8C *, s32, s32);
#endif

extern "C" void func_000350D0(s32);

extern "C" s32 func_0001CF80(void);

extern "C" void func_0001E584(s32, s32, s32, s32, s32, S40);
extern "C" s32 func_0001E9DC(struct PlayObj1E9DC *, s32, s32, s32, s32, S40);
extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" s32 func_0001DEBC(s32, u8);
extern "C" s32 func_0001DFE0(s32, u8);

extern "C" int sce_paf_private_atoi(const char *);

extern "C" void func_00028F68(s32, s32);
extern "C" void func_00028FA4(s32, s32);
extern "C" s32 func_0002D6D8(s32);
extern "C" s32 func_00021C6C(s32, s32, u8 *);

extern "C" s32 func_0002D828(s32);

struct Q2B610;
struct Item2B610;
extern "C" s32 func_0002B610(struct Q2B610 *, struct Item2B610 *);
extern "C" s32 func_0002D6D8(s32);
extern "C" s32 func_00021C6C(s32, s32, u8 *);

extern "C" s32 func_0002D828(s32);

extern "C" int sce_paf_private_atoi(const char *);

extern "C" s32 func_0002D8B0(s32);
extern "C" s32 func_0002D914(s32);

extern "C" s32 func_0001CF80(void);

extern "C" void func_0000A584(s32, s32);
extern "C" void func_0000C050(s32, s32);
extern "C" void func_000119A0(s32, s32);
extern "C" void func_00011EB4(s32, s32);
extern "C" void func_00034218(s32, s32);
extern "C" void func_000346C4(s32, s32);

extern "C" void func_0000A584(s32, s32);
extern "C" void func_0000C050(s32, s32);
extern "C" void func_000119A0(s32, s32);
extern "C" void func_00011EB4(s32, s32);
extern "C" void func_00034218(s32, s32);
extern "C" void func_000346C4(s32, s32);

extern "C" void func_0000A584(s32, s32);
extern "C" void func_0000C050(s32, s32);
extern "C" void func_000119A0(s32, s32);
extern "C" void func_00011EB4(s32, s32);
extern "C" void func_00034218(s32, s32);
extern "C" void func_000346C4(s32, s32);

extern "C" void func_0000A584(s32, s32);
extern "C" void func_0000C050(s32, s32);
extern "C" void func_000119A0(s32, s32);
extern "C" void func_00011EB4(s32, s32);
extern "C" void func_00034218(s32, s32);
extern "C" void func_000346C4(s32, s32);

extern "C" void func_000350D0(s32);

extern "C" s32 func_000359F8(s32, s32, s32, s32);

extern "C" s32 func_00010F58(struct Obj_10F58 *obj, struct Ev_10F58 *ev);

extern "C" s32 func_000359F8(s32, s32, s32, s32);

extern "C" s32 func_000359F8(s32, s32, s32, s32);

extern "C" s32 func_000359F8(s32, s32, s32, s32);

#ifndef __cplusplus
typedef struct Alloc_0001CB40 Alloc_0001CB40;
typedef struct Arr_00005A44 Arr_00005A44;
typedef struct Arr_00017468 Arr_00017468;
typedef struct CMsgQue CMsgQue;
typedef struct CMutex CMutex;
typedef struct Class_00040E98 Class_00040E98;
typedef struct Class_00040EB8 Class_00040EB8;
typedef struct Class_00040F88 Class_00040F88;
typedef struct Class_00041598 Class_00041598;
typedef struct Class_00041668 Class_00041668;
typedef struct Class_00041910 Class_00041910;
typedef struct Class_00041E10 Class_00041E10;
typedef struct Class_00041E10_2 Class_00041E10_2;
typedef struct Class_00041F08 Class_00041F08;
typedef struct Class_00041F08_2 Class_00041F08_2;
typedef struct Class_00041F08_3 Class_00041F08_3;
typedef struct Class_00041F30 Class_00041F30;
typedef struct Class_000426E8 Class_000426E8;
typedef struct Class_00042708 Class_00042708;
typedef struct Class_00042738 Class_00042738;
typedef struct Class_00042760 Class_00042760;
typedef struct Class_00042AC0 Class_00042AC0;
typedef struct Class_00042AE0 Class_00042AE0;
typedef struct Class_00043250 Class_00043250;
typedef struct Class_00043250_2 Class_00043250_2;
typedef struct Class_00043510 Class_00043510;
typedef struct Class_000437B8 Class_000437B8;
typedef struct Class_00043828 Class_00043828;
typedef struct Class_00043A60 Class_00043A60;
typedef struct Class_00043A60_2 Class_00043A60_2;
typedef struct Class_00043A98 Class_00043A98;
typedef struct Class_00043B00 Class_00043B00;
typedef struct Class_00043B00_2 Class_00043B00_2;
typedef struct Class_00043B98 Class_00043B98;
typedef struct Class_00043B98_2 Class_00043B98_2;
typedef struct Class_00043F20 Class_00043F20;
typedef struct Class_00043F30 Class_00043F30;
typedef struct Class_00043F40 Class_00043F40;
typedef struct Class_00043F50 Class_00043F50;
typedef struct Class_00043F60 Class_00043F60;
typedef struct Class_00043F98 Class_00043F98;
typedef struct Class_00043FA8 Class_00043FA8;
typedef struct Class_00043FA8_2 Class_00043FA8_2;
typedef struct Class_00043FD0 Class_00043FD0;
typedef struct Class_00043FF0 Class_00043FF0;
typedef struct Class_000440B8 Class_000440B8;
typedef struct Class_00044140 Class_00044140;
typedef struct Class_00044158 Class_00044158;
typedef struct Class_000442F0 Class_000442F0;
typedef struct Class_00044588 Class_00044588;
typedef struct Class_000446E8 Class_000446E8;
typedef struct Class_000446E8_2 Class_000446E8_2;
typedef struct Class_000446E8_3 Class_000446E8_3;
typedef struct Class_000446E8_4 Class_000446E8_4;
typedef struct Class_00044780 Class_00044780;
typedef struct Class_00044818 Class_00044818;
typedef struct Class_00044830 Class_00044830;
typedef struct Class_000449D8 Class_000449D8;
typedef struct Class_00044AA8 Class_00044AA8;
typedef struct Class_00044D80 Class_00044D80;
typedef struct Class_00044DF0 Class_00044DF0;
typedef struct Class_00044DF0_2 Class_00044DF0_2;
typedef struct Class_00044E20 Class_00044E20;
typedef struct Class_00044E20_2 Class_00044E20_2;
typedef struct Class_00044E58 Class_00044E58;
typedef struct Class_00044EB8 Class_00044EB8;
typedef struct Class_00044EB8_2 Class_00044EB8_2;
typedef struct Class_00044F70 Class_00044F70;
typedef struct Class_00044F70_2 Class_00044F70_2;
typedef struct Class_00044FE8 Class_00044FE8;
typedef struct Class_00044FE8_2 Class_00044FE8_2;
typedef struct Class_00044FE8_3 Class_00044FE8_3;
typedef struct Class_00044FE8_4 Class_00044FE8_4;
typedef struct Class_00045158_5 Class_00045158_5;
typedef struct Class_00045218_4 Class_00045218_4;
typedef struct Class_00045238 Class_00045238;
typedef struct Class_00047F50 Class_00047F50;
typedef struct Class_00047F68 Class_00047F68;
typedef struct Class_00047F80 Class_00047F80;
typedef struct Class_00047F98 Class_00047F98;
typedef struct Class_00047FB0 Class_00047FB0;
typedef struct Class_00047FC8 Class_00047FC8;
typedef struct Class_00047FE0 Class_00047FE0;
typedef struct Class_0004F478 Class_0004F478;
typedef struct Class_0004F4C0 Class_0004F4C0;
typedef struct Class_0004F510 Class_0004F510;
typedef struct Class_0004F560 Class_0004F560;
typedef struct FixedAlloc FixedAlloc;
typedef struct PArr_000174B8 PArr_000174B8;
typedef struct PSJSExec PSJSExec;
typedef struct PSJSHeap PSJSHeap;
typedef struct PSJSObject PSJSObject;
typedef struct PhApplication PhApplication;
typedef struct PhButton PhButton;
typedef struct Rc_0000504C Rc_0000504C;
typedef struct Rc_00005294 Rc_00005294;
typedef struct Str_00001834 Str_00001834;
typedef struct VMap VMap;
typedef struct VMapStr VMapStr;
typedef struct VStr VStr;
typedef struct VWStr VWStr;
typedef struct VidQueOwner_14 VidQueOwner_14;
typedef struct VidQueOwner_68 VidQueOwner_68;
struct Alloc_0001CB40 {
    void *vptr;
};
struct Arr_00005A44 {
    void *vptr;
};
struct Arr_00017468 {
    void *vptr;
};
struct Class_00040E98 {
    void *vptr;
};
struct Class_00040EB8 {
    void *vptr;
};
struct Class_00040F88 {
    void *vptr;
};
struct Class_00041598 {
    void *vptr;
};
struct Class_00041668 {
    void *vptr;
};
struct Class_00041910 {
    void *vptr;
};
struct Class_00041E10 {
    void *vptr;
};
struct Class_00041E10_2 {
    void *vptr;
};
struct Class_00041F08 {
    void *vptr;
};
struct Class_00041F08_2 {
    void *vptr;
};
struct Class_00041F08_3 {
    void *vptr;
};
struct Class_00041F30 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_000426E8 {
    void *vptr;
};
struct Class_00042708 {
    void *vptr;
};
struct Class_00042738 {
    void *vptr;
};
struct Class_00042760 {
    void *vptr;
};
struct Class_00042AC0 {
    void *vptr;
    u8 pad4[0x1C];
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
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s8 unk8C;
    s8 unk8D;
    u8 pad8E[0x6];
    s8 unk94;
    s8 unk95;
    s8 unk96;
    u8 pad97[0x19];
    s32 unkB0;
    s32 unkB4;
};
struct Class_00042AE0 {
    void *vptr;
};
struct Class_00043250 {
    void *vptr;
};
struct Class_00043250_2 {
    void *vptr;
};
struct Class_00043510 {
    void *vptr;
};
struct Class_000437B8 {
    void *vptr;
};
struct Class_00043828 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043A60 {
    void *vptr;
};
struct Class_00043A60_2 {
    void *vptr;
};
struct Class_00043A98 {
    void *vptr;
};
struct Class_00043B00 {
    void *vptr;
};
struct Class_00043B00_2 {
    void *vptr;
};
struct Class_00043B98 {
    void *vptr;
};
struct Class_00043B98_2 {
    void *vptr;
};
struct Class_00043F20 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043F30 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043F40 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043F50 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043F60 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043F98 {
    void *vptr;
};
struct Class_00043FA8 {
    void *vptr;
};
struct Class_00043FA8_2 {
    void *vptr;
};
struct Class_00043FD0 {
    void *vptr;
};
struct Class_00043FF0 {
    void *vptr;
};
struct Class_000440B8 {
    void *vptr;
};
struct Class_00044140 {
    void *vptr;
};
struct Class_00044158 {
    void *vptr;
};
struct Class_000442F0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00044588 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000446E8 {
    void *vptr;
};
struct Class_000446E8_2 {
    void *vptr;
};
struct Class_000446E8_3 {
    void *vptr;
};
struct Class_000446E8_4 {
    void *vptr;
};
struct Class_00044780 {
    void *vptr;
};
struct Class_00044818 {
    void *vptr;
};
struct Class_00044830 {
    void *vptr;
};
struct Class_000449D8 {
    void *vptr;
};
struct Class_00044AA8 {
    void *vptr;
};
struct Class_00044D80 {
    void *vptr;
};
struct Class_00044DF0 {
    void *vptr;
};
struct Class_00044DF0_2 {
    void *vptr;
    u8 pad4[0x1C];
    s32 unk20;
};
struct Class_00044E20 {
    void *vptr;
};
struct Class_00044E20_2 {
    void *vptr;
};
struct Class_00044E58 {
    void *vptr;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
    s32 unk28;
};
struct Class_00044EB8 {
    void *vptr;
};
struct Class_00044EB8_2 {
    void *vptr;
};
struct Class_00044F70 {
    void *vptr;
};
struct Class_00044F70_2 {
    void *vptr;
};
struct Class_00044FE8 {
    void *vptr;
};
struct Class_00044FE8_2 {
    void *vptr;
};
struct Class_00044FE8_3 {
    void *vptr;
};
struct Class_00044FE8_4 {
    void *vptr;
};
struct Class_00045158_5 {
    void *vptr;
};
struct Class_00045218_4 {
    void *vptr;
};
struct Class_00045238 {
    void *vptr;
};
struct Class_00047F50 {
    void *vptr;
};
struct Class_00047F68 {
    void *vptr;
};
struct Class_00047F80 {
    void *vptr;
};
struct Class_00047F98 {
    void *vptr;
};
struct Class_00047FB0 {
    void *vptr;
};
struct Class_00047FC8 {
    void *vptr;
};
struct Class_00047FE0 {
    void *vptr;
};
struct Class_0004F478 {
    void *vptr;
};
struct Class_0004F4C0 {
    void *vptr;
};
struct Class_0004F510 {
    void *vptr;
};
struct Class_0004F560 {
    void *vptr;
};
struct FixedAlloc {
    void *vptr;
};
struct PArr_000174B8 {
    void *vptr;
};
struct PSJSExec {
    void *vptr;
};
struct PSJSHeap {
    void *vptr;
};
struct PSJSObject {
    void *vptr;
};
struct PhApplication {
    void *vptr;
};
struct PhButton {
    void *vptr;
};
struct Rc_0000504C {
    void *vptr;
};
struct Rc_00005294 {
    void *vptr;
};
struct Str_00001834 {
    void *vptr;
};
struct VMap {
    void *vptr;
};
struct VMapStr {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct VStr {
    void *vptr;
};
struct VWStr {
    void *vptr;
};
#endif

extern M2C_UNK D_000022F8;
extern M2C_UNK D_00002300;
extern M2C_UNK D_00002340;
extern func_ptr D_00002558[];
extern s32 D_00002570;
extern M2C_UNK D_00002614;
extern s32 D_00002624;
extern M2C_UNK D_000027F0;
extern M2C_UNK D_00002E68;
extern M2C_UNK D_00003CB0;
extern M2C_UNK D_00003CD0;
extern M2C_UNK D_00003CF0;
extern s32 D_00003DF8;
extern s32 D_00004950;
extern s32 D_00004968;
extern s32 D_00004CB8;
extern s8 D_00004CC0;
extern M2C_UNK D_00040940;
extern s32 D_0004095C;
extern M2C_UNK D_00040988;
extern s32 D_00040A98;
extern M2C_UNK D_00040AA8;
#if FW_VERSION < 201
extern const paf::EventFunctionEntry D_00040E20[];
extern const paf::EventFunctionEntry D_00045704[];
#endif
extern s32 D_00040E98;
extern s32 D_00040EB8;
extern M2C_UNK D_00040F88;
extern s32 D_00041338;
extern s32 D_00041490;
extern M2C_UNK D_0004152C;
extern s32 D_00041598;
extern s32 D_00041668;
extern u8 D_00041DE0[];
extern s32 D_00041E30;
extern s32 D_00041F08;
extern s32 D_00041F30;
extern M2C_UNK D_000421A0;
extern s32 D_000426E8;
extern s32 D_00042708;
extern M2C_UNK D_00042738;
extern s32 D_00042760;
extern M2C_UNK D_000427C0;
extern s32 D_00042AC0;
extern s32 D_00042B2C;
extern s32 D_00042D2C;
extern s32 D_00043510;
extern M2C_UNK D_000436D4;
extern M2C_UNK D_00043704;
extern M2C_UNK D_00043728;
extern s32 D_000437B8;
extern M2C_UNK D_00043828;
extern s32 D_0004386C;
extern s32 D_00043890;
extern s32 D_00043910;
extern s32 D_00043934;
extern M2C_UNK D_00043A98;
extern char D_00043BE0[];
extern s32 D_00043C3C;
extern s32 D_00043C60;
extern s32 D_00043F20;
extern s32 D_00043F30;
extern s32 D_00043F40;
extern s32 D_00043F50;
extern s32 D_00043F60;
extern s32 D_00043F70;
extern M2C_UNK D_00043FA8;
extern M2C_UNK D_00043FD0;
extern s32 D_00043FF0;
extern M2C_UNK D_000440B8;
extern const char D_00044120[];
extern M2C_UNK D_00044140;
extern M2C_UNK D_00044158;
extern char D_00044190[];
extern s32 D_00044288;
extern s32 D_000442AC;
extern s32 D_000442F0;
extern s32 D_00044518;
extern s32 D_0004453C;
extern s32 D_00044588;
extern M2C_UNK D_00044780;
extern s32 D_00044818;
extern s32 D_00044830;
extern s32 D_000449D8;
extern s32 D_00044AA8;
extern s32 D_00044D30;
extern s32 D_00044D80;
extern M2C_UNK D_00044D98;
extern s32 D_00044DF0;
extern s32 D_00044E08;
extern s32 D_00044E20;
extern M2C_UNK D_00044E38;
extern s32 D_00044E58;
extern M2C_UNK D_00045238;
extern M2C_UNK D_000452E8;
#if FW_VERSION < 201
extern u8 D_00045304[];
#endif
extern s32 D_00045308;
extern s32 D_000453A8;
extern M2C_UNK D_00045924;
extern s32 D_0004595C;
extern s32 D_00045994;
extern s32 D_00045998;
#if FW_VERSION < 201
extern s32 D_00045A1C;
#endif
#if FW_VERSION < 201
extern u8 D_00045A21;
#endif
#if FW_VERSION < 201
extern u8 D_00045A22;
#endif
extern s32 D_00045A24;
#ifdef __cplusplus
extern paf::View *D_00045A30;
#else
extern s32 D_00045A30;
#endif
extern s32 D_00045A34;
extern void **D_00045A38;
#if FW_VERSION == 100 && defined(__cplusplus)
extern VideoMainPage *D_00045A3C;
extern PageCtl *D_00045A40;
#else
extern void *D_00045A3C;
extern void *D_00045A40;
#endif
extern s32 D_00045A44;
extern VideoCtrlHost *D_00045A48;
struct Vec4i { s32 a, b, c, d; };
extern const Vec4i D_00040A2C;
extern u8 D_00045A4C;
extern s32 D_00045A50; extern s32 D_00045A54;
extern s32 D_00045A58;
extern s32 D_00045A5C;
extern s32 D_00045A60;
extern u8 D_00045A70;
#if FW_VERSION < 201 && defined(__cplusplus)
extern PageCtl *D_00045A74;
#else
extern s32 D_00045A74;
#endif
extern s32 D_00045A78;
#ifdef __cplusplus
extern PageCtl *D_00045A80;
#else
extern void *D_00045A80;
#endif
extern void *D_00045A84;
extern s32 D_00045A88;
#if FW_VERSION == 103
extern volatile u8 D_000488A0;
extern volatile u8 D_000488A1;
#elif FW_VERSION == 150 || FW_VERSION == 152
extern volatile u8 D_0004A9E3;
extern volatile u8 D_0004A9FC;
extern volatile u8 D_0004A9FD;
#endif
extern s32 D_00045A8C;
#if FW_VERSION < 201 && defined(__cplusplus)
#if FW_VERSION >= 150 && FW_VERSION < 201
extern VideoMenuPage *D_00045A90;
#else
extern PageCtl *D_00045A90;
#endif
#else
extern s32 D_00045A90;
#endif
extern s32 D_00045A94;
#ifdef __cplusplus
extern VpObj10DC4 *D_00045A98;
#else
extern s32 D_00045A98;
#endif
extern s32 D_00045AA0;
#ifdef __cplusplus
extern PageCtl *D_00045AA4;
extern PageCtl *D_00045AA8;
extern PageCtl *D_00045AAC;
extern PageCtl *D_00045AB0;
extern PageCtl *D_00045AB4;
extern PageCtl *D_00045AB8;
#else
extern s32 D_00045AA4;
extern s32 D_00045AA8;
extern s32 D_00045AAC;
extern void *D_00045AB0;
extern s32 D_00045AB4;
extern s32 D_00045AB8;
#endif
extern s32 D_00045ABC;
#ifdef __cplusplus
extern VideoPageObj *D_00045B00;
extern VideoOsdCtrl *D_00045B04;
#else
extern void *D_00045B00;
extern s32 D_00045B04;
#endif
extern s32 D_00045B40;
#ifdef __cplusplus
extern VideoCtrlB60 *D_00045B60;
#else
extern s32 D_00045B60;
#endif
extern void *D_00045B78;
#if FW_VERSION >= 103 && FW_VERSION < 201
extern PageCtl *D_0004AB5C;
extern PageCtl *D_000489FC;
#endif
extern s8 D_00045B80;
extern struct Class_00017430 *D_00045B84;
extern s32 D_00045B88;
extern void *D_00045B8C;
extern s32 D_00045B90;
extern s32 D_00045B94;
extern s32 D_00045B98;
extern s32 D_00046018;
#if FW_VERSION < 201 && defined(__cplusplus)
extern PageCtl *D_00046370;
extern PageCtl *D_00046374;
extern PageCtl *D_00046378;
#else
extern s32 D_00046370;
extern s32 D_00046374;
extern s32 D_00046378;
#endif
extern s32 D_0004637C;
extern s32 D_00046380;
extern s32 D_00046384;
extern s32 D_00046388;
extern volatile s32 D_0004638C;
extern s32 D_000463A4;
extern s32 D_000463B8;
extern s32 D_000463BC;
extern s32 D_00047FE0;
extern void *D_000489F8;
extern struct Class_00017430 *D_00048A00;
extern s32 D_00048A14;
extern M2C_UNK D_00048F38;
extern M2C_UNK D_00049618;
extern s32 D_0004A708;
extern volatile u8 D_0004A9E2;
extern volatile u8 D_0004A9FB;
extern VideoPlayerApp *D_0004AA04;
extern void *D_0004AB58;
extern struct Class_00017430 *D_0004AB60;
extern s32 D_0004AB70;
extern s32 D_0004AB74;
extern s32 D_0004C950;
extern s32 D_00051B28;
extern s8 D_00054EE1;
extern s32 D_00054EEC;
extern s32 D_0007C7FC;
extern s32 D_0007C800;
extern s32 D_0007C804;
extern s32 D_0007C81C;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern M2C_UNK func_00000BDC;
extern M2C_UNK func_00000C18;
extern s32 func_00000D00;
extern M2C_UNK func_00000D40;
extern M2C_UNK func_00000D70;
extern M2C_UNK func_000017D0;
extern M2C_UNK func_00001888;
extern M2C_UNK func_00001B80;
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002EC0(s32 err, bool notify);
void func_0000D62C(s32 a0, s32 a1, u8 a2);
s32 func_00004268(void);
void func_0000F7D8(u8 *);
void func_0000DE34(VideoStateObj *, s32, s32);
extern s32 D_0004AA14;
M2C_UNK Job_Cancel(M2C_UNK, s32);
#else
extern s32 func_00004268;
#endif
#if FW_VERSION < 201
#if FW_VERSION == 103
extern volatile u8 D_00048882;
extern volatile u8 D_00048883;
extern volatile u8 D_0004889C;
#ifdef __cplusplus
extern bool D_0004813C;          /* the system plugin hides its status bar for us */
extern volatile bool D_00048880; /* the top menu shows the background of the UMD mode */
#endif
extern volatile u8 D_0004889D;
extern volatile u8 D_0004889E;
extern s32 D_000488AC;
void func_0000D4BC(s32 a0, s32 a1, u8 a2);
extern volatile u8 D_0004889F;
#endif
void func_0000363C(paf::View *v);
s32 func_0000808C(void);
struct N1A52C;
#endif
void func_000045E0(s32 a0, u16 *a1);
#if FW_VERSION < 201
void func_00010074(s32 arg0, s32 arg1);
#else
extern s32 func_00010074;
#endif
extern M2C_UNK func_00012734;
extern s32 func_000127BC;
void func_00012CA0(s32 a0, void *a1);
void func_00012D1C(s32 view);
#if FW_VERSION < 201
void func_00034D24(void);
#else
extern s32 func_00034D24;
#endif

M2C_UNK D_00043894(...);
M2C_UNK D_000438D0(...);
M2C_UNK D_00043938(...);
M2C_UNK D_00043964(...);
M2C_UNK D_00043994(...);
M2C_UNK D_000439B8(...);
M2C_UNK D_00043DAC(...);
M2C_UNK D_00043E10(...);
M2C_UNK D_00044258(...);
M2C_UNK D_000444E0(...);
M2C_UNK InputDevice_PspHprm_Lock(...);
M2C_UNK InputDevice_PspPad_Lock(...);
M2C_UNK Job_Start(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, void (*)());
void func_0002BA54(IntrusiveListHead *arg0);
void func_0002BA6C(IntrusiveListHead *arg0);
void func_0002BA84(IntrusiveListHead *arg0);
void func_0002BB34(void *arg0);
void _ZN14Class_000440B8D1Ev(IntrusiveListHead *arg0);
s32 _ZN14Class_00044158D2Ev(s32 arg0);
s32 _ZN16Class_00044FE8_3D0Ev(s32);
s32 _ZN16Class_00044FE8_4D0Ev(s32);
M2C_UNK func_00000000(...);
void func_0000019C(s32 arg0, s32 arg1);
#if FW_VERSION == 100
void func_000001DC(s32 arg0);
#else
s32 func_000001DC(s32 arg0);
#endif
void func_00000234(void);
void func_00000268(void);
void func_0000029C(void);
void *func_000003EC(s32);
void func_00000500(M2C_UNK **arg0);
void func_00000530(void);
void func_00000540(void);
void func_00000544(M2C_UNK **arg0);
void func_00000548(void);
void func_00000550(void);
void func_0000057C(void);
void func_00000588(M2C_UNK **arg0);
extern "C" void func_000006E0(s32 a, s32 *b);
#if FW_VERSION < 201 && defined(__cplusplus)
void func_00000730(PageCtl *o);
#else
void func_00000730(struct VO730 *o);
#endif
void func_00000848(VideoStateObj *arg0);
void func_000008FC(VideoStateObj *arg0);
s32 func_00000910(VideoStateObj *arg0);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000096C(PageCtl *arg0);
#else
void func_0000096C(VideoStateObj *arg0);
#endif
void func_000009B0(void);
#if FW_VERSION != 100
s32 func_00000A38(s32);
#endif
s32 func_00000B40(s32, s32, s32);
void func_00000B48(paf::View *arg0);
s32 func_00000B58(void *arg0);
void func_00000B84(paf::View *arg0);
void func_00000D38(...);
void func_00000DF8(void);
void func_00000F04(paf::PhHandler *arg0);
void func_00000F6C(void);
s32 func_00000FA4(s32 arg0);
s32 func_00001008(VideoStateObj *arg0);
s32 func_00001060(s32);
void func_00001094(s32, s32);
void func_00001104(s32 **arg0);
void func_00001130(s32 **arg0);
void func_0000115C(s32 **arg0);
s32 func_00001174(s32);
void func_000011A4(paf::View *arg0);
void func_00001238(void);
M2C_UNK func_00001294(...);
M2C_UNK func_00001360(...);
void func_00001444(void);
void func_00001460(void);
#ifdef __cplusplus
void func_0000147C(paf::Module *arg0);
#else
void func_0000147C(s32 arg0);
#endif
void func_000014DC(s32 arg0, s32 arg1);
s32 func_00001678(s32, s32);
M2C_UNK func_00001768(M2C_UNK, M2C_UNK);
void func_0000176C(void);
void func_000017F4(void);
void func_0000180C(s32 arg0);
#if FW_VERSION < 201
void func_00001814(s32, struct Ev1814 *ev);
#else
void func_00001814(void);
#endif
s32 func_00001830(s32, s32);
s32 func_0000185C(s32, s32);
void func_00001864(void);
void func_00001870(void);
s32 func_000018C8(s32, s32, s32);
void func_000018D0(void);
void func_0000194C(VStr *arg0, s32 arg1);
void func_00001954(void);
void func_00001984(s32 arg0, paf::PhEvent *arg1);
s32 func_00001A30(s32);
void func_00001A60_v100(void);
void func_00001AE8(VideoCtrlHost *arg0, s32 arg1);
void func_00001AFC(s32 arg0);
s32 func_00001AFC_v100(s32 arg0);
void func_00001B24(void);
s32 func_00001BC8(s32 arg0, s32 arg1);
s32 func_00001BD0(s32 arg0, s32 arg1);
void func_00001C30(void);
void func_00001C70(s32 arg0, s32 arg1);
void func_00001C94(void);
#if FW_VERSION == 100
void func_00001CD4(VideoStateObj *arg0, s32 arg1, s32 arg2);
#else
void func_00001CD4(VideoStateObj *arg0);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00001D04(VideoMainPage *arg0, s32 arg1, s32 arg2);
#else
void func_00001D04(VideoStateObj *arg0, s32 arg1, s32 arg2);
#endif
M2C_UNK func_00001D38(s32, s32, s32);
s32 func_00001F04(s32 arg0);
void func_00002084(paf::PhAppear *arg0);
void func_000020A0(void);
s32 func_000020C0(s32 arg0);
M2C_UNK func_000020F8(...);
s32 func_00002188(s32);
s32 func_000021F4(s32 arg0);
s32 func_00002474(void);
#if FW_VERSION == 103
void func_0000250C(void);
#endif
#if FW_VERSION < 201
void func_000024EC(u8 show);
#endif
void func_000025A0(s32 arg0);
#if FW_VERSION == 150 || FW_VERSION == 152
void func_000025F8(void);
#endif
#if FW_VERSION < 201
void func_0000260C(void);
#else
s32 func_0000260C(void);
#endif
void func_00002674(void);
#if FW_VERSION < 201
s32 func_00002690(void);
#endif
void func_00002A18(void);
void func_00002AF8(s32 arg0);
void func_00003F9C(void);
#if FW_VERSION < 201 && defined(__cplusplus)
void func_00003FA4(paf::View *view);
#endif
void func_00004320(...);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00004714(void);
#else
bool func_00004714(void);
#endif
void func_00004B8C(s32 *arg0, s32 *arg1);
#if FW_VERSION < 201
void func_00004BAC(VecHeader *arg0, void *arg1);
#else
void func_00004BAC(VecHeader *arg0);
#endif
void func_00004D64(s32 *arg0, s32 arg1);
void func_00004D78(void);
void func_00004D84(VStr *arg0, const char *arg1);
void func_00004F3C(s32 *arg0, s32 arg1);
s32 func_00004FD4(s32, Rc_0000504C *p);
s32 func_0000504C(s32);
void func_000051FC(s32 arg0);
s32 *func_00005218(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_00005294(s32);
void func_000052B4(s32);
s32 func_00005360(M2C_UNK, M2C_UNK);
void func_000054D4(void);
void *func_00005668(void **arg0);
s32 func_00005814(VideoStateObj *arg0);
s32 func_00005870(VideoStateObj *arg0, s32 arg1);
void func_0000587C(void);
void func_00005884(struct Obj5884 *obj);
void func_00005974(void);
void func_0000597C(s32 **arg0);
void func_000059C0(s32 **arg0);
s32 func_00005A38(void);
s32 func_00006128(s32, s32, s32);
void func_00006BA8(void);
void func_00006BB0(void);
struct VObj_7B24;
void func_00007B24(struct VObj_7B24 *obj, s32 w, s32 h);
u8 func_00007BDC(VideoPlayerApp *arg0, const char *arg1);
void func_00007EDC(void);
extern "C" void func_00007EFC(void);
s32 func_000084E0(s32 arg0, s32 arg1);
extern "C" int func_000084F4(PSJSObject *arg0, const unsigned short *arg1);
s32 *func_00008528(void);
s32 func_00008D34(VideoPlayerApp *arg0, s32 arg1);
#if FW_VERSION == 103
s32 func_000092E8();
#endif
void func_000096A4(s32 arg0);
void func_000096C0(void *);
void *func_000097A4(void **arg0);
void func_000098C8(void);
void func_00009C0C(s32 **arg0);
void func_00009C5C(s32 **arg0);
void func_00009E84(VideoThumbWidget *arg0, s32 arg1);
void func_00009E8C(VideoThumbWidget *arg0, s32 arg1);
#if FW_VERSION < 201
void func_00009EA4(struct Obj9EA4 *obj, u32, u32, u32);
#else
s32 func_00009EA4(s32);
#endif
s32 func_0000A21C(VideoThumbWidget *arg0);
void func_0000A340(s32 **arg0);
void func_0000A350(s32 **arg0);
#if FW_VERSION == 103
void func_0000A36C(s32 a0, s32 a1, s32 a2, u8 released);
#endif
s32 func_0000A3A4(void);
void func_0000A3B0(void);
#ifdef FUNC_0000A3EC_DEFINED_HERE
void func_0000A3EC(void);
#else
/* returns nothing, but most callers only match with an int-returning prototype; 11350 and 1A1C4 only without */
s32 func_0000A3EC(void);
#endif
s32 func_0000A424(s32 arg0);
void func_0000AD98(void);
void func_0000AEA4(void);
#if FW_VERSION < 201 && defined(__cplusplus)
void func_0000AF6C(PageCtl *);
#else
void func_0000AF6C(char *);
#endif
void func_0000B010(s32 arg0, VideoStateObj *arg1);
s32 func_0000B130(VideoStateObj *arg0);
s32 func_0000B160(s32, s32);
void func_0000B240(s32 arg0);
void func_0000B514(VideoStateObj *obj, s32 arg1);
void func_0000B54C(s32 arg0, VideoStateObj *arg1);
s32 func_0000B58C(VideoStateObj *obj, s32);
void func_0000B73C(void);
void func_0000B744(struct VideoStateObj *a0);
#if FW_VERSION == 103
void func_0000B7BC(Class_00041598 *, float, float, float);
#endif
void func_0000B7E0(s32 arg0);
void func_0000B7FC(void *arg0);
void func_0000B8D0(VideoThumbWidget *arg0, s32 arg1);
void func_0000BD50(paf::PhWidget * arg0, VideoStateObj *arg1);
s32 func_0000BDA0(char *a0);
#if FW_VERSION < 201 && defined(__cplusplus)
void func_0000BDFC(VWStr *arg0, const u16 *arg1);
#else
void func_0000BDFC(s32 arg0, s32 arg1);
#endif
s32 func_0000BE4C(s32, s32, s32);
s32 func_0000BF00(s32 arg0);
#ifdef __cplusplus
void func_0000C38C(VideoPlayerCtrl *arg0);
void func_0000C3CC(VideoPlayerCtrl *arg0);
#endif
s32 func_0000C6DC(VideoStateObj *arg0, s32 * arg1);
void func_0000C780(VideoStateObj *arg0, s32 arg1);
#ifdef __cplusplus
s32 func_0000C7A0(VideoPlayerCtrl *arg0);
#endif
struct ObjC8A8;
s32 func_0000CA70(struct ObjC8A8 *, s32);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000CE60(struct ObjCE60 *obj, u8, u8);
#elif FW_VERSION == 103
s32 func_0000CE60(struct ObjCE60 *obj, u8);
#else
s32 func_0000CE60(struct ObjCE60 *obj, M2C_UNK);
#endif
s32 func_0000CFB0(struct CF *t, u8);
struct ObjD0B4;
struct ArgD0B4;
s32 func_0000D0B4(struct ObjD0B4 *, struct ArgD0B4 *);
s32 func_0000D1FC(struct Ob0D1FC *o, s32 *out, s32, s32 *a3, s32);
s32 func_0000D30C(s32 *arg0);
s32 func_0000D348(s32 *arg0);
s32 func_0000D384(s32 *arg0);
s32 func_0000D3C0(s32 *arg0);
s32 func_0000D3FC(VideoStateObj *arg0);
void func_0000D464(s32 arg0, s32 arg1);
s32 func_0000D484(s32 arg0);
s32 func_0000D48C(struct VideoStateObj *obj);
s32 func_0000D4C8(struct VideoStateObj *obj);
#ifdef __cplusplus
void func_0000D56C(VideoPlayerCtrl *arg0);
#endif
s32 func_0000D650(s32 arg0);
#if FW_VERSION == 103
struct ObjD6FC;
void func_0000D6FC(struct ObjD6FC *, u8 showUi = 1);  /* every caller passes 1 */
#elif FW_VERSION < 201
struct ObjD6FC;
void func_0000D6FC(struct ObjD6FC *);
#else
struct ObjD6FC;
s32 func_0000D6FC(struct ObjD6FC *);
#endif
s32 func_0000D7FC(struct S0D7FC *obj);
#ifdef __cplusplus
void func_0000D8C0(VideoPlayerCtrl *arg0);
void func_0000D8CC(VideoPlayerCtrl *arg0);
#endif
void func_0000D8D4(VideoStateObj *arg0);
#if FW_VERSION == 103
struct CoreD9F8;
s32 func_0000D980(void **, u8, u8, u8);
s32 func_0000D9F8(struct CoreD9F8 *, u8, u8, u8);
s32 func_0000EDE0(struct CoreD9F8 *);
#elif FW_VERSION >= 150 && FW_VERSION < 201
struct CoreD9F8;
s32 func_0000D980(void **, u8, u8);
s32 func_0000D9F8(struct CoreD9F8 *, u8, u8);
s32 func_0000F1BC(struct CoreD9F8 *);
#else
void func_0000D980(void **, M2C_UNK);
#endif
struct ObjDBAC;
void func_0000DBAC(struct ObjDBAC *, s32);
void func_0000DDF8(struct ObjDDF8 *obj, s32);
void func_0000DFF0(VideoStateObj *arg0);
void func_0000E02C(s32);
void func_0000E170(s32);
s32 func_0000E2B4(struct ObjE2B4 *a0, s32, s32);
s32 func_0000E3B0(s32, s32, s32, s32);
s32 func_0000E420(struct ObjE420 *a0, s32, s32);
#ifdef __cplusplus
void func_0000E62C(VideoPlayerCtrl *arg0);
void func_0000E770(VideoPlayerCtrl *arg0);
#endif
s32 func_0000E84C(struct Obj0E84C *arg0);
s32 func_0000E8E8(s32 arg0);
s32 func_0000E92C(VideoStateObj *arg0);
void func_0000E9D0(s32 a0, s32 a1);
#if FW_VERSION == 103
s32 func_0000E9D4(VideoStateObj *arg0);
#endif
void func_0000EA48(s32, s32);
#ifdef __cplusplus
u8 func_0000EAAC(VideoPlayerCtrl *arg0);
#endif
extern "C" void func_0000EB68(u8 *a);
#if FW_VERSION == 103
void func_0000EBE4(ObjD6FC *a0);
#endif
s32 func_0000EC0C(s32 arg0);
s32 func_0000EC50(s32 arg0, s32 arg1);
s32 func_0000EC94(s32 arg0, s32 arg1);
s32 func_0000ECF8(VideoStateObj *arg0);
s32 func_0000ED38(s32 arg0);
s32 func_0000ED7C(s32 arg0);
s32 func_0000EDAC(VideoStateObj *arg0);
#ifdef __cplusplus
u8 func_0000EDC0(VideoPlayerCtrl *arg0);
u8 func_0000EDC8(VideoPlayerCtrl *arg0);
u8 func_0000EDD0(VideoPlayerCtrl *arg0);
#endif
void func_0000F420(s32 arg0);
s32 func_0000F5B8(VideoStateObj *arg0);
void func_0000F5C0(VideoStateObj *arg0);
void func_0000FA94(s32 arg0, s32 arg1, s32 arg2);
void func_0000FAB0(s32 arg0, s32 arg1, s32 arg2);
extern "C" void *func_0000FB7C(void);
s32 func_0000FBE0(s32 *arg0, void *arg1);
s32 func_0000FC1C(s32 *arg0);
s32 func_0000FC58(struct S0FC58 *obj);
u8 func_0000FD18(void);
s32 func_0000FD34(void);
void func_0000FDA0(s32, s32);
s32 func_0000FDFC(VideoStateObj *arg0, s32 arg1);
void func_0000FE44(void);
s32 func_0000FE78(s32 arg0);
void func_0000FEDC(s32 *a, s32 b);
void func_0000FF1C(s32 *a, s32 b);
void func_0000FF5C(VideoStateObj *a);
void func_0000FF84(VideoStateObj *arg0);
extern "C" void func_00010008(u8 *a);
s32 func_00010034(VideoStateObj *arg0);
void func_00010128(void);
extern "C" void func_00010390(s32 a, s32 b);
void func_00010550(void);
void func_000105D0(void);
s32 func_00010608(paf::View *view);
s32 func_0001073C(VideoStateObj *arg0);
void func_00010C44(M2C_UNK **arg0);
void func_00010C70(M2C_UNK **arg0);
void func_00010CB0(void *arg0, s32 arg1, s32 arg2);
void func_00010CCC(void *arg0, s32 arg1, s32 arg2);
void func_00010CE8(s32 **arg0);
void func_00010D00(s32 **arg0);
void *func_00010D44(s32 arg0, s32 arg1);
s32 func_00010DB8(s32 arg0);
void func_00011068(VideoStateObj *arg0);
#if FW_VERSION <= 103
void func_000110E0(s32 a0);
#else
void func_000110E0(void);
#endif
void func_00011124(VideoStateObj *arg0);
void func_00011164(VideoStateObj *arg0);
void func_000111A4(VideoStateObj *arg0);
void func_0001121C(VideoStateObj *arg0);
void func_000112A8(VideoStateObj *arg0);
void func_000112DC(VideoStateObj *arg0);
void func_00011524(void);
#if FW_VERSION == 100
void func_0001159C(s32, u8, s32);
#else
s32 func_0001159C(s32, u8, s32);
#endif
void func_000116B4(void);
void func_0001172C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_00011774(s32, s32, s32);
#if FW_VERSION == 103
void func_00011780(VideoStateObj *arg0);
#endif
s32 func_0001188C(void);
s32 func_000118EC(s32 arg0);
void func_00011A9C(void);
#if FW_VERSION == 150 || FW_VERSION == 152
void func_00011BD4(VideoStateObj *arg0);
#endif
void func_00011BDC(s32 arg0);
s32 func_00011C64(VideoStateObj *arg0);
void func_00011CA8(void);
s32 func_00011DE8(s32 arg0);
#ifdef __cplusplus
s32 func_00012394(VideoOsdCtrl *arg0);
void func_00012934(s32 arg0, VideoStateObj *arg1, VideoOsdCtrl *arg2);
#endif
#if FW_VERSION == 100
void func_00012BF4(s32 obj, s32 arg1);
#endif
#if FW_VERSION == 103
void func_00012BF4(s32 obj, s32 arg1);
#endif
#if FW_VERSION >= 201
s32 func_00012BF4(s32);
#endif
#if FW_VERSION == 152
void func_00012BF4(PlaneOwner12BF4 *owner, s32 mode, s32 enable);
#endif
#if FW_VERSION == 150
void func_00012BF4(PlaneOwner12BF4 *owner, s32 mode, s32 enable);
#endif
void func_00012C38(s32 arg0, u8 arg1);
void func_00012C6C(s32 arg0, u8 arg1);
void func_00012CCC(VideoPluginVt **arg0);
void func_00012CF4(VideoPluginVt **arg0);
void func_00012F80(void **arg0);
s32 func_00013000(s32, s32);
void func_00013098(void);
void func_000130B8(s32 **arg0);
void func_000130E4(s32 **arg0);
void func_00013124(s32 **arg0);
void func_00013150(s32 **arg0);
void func_00013298(void *arg0);
void func_000132D8(void *arg0);
void func_00013318(void *arg0);
#if FW_VERSION == 103
void func_00012EF0(u8 close);
void func_0000250C(void);
#endif
/* the on-screen menus are closed by func_00011524 in 1.00, by func_00012EF0(close) in 1.03 and by func_00013398(close) in 1.5x */
#if FW_VERSION == 100
#define CLOSE_OSD(close) func_00011524()
#elif FW_VERSION == 103
#define CLOSE_OSD(close) func_00012EF0(close)
#elif FW_VERSION >= 150 && FW_VERSION < 201
#define CLOSE_OSD(close) func_00013398(close)
#endif
/* VideoPlayerApp: set while the player is busy (0x90 in 1.03, 0x94 in 1.5x) */
#if FW_VERSION == 103
#define appBusy unk90
#elif FW_VERSION >= 150 && FW_VERSION < 201
#define appBusy unk94
#endif
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00013398(s32);
#else
void func_00013398(u8 close);
#endif
#if FW_VERSION < 201 && defined(__cplusplus)
struct VpMbox1366C;
bool func_000136E0(VpMbox1366C *, s32 *);
bool func_00013754(VpMbox1366C *, s32 *);
bool func_000137C8(VpMbox1366C *, s32 *);
#else
s32 func_000136E0(s32, s32);
s32 func_00013754(s32, void *);
s32 func_000137C8(s32, void *);
#endif
void func_0001383C(s32 **arg0);
void func_0001384C(s32 **arg0);
s32 func_00013874(void);
s32 func_0001388C(void);
s32 func_00013894(void);
s32 func_0001389C(void);
s32 func_000138A4(void);
s32 func_000138AC(void);
void func_000139F0(s32 arg0, s32 arg1);
void func_00013AAC(s32 **arg0);
void func_00013AD8(s32 **arg0);
void func_00013B04(s32 **arg0);
s32 func_00013B44(s32 arg0);
#if FW_VERSION < 201
void func_000144B8(struct Ui144B8 *obj);
#else
s32 func_000144B8(struct Ui144B8 *obj);
#endif
void func_00014C70(void);
#if FW_VERSION < 201
void func_00015014(s32, s32, s32);
#endif
#if FW_VERSION < 201
void func_0001518C(struct Obj1518C *obj, s32);
#endif
void func_000152E8(VideoStateObj *arg0, u32 arg1);
s32 func_00015334(s32, u32, s32, s32, s32);
void func_000153F8(struct Obj153F8 *obj, struct Info153F8 *info);
#if FW_VERSION < 201
void func_000155BC(struct Obj155BC *obj, s32, void *, M2C_UNK);
void func_000156E0(struct Obj155BC *obj, s32, void *, M2C_UNK);
void func_00015824(struct Obj15824 *obj, s32, void *, M2C_UNK);
#else
M2C_UNK func_000155BC(struct Obj155BC *obj, s32, void *, M2C_UNK);
M2C_UNK func_000156E0(struct Obj155BC *obj, s32, void *, M2C_UNK);
M2C_UNK func_00015824(struct Obj15824 *obj, s32, void *, M2C_UNK);
#endif
void func_00015934(s32 arg0);
M2C_UNK func_00015950( VideoCtrlHost *,  s32, VideoStateObj *,  M2C_UNK);
void func_00015B74(s32 arg0);
#if FW_VERSION < 201
struct Self15B90;
struct Arg15B90;
void func_00015B90(struct Self15B90 *, struct Arg15B90 *, M2C_UNK, M2C_UNK);
#else
struct Self15B90;
struct Arg15B90;
M2C_UNK func_00015B90(struct Self15B90 *, struct Arg15B90 *, M2C_UNK, M2C_UNK);
#endif
#if FW_VERSION < 201
void func_00015D6C(struct Obj15D6C *obj, s32, M2C_UNK, M2C_UNK);
#else
M2C_UNK func_00015D6C(struct Obj15D6C *obj, s32, M2C_UNK, M2C_UNK);
#endif
void func_00015E88(struct T15 *t, s32, M2C_UNK, M2C_UNK);
s32 func_00015F14(struct Obj15F14 *obj);
s32 func_00015FE8(struct Obj15FE8 *obj);
void func_00016384(VideoPlayerApp * arg0, s32 arg1, paf::PhEvent *arg2);
void func_00016418(s32 arg0, s32 arg1, s32 arg2);
void func_000164DC(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2);
void func_00016530(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2);
void func_00016584(s32 arg0);
void func_000165A0(s32 arg0);
struct Wgt_165BC;
s32 func_000165BC(struct Wgt_165BC *);
void func_00016680(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2);
void func_000166D4(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2);
void func_00016728(s32 arg0, s32 arg1, s32 arg2);
void func_00016770(s32 arg0, s32 arg1, s32 arg2);
void func_000167B8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00016800(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_0001680C(void);
void func_00016848(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_000168BC(s32 arg0);
extern "C" void func_000168E0(void);
void func_00016958(void);
void func_0001698C(void);
s32 func_000169C0(s32, s32);
void func_00016A78(void);
#if FW_VERSION < 201
void func_00016A98(s32);
#else
M2C_UNK func_00016A98(M2C_UNK);
#endif
s32 func_00016ADC(void);
void func_00016B8C(void);
#if FW_VERSION < 201
void func_00016C04(void);
#else
M2C_UNK func_00016C04(...);
#endif
s32 func_00016DBC(s32, s32, s32, s32, s32);
s32 func_00016F3C(s32);
struct PageItem1729C;
s32 func_000171C8(struct PageItem1729C *);
#if FW_VERSION < 201
struct PageItem1735C;
void func_0001735C(struct PageItem1735C *, bool);
#else
struct PageItem1735C;
void func_0001735C(struct PageItem1735C *, s32);
#endif
void func_000174A8(VecHeader *arg0);
s32 func_000176D8(void);
void func_000176E0(void);
#if FW_VERSION < 201
void func_000176E8(u8 a0);
#else
s32 func_000176E8(s32);
#endif
void func_00017914(void);
void func_00017928(s32 arg0);
s32 func_0001793C(s32 arg0, s32 arg1, s32 arg2);
s32 func_00017988(s32 arg0, s32 arg1, s32 arg2);
s32 func_000179D4(s32 arg0, s32 arg1, s32 arg2);
s32 func_00017A20(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#if FW_VERSION < 201
s32 func_00017A58(s32 *arg0, s32 *arg1);
#else
s32 func_00017A58(s32 *arg0);
#endif
#if FW_VERSION == 100
s32 func_00017B94(s32 arg0);
#else
#if FW_VERSION == 150 || FW_VERSION == 152
s32 func_00017B94(s32 arg0, u8 arg1);
#else
extern "C" s32 func_00017B94(s32 arg0, s32 arg1);
#endif
#endif
s32 func_00017BD0(s32 *arg0, s32 arg1);
s32 func_00017C0C(s32 *arg0, s32 arg1);
s32 func_00017C44(s32 *arg0, s32 arg1, u8 arg2);
#if FW_VERSION < 201
extern "C" s32 func_00017C80(s32, Msg28);
extern "C" s32 func_0000D030(s32, Msg28);
#endif
s32 func_00017CFC(s32 *arg0, s32 arg1);
u8 func_00017DEC(struct Obj17DEC *obj, const char *);
s32 func_00017F58(void);
void func_00018000(s32 arg0);
void func_0001801C(s32 arg0);
void func_00018038(VideoStateObj *arg0);
void func_000180A0(void);
s32 func_00018398(VideoCallbackTable *arg0);
s32 func_000183E0(VideoCallbackTable *, M2C_UNK);
struct Obj18454;
M2C_UNK func_00018454(struct Obj18454 *, M2C_UNK, M2C_UNK);
#if FW_VERSION == 103
void func_00018740(bool all);
#endif
void func_000187D4(VideoPlayerApp *arg0);
void func_000187F8(VideoPlayerApp *arg0);
#if FW_VERSION == 103
s32 func_00002C04(s32, s32);
#endif
s32 func_0001883C(s32, s32);
void func_000188C8(void);
void func_000188E8(void);
s32 func_00018BC0(s32 arg0, s32 arg1);
extern "C" int func_00018BD4(PSJSObject *arg0, const unsigned short *arg1);
s32 *func_00018C08(void);
s32 func_00018D90(s32);
s32 func_000192D4(s32);
s32 func_000193A8(s32);
s32 func_00019A5C(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION == 103
void func_00019C0C(s32 arg0);
#endif
#if FW_VERSION == 103
void func_00019C54(VideoStateObj *arg0);
#endif
s32 func_00019CE0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00019EA4(void);
void func_00019EC4(M2C_UNK **arg0);
void func_00019ED4(M2C_UNK **arg0);
s32 func_0001A0B8(struct Class_00017430 *, u8);
#if FW_VERSION == 103
s32 func_0001A200(s32 *t);
#endif
#if FW_VERSION == 150 || FW_VERSION == 152
void func_0001A264(s32 arg0);
#endif
void func_0001A514(s32 *a, s32 *b);
void func_0001A520(s32 *arg0, s32 *arg1);
#if FW_VERSION == 150 || FW_VERSION == 152
s32 func_0001A868(s32 *t);
#endif
#if FW_VERSION == 100
s32 func_0001AECC(s32 *arg0, VideoStateObj *arg1);
s32 func_0001AEF0(VideoCmdMsg *arg0, VideoStateObj *arg1);
s32 func_0001AF18(void *arg0, struct VideoStateObj *obj);
s32 func_0001AF38(s32 arg0, VideoStateObj *arg1);
s32 func_0001AFC4(s32 arg0, VideoStateObj *arg1);
#else
void func_0001AECC(VideoCmdMsg *arg0, VideoStateObj *arg1);
void func_0001AEF0(VideoCmdMsg *arg0, VideoStateObj *arg1);
void func_0001AF38(s32 arg0, VideoStateObj *arg1);
void func_0001AFC4(s32 arg0, VideoStateObj *arg1);
#endif
void func_0001CA60(s32 arg0);
void func_0001CA7C(s32 arg0);
void func_0001CA98(s32 arg0);
void func_0001CAB4(s32 arg0);
void func_0001CAD0(s32 arg0);
void func_0001CAEC(s32 arg0);
void func_0001CB08(s32 arg0);
void func_0001CB24(s32 arg0);
void func_0001CB40(s32 arg0);
void func_0001CB5C(s32 arg0);
#if FW_VERSION < 201
void *func_0001CB78(s32 arg0);
#else
void func_0001CB78(s32 arg0);
#endif
void func_0001CB94(s32 arg0);
void func_0001CBB0(s32 arg0);
void func_0001CBCC(s32 arg0);
void func_0001CBE8(s32 arg0);
void func_0001CC04(s32 **arg0);
void func_0001CC20(s32 **arg0);
void func_0001CC3C(s32 **arg0);
void func_0001CC58(s32 **arg0);
void func_0001CC74(s32 **arg0);
void func_0001CC90(s32 **arg0);
void func_0001CCAC(s32 **arg0);
s32 func_0001CD68(void);
s32 func_0001CD70(void);
const char *func_0001CE1C(void);
const char *func_0001CE54(void);
const char *func_0001CE84(void);
const char *func_0001CEB4(void);
const char *func_0001CF2C(void);
const char *func_0001CF60(void);
s32 func_0001D18C(s32);
s32 func_0001D264(s32);
void func_0001DB4C(s32 arg0);
s32 func_0001DE04(s32 arg0);
s32 func_0001DE60(s32 arg0);
s32 func_0001DF20(s32 arg0, s32 arg1);
s32 func_0001DF80(s32 arg0, s32 arg1);
s32 func_0001E044(s32 arg0, s32 arg1, s32 arg2);
s32 func_0001E0B8(s32 arg0, s32 arg1, s32 arg2);
s32 func_0001E12C(s32 arg0);
s32 func_0001E234(s32 arg0, s32 arg1, s32 arg2);
s32 func_0001E2A8(s32 arg0, s32 arg1, s32 arg2);
s32 func_0001E31C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0001E390(s32 arg0, s32 arg1);
s32 func_0001E3F4(s32 arg0, s32 arg1);
s32 func_0001E458(s32 arg0, s32 arg1);
s32 func_0001E4BC(s32 arg0, s32 arg1);
s32 func_0001E520(s32 arg0, s32 arg1);
void func_0001EA1C(M2C_UNK **arg0);
void func_0001EA54(void **arg0);
void func_0001EFDC(s32 **arg0);
void func_0001F014(s32 **arg0);
void func_0001F04C(s32 **arg0);
void func_0001F084(s32 **arg0);
void func_0001F0BC(s32 **arg0);
void func_0001F0F4(s32 **arg0);
void func_0001F12C(s32 **arg0);
void func_0001F164(void **arg0);
s32 func_0001F6B8(s32 arg0);
s32 func_0001F764(s32 arg0);
s32 func_0001F76C(s32 arg0);
s32 func_0001F774(s32 arg0);
s32 func_0001F77C(s32 arg0);
struct Obj1F784;
s32 func_0001F784(struct Obj1F784 *, u32 *);
struct Obj1F890;
s32 func_0001F890(struct Obj1F890 *, u32 *);
#if FW_VERSION < 201
s32 func_0001FA40(void **a0, s32 a1);
#else
void func_0001FA40(s32 arg0);
#endif
#if FW_VERSION < 201
s32 func_0001FA94(VideoCoreEngine *arg0, s32 mode);
#else
void func_0001FA94(s32 arg0);
#endif
M2C_UNK func_0001FB38(s32);
M2C_UNK func_0001FB58(s32);
s32 func_0001FB78(s32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 func_0001FBAC(s32 arg0, s32 arg1);
void func_0001FBD0(s32 arg0, s32 arg1);
void func_0001FBEC(s32 arg0);
void func_0001FC08(s32 arg0);
void func_0001FC28(s32 arg0);
void func_0001FC48(s32 arg0);
s32 func_0001FC64(s32, s32);
s32 func_0001FD1C(s32, s32);
s32 func_0001FD4C(s32, s32);
s32 func_0001FE68(s32 a0, s32 *a1);
s32 func_0001FEB0(s32 a0, s32 *a1);
s32 func_0001FEF8(s32 arg0);
s32 func_0001FF00(VideoCoreEngine *, s32 *);
s32 func_0001FF40(s32 arg0);
s32 func_0001FF48(s32 arg0);
s32 func_0001FF50(struct Q1FF50 *self, s32, s32);
s32 func_00020004(struct Q1FF50 *self, s32, s32);
s32 func_000200A4(struct Q200A4 *ctx_obj, s32 *out);
s32 func_00020118(s32 arg0);
s32 func_00020120(struct Q1FF50 *self, s32, s32);
s32 func_000201DC(struct Obj201DC *obj, s32, s32 *out);
s32 func_000202F0(s32 arg0);
s32 func_000202F8(s32 arg0, s32 arg1, s8 arg2);
s32 func_00020300(s32 arg0);
s32 func_00020308(s32, s32);
s32 func_000203A0(s32, s32);
s32 func_00020438(s32, s32);
s32 func_00020534(VideoCoreBuf *arg0, s32 arg1, s32 arg2);
s32 func_00020578(s32 a0, void *a1, s32 *a2);
u8 func_000205CC(VideoCoreEngine *arg0);
#if FW_VERSION >= 103 && FW_VERSION < 201
struct S34;
#if FW_VERSION == 103
s32 func_00022894(s32 a0, struct S34 *a1);
s32 func_00002B14(u32);
#else
s32 func_00023090(s32 a0, struct S34 *a1);
#endif
#endif
#if FW_VERSION == 100
struct S34;
s32 func_000205D4(s32 a0, struct S34 *a1);
s32 func_00020634(u8 *a, struct Blk34 *b);
#else
s32 func_000205D4(s32, s32);
s32 func_00020634(s32, struct Blk34 *b);
#endif
s32 func_000206DC(struct Obj206DC *obj, s32 *a1);
void func_00020758(s32 arg0, s32 arg1);
#if FW_VERSION == 100
void func_0002087C(Class_00043250 *, s32, s32, s32);
#elif FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000220EC(s32 a0, s32 *a1);
#else
s32 func_0002087C(s32, s32, s32);
#endif
s32 func_00020A48(void);
s32 func_00020A50(void);
s32 func_00020A58(void);
s32 func_00020A60(void);
s32 func_00020A68(void);
void func_00020A70(s32 arg0);
void func_00020A8C(s32 arg0);
void func_00020AA8(s32 arg0);
void func_00020AC4(s32 arg0);
void func_00020AE0(s32 arg0, s32 arg1);
void func_00020AFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5);
void func_00020B70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5);
void func_00020BE4(s32 arg0);
void func_00020C00(s32 arg0);
void func_00020C1C(s32 a, u8 b);
void func_00020C3C(s32 arg0, s32 arg1);
void func_00020C58(s32 arg0, s32 arg1);
void func_00020C74(s32 a, u8 b);
void func_00020C94(s32 arg0, s32 arg1, s32 arg2);
void func_00020CB0(s32 arg0, s32 arg1, s32 arg2);
void func_00020CCC(s32 arg0);
void func_00020D54(s32 arg0, s32 arg1, s32 arg2);
void func_00020D70(s32 arg0, s32 arg1, s32 arg2);
void func_00020D8C(s32 arg0, s32 arg1, s32 arg2);
void func_00020DA8(s32 arg0, s32 arg1);
void func_00020DC4(s32 arg0, s32 arg1);
void func_00020DE0(s32 arg0, s32 arg1);
void func_00020DFC(s32 arg0, s32 arg1);
void func_00020E18(s32 arg0, s32 arg1);
void func_00020E34(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5);
void func_00020EA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, S40 arg5);
void func_00020F1C(s32 arg0);
void func_00020F38(s32 arg0);
void func_00020F54(s32 a, u8 b);
void func_00020F58(void **arg0);
void func_00020F74(s32 arg0, s32 arg1);
void func_00020F90(s32 arg0, s32 arg1);
void func_00020FAC(s32 a, u8 b);
void func_00020FCC(s32 arg0, s32 arg1, s32 arg2);
void func_00020FE8(s32 arg0, s32 arg1, s32 arg2);
void func_00021004(s32 a);
void func_0002108C(s32 a);
void func_000210A8(s32 a);
void func_000210C4(s32 a);
void func_000210E0(s32 a);
void func_000210FC(s32 arg0, s32 arg1);
void func_00021118(s32 arg0, s32 arg1);
void func_00021134(s32 arg0);
#if FW_VERSION < 201
s32 func_00021150(s32 arg0, s32 arg1);
#else
void func_00021150(s32 arg0);
#endif
void func_0002116C(s32 arg0);
void func_00021188(s32 arg0);
void func_000211A4(s32 arg0, u32 arg1, s32 arg2, s32 arg3);
void func_000211C0(s32 arg0, s32 arg1);
void func_000211DC(s32 arg0, s32 arg1);
void func_000211F8(s32 arg0);
void func_00021214(s32 arg0);
void func_00021230(s32 arg0);
void func_0002124C(s32 arg0);
void func_00021268(s32 arg0, s32 arg1);
void func_00021284(s32 arg0, s32 arg1);
void func_000212A0(s32 arg0, s32 arg1);
void func_000212BC(s32 arg0, s32 arg1);
void func_000212D8(s32 arg0, s32 arg1);
void func_000212F4(s32 a);
void func_00021310(s32 arg0, s32 arg1);
void func_0002132C(s32 a);
void func_00021348(s32 a);
void func_00021364(s32 arg0, s32 arg1, s32 arg2);
void func_00021380(s32 arg0, s32 arg1, s32 arg2);
void func_0002139C(s32 arg0, s32 arg1);
void func_000213B8(s32 a);
void func_000213D4(s32 arg0, s32 arg1, s32 arg2);
void func_000213F0(s32 arg0, s32 arg1, s32 arg2);
void func_0002140C(s32 a);
void func_00021428(s32 a, s32 b, s8 c);
void func_00021448(s32 a);
void func_00021464(s32 arg0, s32 arg1);
void func_00021480(s32 arg0, s32 arg1);
void func_0002149C(s32 arg0, s32 arg1);
s32 func_000214A8(s32);
void func_000214B8(s32 arg0, s32 arg1, s32 arg2);
void func_000214D4(s32 arg0, s32 arg1, s32 arg2);
void func_000214F0(s32 arg0);
void func_0002150C(s32 arg0, s32 arg1);
void func_00021528(s32 arg0, s32 arg1);
void func_00021544(s32 arg0, s32 arg1);
void func_00021560(s32 arg0, s32 arg1);
#if FW_VERSION == 100
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0002157C(s32 arg0, u32 arg1);
#else
void func_0002157C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
#else
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0002157C(s32 arg0, u32 arg1);
#else
void func_0002157C(s32 arg0, s32 arg1, s32 arg2);
#endif
#endif
void func_00021598(s32 **arg0);
void func_000215A8(s32 **arg0);
void func_000215D0(void);
s32 func_000215D8(void);
s32 func_000215E0(void);
s32 func_000215E8(void);
s32 func_000215F0(void);
s32 func_000215F8(void);
s32 func_00021600(void);
s32 func_00021608(void);
s32 func_00021610(void);
s32 func_00021618(void);
s32 func_00021620(void);
s32 func_00021628(void);
s32 func_00021630(void);
s32 func_00021638(void);
s32 func_00021640(void);
s32 func_00021648(void);
s32 func_00021650(void);
s32 func_00021658(void);
s32 func_00021660(void);
s32 func_00021668(void);
s32 func_00021670(s32 arg0);
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00021678(s32 arg0);
#else
void func_00021678(s32 arg0);
#endif
s32 func_0002185C(s32, s32);
s32 func_000219D8(s32, s32);
s32 func_00021A54(Mp4StreamCtx *arg0, s32 arg1);
void func_00021AEC(Mp4StreamCtx *arg0, s32 * arg1);
s32 func_00021B08(s32 arg0, s32 *arg1);
void func_00021B3C(Mp4StreamCtx *arg0, s32 * arg1);
s32 func_00021B98(s32 arg0, s32 arg1);
s32 func_00021BC0(void *arg0, s32 arg1);
s32 func_00021BCC(Mp4StreamCtx *arg0, s32 arg1);
s32 func_00021BE8(Mp4StreamCtx *arg0);
s32 func_00021BFC(s32, s32, s32);
void func_00021D00(Mp4StreamCtx *arg0);
s32 func_00021D38(s32 a, s32 b, s32 *c);
void func_00021DD8(Mp4StreamCtx *arg0);
#if FW_VERSION < 201
void func_00021E8C(Mp4StreamCtx *arg0, s32 arg1);
#else
void func_00021E8C(Mp4StreamCtx *arg0);
#endif
void func_00021EB4(Mp4StreamCtx *arg0);
void func_00021EDC(Mp4StreamCtx *arg0);
s32 func_00021F04(Mp4StreamCtx *arg0);
void func_00021F2C(Mp4StreamCtx *arg0);
void func_00021FC4(Mp4StreamCtx *arg0);
void func_00021FEC(Mp4StreamCtx *arg0, s32 arg1);
void func_00022098(VideoStateObj *a);
void func_000220C0(Mp4StreamCtx *arg0);
#if FW_VERSION < 201
void func_000220E8(Mp4StreamCtx *arg0, s32 arg1);
#else
void func_000220E8(Mp4StreamCtx *arg0);
#endif
void func_00022110(Mp4StreamCtx *arg0, s32 arg1, s32 arg2);
s32 func_0002217C(struct Obj1F784 *a, u32 *out);
void func_000221DC(Mp4StreamCtx *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00022294(struct Obj1F890 *a, u32 *out);
s32 func_00022340(s32);
void func_00022548(Mp4StreamCtx *arg0, s32 arg1);
s32 func_0002258C(VideoCoreFlag *arg0);
s32 func_000225EC(s32 arg0, s32 arg1);
s32 func_000226D0(s32, s32);
void func_000226EC(Mp4StreamCtx *arg0, s32 arg1);
void func_000228B0(Mp4StreamCtx *arg0, s32 arg1);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_000228E8(s32, s32);
#else
s32 func_000228E8(s32 a0, s32 *a1);
#endif
void func_00022A54(Mp4StreamCtx *arg0);
s32 func_00022B38(s32, s32, s32);
void func_00022BA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00022BF0(Mp4StreamCtx *arg0, s32 arg1, s32 arg2);
void func_00022EC4(Mp4StreamCtx *arg0, s32 arg1);
#if FW_VERSION < 152
s32 func_00023000(Mp4StreamCtx *a0, s32 a1, s32 a2);
#else
void func_00023000(Mp4StreamCtx *arg0, s32 arg1, s32 arg2);
#endif
#if !(FW_VERSION >= 103 && FW_VERSION < 201)
s32 func_00023090(s32, s32);
#endif
void func_000230A4(s32 arg0);
void func_000230C0(s32 arg0);
void func_0002318C(s32 arg0);
void func_000233F8(s32 arg0);
s32 func_000234A0(s32, s32, s32);
void func_000234C4(s32 arg0);
void func_0002354C(s32 arg0);
void func_00023568(s32 arg0);
void func_00023584(s32 arg0);
void func_000235A0(s32 arg0);
void func_000235C4(Mp4StreamCtx *arg0);
void func_000235F4(s32 arg0);
#if FW_VERSION < 201
s32 func_00023610(s32 arg0, s32 arg1);
#else
void func_00023610(s32 arg0);
#endif
void func_00023684(Mp4StreamCtx *arg0, s32 arg1, s32 arg2);
void func_000236B0(Mp4StreamCtx *arg0);
void func_000236D4(s32 arg0);
void func_000236D8(Mp4StreamCtx *arg0, s32 arg1);
void func_000236F0(s32 arg0);
void func_00023700(Mp4StreamCtx *arg0, s32 arg1, s32 arg2);
void func_0002370C(s32 arg0);
void func_00023728(Mp4StreamCtx *arg0, s32 arg1, s32 arg2);
void func_00023728_v103(s32 arg0);
void func_00023740(s32 arg0);
void func_00023750(Mp4StreamCtx *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00023778(Mp4StreamCtx *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_000237A0(Mp4StreamCtx *arg0);
void func_000237CC(Mp4StreamCtx *arg0);
void func_000237D0(s32 arg0);
s32 func_000237F4(Mp4StreamCtx *arg0, s32 arg1);
void func_00023808(s32 arg0);
void func_00023824(s32 arg0);
void func_00023890(s32 arg0, s32 arg1, s32 arg2);
void func_00023894(s32 arg0);
void func_000238B4(s32 arg0);
void func_000238D0(s32 arg0);
s32 func_000238E4(s32 arg0);
void func_000238E8(s32 arg0);
s32 func_00023904(s32 arg0);
void func_0002390C(s32 arg0, s32 arg1);
#if FW_VERSION == 100
struct Obj24738;
s32 func_00023924(struct Obj24738 *obj);
#else
void func_00023924(s32 arg0);
#endif
void func_00023928(s32 arg0, s32 arg1);
void func_00023964(s32 arg0, s32 arg1, s32 arg2);
void func_00023980(s32 arg0, s32 arg1, s32 arg2);
void func_0002399C(s32 arg0);
void func_000239CC(s32 arg0);
void func_00023A24(s32 arg0, s32 arg1, s32 arg2);
void func_00023A40(s32 arg0, s32 arg1, s32 arg2);
void func_00023A5C(s32 arg0, s32 arg1, s32 arg2);
void func_00023A78(s32 arg0, s32 arg1);
void func_00023A94(s32 arg0, s32 arg1);
void func_00023AB0(s32 arg0, s32 arg1);
void func_00023ACC(s32 arg0, s32 arg1);
void func_00023AE8(s32 arg0, s32 arg1);
#if FW_VERSION == 103
s32 func_00023B54(VideoCoreStatus *arg0);
#endif
void func_00023BEC(s32 arg0);
void func_00023C08(s32 arg0);
void func_00023C44(s32 arg0, s32 arg1);
void func_00023C60(s32 arg0, s32 arg1);
void func_00023C9C(s32 arg0, s32 arg1, s32 arg2);
void func_00023CB8(s32 arg0, s32 arg1, s32 arg2);
void func_00023CD4(s32 arg0);
void func_00023D5C(s32 arg0);
void func_00023D78(s32 arg0);
void func_00023D94(s32 arg0);
void func_00023DB0(s32 arg0);
void func_00023DCC(s32 arg0, s32 arg1);
void func_00023DE8(s32 arg0, s32 arg1);
void func_00023E04(s32 arg0);
#if FW_VERSION < 201
s32 func_00023E20(s32 arg0, s32 arg1);
#else
void func_00023E20(s32 arg0);
#endif
void func_00023E74(s32 arg0);
void func_00023E90(s32 arg0, u32 arg1, s32 arg2, s32 arg3);
void func_00023EAC(s32 arg0, s32 arg1);
void func_00023EC8(s32 arg0, s32 arg1);
void func_00023EE4(s32 arg0);
void func_00023F00(s32 arg0);
void func_00023F1C(s32 arg0);
void func_00023F38(s32 arg0);
void func_00023F54(s32 arg0, s32 arg1);
void func_00023F70(s32 arg0, s32 arg1);
void func_00023F8C(s32 arg0, s32 arg1);
void func_00023FA8(s32 arg0, s32 arg1);
void func_00023FC4(s32 arg0, s32 arg1);
void func_00023FE0(s32 arg0);
void func_00023FFC(s32 arg0, s32 arg1);
void func_00024018(s32 arg0);
void func_00024034(s32 arg0);
void func_00024050(s32 arg0, s32 arg1, s32 arg2);
void func_0002406C(s32 arg0, s32 arg1, s32 arg2);
void func_00024088(s32 arg0, s32 arg1);
void func_000240A4(s32 arg0);
void func_000240C0(s32 arg0, s32 arg1, s32 arg2);
void func_000240DC(s32 arg0, s32 arg1, s32 arg2);
void func_000240F8(s32 arg0);
s32 func_00024108(s32, s32);
void func_00024134(s32 arg0);
void func_00024150(s32 arg0, s32 arg1);
void func_0002416C(s32 arg0, s32 arg1);
void func_00024188(s32 arg0, s32 arg1);
void func_000241A4(s32 arg0, s32 arg1, s32 arg2);
void func_000241C0(s32 arg0, s32 arg1, s32 arg2);
void func_000241DC(s32 arg0);
void func_000241F8(s32 arg0, s32 arg1);
void func_00024214(s32 arg0, s32 arg1);
void func_00024230(s32 arg0, s32 arg1);
void func_0002424C(s32 arg0, s32 arg1);
void func_00024268(s32 arg0, s32 arg1, s32 arg2);
s32 func_00024364(VideoCoreStatus *arg0);
s32 func_00024808(struct VideoStreamBase *arg0);
void *func_00024EC0(void *arg0, s32 arg1);
void func_00024F10(M2C_UNK **arg0);
extern "C" s32 *func_00024F20(u8 *l, s32 i);
void func_00024F68(s32 **arg0);
void func_00024F78(s32 **arg0);
s32 func_00024FA0(void);
s32 func_00024FA8(void);
s32 func_00024FB0(void);
s32 func_00024FB8(void);
s32 func_00024FC0(void);
void func_00024FC8(VideoPluginVt **arg0, s32 arg1);
s32 func_00024FEC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00024FFC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_0002500C(s32 arg0, s32 arg1, s32 *arg2);
s32 func_0002501C(s32 arg0, s32 arg1, s32 *arg2);
s32 func_0002502C(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);
s32 func_00025044(void);
s32 func_0002504C(void);
s32 func_00025054(s32 arg0, s32 arg1, M2C_UNK **arg2);
s32 func_00025070(void);
s32 func_00025078(void);
s32 func_00025080(void);
void func_00025088(VideoPluginVt **arg0);
void func_000250AC(VideoPluginVt **arg0, s32 arg1, s32 arg2, M2C_UNK arg3);
void func_000250D4(s32, s32, s32, s32, s32);
s32 func_000250FC(void);
s32 func_00025104(void);
void func_0002510C(M2C_UNK **arg0);
void func_00025134(s32 arg0);
#if FW_VERSION == 100
void func_00025150(VideoStateObj *arg0, s32 arg1);
#else
s32 func_00025150(VideoStateObj *arg0, s32 arg1);
#endif
s32 func_000251C8(VideoStateObj *arg0);
#if FW_VERSION < 201
s32 func_000251D0(void *arg0, s32 arg1);
#else
s32 func_000251D0(s32 arg0);
#endif
#if FW_VERSION < 152
s32 func_000251F0(s32 a0, s32 a1, s32 *a2, s32 *a3);
#else
s32 func_000251F0(s32, s32, s32);
#endif
s32 func_00025248(s32 a0, s32 a1, s32 *a2);
s32 func_00025298(s32 arg0);
struct PsLL;
M2C_UNK func_000252B0(struct PsLL *, s32);
#if FW_VERSION < 201
s32 func_00025380(struct PsLL *l, s32 v);
#else
s32 func_00025380(s32);
#endif
s32 func_000253EC(VideoCoreState *arg0);
void *func_00025404(s32 **arg0, s32 arg1);
extern "C" void **func_00025454(u8 *l, s32 i);
s32 func_0002549C(s32 arg0, s32 arg1);
void func_000254A8(s32 *arg0);
void func_000254B0(s32 *arg0);
s32 func_000254B8(s32 *arg0);
s32 func_000254C4(s32 *arg0, s32 arg1);
s32 func_000254FC(s32 arg0);
#if FW_VERSION < 201
struct Obj25518;
struct Pair25518;
s32 func_00025518(struct Obj25518 *, u32, struct Pair25518 *);
#endif
s32 func_000255B0(s32, s32, s32);
void func_00025670(VideoStateObj *arg0);
s32 func_000256C0(VecHeader *arg0);
s32 func_00025764(s32 *arg0, s32 *arg1, s32 *arg2);
s32 func_00025788(s32 a0, s32 a1, s32 a2);
#if FW_VERSION < 201
s32 func_000257E4(struct Obj257E4 *obj, s32);
#else
s32 func_000257E4(s32);
#endif
void func_00025B40(VideoStateObj *arg0, s32 * arg1);
s32 func_00025B5C(Mp4DemuxWrap *arg0);
s32 func_00025B68(Mp4DemuxWrap *arg0);
s32 func_00025C0C(void *a);
s32 func_00025CAC(VideoStateObj *arg0);
s32 func_00025CB8(Mp4DemuxWrap *arg0);
s32 func_00025CC4(Mp4DemuxWrap *arg0);
s32 func_00025CD4(Mp4DemuxWrap *arg0);
s32 func_00025CE4(Mp4DemuxWrap *arg0);
s32 func_00025CF4(s32, s32);
void func_00025D24(s32 arg0);
s32 func_00025D94(s32, s32, s32, s32 *a3);
s32 func_00025E54(s32 *arg0);
void *func_00025E5C(s32 **arg0, s32 arg1);
void **func_00025EAC(void *arg0, s32 arg1);
extern "C" void **func_00025EFC(u8 *l, s32 i);
s32 func_00025F44(s32 arg0, s32 arg1);
void func_00025F8C(VecHeader *arg0);
void func_00025FC8(VecHeader *arg0);
s32 func_00026004(s32 *);
s32 func_000260F8(VideoStateObj *arg0);
s32 func_00026100(s32 *arg0, u8 *arg1);
s32 func_00026164(s32 arg0, s32 arg1);
s32 func_00026194(s32 arg0);
#if FW_VERSION < 201
s32 func_000261A0(s32 *a0, s32 a1);
#else
s32 func_000261A0(s32);
#endif
s32 func_000262E4(s32 arg0);
s32 func_000262F0(s32, s32);
s32 func_00026338(void);
s32 func_00026370(s32 *, s32, s32);
s32 func_00026438(s32 arg0, s32 arg1, s32 arg2);
s32 func_000264A4(struct S_264A4 *obj, s32, s32, s32);
void func_000264A8(VideoStateObj *arg0);
s32 func_0002657C(struct Obj2657C *obj, s32, s32, s32, s32);
s32 func_000265BC(void);
s32 func_000265C4(void);
void func_000265E0(Mp4StreamCtx *arg0, s32 arg1);
s32 func_00026698(VideoStateObj *arg0, s32 arg1);
s32 func_000266A4(struct Obj266A4 *obj, long *out);
s32 func_000266B0(s32);
s32 func_000266E0(s32);
s32 func_00026734(Mp4StreamCtx *arg0, s32 arg1);
s32 func_00026738(VideoStateObj *arg0, u32 arg1);
void *func_00026750(s32 **arg0, s32 arg1);
extern "C" void **func_000267A0(u8 *l, s32 i);
#if FW_VERSION == 100
void func_000267E8(VideoStateObj *arg0);
#else
s32 func_000267E8(VideoStateObj *arg0);
#endif
void func_000267F4(VideoStateObj *arg0);
s32 func_00026800(VideoStateObj *arg0);
s32 func_00026878(s32 *arg0);
s32 func_00026880(Mp4PsTag *arg0, u8 *arg1);
void func_000268B8(Mp4PsTag *arg0);
void func_000268C4(Mp4PsTag *arg0);
s32 func_000268D0(s32 *arg0);
s32 func_000268D8(Mp4PsTag *arg0);
s32 func_00026960(Mp4PsTag *arg0, u8 *arg1);
void func_000269D4(Mp4PsTag *arg0);
void func_000269E0(Mp4PsTag *arg0);
s32 func_000269EC(s32 *arg0);
s32 func_000269F4(Mp4PsTag *arg0);
s32 func_00026A6C(Mp4PsTag *arg0, u8 *arg1);
s32 func_00026B48(void);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00026BE0(s32);
#else
void func_00026BE0(IndexBuf *buf);
#endif
void func_00026CB8(VideoStateObj *arg0);
s32 func_00026D30(VideoItem190 *arg0);
#if FW_VERSION < 103 || FW_VERSION >= 201
s32 func_00026D38(s32);
#else
s32 func_00026D38(ClipIndex *index);
#endif
s32 func_00026E14(s32);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00026E30(s32, s32);
#else
s32 func_00026E30(struct ClipIndex *, s32 idx);
#endif
s32 func_00026E34(s32);
s32 func_00026E7C(s32);
s32 func_00026EC4(s32);
s32 func_00026ED8(void);
void func_00026F7C(s32 arg0);
void func_00026F88(s32 arg0);
void func_0002714C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00027168(u8 *a);
s32 func_000271E8(VideoWorkerCtrl *arg0);
s32 func_0002722C(s32, s32);
s32 func_000272A4(VideoStateObj *arg0, s32 arg1);
void func_00027344_v260(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION != 103
s32 func_00027500(s32);
#else
s32 func_00027500(s32 *obj);
#endif
void func_00027504(s32 arg0);
#if FW_VERSION != 103
void func_00027520(s32 arg0);
#else
s32 func_00027520(s32 *obj);
#endif
s32 func_0002752C(void);
s32 func_00027530(s32);
s32 func_00027534(void);
void func_0002753C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00027558(M2C_UNK **arg0);
void func_0002759C(M2C_UNK **arg0);
void func_000277E8(VideoStateObj *arg0);
s32 func_000278D4(s32);
s32 func_00027958(s32);
void func_000279E4(s32 arg0);
void func_000279F0(s32 arg0);
s32 func_00027D08(s32);
#if FW_VERSION == 152
s32 func_00027D10(s32 *obj);
#endif
s32 func_00027D38(s32);
#if FW_VERSION == 103
s32 func_00027E04(s32 *obj, u8 *out);
#endif
#if FW_VERSION == 103
void func_00027D6C(VideoStateObj *arg0);
#endif
s32 func_00027E74(s32 arg0, s32 arg1, s32 arg2, s32 *p);
#if FW_VERSION == 103
s32 func_00027EFC(Mp4PsTag *arg0, u8 *arg1);
#endif
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00027F20(s32);
#else
void func_00027F20(IndexBuf *buf);
#endif
s32 func_00027F80(VideoWorkerCtrl *arg0);
#if FW_VERSION == 103
s32 func_00027FF4(Mp4PsTag *arg0, u8 *arg1);
#endif
void func_00027FF8(VideoStateObj *arg0);
s32 func_0002803C(VideoStateObj *arg0, s32 arg1);
extern "C" s32 func_00028050(VideoStateObj *arg0, void *arg1);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_0002808C(s32);
#else
s32 func_0002808C(ClipIndex *index);
#endif
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00028198(s32, s32);
#else
s32 func_00028198(struct ClipIndex *, s32 idx);
#endif
s32 func_000281F8(struct ClipIndex *, s32);
s32 func_00028268(struct ClipIndex *, s32, s32);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00028320(s32, s32, s32);
#else
s32 func_00028320(struct ClipIndex *, s32 idx, struct ClipInfo **out);
#endif
#if FW_VERSION < 103 || FW_VERSION >= 201
s32 func_00028394(s32, s32, s32, s32);
s32 func_00028468(s32, s32, s32, s32, s32);
#else
s32 func_00028394(struct ClipIndex *, s32 id, s32 nth, struct ClipInfo **out);
s32 func_00028468(struct ClipIndex *, s32 id, s32 any, s32 nth, struct ClipInfo **out);
#endif
#if FW_VERSION == 152
void func_0002857C(VideoStateObj *arg0);
#endif
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00028614(s32, s32);
#else
s32 func_00028614(s32 *obj, u8 *out);
#endif
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_0002870C(s32 arg0, s32 arg1);
#else
s32 func_0002870C(Mp4PsTag *arg0, u8 *arg1);
#endif
void func_00028728(s32 arg0);
void func_00028744(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION == 150 || FW_VERSION == 152
s32 func_00028804(Mp4PsTag *arg0, u8 *arg1);
#endif
s32 func_00028924(s32);
s32 func_00028998(s32);
void func_00028A14(s32 arg0);
void func_00028A20(s32 arg0);
void func_00028B74(s32 arg0);
void func_00028B90(s32 arg0);
s32 func_00028BE0(s32 a, s32 b, s32 c, s32 d);
s32 func_00028CD4(u8 *a);
s32 func_00028D1C(VideoWorkerCtrl *arg0);
void func_00028D48(VideoListHead *arg0);
void func_0002908C(s32 arg0);
void func_000290A8(s32 arg0);
void func_000290C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000290E0(s32, s32);
void func_000290E8(Mp4PlaylistEntry *arg0);
s32 func_000290F0(VideoStateObj *arg0, s32 arg1);
s32 func_000290F4(s32);
void func_000291A0(Mp4PlaylistEntry *arg0);
void func_00029258(s32 arg0, s32 arg1);
void func_00029278(void);
void func_00029280(void);
void func_000292CC(s32 arg0, s32 arg1);
s32 func_000292F0(s32 arg0, s32 *arg1);
void func_000293EC(s32 arg0);
void func_00029408(s32 arg0);
s32 func_00029434(s32);
s32 func_000294E0(s32 *a);
s32 func_0002951C(s32);
s32 func_00029630(Mp4PlaylistMgr *arg0);
s32 func_000297E4(s32);
void func_00029850(VideoListHead *arg0);
s32 func_00029870(s32);
s32 func_00029894(s32);
void func_00029904(s32 arg0);
void func_00029910_v150(VideoListHead *arg0);
s32 func_000299C0(s32);
s32 func_00029AB8(s32);
s32 func_00029B38(Mp4PlaylistMgr *arg0);
void func_00029BB8(s32 arg0);
void func_00029BF8(s32 arg0);
void func_00029C38(s32 arg0);
void func_00029D74(Mp4PlaylistSub *arg0);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00029DB0(s32, s32, s32, s32);
#else
s32 func_00029DB0(AvOwner29F44 *owner, s32 a1, s32 a2, AvItem29F44 **item);
#endif
s32 func_00029DDC(s32);
s32 func_00029E44(s32 arg0, s32 *arg1);
void func_00029E74(s32 arg0, s32 arg1);
void func_00029E94(void);
void func_00029E9C(void);
void func_00029EA4(void);
s32 func_00029F40(s32 *a);
s32 func_0002A014(VideoStateObj *arg0, s32 arg1);
s32 func_0002A050(Mp4PlaylistObj *arg0);
void func_0002A0D8(s32 arg0);
void func_0002A0E4(s32 arg0);
void func_0002A108(s32 arg0);
void func_0002A138(VideoStateObj *obj);
s32 func_0002A20C(Mp4PlaylistObj *arg0, u32 arg1);
void func_0002A65C(s32 **arg0);
M2C_UNK func_0002A66C(s32 **, s32);
void func_0002A734(s32 arg0);
void func_0002A750(s32 arg0);
void func_0002A76C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0002A774(void);
s32 func_0002A77C(void);
void *func_0002A7C0(void *arg0, s32 arg1);
void func_0002A80C(VideoStateObj *arg0, s32 arg1);
s32 func_0002A810(struct PsLL *l, s32);
void func_0002A858(s32 *arg0, const u8 *arg1);
s32 func_0002A8BC(s32);
s32 func_0002A960(VideoStateObj *arg0, s32 arg1);
s32 func_0002A964(s32 arg0);
s32 func_0002A96C(VideoStateObj *arg0, s32 arg1);
s32 func_0002A978(VideoStateObj *arg0, s32 arg1);
void func_0002A97C(s32 **arg0);
s32 func_0002A97C_v150(s32);
s32 func_0002A98C(s32 arg0);
void func_0002A9A4(s32 **arg0);
s32 func_0002A9B4(s32 arg0);
void func_0002A9CC(s32 **arg0);
void func_0002A9DC(IntrusiveListHead *arg0);
s32 func_0002A9F8(s32);
s32 func_0002AA78(void);
void func_0002AA7C(s32 arg0);
void func_0002AA88(VideoListHead *arg0);
s32 func_0002AB98(struct PsLL *l, s32);
s32 func_0002AC00(s32, s32, s32);
void func_0002ACEC(s32 **arg0);
M2C_UNK func_0002ACFC(s32 **, s32);
s32 func_0002ADBC(VideoStateObj *arg0, s32 arg1);
s32 func_0002ADC8(VideoCoreState *arg0, s32 arg1);
s32 func_0002ADD4(VideoStateObj *arg0, s32 arg1);
s32 func_0002AE50(struct PsLL *l, s32);
void func_0002AF00(s32 arg0);
void func_0002AF20(s32 **arg0);
s32 func_0002AF30(s32 arg0);
void func_0002AF48(void *arg0);
extern "C" void **func_0002AFE4(u8 *l, s32 i);
s32 func_0002B02C(s32 arg0, s32 arg1);
void func_0002B074(s32 **arg0);
void func_0002B09C(s32 **arg0);
void func_0002B0C4(s32 **arg0);
void func_0002B0EC(s32 **arg0);
void func_0002B114(s32 **arg0);
void func_0002B13C(s32 **arg0);
void func_0002B278(s32 arg0);
void func_0002B294(s32 arg0);
void func_0002B2B0(s32 arg0, s32 arg1, s32 arg2);
void func_0002B2CC(VideoStateObj *arg0, s32 arg1);
void func_0002B318(s32 *arg0, const u8 *arg1);
#if FW_VERSION == 150 || FW_VERSION == 152
void func_0002B33C(Mp4PlaylistEntry *arg0);
#endif
M2C_UNK func_0002B36C(s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0002B40C(s32 arg0, s32 arg1);
void func_0002B42C(void);
s32 func_0002B454(s32);
s32 func_0002B548(VideoDemuxObj *arg0);
void func_0002B718(void *arg0);
void func_0002B754(...);
void func_0002B75C(M2C_UNK **arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0002B7BC(M2C_UNK **arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0002B81C(M2C_UNK **arg0);
void func_0002B848(VideoStateObj *arg0);
void func_0002B85C(M2C_UNK **arg0);
void func_0002B874(VideoStateObj *arg0);
void func_0002B89C(M2C_UNK **arg0);
void func_0002B8F0(s32 arg0);
void func_0002B964(void);
s32 func_0002B96C(s32 arg0);
void func_0002B9B8(void);
s32 func_0002B9C0(s32 arg0, s32 arg1, s32 arg2);
void func_0002B9C0_v150(s32 arg0);
void func_0002B9E8(s32 arg0, s32 arg1);
void func_0002BA0C(s32 **arg0);
void func_0002BA1C(s32 **arg0);
void func_0002BA2C(s32 **arg0);
void func_0002BADC(void *arg0);
extern "C" void **func_0002BC30(u8 *l, s32 i);
s32 func_0002BE1C(s32, s32);
s32 func_0002C0E8(CMutex *, s32, s32);
s32 func_0002C144(u8 *a0, s32);
void func_0002C200(s32);
void func_0002C22C(void);
void func_0002C308(VideoStateObj *arg0);
s32 func_0002C310(s32 *a);
void func_0002C334(VideoStateObj *arg0);
s32 func_0002C358(s32 *arg0);
s32 func_0002C390(s32 *arg0);
s32 func_0002C3C8(VideoStateObj *arg0, s32 arg1);
s32 func_0002C3E8(void);
s32 func_0002C3F0(s32 arg0, s32 arg1);
void func_0002C410(void *arg0);
void func_0002C448(void *arg0);
void func_0002C480(void *arg0);
void func_0002C4B8(void *arg0);
void func_0002C4F0(void *arg0);
void func_0002C53C(void *arg0);
void func_0002C600(VideoStateObj *arg0);
void func_0002C61C(VideoStateObj *arg0);
void func_0002C638(M2C_UNK **arg0);
s32 func_0002C660(s32 arg0);
void func_0002C688(...);
s32 func_0002C6B0(...);
s32 func_0002C6D8(s32 arg0);
s32 func_0002C700(s32 arg0);
void func_0002C728(void *arg0);
void func_0002C764(s32 arg0);
M2C_UNK func_0002C76C(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *);
void func_0002C7D4(s32 arg0);
void func_0002C940(s32 arg0);
s32 func_0002C948(s32 *arg0);
s32 func_0002C998(s32 *arg0, void *arg1);
s32 func_0002C9E4(s32 arg0);
s32 func_0002CA10(s32 arg0, u32 arg1);
s32 func_0002CA3C(s32 arg0, u32 arg1);
s32 func_0002CBA8(s32, s32 *);
s32 func_0002CC4C(void);
void func_0002CC54(void);
void func_0002CC5C(void);
s32 func_0002CC64(void);
s32 func_0002CC6C(void);
void func_0002CC74(void);
s32 func_0002CD0C(s32 *);
#if FW_VERSION < 201
s32 func_0002CDCC(s32 *, void *);
#else
s32 func_0002CDCC(s32);
#endif
M2C_UNK func_0002CE88(s32);
M2C_UNK func_0002CF20(s32);
M2C_UNK func_0002D0C0(s32);
s32 func_0002D1DC(void);
s32 func_0002D1E4(s32, s32);
void func_0002D260(void);
void func_0002D280(void);
#if FW_VERSION < 201
s32 *func_0002D2A0(void *, s32);
#else
s32 func_0002D2A0(void);
#endif
s32 func_0002D444(s32 arg0, s32 arg1);
void func_0002D48C(void *arg0);
void func_0002D4A4(s32 **arg0);
void func_0002D4B4(s32 **arg0);
s32 func_0002D4DC(s32, s32);
void func_0002D768(void);
s32 func_0002DA3C(void);
s32 func_0002DAF4(s32 arg0);
s32 *func_0002DB20(s32 arg0);
s32 func_0002DB58(s32, s32);
#if FW_VERSION == 103
s32 func_0002DC04(s32 *, s32, s32, s32);
#endif
s32 func_0002DC44(VideoStateObj *arg0, u32 arg1);
s32 func_0002DC5C(s32, s32);
s32 func_0002DC64(VideoStateObj *arg0, s32 arg1);
void func_0002DCD8(void);
void func_0002DCF8(void);
#if FW_VERSION < 201
OswTask *func_0002DD18(void *, s32);
#else
s32 func_0002DD18(void);
#endif
s32 func_0002DEBC(s32 arg0, s32 arg1);
void func_0002DF04(void *arg0);
void func_0002DF1C(s32 **arg0);
void func_0002DF2C(s32 **arg0);
s32 func_0002DFC8(void **file);
s32 func_0002E020(void *buf, u32 size, u32 count, void **file);
s32 func_0002E03C(void **file, s32 offset, s32 whence);
s32 func_0002E058(void **file);
void func_0002E0A8(VideoStateObj *arg0, s32 arg1);
void func_0002E0F4(s32 *arg0, const u8 *arg1);
s32 func_0002E110(VideoStateObj *obj);
s32 func_0002E304(s32 arg0);
s32 func_0002E344(u8 **arg0, u8 *arg1);
s32 func_0002E3B8(s32 *arg0, char *arg1);
s32 func_0002E3F8(VideoStateObj *arg0, s32 * arg1);
void func_0002E538(void *arg0);
s32 func_0002E56C(s32 *arg0);
void func_0002E578(void *arg0);
s32 func_0002E598(s32 *arg0);
void func_0002E5B8(void *arg0, void *arg1);
s32 func_0002E5C4(s32 *arg0, s32 *arg1);
void func_0002E5F8(void *arg0, void *arg1);
void func_0002E638(void *arg0);
void func_0002E660(void *arg0);
void func_0002E688(void *arg0);
#if FW_VERSION == 152
s32 func_0002E6C4(s32 *, s32, s32, s32);
#if FW_VERSION == 103
s32 func_0002DC04(s32 *, s32, s32, s32);
#endif
#endif
s32 func_0002E6CC(s32 *arg0, s32 *arg1);
s32 func_0002E758(VideoStateObj *arg0, u32 arg1);
s32 func_0002E778(VideoStateObj *arg0, s32 arg1);
s32 func_0002EA60(s32 *arg0, char *arg1);
s32 func_0002EAA0(s32 *arg0);
s32 func_0002EAE0(void ** arg0, VideoStateObj *arg1);
s32 func_0002EB28(s32 *arg0, MnvTitleInfo *arg1);
s32 func_0002EB70(s32 *arg0, void *arg1);
s32 func_0002EBC0(VideoStateObj *arg0, s32 * arg1);
s32 func_0002EE38(s32 *arg0, s32 *arg1);
s32 func_0002EFB8(s32 arg0);
#if FW_VERSION == 150 || FW_VERSION == 152
s32 func_0002F06C(s32 arg0);
#endif
s32 func_0002F224(VideoStateObj *arg0, s32 arg1);
#if FW_VERSION == 152
s32 func_0002F2A0(u32 taskId, u32 *out);
#endif
void func_0002F2AC(s32 arg0);
s32 func_0002F2C8(s32 arg0);
s32 func_0002F2E0(s32 arg0);
#if FW_VERSION == 100
s32 *func_0002F30C(s32 arg0);
#else
void func_0002F30C(s32 arg0);
#endif
void func_0002F328(void *p);
void func_0002F97C(s32 arg0);
void func_0002F998(s32 arg0);
void func_0002F9B4(s32 arg0);
void func_0002F9D0(s32 arg0);
void func_0002F9EC(s32 arg0);
void func_0002FA08(s32 arg0);
void func_0002FC34(void);
s32 func_0002FC3C(void);
s32 func_0002FC44(void);
s32 func_0002FC4C(void);
s32 func_0002FC54(void);
s32 func_0002FC5C(void);
s32 func_0002FC64(void);
s32 func_0002FC6C(void);
s32 func_0002FC74(void);
s32 func_0002FC7C(void);
s32 func_0002FC84(void);
s32 func_0002FC8C(void);
s32 func_0002FC94(void);
s32 func_0002FC9C(void);
s32 func_0002FCA4(void);
s32 func_0002FCAC(void);
s32 func_0002FCB4(void);
s32 func_0002FCBC(void);
s32 func_0002FCC4(void);
s32 func_0002FCCC(void);
s32 func_0002FCD4(void);
s32 func_0002FCDC(void);
s32 func_0002FCE4(void);
s32 func_0002FCEC(void);
s32 func_0002FCF4(void);
s32 func_0002FCFC(void);
s32 func_0002FD04(void);
s32 func_0002FD0C(void);
s32 func_0002FD14(void);
s32 func_0002FD1C(void);
#if FW_VERSION == 103
s32 func_0002FD88(s32 *arg0, s32 *arg1);
#endif
void func_00030138(void);
s32 func_000302D4(VideoTagBuf *arg0, s8 *arg1);
s32 func_00030310(VideoTagBuf *arg0, s8 *arg1);
s32 func_0003037C(VideoTagBuf *arg0, s8 *arg1);
#if FW_VERSION == 150 || FW_VERSION == 152
s32 func_0003089C(s32 *arg0, s32 *arg1);
#endif
void func_00030B7C(struct VideoDispState100 *arg0);
struct VidPrimObj;
void func_00030BD8(struct VidPrimObj *obj, s32);
s32 func_00030DE8(VideoTagBuf *arg0, s8 *arg1);
s32 func_00030E24(VideoTagBuf *arg0, s8 *arg1);
s32 func_00030E90(VideoTagBuf *arg0, s8 *arg1);
void func_00031804(s32 arg0);
s32 func_00031BF8(s32, s32);
void func_00031E7C(s32 **arg0);
void func_00031E8C(s32 **arg0);
void func_00031EB4(s32 **arg0);
void func_00031EC4(s32 **arg0);
void func_00031EEC(void *arg0);
void func_00031F08(void *arg0);
void func_00031F3C(VideoStateObj *arg0, s32 arg1);
#ifdef __cplusplus
void func_00031F44(PhSRenderWrap *arg0, s32 arg1, bool arg2);
#else
void func_00031F44(s32 arg0, s32 arg1, bool arg2);
#endif
#ifdef __cplusplus
void func_00031F64(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_00031F64(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_00031F80(PhSRenderWrap *arg0, s32 arg1, float farg0);
#else
void func_00031F80(s32 arg0, s32 arg1, float farg0);
#endif
#ifdef __cplusplus
void func_00031F9C(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_00031F9C(s32 arg0, s32 arg1, s32 arg2);
#endif
s32 func_00031FFC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0003203C(s32 *arg0, s32 arg1, s32 arg2);
s32 func_00032078(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000320B8(VideoPluginVt **arg0, s32 arg1, s32 arg2);
void func_000320DC(VideoPluginVt **arg0);
void func_00032100(VideoPluginVt **arg0);
void func_00032124(VideoPluginVt **arg0);
void func_00032148(VideoPluginVt **arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0003216C(VideoPluginVt **arg0);
void func_00032190(VideoPluginVt **arg0);
void func_000321B4(VideoPluginVt **arg0);
#ifdef __cplusplus
void func_000321D8(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_000321D8(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_000321F4(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_000321F4(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_00032210(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_00032210(s32 arg0, s32 arg1, s32 arg2);
#endif
#ifdef __cplusplus
void func_0003222C(PhSRenderWrap *arg0, s32 arg1, s32 arg2);
#else
void func_0003222C(s32 arg0, s32 arg1, s32 arg2);
#endif
s32 func_00032248(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00032288(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_000322C8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_000322F8(s32, s32, s32, s32);
s32 func_00032308(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00032348(void);
s32 func_00032350(void);
s32 func_00032358(void);
s32 func_00032360(void);
s32 func_00032368(void);
s32 func_00032370(void);
s32 func_00032378(void);
s32 func_00032380(void);
void func_00032388(void);
void func_000323D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00032AE0(s32 **arg0);
void func_00032B30(s32 **arg0);
void func_00032BF4(s32 arg0, P32 *arg1);
#if FW_VERSION == 103
void func_00033284(void *);
#endif
s32 func_00033920(void);
s32 func_00033A8C(void);
void func_00033AA0(VideoDispRect *arg0, VideoQuad4 *arg1, VideoQuad4 *arg2, VideoQuad4 *arg3, VideoQuad4 *arg4);
s32 func_00033AAC(void);
s32 func_00033AB4(VideoStateObj *arg0);
void func_00033B80(VideoDispRect *arg0, u32 arg1);
#if FW_VERSION < 150
extern "C" void func_00033BAC(VideoDispRect *arg0, s32 arg1);
#else
void func_00033BAC(VideoDispRect *arg0, s32 arg1, s32 arg2);
#endif
void func_00033BCC(VideoDispRect *arg0, s8 arg1);
void func_00033BF4(VideoDispRect *arg0, s8 arg1);
struct Obj_33C20;
void func_00033C20(struct Obj_33C20 *, s32, s32);
s32 func_00033DA4(VideoDispRect *arg0);
s32 func_00033EE0(s32, s32);
void func_00033F68(void);
s32 func_00033FB4(void);
void func_00033FC0(M2C_UNK **arg0);
void func_00033FFC(s32 **arg0);
s32 func_0003406C(void);
s32 func_00034078(s32 arg0);
void func_00034080(u8 *o, s32);
s32 func_00034170(s32 arg0);
void func_000341D4(s32 *a, s32 b);
void func_00034218(s32 arg0, s32 arg1);
extern "C" void func_0003425C(u8 *a);
typedef struct VideoDispState150 {
    u8 pad0[0xC41];
    u8 unkC41;
    u8 padC42[0x152];
    s32 dst[8];
    u8 padDB4[0x48];
    s32 src[8];
} VideoDispState150;

void func_000343FC(struct VideoDispState150 *arg0);
void func_000345A4(s32 **arg0);
void func_000345D0(s32 **arg0);
s32 func_00034610(s32 arg0);
void func_000346C4(s32 arg0, s32 arg1);
void func_000347C8(s32 **arg0);
void func_0003487C(s32 **arg0);
#ifdef __cplusplus
void func_00034938(VideoThumbCtx *arg0);
void func_00034998(void);
s32 func_000349A0(VideoThumbCtx *arg0);
#endif
s32 func_00034BB8(s32 arg0);
void func_00034C1C(s32 *a, s32 b);
void func_00034C5C(s32 *a, s32 b);
void func_00034C9C(VideoStateObj *arg0);
void func_00034D2C(s32 **arg0);
void func_00034D58(s32 **arg0);
s32 func_00034D98(s32 arg0);
void func_00034E4C(VideoStateObj *arg0, s32 arg1);
void func_00034E9C(void);
void func_000350A0(u8 *arg0);
s32 func_00035114(void);
void func_0003513C(s32 **arg0);
void func_00035168(s32 **arg0);
s32 func_000354A8(s32);
s32 func_00035568(s32);
void func_00035630(s32 arg0);
void func_0003563C(s32 arg0);
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_00035860(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
#else
s32 func_00035860(s32 owner, s32 a1, s32 a2, AtItem39450 **item);
#endif
s32 func_000359B4(VideoWorkerCtrl *arg0);
s32 func_00035A70(VideoWorker13C *arg0, s32 arg1);
s32 func_00035A7C(VideoPafBase *arg0, s32 arg1);
void func_00035DB4(s32 arg0);
void func_00035DD0(s32 arg0);
void func_00035DEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00036040(s32);
s32 func_000360C8(s32);
void func_00036158(s32 arg0);
void func_00036164(s32 arg0);
void func_000362FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#ifdef __cplusplus
s32 func_00036384(Class_00044F70 *arg0);
s32 func_00036410(Class_00044F70 *arg0);
s32 func_000365B8(Class_00044F70 *arg0);
s32 func_000365C8(Class_00044F70 *arg0);
s32 func_000365E0(Class_00044F70 *, u32);
#endif
void func_00036790(s32, s32);
void func_0003696C(s32 arg0, s32 arg1);
void func_00036994(s32 arg0, s32 arg1);
struct VidAudioCh;
s32 func_000369B0(struct VidAudioCh *a0, s32);
s32 func_00036A38(struct VidAudioCh *a0);
void func_00036AAC(s32 arg0);
void func_00036AC8(s32 arg0);
void func_00036AE4(s32 arg0, s32 arg1, s32 arg2);
s32 func_00036E1C(s32);
s32 func_00036EB8(s32);
void func_00036F5C(s32 arg0);
void func_00036F68(s32 arg0);
#if FW_VERSION < 201
void func_000371C8(s32, s32, s32, struct Args371C8 *a);
#else
s32 func_000371C8(s32, s32, s32);
#endif
#ifdef __cplusplus
s32 func_00037524(Class_00043250_Sub *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3);
s32 func_000378D4(Class_00043250_Sub *arg0);
s32 func_000378F0(Class_00043250_Sub *arg0);
s32 func_00037A34(Class_00043250_Sub *arg0, s32 *arg1);
#endif
s32 func_00037A4C(u8 *a);
void func_000381FC(s32 **arg0);
struct VidPlayerThread;
s32 func_00038384(struct VidPlayerThread *a0);
s32 func_000383E0(s32 arg0, s32 arg1);
s32 func_0003840C(VideoStateObj *arg0, s32 arg1);
s32 func_00038418(s32 arg0, s32 arg1);
s32 func_00038444(s32 arg0, s32 arg1);
s32 func_00038470(VideoStateObj *arg0, s32 arg1);
s32 func_0003847C(VideoStateObj *arg0, s32 arg1);
void func_00038E2C(s32 arg0);
void func_00038E48(s32 arg0);
#if FW_VERSION == 100
void func_00038E64(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#else
void func_00038E64(s32 arg0, s32 arg1, s32 arg2);
#endif
s32 func_00038E80(s32 arg0);
void func_00039014(VideoListHead *arg0);
s32 func_00039AE4(char *);
s32 func_00039B64(s32);
s32 func_00039C00(s32);
void func_00039CB0(VideoListHead *arg0);
s32 func_00039D7C(char *);
void func_0003A01C(s32 arg0);
void func_0003A028(struct Obj3A028 *obj);
#if FW_VERSION >= 150
void func_0003A110(struct Engine41E64 *obj);
#else
s32 func_0003A110(struct Obj3A110 *obj, s32, s32, s32);
#endif
#if FW_VERSION < 201
struct Obj3A400;
void func_0003A400(struct Obj3A400 *, s32, s32, u32);
#else
s32 func_0003A400(s32);
#endif
s32 func_0003A8C4(s32 arg0);
s32 func_0003AA24(VideoWorker103 *arg0, s32 arg1);
s32 func_0003AFE8(VideoStateObj *arg0, s32 arg1);
s32 func_0003AFF4(VideoStateObj *arg0, s32 arg1);
s32 func_0003B000(VideoStateObj *arg0, s32 arg1);
s32 func_0003B37C(VideoStateObj *arg0, s32 arg1);
s32 func_0003B388(VideoStateObj *arg0, s32 arg1);
s32 func_0003B950(s32, s32);
s32 func_0003C52C(VideoStateObj *arg0, s32 arg1);
#if FW_VERSION == 103
s32 func_0003E1C8(VideoStateObj *arg0, s32 arg1);
#endif
#if FW_VERSION == 103
void func_0003CBF8(struct Obj3A028 *obj);
#endif
#if FW_VERSION == 103
s32 func_0003DDE4(VideoStateObj *arg0, s32 arg1);
#endif
void func_0003E414(s32 arg0);
void func_0003E430(s32 arg0);
void func_0003E44C(s32 arg0);
void func_0003E468(s32 arg0);
void func_0003E484(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION == 150 || FW_VERSION == 152
void func_0003E594(struct Obj3A028 *obj);
#endif
#if FW_VERSION == 100
void func_0003E4A0(VideoStateObj *arg0, s32 arg1, s32 arg2, s32 arg3);
#elif FW_VERSION < 201
void func_0003E4A0(VideoStateObj *arg0, s32 arg1, s32 arg2, u32 arg3);
#else
s32 func_0003E4A0(VideoStateObj *arg0, s32 arg1);
#endif
s32 func_0003E61C(void);
s32 func_0003E624(void);
s32 func_0003E62C(void);
s32 func_0003E634(void);
s32 func_0003E63C(void);
s32 func_0003E644(void);
s32 func_0003E64C(void);
s32 func_0003E654(void);
s32 func_0003E65C(void);
s32 func_0003E664(void);
s32 func_0003E66C(void);
s32 func_0003E674(void);
s32 func_0003E67C(void);
s32 func_0003E684(void);
s32 func_0003E68C(void);
s32 func_0003E694(void);
s32 func_0003E69C(void);
s32 func_0003E6A4(void);
s32 func_0003E6AC(void);
s32 func_0003E6B4(void);
s32 func_0003E6BC(void);
s32 func_0003E6C4(void);
s32 func_0003E6CC(void);
s32 func_0003E6D4(void);
void func_0003E798(struct Engine41E64 *, s32, s32, u32);
void func_0003EA2C(s32 arg0);
void func_0003EA90(VideoMainObj *arg0);
s32 func_0003EAEC(s32, s32);
#if FW_VERSION != 103
s32 func_0003ECCC(VideoStateObj *arg0, s32 arg1);
#else
s32 func_0003ECCC(IoWorker3ECCC *worker, s32 fd);
#endif
s32 func_0003ED94(VideoWorkerCtrl *arg0, s32 arg1);
void func_0003EF44(void *arg0);
void func_0003EF84(void *arg0);
void func_0003EFC4(void *arg0, void *arg1);
void func_0003F004(void *arg0, void *arg1);
void func_0003F044(void *arg0);
void func_0003F06C(void *arg0);
void func_0003F094(void *arg0);
s32 func_0003F110(VideoStateObj *arg0, u32 arg1);
s32 func_0003F130(VideoStateObj *arg0, s32 arg1);
s32 func_0003F154(s32 arg0);
s32 func_0003F1E0(s32 arg0, s32 *arg1);
void func_0003F344(VideoStateObj *arg0, VideoQuad4 *arg1);
M2C_UNK func_0003F3C0(...);
s32 func_0003F3EC(void);
s32 func_0003F3F4(void);
s32 func_0003F3FC(void);
s32 func_0003F404(VideoStateObj *arg0, s32 arg1);
s32 func_0003F410(VideoStateObj *arg0, s32 arg1);
s32 func_0003F41C(VideoStateObj *arg0, s32 arg1);
s32 func_0003F428(VideoCoreEngine *arg0, s32 arg1);
s32 func_0003F450(VideoCoreEngine *arg0, s32 arg1);
s32 func_0003F7D4(VideoStateObj *arg0, s32 arg1);
s32 func_0003F7E0(VideoCoreState *arg0, s32 arg1);
s32 func_0003F7EC(VideoStateObj *arg0, s32 arg1);
s32 func_00041798(void);
void func_00041B1C(s32 arg0);
void func_000421D0(void);
void func_0004350C(void);
s32 func_000435D4(void);
s32 func_000435DC(void);
void func_0004393C(void);
void func_000439F8(void);
s32 func_00043D50(s32 arg0);
s32 func_0004480C(VideoStateObj *arg0);
s32 func_00044F10(VideoStateObj *arg0, s32 arg1);
s32 func_00044F74(VideoStateObj *arg0, s32 arg1);
s32 func_00044F80(VideoStateObj *arg0, s32 arg1);
s32 func_00046A6C(s32);
s32 func_00046AE8(s32);
void func_00046B6C(s32 arg0);
void func_00046B78(VideoListHead *arg0);
s32 func_00046DA4(s32, s32, s32);
void func_00047540(VideoStateObj *arg0, s32 arg1);
s32 func_00047898(s32);
s32 func_00047934(s32);
void func_000479D8(s32 arg0);
void func_000479E4(VideoListHead *arg0);
s32 func_00047D58(s32, s32, s32);
s32 func_0004808C(s32);
s32 func_0004809C(s32);
s32 func_000480B4(s32, s32);
s32 func_00048490(s32);
s32 func_000484DC(s32);
s32 func_0004899C(s32);
s32 func_00048A28(s32);
void func_00048ABC(s32 arg0);
void func_00048AC8(VideoListHead *arg0);
s32 func_00048F7C(s32, s32, s32, s32);
s32 func_00049214(VideoStateObj *arg0, s32 arg1);
s32 func_00049240(void);
s32 func_00049248(void);
s32 func_000494C8(void);
s32 func_000498E4(s32);
s32 func_000499D8(s32);
void func_00049AE0(VideoListHead *arg0);
s32 func_00049D00(s32, s32, s32, s32);
s32 func_0004A02C(VideoStateObj *arg0, s32 arg1);
s32 func_0004A4E4(s32);
s32 func_0004A598(s32);
void func_0004A654(s32 arg0);
void func_0004A660(VideoListHead *arg0);
s32 func_0004A888(s32, s32, s32);
s32 func_0004AB6C(VideoStateObj *arg0, s32 arg1);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sceIoClose(s32);
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelDelayThread(u32);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelSetEventFlag(s32, u32);
s32 scePaf_BB3CBD19(s32, M2C_UNK *, M2C_UNK);
M2C_UNK sceVshCommonUtil_622815DD(s32, M2C_UNK *);
M2C_UNK sceVshCommonUtil_8584376D(s32, s32);
M2C_UNK sceVshCommonUtil_B9B916C5(s32);
s32 sce_paf_private_fclose(void *);
s32 sce_paf_private_fread(void *, u32, u32, void *);
void sce_paf_private_free(s32);
M2C_UNK sce_paf_private_free2(void *);
s32 sce_paf_private_fseek(void *, s32, s32);
s32 sce_paf_private_ftell(void *);
M2C_UNK sce_paf_private_malloc(...);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memalign(unsigned int align, unsigned int size);
int sceMpegQueryAtracEsSize(int mpeg, int *outSize1, int *outSize2);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
M2C_UNK sce_paf_private_memset(void *, M2C_UNK, M2C_UNK);
s32 sceVshCommonUtil_53CF01CA(s32 h, s32 a, s32 b, s32 c, void *out);
M2C_UNK sce_paf_private_printf(const char *, ...);
s32 sce_paf_private_strlen(s32);
M2C_UNK sce_paf_private_strncpy(s32, s32, s32);
s32 sce_paf_private_wcslen(s32);
#if FW_VERSION < 201
void vsh_78A67F41(void);
#endif

#ifdef __cplusplus
}
#endif

extern "C" s32 func_0002CAC4(s32, s32, s32, s32, s32 *);
extern "C" s32 func_0002CA68(s32, s32, s32, s32 *);

extern "C" s32 func_0003F0D0(s32 *a0, s32 a1, s32 a2, s32 a3);

extern "C" s32 sceIoGetstat(s32, s32 *);
extern "C" s32 func_0002E074(s32 a0, s32 *a1);

extern "C" void func_00012B90(struct O12B90 *o, s32);

extern "C" void func_00012B54(s32, s32 *);
extern "C" s32 sceMpegbase_AC9E717E(s32, s32);
extern u8 D_00045968[];

extern "C" s32 func_00037A34(Class_00043250_Sub *, s32 *);
extern "C" s32 func_000227C4(s32 *, s32, s32, u8 *);
struct Obj22714;
extern "C" s32 func_00022714(struct Obj22714 *, s32, u8 *);

extern "C" s32 sceKernelReferEventFlagStatus(s32, s32 *);
extern "C" s32 sceKernelWaitSema(s32, s32, s32);
extern "C" s32 sceKernelSignalSema(s32, s32);

/* holds a semaphore for its scope */
class SemaLock {
public:
    s32 *sema;
    SemaLock(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock() { sceKernelSignalSema(*sema, 1); }
};

/* a semaphore-protected mailbox set (real name unknown) */
struct Mailbox {
    s32 unk0;
    s32 count;
    s32 val8;
    bool flagC;
    u8 padD[3];
    u8 buf10[0x18];
    u8 flag28;
    u8 pad29[3];
    s32 val2C;
    u8 flag30;
    u8 pad31[3];
    s32 val34;
    u8 flag38;
    u8 pad39[3];
    s32 val3C;
    u8 flag40;
    u8 pad41[3];
    s32 sema;
};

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
#if FW_VERSION >= 103
    virtual s32 v22_103();
#endif
    virtual s32 v23();
    virtual s32 v24();
};
struct Q1FF50 {
#if FW_VERSION == 100
    u8 pad0[0x768];
#elif FW_VERSION == 103
    u8 pad0[0x7A4];
#else
    u8 pad0[0x7B0];
#endif
    VObj1FF50 *obj;
    s32 Method_1FF50(s32 a1, s32 a2);
    s32 Method_20004(s32 a1, s32 a2);
    s32 Method_20120(s32 a1, s32 a2);
};
#endif

/* a view-page controller: lazily opens its page (view/page) and activates it */
#endif
