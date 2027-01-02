#ifndef PAF_H
#define PAF_H
/* paf (PSP application framework, flash0:/vsh/module/paf.prx) classes used by
   VSH modules. Only the members a module uses are declared; names are from the
   mangled imports, layouts and virtual slots from the 1.00 asm. */

#include "common.h"

#ifdef __cplusplus
#ifndef PAF_NO_PRAGMA_INTERFACE     /* a unit that emits its own inline members defines this */
#pragma interface
#endif
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
struct PafRef;              /* paf_widget_data.h */
struct PafWidgetData;
#endif

namespace paf { enum PhTextAttrType {}; }
enum ImageMode {};
enum ImageOrder {};
/* a class returned by value (hidden pointer) whose real type is not known yet: non-POD, so
   it is returned in memory; `new (&local) RetByValue(f())` constructs it in place */
struct RetByValue {
    int w;
    RetByValue(const RetByValue &);
};
namespace paf { class PhAppear; }
namespace paf {
class EventFunctionEntry {
public:
    const char *name;
    void *fn;
    s32 unk08;
};
}
inline void *operator new(unsigned int, void *p) { return p; }  /* no throw(): no NULL check */

/* forward declarations (tools/cxx_methods.py) */
namespace paf { class PhEvent; }
namespace paf { class PhTimer; }
/* like the SDK's ScePspFMatrix4: 16-byte aligned (this is what aligns the widget classes) */
struct PafMatrix4 {
    float m[4][4];
} __attribute__((aligned(16)));

class vec4 {
public:
    vec4() {}
    vec4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    float x, y, z, w;
};
vec4 operator*(vec4 const &, float);
vec4 operator+(vec4 const &, vec4 const &);

/* fields that moved by 4 bytes in 1.50 (View, PhSText) */
#if FW_VERSION >= 150
#define PAF_P4_150 4
#else
#define PAF_P4_150 0
#endif

/* placeholder virtual slot: keeps later virtuals at their vtable offset */
#define PAF_VSLOT(n) virtual void vslot_##n()

namespace paf {

class SurfacePool;
template <class T> class SurfaceRCPtr;

class SurfaceBase {
public:
    virtual ~SurfaceBase();
    s32 refCount;       /* 0x04 */
    s32 mode;           /* 0x08 */
    s32 bitsPerEntry;   /* 0x0C: log2 bits per pixel/entry */
    s32 PixelsToBytes(int) const;
};

/* colour lookup table surface (layout checked for 1.00 only) */
class SurfaceCLUT : public SurfaceBase {
public:
    SurfaceCLUT(SurfacePool *, ImageMode, int);
    SurfaceCLUT(ImageMode, void *, int);
    virtual ~SurfaceCLUT();
#if FW_VERSION >= 270
    static void *operator new(unsigned int);
    static void *operator new(unsigned int, void *p) { return p; }
#endif
    int Copy(void *);
    u8 unk10[0x18 - 0x10];
    s32 count;          /* 0x18 */
    s32 unk1C;
    void *data;         /* 0x20 */
    u8 unk24[4];        /* 0x24: sizeof == 0x28 */
};

/* reference-counted surface (texture image): refCount at +4, virtual dtor */
class Surface : public SurfaceBase {
public:
    Surface(SurfacePool *, int, int, ImageMode, ImageOrder, bool, int);
    Surface(int, int, ImageMode, ImageOrder, bool, int, void *, int);
    virtual ~Surface();

    int Lock(int);
    int Unlock();
    int Copy(int, const void *, ImageOrder, int);
    int Copy(int, const SurfaceRCPtr<Surface> &, int);
    enum PageMode {};
    s32 GetActivePage(paf::Surface::PageMode) const;
    static int GetPageSize(int, int, ImageMode, ImageOrder);
    static void *operator new(unsigned int);
    static void *operator new(unsigned int, void *p) { return p; }
    int AttachCLUT(paf::SurfaceRCPtr<paf::SurfaceCLUT> const&);
    int Lock();

    u8 unk10[8];
    s32 width;          /* 0x18 */
    s32 height;         /* 0x1C */
    ImageOrder order;   /* 0x20 */
    u8 unk24[8];
    u8 dirty;           /* 0x2C */
    u8 unk2D[0x13];
#if FW_VERSION == 282
    u8 unk40[2];
    s16 activePage0;    /* 0x42 */
    s16 activePage1;    /* 0x44 */
#else
    s32 pageSize;       /* 0x40 */
    s32 stride;         /* 0x44 */
    s32 pageCount;      /* 0x48 */
    s32 activePage;     /* 0x4C */
    u8 unk50[4];
    u8 locked;          /* 0x54 */
    u8 pad55[3];
    void *buf58;        /* 0x58 */
    s32 unk5C;
    void *buf60;        /* 0x60 */
    u8 unk64[0x10];
    s32 unk74;          /* 0x74 */
#endif
};

/* intrusive smart pointer; the destructor releases inline, the constructor,
   operator=(T *) and AddRef are out-of-line template instances in the module */
template <class T> class SurfaceRCPtr {
public:
    SurfaceRCPtr(T *p = 0);
    SurfaceRCPtr(const SurfaceRCPtr &o);    /* out-of-line instance in the module (osk_plugin 1.00: func_0000547C) */
    ~SurfaceRCPtr() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
    SurfaceRCPtr &operator=(T *p);
    SurfaceRCPtr &operator=(const SurfaceRCPtr &o) {
        return *this = o.ptr;
    }
    void AddRef();

    T *ptr;
};

class View;
class PhWidget;

class PhEvent {
public:
    PhEvent();
    PhEvent(u32 type, s32 arg);
    PhEvent(u32 type, u32 mod, u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#ifdef PAF_PHEVENT_OUTLINE_DTOR
    virtual ~PhEvent();
#else
    virtual ~PhEvent() {}
#endif
    u32 type;   /* low 16 bits: event, high 16 bits: modifier */
    u32 unk8;
#ifdef PAF_PHEVENT_ARRAY_PARAMS
    s32 unkC[4];
    void *unk1C;
#else
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
#endif
};

struct PhCbEntry {
    u32 id;
    void (*fn)(void *, void *, void *);
    void *arg;
    bool disabled;
    u8 padD[3];
};

struct PhCbIter {
    PhCbEntry *p;
    PhCbIter() {}
    PhCbIter(PhCbEntry *p_) : p(p_) {}
    ~PhCbIter() {}
    bool operator==(const PhCbIter &o) const { return p == o.p; }
    PhCbIter operator++(int) {
        PhCbIter tmp(*this);
        p++;
        return tmp;
    }
    PhCbIter operator+(s32 n) const {
        PhCbIter r(*this);
        r.p += n;
        return PhCbIter(r);
    }
};

struct PhCbVec {
    PhCbEntry *data;
    s32 count;
    s32 cap;
    s32 unkC;
    s32 size() const { return count; }
    PhCbIter begin() { return PhCbIter(data); }
    PhCbIter erase(PhCbIter first, PhCbIter last);
    PhCbIter erase(PhCbIter it) {
        return erase(it, it + 1);
    }
};

#if defined(PAF_INTERNAL) && FW_VERSION >= 150 && FW_VERSION <= 152
struct PhTimerNode {
    PhTimerNode *next;
    PhTimerNode *prev;
    s32 id;
};
struct PhTimerList {
    PhTimerNode *head;
    s32 count;
    s32 unk8;
};
#endif

class PhHandler {
public:
    /* +0x00: the virtual IsInherit (1.00; slot 0 of video_plugin's widget vtables). Named apart because
       paf/pafmini define PhWidget::IsInherit, which would make it the key function there */
    virtual int vIsInherit(char const*) const;
    virtual s32 GetWidgetType();                            /* +0x04 */
    virtual ~PhHandler() {}                                 /* +0x08 D1, +0x0C D0 */
    virtual int vfunc10(paf::PhEvent *);                    /* +0x10 */
    virtual int vfunc14(paf::PhEvent *);                    /* +0x14 */
    virtual int vfunc18(paf::PhEvent *);                    /* +0x18 */
    virtual int vfunc1C(paf::PhEvent *);                    /* +0x1C */
    virtual int vfunc20(paf::PhEvent *);                    /* +0x20 */
    virtual int vfunc24(paf::PhEvent *);                    /* +0x24 */
    virtual int vfunc28(paf::PhEvent *);                    /* +0x28 */
    virtual int vfunc2C(paf::PhEvent *);                    /* +0x2C */
    virtual int vfunc30(paf::PhEvent *);                    /* +0x30 */
    virtual int vfunc34(paf::PhEvent *);                    /* +0x34 */
    virtual int vfunc38(paf::PhEvent *);                    /* +0x38 */
    virtual int vfunc3C(paf::PhEvent *);                    /* +0x3C */
    int HandlerProc(paf::PhEvent*);
    s32 HandlePointEvent(paf::PhEvent*);
    s32 HandleCommandEvent(paf::PhEvent*);
    s32 PauseTimerAll();
    s32 StartTimerAll();
    int DoCallBack(int, paf::PhEvent*);
    int HandleKeycodeEvent(paf::PhEvent*);
    int HandleSystemEvent(paf::PhEvent*);
    int KillTimerCB(int);
    int IsTimerCB(int);
    int SetCallBack(int, void (*)(paf::PhWidget*, paf::PhEvent*, void*), void*);
    void SetDeleteCB(void (*)(paf::PhWidget*, paf::PhEvent*, void*), void*);
    int HandleFocusOutEvent(paf::PhEvent*);
    int HandleFocusEvent(paf::PhEvent*);
    int HandleAnalogEvent(paf::PhEvent*);
    int HandleStateEvent(paf::PhEvent*);
    int IsCallBack(int);
    union {
        const char *name;       /* 0x04: the widget name (osk key widgets) */
        s32 pageId;             /* or its resource page id (sysconf lists) */
    };
    u8 handlerData[8];
    u32 unk10;                  /* 0x10 */
    u32 flags;                  /* 0x14 */
    bool inCb18;                /* 0x18 */
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    u8 pad19[3];
    s32 node;                   /* 0x1C: the resource node the widget was built from */
    u8 pad20[0x150 - 0x20];
#else
    u8 pad19[0x150 - 0x19];
#endif
    PhCbVec cbVec150;           /* 0x150 */
    PhCbVec cbVec160;           /* 0x160 */
    PhCbVec cbVec170;           /* 0x170 */
    PhCbVec cbVec180;           /* 0x180 */
    PhCbVec cbVec190;           /* 0x190 */
#if defined(PAF_INTERNAL) && FW_VERSION >= 150 && FW_VERSION <= 152
    PhTimerList timers;         /* 0x1A0 */
    PhTimerNode *curTimer;      /* 0x1AC: the timer RunTimers is at */
#endif
};

class PhWidget;
struct PhWidgetChildIt {
    PhWidget **p;
    PhWidgetChildIt() {}
    PhWidgetChildIt(PhWidget **x) : p(x) {}
    PhWidgetChildIt(const PhWidgetChildIt &o) : p(o.p) {}
    PhWidgetChildIt operator+(int n) const { PhWidgetChildIt t(*this); t.p += n; return PhWidgetChildIt(t); }
    PhWidgetChildIt operator++(int) { PhWidgetChildIt t(*this); p++; return t; }
    bool operator!=(const PhWidgetChildIt &o) const { return p != o.p; }
    PhWidget *operator*() const { return *p; }
};
struct PhWidgetChildren {
    PhWidget **data;
    s32 count;
    s32 size() const { return count; }
    PhWidgetChildIt begin() const { return PhWidgetChildIt(data); }
    PhWidgetChildIt end() const { return PhWidgetChildIt(data + count); }
};

class PhWidget : public PhHandler {
public:
    PhWidget(PhWidget *parent, PhAppear *appear);
    virtual ~PhWidget();                                    /* +0x08 D1, +0x0C D0 */
    PAF_VSLOT(10); PAF_VSLOT(11);
#if defined(PAF_INTERNAL) && (FW_VERSION <= 152)
    virtual int vfunc48(PhWidget *child);                   /* +0x48 (1.00/1.50; removes a child) */
#else
    PAF_VSLOT(12);
#endif
    PAF_VSLOT(13);
    virtual void vfunc50(vec4 const &v);                   /* +0x50 (1.00; SetColor_ontimer) */
#ifdef PAF_INTERNAL
    virtual void vfunc54(float a, bool recurse);           /* +0x54 (1.00; SetMetaAlpha_ontimer) */
#else
    virtual void vfunc54(int a, float f);                   /* +0x54 (1.00; auth: plane, id 0x1000003) */
#endif
    virtual void vfunc58(vec4 const &v);                   /* +0x58 (1.00; impose: position) */
    virtual void vfunc5C();                                 /* +0x5C (UpdateState) */
    PAF_VSLOT(18);
    virtual int vfunc64(int);                               /* +0x64 (1.00; SetState) */
    virtual int vfunc68(int id, bool v);                   /* +0x68 (1.00; SetStyle(int, bool)? osk: text style 0x27) */
    virtual int vfunc6C(int a, int b);                     /* +0x6C (1.00) */
    virtual int vfunc70(int id, float f);                  /* +0x70 (1.00; auth: label style 0x1B) */
    virtual int vfunc74(int id, vec4 const &v);            /* +0x74 (1.00; impose: style 0x17) */
    virtual int SetStyle(int, int, bool);                  /* +0x78 */
    virtual int SetStyle(int id, int style, int value);    /* +0x7C (name guessed) */
    virtual int vfunc80(int id, int style, float value);   /* +0x80 (1.00; common_gui: list style 0x1B) */
    virtual int vfunc84(int id, int type, vec4 const &v); /* +0x84 (1.00; ncp: list column 0x10 position) */
    PAF_VSLOT(22);
    virtual int vfunc8C(int id, int &v);                   /* +0x8C: GetStyle(int, int&) (paf vtable D_0019B058) */
    virtual int vfunc90(int id, float &v);                 /* +0x90: GetStyle(int, float&) (paf vtable D_0019B058) */
    virtual int vfunc94(int id, float &v);                 /* +0x94 (1.00; osk: style 0x12 = text width?) */
    PAF_VSLOT(26); PAF_VSLOT(27); PAF_VSLOT(28); PAF_VSLOT(29);
#if FW_VERSION >= 250
    PAF_VSLOT(29b);
#endif
    virtual int SetTexture(const SurfaceRCPtr<Surface> &tex, int id); /* +0xA8 (1.00), +0xAC (2.50+) */
    virtual int vfuncAC(SurfaceRCPtr<Surface> *tex, int id);          /* +0xAC (1.00) */
    virtual int vfuncB0(const void *text, int a);          /* +0xB0 (1.00; auth: label text, a module wide string) */
    virtual int vfuncB4(void *text, int a);                /* +0xB4 (1.00; vshmain: read a label's wide text into a VWStr) */
    virtual int SetFocus(paf::PhEvent *, bool);                          /* +0xB8 (1.00) */
    virtual int ReleaseFocus(bool);
    virtual int SetDispatch();
    virtual int SetAnim(int, float, float, int, vec4 const&);           /* +0xC4 (1.00) */
    s32 IsInherit(char const*) const;
    static s32 WidgetType();
    void SetScale_ontimer(vec4 const&);
    void SetMetaAlpha_ontimer(float, bool);
    /* immediate setters (inline in the original headers): the animated setter, then cancel that
       property's running animation */
    void SetPos(vec4 const &v) {
        SetPos_ontimer(v, 0);
        KillTimerCB(0x1000001);
    }
    void SetColor(vec4 const &v) {
        vfunc50(v);
        KillTimerCB(0x1000002);
    }
    void SetSize(vec4 const &v) {
        vfunc58(v);
        KillTimerCB(0x1000004);
    }
    void SetVisible(int a, float f) {   /* name guessed */
#ifdef PAF_INTERNAL
        vfunc54(f, (bool) a);
#else
        vfunc54(a, f);
#endif
        KillTimerCB(0x1000003);
    }
    void SetScale(vec4 const &v) {
        SetScale_ontimer(v);
        KillTimerCB(0x1000005);
    }
    s32 HandleFocusSwitchEvent(paf::PhEvent*);
    void UpdateCameras();
    paf::PhWidget * FindChild(char const*, int);
    void UpdateState();
    paf::PhWidget * GetChild(int) const;
    void DestroyWidget();
    void LookAt(paf::PhWidget *target, vec4 const &offset, paf::PhWidget *up, vec4 const &upOffset);
    int GetStyle(int, int&);
    int SetStyle(int, int);
    int SetStyle(int, vec4 const&);
    int SetStyle(int, float);
    int SetStyle(int, bool);
    int GetStyle(int, float&);
    void RegistChild(paf::PhWidget*);
    int HandleFocusInEvent(paf::PhEvent*);
    void DrawThis();
    void SetSize_ontimer(vec4 const&);
    int SetStyle(int, int, vec4 const&);
    int GetStyle(int, bool&);
    int GetStyle(int, vec4&);
    int GetStyle(int, int, bool&);
    int GetStyle(int, int, int&);
    int GetStyle(int, int, vec4&);
    void SetPos_ontimer(vec4 const&, paf::PhWidget*);
    void SetRot_ontimer(vec4 const&, paf::PhWidget*, int);
#if FW_VERSION <= 152
    vec4 GetRot(paf::PhWidget*, vec4 const&, int);
#endif
    int ReorderChildren(const PhWidget *child, const PhWidget *before, int a);
    vec4 GetPos(paf::PhWidget*, vec4 const&);
    int ShowFade(float, bool, int);
    int SetStyle(int, int, float);
    int GetStyle(int, int, float&);
    int GetTexture(paf::SurfaceRCPtr<paf::Surface>&, int) const;
    void PauseAnim(bool);
    void StartAnim(bool);
    int HideFade(float, bool, int);
    int RemoveChild(int);
#if FW_VERSION == 100 || (defined(PAF_INTERNAL) && FW_VERSION <= 152)
    int RemoveChild(const PhWidget*);
#else
    void RemoveChild(const PhWidget*);
#endif
    int SetTimeout(int, float, void (*)(paf::PhWidget*, paf::PhTimer*, int, void*), void*);
    int SetInterval(int, float, void (*)(paf::PhWidget*, paf::PhTimer*, int, void*), void*);
#if defined(PAF_INTERNAL) && FW_VERSION >= 150 && FW_VERSION <= 152
    u8 unk1B0[0x1CC - 0x1B0];
#else
    u8 unk1A0[0x1CC - 0x1A0];
#endif
    PhWidget *parent;           /* 0x1CC */
    PhWidget *unk1D0;           /* 0x1D0 */
    s32 unk1D4;
    PhWidgetChildren children;  /* 0x1D8 */
    u8 unk1E0[0x1E8 - 0x1E0];
    PhAppear *appear;           /* 0x1E8 */
    s32 unk1EC;
    u8 unk1F0[0x1FC - 0x1F0];
    u8 destroyed;               /* 0x1FC */
    u8 unk1FD;                  /* camera update flags (2.xx) */
#if defined(PAF_INTERNAL) && FW_VERSION == 100
    bool unk1FE;                /* shown */
#else
    u8 unk1FE;                  /* camera update flags */
#endif
    u8 unk1FF;
    s32 unk200;
    s32 unk204;
    float metaAlpha;            /* 0x208 */
    u8 unk20C[4];
    vec4 color;                 /* 0x210 */
    u8 unk220[0x230 - 0x220];
    vec4 scale;                 /* 0x230 */
    vec4 rot;                   /* 0x240 */
    vec4 rot250;                /* 0x250 */
    PafMatrix4 mtx[3];          /* 0x260 */
    struct { float x, y, z, w; } unk320;
};

class PhScene : public PhWidget {
public:
    PhScene(PhWidget *parent, PhAppear *appear);
    static const char *WidgetType();
    PhWidget *GetCamera(int i) const;
};

class PhPlane : public PhWidget {
public:
    PhPlane(PhWidget *parent, PhAppear *appear);
    static const char *WidgetType();
};

#if defined(PAF_SPRIM_CLASS) && FW_VERSION <= 152
#include "paf_sprim.h"
#else
class PhSRender {
public:
#if FW_VERSION == 100
    void *vt;
    s32 f4;
    s32 f8;                     /* sceGuTexFunc mode */
    u32 fC;
    s32 f10;
    int SetupTexture(void **tex, float *uv);    /* 1.50+: (SurfaceRCPtr<Surface> const &, vec4 const &) const */
#elif defined(PAF_INTERNAL) && FW_VERSION <= 152
    void *vt;
    s32 f4;
    s32 f8;                     /* sceGuTexFunc mode */
    u32 fC;
    s32 f10;
    int SetupTexture(const SurfaceRCPtr<Surface> &tex, const vec4 &uv) const;
#else
    u8 unk0[0x14];
#endif
    int GetStyle(int, bool&) const;
    int GetStyle(int, int&) const;
    int GetStyle(int, float&) const;
    int GetStyle(int, vec4&) const;
    int SetStyle(int, bool);
    int SetStyle(int, int);
    int SetStyle(int, float);
    int SetStyle(int, vec4 const&);
};

class PhSPrim {
public:
    u32 unk0;
    unsigned long flags;
    PhSRender *render;
    u8 visible;
    u8 pad0D[3];
    float alpha;
    u8 pad14[0x20 - 0x14];
    vec4 pos;
    vec4 size;
    vec4 color;
    vec4 uv;
    s32 unk60;
    s32 tex;
    s32 unk68;
    u8 pad6C[0xB0 - 0x6C];
    s32 unkB0;
    u8 padB4[0xC0 - 0xB4];
    PhSPrim() {}
    PhSPrim(PhSRender &);
    int GetStyle(int, bool&) const;
    int GetStyle(int, float&) const;
    int GetStyle(int, vec4&) const;
    int SetStyle(int, bool);
    int SetStyle(int, float);
    int SetStyle(int, vec4 const&);
    int GetStyle(int, int&) const;
    int SetStyle(int, int);
    int Render(PhWidget const*, vec4 const&);
    int Sprite(PhWidget const*, int, int, vec4 const&);
    void SetupMatrix(PhWidget const*);
};
#endif

struct PhListRow {
    PhWidget **data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhWidget *&operator[](u32 j) { return data[j]; }
};

struct PhListVec {
    PhListRow *data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhListRow &operator[](u32 i) { return data[i]; }
};

class PhList : public PhWidget {
public:
    virtual int vfuncC8(int, int, int, int);
    virtual int vfuncCC(int item);
    virtual void vfuncD0(s32, s32);
    void Redraw();
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    PhList(PhWidget *parent, PhAppear *appear);
#endif
    int SetItemNum(int);
    int GetShowState(int);
    int PushBackItem(int);
    int SetShowState(int, int);
    int SetShadowRender(PhSRender *);
#if FW_VERSION <= 152
    u8 unk330;
    u8 unk331;
    u8 pad332[2];
    float unk334;
#if FW_VERSION >= 150
    s32 unk338_150;
#endif
    s32 unk338;
    s32 unk33C;
    s32 unk340;
    s32 unk344;
    s32 unk348;
    s32 unk34C;
    s32 unk350;
    float scrollPos;
    float animStart;
    float animEnd;
    u32 flags360;
#if FW_VERSION >= 150
    u8 pad364[0x370 - 0x368];
#else
    u8 pad364[0x370 - 0x364];
#endif
    vec4 color370;
    vec4 color380;
    u8 pad390[0x3B0 - 0x390];
    PhSPrim arrows[4];
    PhWidget *unk6B0;
    PhWidget *scroll;
    PhListVec rows;
#else
    u8 unk330[0x348 - sizeof(PhWidget)];
    s32 unk348;
    s32 unk34C;
#endif
};

class PhMenuList : public PhList {
public:
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    PhMenuList(PhWidget *parent, PhAppear *appear);
#endif
    virtual ~PhMenuList();
    static const char *WidgetType();
#if FW_VERSION != 100
    int SetItemNum(int);
#endif
    int SetSelected(int);
    s32 HandleKeyEvent(paf::PhEvent *);
    void OnMenuEvent(paf::PhEvent *);
    void SetMenuState(s32, u8);
    s32 SetDispNum(s32);
    void UpdateMenuLayout();
    s32 SetMenuStyleFloat(s32, float);
    void SetMenuSize(vec4 const &);
    s32 SetMenuItemStyle(s32, s32, s32);
#if FW_VERSION <= 152
#if FW_VERSION == 100
    void SetItemColor(s32 idx, vec4 col);
    vec4 GetCurSize();
#endif
    bool unk6C8;
    u8 pad6C9[3];
    s32 unk6CC;
    s32 unk6D0;
#if FW_VERSION == 100
    float unk6D4;
    u8 pad6D8[8];
    float unk6E0;
    float unk6E4;
    float unk6E8;
    float unk6EC;
    float unk6F0;
    float unk6F4;
    u8 pad6F8[4];
    PhWidget *unk6FC;
#else
    s32 unk6D4;
    float unk6D8[10];
    PhWidget *unk700;
#endif
#else
    u8 unk350[0x6D0 - sizeof(PhList)];
    s32 unk6D0;
#endif
};

class PhSText {
public:
    PhSText(PhSRender *shadow, int);
    int SetColumnOffset(float);
    int SetStyle(int, int);             /* the names of the methods below are guessed (as in PhWidget) */
    int SetStyle(int, float);
    int SetStyle(int, vec4 const &);
    int SetText(const void *wstr);
    int SetColor(int, vec4 const &);
#if defined(PAF_INTERNAL) && FW_VERSION >= 150 && FW_VERSION <= 152
    u8 unk0[0x1A0];                     /* 1.50-1.52 size */
#else
    u8 unk0[0x190];                     /* 1.00 size */
#endif
};

class PhSpin : public PhWidget {
public:
#if FW_VERSION == 100 || (defined(PAF_INTERNAL) && FW_VERSION <= 152)
    virtual void AlignText();       /* +0xC8 (name guessed): place the text by unk350 (left/right/center) */
#endif
    static const char *WidgetType();
    int SetSelected(int);
    int SetMaxSelected(int);
    int SetAnimTime(float);
    int ChangeSelected(int, int);
    s32 HandleKeyEvent(paf::PhEvent *);
    s32 SetSpinFocus(paf::PhEvent *, bool);
    void ReleaseSpinFocus();
    void UpdateSpinState();
    s32 GetSpinStyleInt(s32);
    s32 SetSpinStyleInt(s32, s32);
    s32 GetSpinStyleBool(s32, bool *);
    s32 SetSpinItemStyleBool(s32, s32, bool);
    s32 SetSpinItemStyleInt(s32, s32, s32);
    s32 SetSpinItemStyleFloat(s32, s32, float);
    s32 SetSpinItemStyleVec4(s32, s32, void *);
    s32 SetSpinTexture(s32 *, s32);
    void InitSpin();
    u8 unk330;                  /* 0x330 */
    u8 unk331;                  /* 0x331 */
    u8 unk332;                  /* 0x332 */
    u8 unk333;                  /* 0x333 */
    u8 unk334;                  /* 0x334 */
    u8 pad335[3];
    s32 minVal;                 /* 0x338 */
    s32 unk33C;                 /* 0x33C */
    s32 maxVal;                 /* 0x340 */
    s32 value;                  /* 0x344 */
    s32 prevVal;                /* 0x348 */
    u8 unk34C;                  /* 0x34C */
    u8 pad34D[3];
    s32 unk350;                 /* 0x350 */
    float unk354;               /* 0x354 */
    float unk358;               /* 0x358 */
    PhSRender sr;               /* 0x35C */
    PhSPrim prim0;              /* 0x370 */
    PhSPrim prim1;              /* 0x430 */
    PhSPrim prim2;              /* 0x4F0 */
    PhSPrim prim3;              /* 0x5B0 */
    PhWidget *text;             /* 0x670 */
};

template <class T>
struct PhSpinVec {
    T *data;
    s32 count;
    s32 cap;
    s32 unkC;
    u32 size() const { return count; }
    T &operator[](u32 i) { return data[i]; }
    void Resize(s32 n);
};

class PhNumSpin : public PhSpin {
public:
    PhNumSpin(PhWidget *parent, PhAppear *appear);
    static const char *WidgetType();
    int SetDigitMaxTbl(const int *);
#if FW_VERSION >= 150
    int SetVisibleDigit(int n);
#endif
    int Create(int a, int b, bool c, int d, PhSText **texts, const int *values);
#if FW_VERSION == 100 || (defined(PAF_INTERNAL) && FW_VERSION <= 152)
    bool ownDigitTexts;         /* 0x674: digitTexts were created here, not passed to Create() */
    bool unk675;                /* 0x675: width of the shown digits only (style 0x32) */
    u8 unk676;
    PhSRender digitRender;      /* 0x678 */
    PhSText *digitTexts[10];    /* 0x68C */
    PhSpinVec<float> widths;    /* 0x6B4 */
    PhSpinVec<u8> digitMax;     /* 0x6C4 */
    PhSpinVec<u8> shown;        /* 0x6D4: which of the two labels of a digit is shown */
    PhSpinVec<PhWidget *> labels[2];    /* 0x6E4 */
#else
    u8 unk674[0x710 - sizeof(PhSpin)];
#endif
};

class PhFontStyle;
class PhSRender;

class PhScroll : public PhWidget {
public:
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    PhScroll(PhWidget *parent, PhAppear *appear);
#endif
    static const char *WidgetType();
    int SetMaxValue(float);
    int SetVisibleAmount(float);
    int SetValue(float);
    int SetValue(int easing, float value, float duration);
    void SetShadowRender(PhSRender *);
    void UpdateArrows();            /* name guessed */
    float value;                    /* 0x330 (1.00 offsets) */
    float maxValue;                 /* 0x334 */
    float visibleAmount;            /* 0x338 */
    float animStart;                /* 0x33C */
    float animEnd;                  /* 0x340 */
    float target;                   /* 0x344: the value, or where the running animation ends */
    float defaultDuration;          /* 0x348 */
};

class PhLabelText : public PhWidget {
public:
    PhLabelText(PhWidget *parent, PhAppear *appear);
    void ReleaseSurface();
    void SetPrivateSurfacePool(SurfacePool *);
    float GetTextWidth() const;
    void SetColumnOffset(float);
};

class PhButton : public PhWidget {
public:
    PhButton(PhWidget *parent, PhAppear *appear);
    virtual ~PhButton();
    static const char *WidgetType();
    int IsInherit(const char *) const;
    int HandleKeycodeEvent(PhEvent *);
    s32 HandleFocusSwitchEvent(PhEvent *);
    int HandleFocusOutEvent(PhEvent *);
    int SetFocus(PhEvent *, bool);
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    u8 unk330[0x10];
#endif
};

class PhXmItem : public PhWidget {
public:
    PhXmItem(PhWidget *parent, PhAppear *appear);
    virtual ~PhXmItem();
    s32 unk330;
    s32 unk334;
    s32 unk338;
    s32 unk33C;
    static const char *WidgetType();
    void FocusIn(float, float);
    int BlinkStart(float);
    int BlinkEnd(float);
    int LabelScrollLoop(vec4 const&, float);
    int LabelScrollSet(vec4 const&, float, float);
    int SetTextAlpha(float, float, float);
    void SetLabelAlpha(float, float, float);
    int IconSize(vec4 const&, float, float);
    void PlayerStart(float, float);
    void PlayerEnd(float, float);
    void AnimIconMove(vec4 const&, float, float);
    void PlayerStart(float, float, vec4 const&);
    void AnimIconPlay(float);
    void AnimIconStop();
    void FocusOut(float, float);
    void SetSubLabel(bool, float, float);
    void CloseOff(float, float);
    void IconMove(vec4 const &, float, float, int);
    void InfoEnter(float, float);
    void InfoExit(float, float);
    void Method_99794();
    int CreateExtendedItemPtr();
};

class PhInfoList : public PhWidget {
public:
    static const char *WidgetType();
    int SetItemNum(int);
#if FW_VERSION >= 200
    int SetPrivateSurfacePool(SurfacePool *);   /* exported from 1.50 on, non-virtual; 0, or -1 before creation */
#elif FW_VERSION >= 150
    void SetPrivateSurfacePool(SurfacePool *);
#endif
#if defined(PAF_INTERNAL) && FW_VERSION >= 150 && FW_VERSION <= 152
    u8 created;                 /* 0x330 (name inferred) */
    u8 unk331[0x370 - 0x331];
    PhSpinVec<PhSpinVec<PhLabelText *> > labels;    /* 0x370: one row per item */
#endif
};

class PhItemSpin : public PhSpin {
public:
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    PhItemSpin(PhWidget *parent, PhAppear *appear);
    u8 unk674[0x690 - 0x674];
#endif
    s32 SetItemCount(s32 count, bool loop);     /* name guessed */
    static const char *WidgetType();
};

class PhSRender;

class PhProgress : public PhWidget {
public:
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    PhProgress(PhWidget *parent, PhAppear *appear);
    s32 unk330;
    float unk334;
    s32 unk338;
    s32 unk33C;
    s32 unk340;
    float unk344;
#endif
    static const char *WidgetType();
    void SetShadowRender(PhSRender *);
    int SetValue(float);
    int SetMaxValue(float);
    int ChangeValue(float, float, int);
};

class PhIPAddr : public PhWidget {
public:
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    PhIPAddr(PhWidget *parent);
#endif
    static const char *WidgetType();
    int SetValue(unsigned char *addr);
    int GetValue(unsigned char *addr, int size);
    s32 unk330;                 /* 0x330 */
    s32 unk334;                 /* 0x334 */
    s32 octets[4];              /* 0x338 */
#ifdef PAF_INTERNAL
    s32 CreateChildren();       /* name inferred */
    u8 render348[0x14];         /* 0x348: the PhSRender of the digits */
    PhSText *digits[10];        /* 0x35C */
    PhSText *dotText;           /* 0x384 */
    PhWidget *bg;               /* 0x388 */
    PhWidget *focus;            /* 0x38C */
    PhSpin *spins[4];           /* 0x390 */
    PhWidget *dots[3];          /* 0x3A0 */
#if FW_VERSION == 100
    u8 unk3AC[4];
#endif
#else
    u8 pad348[0x48];
    PhSpin *spins[4];           /* 0x390 */
#if FW_VERSION == 100
    u8 unk3A0[0x10];
#endif
#endif
};

class PhCamera : public PhWidget {
public:
    void SetVirtualScreen(float, float, float);
    float f330;
    float f334;
    float f338;
};

class PhXmBar : public PhWidget {
public:
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    PhXmBar(PhWidget *parent, PhAppear *appear);
#endif
    static const char *WidgetType();
    void SetListNum(int);
    void SetFocusIndex(int, int);
    void Redraw(int, int);
    void DeleteItem(int, int, float);
    void InsertItem(int, int);
    void UpdateItems(int);
    void AnimIconPlay(int, int, float);
    void AnimIconStop(int, int);
    int GetFocusedItemIndex(int);
    void CloseOff(int, int, float, float);
    void CloseUp(int, int, bool, bool, float, float);
    void SelectOut(float);
    void SelectIn(float, float, float);
    void ScrollDown(float, paf::PhEvent *);
    void ScrollLeft(float, paf::PhEvent *);
    void ScrollRight(float, paf::PhEvent *);
    void ScrollUp(float, paf::PhEvent *);
    void SetOtherItemAlpha(float, float, float);
    void SetTopAlpha(float, float, float);
    void SetTopLabelAlpha(float, float, float);
    void SetOtherTopAlpha(float, float, float);
    void HideFade(float, float);
    void SetFade(float, float, float);
    void SetAlpha(float, float, float);
    void ShowFade(float, float);
    void HideLabel(int, float, float);
    void ShowLabel(int, float, float);
    void IconSize(int, int, vec4 const &, float, float);
    void IconMove(vec4 const &, float, float, bool);
    int HandleKeyEvent(paf::PhEvent *);
    s32 SetListItemNum(s32, s32);
    s32 SetBarTexture(s32, u32);
    s32 GetBarTexture(s32, u32);
    s32 ReleaseBarTexture(void *, u32);
    s32 SetBarStyleInt(u32, s32);
    s32 SetBarStyleVec4(u32, vec4 const &);
    s32 SetBarStyleFloat(u32, float);
    s32 SetBarFocus(s32, s32);
    static void OnListCb1(paf::PhWidget *, paf::PhEvent *, paf::PhXmBar *);
    static void OnListCb2(paf::PhWidget *, paf::PhEvent *, paf::PhXmBar *);
    static void OnListCb3(paf::PhWidget *, paf::PhEvent *, paf::PhXmBar *);
    static void OnListCb4(paf::PhWidget *, paf::PhEvent *, paf::PhXmBar *);
    static void OnListCb5(paf::PhWidget *, paf::PhEvent *, paf::PhXmBar *);
    s32 unk330;
    s32 numColumns;
    s32 curList;
#ifdef PAF_INTERNAL
    float pitch;                /* 0x33C: distance between two columns (80.0f) */
    float gapRight;             /* 0x340 (5.0f) */
    float gapLeft;              /* 0x344 (5.0f) */
    u8 unk348[0x360 - 0x348];
#else
    u8 unk33C[0x360 - 0x33C];
#endif
    PhXmBar **columns;
};

class PhDispatcher {
public:
    int SetEventIgnore(int, float, bool);
    int EventExec(PhEvent *);
};

class PhText : public PhWidget {
public:
    PhText(PhWidget *parent, PhAppear *appear);
    virtual ~PhText();
    s32 unk330;
    u8 unk334;
    u8 unk335;
    static const char *WidgetType();
    void ShowCaret(bool);
    void GetFirstLine() const;
    s32 GetTextLength() const;
    s32 GetLineCount() const;
    s32 GetCurrentPos() const;
    s32 EraseText(int);
    void ReleaseSurface();
    float GetVisibleLines() const;
    float GetLineHeight() const;
    float GetTextWidth() const;
    int EraseText(unsigned int, unsigned int);
    void RemoveAllAttrs();
    int SetFontStyle(const PhFontStyle &);
    void SetSize(const vec4 &);
    s32 AddAttr(paf::PhTextAttrType, unsigned int, unsigned int);
    s32 RemoveAttr(paf::PhTextAttrType, unsigned int, unsigned int);
    void SetFirstLine(float);
    void EnsureVisible();
    s32 SetCurrentPos(unsigned int);
    s32 CharLeft(unsigned int);
    s32 CharRight(unsigned int);
    s32 LineUp(unsigned int);
    s32 LineDown(unsigned int);
    void SetPrivateSurfacePool(paf::SurfacePool *);
    void SetSize(float, float, float);
    void SetVScroll(paf::PhScroll *);
};

class SurfacePool;

class View {
public:
    /* an argument of a page event handler */
    class Argument {
    public:
        operator int() const;
        operator float() const;
        s32 type;                   /* 0: int, 1: float, 2: string */
        union {
            s32 i;
            float f;
        } value;
        u8 str[0x18];               /* the string form (a string object at +8) */
    };
    class InitParam;    /* defined in the module decls */
    static void Load(const InitParam &param, void (*cb)(View *));
    SurfaceRCPtr<Surface> GetTexture(const char *name) const;
    void PageOpen(char const*, int, int);
    void PageClose(char const*);
    void PageActivate(char const*);
    void PageInactivate(char const*);
    void PlaySound(char const*);
    s32 GetModel(char const*) const;
    int GetSound(char const*);
    paf::PhWidget * FindWidget(char const*) const;
    void PageActivate(void*);
    void PageClose(void*);
    void PageOpen(void*, int, int);
    paf::PhScene * PageRoot(char const*) const;
    static paf::View * Find(char const*);
    static void PsjsCompleteSuspend(void*, void*, void*, bool);
    static void PsjsCompleteResume(void*, void*, void*, bool);
    void * GetInterface(int) const;
    void PageCloseAll();
    void StopSoundAll();            /* not exported by the 1.00 paf.prx */
    int GetString(char const*) const;
    paf::PhWidget * GetWidget(void*) const;
    void PageInactivate(void*);
    void SetEventHandler(paf::EventFunctionEntry const*);
    void SetInterface(int, void*);
    int GetTopPage() const;
    int ForEachPage(bool (*)(paf::View*, void*, void*), void*);
    paf::PhScene * PageRoot(void*) const;
    void SetDrawPriority(int);
    s32 GetPage(char const*) const;
    Argument GetArg(char const*) const;

    /* layout checked for 1.00-1.52 only */
    u8 unk0[0x10];
    const char *unk10;              /* 0x10 (1.00): the name of the current page/event? (opening: "__main__") */
#if FW_VERSION == 282
    u8 unk14[0x28 - 0x14];
    const EventFunctionEntry *eventEntries; /* 0x28 (1.00) */
    u8 eventMap[0x38 + 8 - 0x2C];
#else
    u8 unk14[0x28 - 0x14];
#if FW_VERSION >= 150
    u32 unk28_150;                          /* 0x28 (1.50+; copied from InitParam+0x24 in paf::View::View, shifts +4 from here) */
#endif
    const EventFunctionEntry *eventEntries; /* 0x28 (1.00), 0x2C (1.50+) */
    u8 eventMap[0x38 - 0x2C];               /* 0x2C (1.00), 0x30 (1.50+) */
#endif
    u8 interfaces[0x50 - 0x38];     /* map<int, void *> (paf.prx func_0000CA4C = operator[] in 1.00) */
    s32 resource;                   /* 0x50 (1.00), 0x54 (1.50+): PAF_Resource handle */
    s32 res54;                      /* 0x54 (1.00), 0x58 (1.50+); 1.03: msgdialog_plugin/netplay/sysconf read resource here */
#if FW_VERSION == 103
    u8 pad58_103[4];                /* 1.03 View shifted +4 like 1.50 (new field at +0x28); kept after res54 for 1.03 callers of res54 */
#endif
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    s32 unk58;
    s32 unk5C;
    SurfaceRCPtr<Surface> defaultTex[12];   /* 0x60: textures of the widget parts a page gives none for */
    void *defaultSound[22];         /* 0x90: GetSound() handles, by widget type */
    u8 jsContext[4];                /* 0xE8: a PSJSContext handle */
#elif defined(PAF_VIEW_DEFAULT_SOUND) && FW_VERSION <= 152
    /* opt-in for units that use the sound table itself; the other units name some of its entries separately (below) */
    u8 unk58[0x90 - 0x58];
    void *defaultSound[22];         /* 0x90 (1.00), 0x94 (1.03-1.52): GetSound() handles, by widget type */
    u8 unkE8[4];
#else
    u8 unk58[0x90 - 0x58];
    s32 unk90;                      /* 0x90 (1.00; osk_plugin: cleared on setup) */
    s32 unk94;                      /* 0x94 (1.00) */
    s32 sound98;                    /* 0x98 (1.00; osk_plugin: a GetSound() handle) */
    s32 sound9C;                    /* 0x9C (1.00; osk_plugin: a GetSound() handle) */
    s32 unkA0;                      /* 0xA0 (1.00; vshmain 1.50: cleared by a plugin's load callback) */
    u8 unkA4[4];
    s32 unkA8;                      /* 0xA8 (1.00; game_plugin: cleared on load) */
    u8 unkAC[0xB4 - 0xAC];
    s32 unkB4;                      /* 0xB4 (1.00; game_plugin: cleared on load) */
    s32 unkB8;                      /* 0xB8 (1.00; game_plugin: cleared on load) */
    s32 unkBC;                      /* 0xBC (1.00; game_plugin: cleared on load; vshmain: cleared by a plugin's load callback) */
    u8 unkC0[0xD0 - 0xC0];
    s32 unkD0;                      /* 0xD0 (1.00; sysconf_plugin: cleared on load) */
    u8 unkD4[0xEC - 0xD4];
#endif
    void *psjsNode;                 /* 0xEC (1.00) */
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    u8 unkF0[0xF8 - 0xF0];
    u32 jsNames[37];                /* 0xF8: psjsname handles of the event handler properties */
    u8 unk18C[0x1B4 - 0x18C];
#else
    u8 unkF0[0x1B4 - 0xF0];
#endif
    SurfacePool *unk1B4;            /* 0x1B4 (1.00-1.02), 0x1B8 (1.03-1.52): SurfacePool *pool */
    u8 unk1B8;                      /* 0x1B8 (1.00), 0x1C0 (2.82) */
    u8 unk1B9[0x1C4 - 0x1B9];
    u32 flags1C4;                   /* 0x1C4 (1.00) */
    void *unk1C8;                   /* 0x1C8 (1.00): the page handle activated on return (update_plugin) */
    s32 drawPriority;               /* 0x1CC (1.00), 0x1D0 (1.50) */
    u8 unk1D0;
    u8 pad1D1[3];
    void *unk1D4;                   /* 0x1D4 */
    void (*pageActivated)(View *, void *);  /* 0x1D8 (1.00): called after PageActivate */
    void (*pageClosed)(View *, void *);     /* 0x1DC (1.00): called after PageClose */
    s32 f1E0;                               /* 0x1E0 (1.00) */
    static void Unload(paf::View*, void (*)(char const*));
    static void Unload(char const*, void (*)(char const*));
    void PlayAnimSequence(paf::PhWidget*, char const*);
    void StopAnimSequence(paf::PhWidget*);
    void SetVirtualScreenSize(void*, int, int);
    void SetVirtualScreenSize(char const*, int, int);
    int GetBottomPage() const;
#if defined(PAF_INTERNAL) && FW_VERSION <= 152
    /* these build the widgets of a page from its resource nodes; names guessed */
    void CreateWidget(s32 node, PhWidget *parent);
    void SetWidgetData(s32 node, PhWidget *w, const PafWidgetData *data, const char *name);
    void SetWidgetTex(PhWidget *w, s32 id, const PafRef *ref, const SurfaceRCPtr<Surface> &deflt);
    void SetWidgetText(PhWidget *w, s32 id, const PafRef *ref);
    void SetWidgetModel(class PhModel *w, const PafRef *ref);
    void SetWidgetEvent(s32 node, PhHandler *w, const char *name, void *jsName, s32 event, const PafRef *ref);
    void SetWidgetSound(PhHandler *w, const char *name, s32 event, void *sound);
    s32 FindSound(const char *name);
#endif
};

class SurfacePool {
public:
    SurfacePool(void*, int, char const*);
    virtual ~SurfacePool();
    void *unk04;                    /* 0x04: heap handle */
    void *unk08;                    /* 0x08: aligned buffer */
    s32 unk0C;                      /* 0x0C: aligned size */
    char *unk10;                    /* 0x10: pool name copy */
    s32 unk14;                      /* 0x14 */
    s32 unk18;                      /* 0x18: sema id */
};

class Module {
public:
    ~Module();
    int SetInterface(int, void*);
    Module(char const*, char const*, int);
    void *GetInterface(int) const;

    void *unk0;   /* 4 bytes: dialogmain 1.00 new Module */
};

class MessageBox {
public:
    struct SpaceInfo {
        float unk0;
        float unk4;
        float unk8;
        float unkC;
    };
#if FW_VERSION == 100
    struct MsgBoxCfg {
        u8 pad0[0x1C];
        float unk1C;
        u8 pad20[0x24];
        float unk44;
    };
    struct MsgBoxVec {
        void *data;
        s32 size;
    };
    float unk0;
    float unk4;
    u8 pad8[0x1C];
    float unk24;
    u8 pad28[0x90];
    MsgBoxVec vecB8;
    u8 padC0[0x28];
    float unkE8;
    MsgBoxCfg *unkEC;
    void GetTextSize(float *out_w, float *out_h);
    void GetSpaceInfo(SpaceInfo *info);
#else
    int GetSpaceInfo(SpaceInfo *info);
#endif
    enum SoundType { };
    enum ButtonType { };
    struct ButtonInfo;
    struct ProgressBarInfo;
    int HideDelete();
    void SetColor(float, float, float, float);
    static void SetMessageBoxSoundHandler(void (*)(SoundType));
    static void SetQueryButtonInfoHandler(bool (*)(ButtonType, ButtonInfo *));
    static void SetQueryProgressBarInfoHandler(void (*)(ProgressBarInfo *));
};

class PhAppear {
public:
#ifdef PAF_INTERNAL
    virtual ~PhAppear();                                    /* +0x00 D1, +0x04 D0 */
    PAF_VSLOT(02); PAF_VSLOT(03); PAF_VSLOT(04); PAF_VSLOT(05);
    PAF_VSLOT(06); PAF_VSLOT(07); PAF_VSLOT(08); PAF_VSLOT(09); PAF_VSLOT(0A);
    virtual int SetStyle(int, bool);                        /* +0x2C */
    virtual int SetStyle(int, int);                         /* +0x30 */
    virtual int SetStyle(int, float);                       /* +0x34 */
    virtual int SetStyle(int, vec4 const &);                /* +0x38 */
    virtual int SetStyle(int, int, bool);                   /* +0x3C */
    virtual int SetStyle(int, int, int);                    /* +0x40 */
    virtual int SetStyle(int, int, float);                  /* +0x44 */
    virtual int SetStyle(int, int, vec4 const &);           /* +0x48 */
    virtual int GetStyle(int, bool &);                      /* +0x4C */
    virtual int GetStyle(int, int &);                       /* +0x50 */
    virtual int GetStyle(int, float &);                     /* +0x54 */
    virtual int GetStyle(int, vec4 &);                      /* +0x58 */
    virtual int GetStyle(int, int, bool &);                 /* +0x5C */
    virtual int GetStyle(int, int, int &);                  /* +0x60 */
    virtual int GetStyle(int, int, float &);                /* +0x64 */
    virtual int GetStyle(int, int, vec4 &);                 /* +0x68 */
    virtual void SetSize(vec4 const &);                     /* +0x6C */
    virtual int SetTexture(SurfaceRCPtr<Surface> const &, int); /* +0x70 */
    virtual int GetTexture(SurfaceRCPtr<Surface> &, int);   /* +0x74 */
    virtual int vfunc78();                                  /* +0x78 */
    virtual int vfunc7C();                                  /* +0x7C */
    PAF_VSLOT(20);
    virtual int SetAnim(int, float, float, int, vec4 const &); /* +0x84 */
    PAF_VSLOT(22);
    virtual void Draw();                                    /* +0x8C */
#endif
    static PhSRender *ShadowRender();
    static s32 SetShadowBlendMode(int);
};


class PhApplication {
public:
    static void StartDispList();
    static void FinishDispList();
    static M2C_UNK *GetRootSurface();
    static void SetRootSurfaceClearPolicy(int);
    static s32 SetInitialShadowBlendMode(int);
};

} // namespace paf

#endif /* __cplusplus */

#endif
