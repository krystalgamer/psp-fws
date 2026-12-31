/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
extern s32 D_0007E598;

Class_00063EB0::~Class_00063EB0() {
    D_0007E598 = 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063C38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063C68);
#endif

#if FW_VERSION == 103
struct WidC5D0 : public paf::PhWidget {
    const vec4 &getPos320() const { return *(const vec4 *)&unk320; }
    void ClearCamFlags() { *(bool *)&unk1FE = false; *(bool *)&unk1FF = false; }
};

struct ObjC5D0 {
    u8 pad0[0x14];
    WidC5D0 *m14;
    u8 pad18[0xC];
    WidC5D0 *m24;
    WidC5D0 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidC5D0 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
    void Method_1C5D0();
};

struct ObjCE9C : public MsvOsdPanel {
    void Method_1CE9C(WidC5D0 *parent);
};

struct Wid_1CCA0;

struct S_1CCA0;

extern "C" void func_0001CCA0(Wid_1CCA0 *, s32, S_1CCA0 *);

extern "C" void func_0001CE9C(ObjCE9C *, WidC5D0 *);

struct Obj1D61C;

extern "C" void func_0001D61C(struct Obj1D61C *, WidC5D0 *);

extern "C" const f32 D_00063E7C;


#define FIND_TYPE_C5D0(field, name, typefn) do { \
    const char *_nm = name; \
    this->field = (this->m14->FindChild(_nm, 0) != 0 && \
                   this->m14->FindChild(_nm, 0)->vIsInherit(typefn()) != 0) \
                  ? (WidC5D0 *)this->m14->FindChild(_nm, 0) : 0; \
} while (0)

void ObjC5D0::Method_1C5D0() {
    FIND_TYPE_C5D0(m24, "msvideo_mode_info_base", paf::PhPlane::WidgetType);
    FIND_TYPE_C5D0(m28, "msvideo_mode_info_text", paf::PhText::WidgetType);
    FIND_TYPE_C5D0(m50, "msvideo_mode_info_icon", paf::PhPlane::WidgetType);
    this->m70 = 0;
    if (__builtin_expect(this->m28 != 0, 0)) {
        this->m28->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0001CCA0, (void *)this);
        this->pos40 = this->m28->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_00063E7C));
        this->m28->ClearCamFlags();
        this->m28->UpdateCameras();
    }
    if (__builtin_expect(this->m24 != 0, 0)) {
        this->pos30 = this->m24->getPos320();
        this->m24->ClearCamFlags();
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m50 != 0, 0)) {
        this->pos60 = this->m50->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_00063E7C));
        this->m50->ClearCamFlags();
        this->m50->UpdateCameras();
    }
    func_0001CE9C((ObjCE9C *)this, this->m14);
    func_0001D61C((struct Obj1D61C *)this, this->m14);
}
#endif

#if FW_VERSION == 150
struct WidC5D0 : public paf::PhWidget {
    const vec4 &getPos320() const { return *(const vec4 *)&unk320; }
    void ClearCamFlags() { *(bool *)&unk1FE = false; *(bool *)&unk1FF = false; }
};

struct ObjC5D0 {
    u8 pad0[0x14];
    WidC5D0 *m14;
    u8 pad18[0xC];
    WidC5D0 *m24;
    WidC5D0 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidC5D0 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
    void Method_1C5D0();
};

struct ObjCE9C : public MsvOsdPanel {
    void Method_1CE9C(WidC5D0 *parent);
};

struct Wid_1CCA0;

struct S_1CCA0;

extern "C" void func_0001CCA0(Wid_1CCA0 *, s32, S_1CCA0 *);

extern "C" void func_0001CE9C(ObjCE9C *, WidC5D0 *);

struct Obj1D61C;

extern "C" void func_0001D61C(struct Obj1D61C *, WidC5D0 *);

extern "C" const f32 D_00063E7C;


#define FIND_TYPE_C5D0(field, name, typefn) do { \
    const char *_nm = name; \
    this->field = (this->m14->FindChild(_nm, 0) != 0 && \
                   this->m14->FindChild(_nm, 0)->vIsInherit(typefn()) != 0) \
                  ? (WidC5D0 *)this->m14->FindChild(_nm, 0) : 0; \
} while (0)

void ObjC5D0::Method_1C5D0() {
    FIND_TYPE_C5D0(m24, "msvideo_mode_info_base", paf::PhPlane::WidgetType);
    FIND_TYPE_C5D0(m28, "msvideo_mode_info_text", paf::PhText::WidgetType);
    FIND_TYPE_C5D0(m50, "msvideo_mode_info_icon", paf::PhPlane::WidgetType);
    this->m70 = 0;
    if (__builtin_expect(this->m28 != 0, 0)) {
        this->m28->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0001CCA0, (void *)this);
        this->pos40 = this->m28->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_00063E7C));
        this->m28->ClearCamFlags();
        this->m28->UpdateCameras();
    }
    if (__builtin_expect(this->m24 != 0, 0)) {
        this->pos30 = this->m24->getPos320();
        this->m24->ClearCamFlags();
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m50 != 0, 0)) {
        this->pos60 = this->m50->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_00063E7C));
        this->m50->ClearCamFlags();
        this->m50->UpdateCameras();
    }
    func_0001CE9C((ObjCE9C *)this, this->m14);
    func_0001D61C((struct Obj1D61C *)this, this->m14);
}
#endif

#if FW_VERSION == 152
struct WidC5D0 : public paf::PhWidget {
    const vec4 &getPos320() const { return *(const vec4 *)&unk320; }
    void ClearCamFlags() { *(bool *)&unk1FE = false; *(bool *)&unk1FF = false; }
};

struct ObjC5D0 {
    u8 pad0[0x14];
    WidC5D0 *m14;
    u8 pad18[0xC];
    WidC5D0 *m24;
    WidC5D0 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidC5D0 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
    void Method_1C5D0();
};

struct ObjCE9C : public MsvOsdPanel {
    void Method_1CE9C(WidC5D0 *parent);
};

struct Wid_1CCA0;

struct S_1CCA0;

extern "C" void func_0001CCA0(Wid_1CCA0 *, s32, S_1CCA0 *);

extern "C" void func_0001CE9C(ObjCE9C *, WidC5D0 *);

struct Obj1D61C;

extern "C" void func_0001D61C(struct Obj1D61C *, WidC5D0 *);

extern "C" const f32 D_00063E7C;


#define FIND_TYPE_C5D0(field, name, typefn) do { \
    const char *_nm = name; \
    this->field = (this->m14->FindChild(_nm, 0) != 0 && \
                   this->m14->FindChild(_nm, 0)->vIsInherit(typefn()) != 0) \
                  ? (WidC5D0 *)this->m14->FindChild(_nm, 0) : 0; \
} while (0)

void ObjC5D0::Method_1C5D0() {
    FIND_TYPE_C5D0(m24, "msvideo_mode_info_base", paf::PhPlane::WidgetType);
    FIND_TYPE_C5D0(m28, "msvideo_mode_info_text", paf::PhText::WidgetType);
    FIND_TYPE_C5D0(m50, "msvideo_mode_info_icon", paf::PhPlane::WidgetType);
    this->m70 = 0;
    if (__builtin_expect(this->m28 != 0, 0)) {
        this->m28->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0001CCA0, (void *)this);
        this->pos40 = this->m28->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_00063E7C));
        this->m28->ClearCamFlags();
        this->m28->UpdateCameras();
    }
    if (__builtin_expect(this->m24 != 0, 0)) {
        this->pos30 = this->m24->getPos320();
        this->m24->ClearCamFlags();
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m50 != 0, 0)) {
        this->pos60 = this->m50->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_00063E7C));
        this->m50->ClearCamFlags();
        this->m50->UpdateCameras();
    }
    func_0001CE9C((ObjCE9C *)this, this->m14);
    func_0001D61C((struct Obj1D61C *)this, this->m14);
}
#endif

#if FW_VERSION == 103
extern const float D_00063E80;

extern const float D_00063E84;

extern const float D_00063E88;

struct AllocC8A4 { AllocC8A4() {} ~AllocC8A4() {} };

struct WStrC8A4 {
    VWStr s;
    s32 cap;
    WStrC8A4(const u16 *src, const AllocC8A4 &a = AllocC8A4()) { s.Assign(src); }
};

struct WidgetC8A4 : public paf::PhWidget {
    void SetText(const WStrC8A4 &s, s32 a) {
        ((void (*)(void *, const WStrC8A4 &, s32))(*(void ***)this)[0xB0 / 4])(this, s, a);
    }
    void SetTex(const paf::SurfaceRCPtr<paf::Surface> &t, s32 a) {
        ((void (*)(void *, const paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this)[0xA8 / 4])(this, t, a);
    }
    void SetPosNow(const vec4 &p) {
        SetPos_ontimer(p, 0);
        KillTimerCB(0x1000001);
    }
};

struct ObjC8A4 {
    void *vt;
    paf::View *view4;
    u8 pad8[8];
    bool f10;
    u8 pad11[3];
    WidgetC8A4 *w14;
    u8 pad18[0xC];
    WidgetC8A4 *w24;
    WidgetC8A4 *w28;
    u8 pad2C[0x14];
    vec4 v40;
    WidgetC8A4 *w50;
    u8 pad54[0xC];
    vec4 v60;
    s32 f70;
    void Method_1C8A4(s32 mode, const u16 *text);
};


static inline void SetVisOn(paf::PhWidget *w) {
    w->unk1FE = 1;
    w->unk1FF = 1;
    w->UpdateCameras();
}

static inline void SetVisOff(paf::PhWidget *w) {
    w->unk1FE = 0;
    w->unk1FF = 0;
    w->UpdateCameras();
}

void ObjC8A4::Method_1C8A4(s32 mode, const u16 *text) {
    if (!this->f10) return;
    this->f70 = mode;
    if (this->w24 != 0) {
        SetVisOff(this->w24);
    }
    if (this->w28 != 0) {
        { WStrC8A4 s(0); this->w28->SetText(s, 0); }
        SetVisOn(this->w28);
        { WStrC8A4 s(text); this->w28->SetText(s, 0); }
    }
    if (this->w14 != 0) {
        this->w14->SetTimeout(0x3000002, D_00063E80, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0001CC60, 0);
    }
    if (this->w50 != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex;
        if (mode == 5) {
            paf::SurfaceRCPtr<paf::Surface> tmp = this->view4->GetTexture("change_screen_mode");
            func_0000E7B0((s32)&tex, (s32)tmp.ptr);
        }
        float z = 0.0f;
        if (tex.ptr != 0) {
            SetVisOn(this->w50);
            this->w50->SetTex(tex, 0);
            this->w50->SetPosNow(this->v60 + vec4(-z, z, z, D_00063E88));
            this->w28->SetPosNow(this->v40 + vec4(this->w50->unk320.x + D_00063E84, z, z, D_00063E88));
        } else {
            SetVisOff(this->w50);
            this->w28->SetPosNow(this->v40);
        }
    }
}
#endif

#if FW_VERSION == 150
extern const float D_00063E80;

extern const float D_00063E84;

extern const float D_00063E88;

struct AllocC8A4 { AllocC8A4() {} ~AllocC8A4() {} };

struct WStrC8A4 {
    VWStr s;
    s32 cap;
    WStrC8A4(const u16 *src, const AllocC8A4 &a = AllocC8A4()) { s.Assign(src); }
};

struct WidgetC8A4 : public paf::PhWidget {
    void SetText(const WStrC8A4 &s, s32 a) {
        ((void (*)(void *, const WStrC8A4 &, s32))(*(void ***)this)[0xB0 / 4])(this, s, a);
    }
    void SetTex(const paf::SurfaceRCPtr<paf::Surface> &t, s32 a) {
        ((void (*)(void *, const paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this)[0xA8 / 4])(this, t, a);
    }
    void SetPosNow(const vec4 &p) {
        SetPos_ontimer(p, 0);
        KillTimerCB(0x1000001);
    }
};

struct ObjC8A4 {
    void *vt;
    paf::View *view4;
    u8 pad8[8];
    bool f10;
    u8 pad11[3];
    WidgetC8A4 *w14;
    u8 pad18[0xC];
    WidgetC8A4 *w24;
    WidgetC8A4 *w28;
    u8 pad2C[0x14];
    vec4 v40;
    WidgetC8A4 *w50;
    u8 pad54[0xC];
    vec4 v60;
    s32 f70;
    void Method_1C8A4(s32 mode, const u16 *text);
};


static inline void SetVisOn(paf::PhWidget *w) {
    w->unk1FE = 1;
    w->unk1FF = 1;
    w->UpdateCameras();
}

static inline void SetVisOff(paf::PhWidget *w) {
    w->unk1FE = 0;
    w->unk1FF = 0;
    w->UpdateCameras();
}

void ObjC8A4::Method_1C8A4(s32 mode, const u16 *text) {
    if (!this->f10) return;
    this->f70 = mode;
    if (this->w24 != 0) {
        SetVisOff(this->w24);
    }
    if (this->w28 != 0) {
        { WStrC8A4 s(0); this->w28->SetText(s, 0); }
        SetVisOn(this->w28);
        { WStrC8A4 s(text); this->w28->SetText(s, 0); }
    }
    if (this->w14 != 0) {
        this->w14->SetTimeout(0x3000002, D_00063E80, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0001CC60, 0);
    }
    if (this->w50 != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex;
        if (mode == 5) {
            paf::SurfaceRCPtr<paf::Surface> tmp = this->view4->GetTexture("change_screen_mode");
            func_0000E7B0((s32)&tex, (s32)tmp.ptr);
        }
        float z = 0.0f;
        if (tex.ptr != 0) {
            SetVisOn(this->w50);
            this->w50->SetTex(tex, 0);
            this->w50->SetPosNow(this->v60 + vec4(-z, z, z, D_00063E88));
            this->w28->SetPosNow(this->v40 + vec4(this->w50->unk320.x + D_00063E84, z, z, D_00063E88));
        } else {
            SetVisOff(this->w50);
            this->w28->SetPosNow(this->v40);
        }
    }
}
#endif

#if FW_VERSION == 152
extern const float D_00063E80;

extern const float D_00063E84;

extern const float D_00063E88;

struct AllocC8A4 { AllocC8A4() {} ~AllocC8A4() {} };

struct WStrC8A4 {
    VWStr s;
    s32 cap;
    WStrC8A4(const u16 *src, const AllocC8A4 &a = AllocC8A4()) { s.Assign(src); }
};

struct WidgetC8A4 : public paf::PhWidget {
    void SetText(const WStrC8A4 &s, s32 a) {
        ((void (*)(void *, const WStrC8A4 &, s32))(*(void ***)this)[0xB0 / 4])(this, s, a);
    }
    void SetTex(const paf::SurfaceRCPtr<paf::Surface> &t, s32 a) {
        ((void (*)(void *, const paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this)[0xA8 / 4])(this, t, a);
    }
    void SetPosNow(const vec4 &p) {
        SetPos_ontimer(p, 0);
        KillTimerCB(0x1000001);
    }
};

struct ObjC8A4 {
    void *vt;
    paf::View *view4;
    u8 pad8[8];
    bool f10;
    u8 pad11[3];
    WidgetC8A4 *w14;
    u8 pad18[0xC];
    WidgetC8A4 *w24;
    WidgetC8A4 *w28;
    u8 pad2C[0x14];
    vec4 v40;
    WidgetC8A4 *w50;
    u8 pad54[0xC];
    vec4 v60;
    s32 f70;
    void Method_1C8A4(s32 mode, const u16 *text);
};


static inline void SetVisOn(paf::PhWidget *w) {
    w->unk1FE = 1;
    w->unk1FF = 1;
    w->UpdateCameras();
}

static inline void SetVisOff(paf::PhWidget *w) {
    w->unk1FE = 0;
    w->unk1FF = 0;
    w->UpdateCameras();
}

void ObjC8A4::Method_1C8A4(s32 mode, const u16 *text) {
    if (!this->f10) return;
    this->f70 = mode;
    if (this->w24 != 0) {
        SetVisOff(this->w24);
    }
    if (this->w28 != 0) {
        { WStrC8A4 s(0); this->w28->SetText(s, 0); }
        SetVisOn(this->w28);
        { WStrC8A4 s(text); this->w28->SetText(s, 0); }
    }
    if (this->w14 != 0) {
        this->w14->SetTimeout(0x3000002, D_00063E80, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0001CC60, 0);
    }
    if (this->w50 != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex;
        if (mode == 5) {
            paf::SurfaceRCPtr<paf::Surface> tmp = this->view4->GetTexture("change_screen_mode");
            func_0000E7B0((s32)&tex, (s32)tmp.ptr);
        }
        float z = 0.0f;
        if (tex.ptr != 0) {
            SetVisOn(this->w50);
            this->w50->SetTex(tex, 0);
            this->w50->SetPosNow(this->v60 + vec4(-z, z, z, D_00063E88));
            this->w28->SetPosNow(this->v40 + vec4(this->w50->unk320.x + D_00063E84, z, z, D_00063E88));
        } else {
            SetVisOff(this->w50);
            this->w28->SetPosNow(this->v40);
        }
    }
}
#endif

#if FW_VERSION == 100
struct WidC5D0 : public paf::PhWidget {
    const vec4 &getPos320() const { return *(const vec4 *)&unk320; }
    void ClearCamFlags() { *(bool *)&unk1FE = false; *(bool *)&unk1FF = false; }
};
struct ObjC5D0 {
    u8 pad0[0x14];
    WidC5D0 *m14;
    u8 pad18[0xC];
    WidC5D0 *m24;
    WidC5D0 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidC5D0 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
    void Method_1C5D0();
};
#endif

#if FW_VERSION < 201
struct RcCE9C {
    virtual void v0();
    virtual void v4();
    s32 ref;
};
struct RCPtrCE9C {
    RcCE9C *p;
    ~RCPtrCE9C() {
        if (p != 0 && --p->ref <= 0) {
            p->v4();
        }
    }
};
#endif

#if FW_VERSION == 100
struct ObjCE9C : public MsvOsdPanel {
    void Method_1CE9C(WidC5D0 *parent);
};
struct Wid_1CCA0;
struct S_1CCA0;
extern "C" void func_0001CCA0(Wid_1CCA0 *, s32, S_1CCA0 *);
extern "C" void func_0001CE9C(ObjCE9C *, WidC5D0 *);
struct Obj1D61C;
extern "C" void func_0001D61C(struct Obj1D61C *, WidC5D0 *);
extern "C" const f32 D_00063E7C;

#define FIND_TYPE_C5D0(field, name, typefn) do { \
    const char *_nm = name; \
    this->field = (this->m14->FindChild(_nm, 0) != 0 && \
                   this->m14->FindChild(_nm, 0)->vIsInherit(typefn()) != 0) \
                  ? (WidC5D0 *)this->m14->FindChild(_nm, 0) : 0; \
} while (0)

void ObjC5D0::Method_1C5D0() {
    FIND_TYPE_C5D0(m24, "msvideo_mode_info_base", paf::PhPlane::WidgetType);
    FIND_TYPE_C5D0(m28, "msvideo_mode_info_text", paf::PhText::WidgetType);
    FIND_TYPE_C5D0(m50, "msvideo_mode_info_icon", paf::PhPlane::WidgetType);
    this->m70 = 0;
    if (__builtin_expect(this->m28 != 0, 0)) {
        this->m28->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0001CCA0, (void *)this);
        this->pos40 = this->m28->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_00063E7C));
        this->m28->ClearCamFlags();
        this->m28->UpdateCameras();
    }
    if (__builtin_expect(this->m24 != 0, 0)) {
        this->pos30 = this->m24->getPos320();
        this->m24->ClearCamFlags();
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m50 != 0, 0)) {
        this->pos60 = this->m50->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_00063E7C));
        this->m50->ClearCamFlags();
        this->m50->UpdateCameras();
    }
    func_0001CE9C((ObjCE9C *)this, this->m14);
    func_0001D61C((struct Obj1D61C *)this, this->m14);
}

extern const float D_00063E80;
extern const float D_00063E84;
extern const float D_00063E88;
#endif

#if FW_VERSION < 201
extern char PRX_ZERO;
#endif

#if FW_VERSION == 100
struct AllocC8A4 { AllocC8A4() {} ~AllocC8A4() {} };
struct WStrC8A4 {
    VWStr s;
    s32 cap;
    WStrC8A4(const u16 *src, const AllocC8A4 &a = AllocC8A4()) { s.Assign(src); }
};
struct WidgetC8A4 : public paf::PhWidget {
    void SetText(const WStrC8A4 &s, s32 a) {
        ((void (*)(void *, const WStrC8A4 &, s32))(*(void ***)this)[0xB0 / 4])(this, s, a);
    }
    void SetTex(const paf::SurfaceRCPtr<paf::Surface> &t, s32 a) {
        ((void (*)(void *, const paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this)[0xA8 / 4])(this, t, a);
    }
    void SetPosNow(const vec4 &p) {
        SetPos_ontimer(p, 0);
        KillTimerCB(0x1000001);
    }
};
struct ObjC8A4 {
    void *vt;
    paf::View *view4;
    u8 pad8[8];
    bool f10;
    u8 pad11[3];
    WidgetC8A4 *w14;
    u8 pad18[0xC];
    WidgetC8A4 *w24;
    WidgetC8A4 *w28;
    u8 pad2C[0x14];
    vec4 v40;
    WidgetC8A4 *w50;
    u8 pad54[0xC];
    vec4 v60;
    s32 f70;
    void Method_1C8A4(s32 mode, const u16 *text);
};

static inline void SetVisOn(paf::PhWidget *w) {
    w->unk1FE = 1;
    w->unk1FF = 1;
    w->UpdateCameras();
}
static inline void SetVisOff(paf::PhWidget *w) {
    w->unk1FE = 0;
    w->unk1FF = 0;
    w->UpdateCameras();
}

void ObjC8A4::Method_1C8A4(s32 mode, const u16 *text) {
    if (!this->f10) return;
    this->f70 = mode;
    if (this->w24 != 0) {
        SetVisOff(this->w24);
    }
    if (this->w28 != 0) {
        { WStrC8A4 s(0); this->w28->SetText(s, 0); }
        SetVisOn(this->w28);
        { WStrC8A4 s(text); this->w28->SetText(s, 0); }
    }
    if (this->w14 != 0) {
        this->w14->SetTimeout(0x3000002, D_00063E80, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0001CC60, 0);
    }
    if (this->w50 != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex;
        if (mode == 5) {
            paf::SurfaceRCPtr<paf::Surface> tmp = this->view4->GetTexture("change_screen_mode");
            func_0000E7B0((s32)&tex, (s32)tmp.ptr);
        }
        float z = 0.0f;
        if (tex.ptr != 0) {
            SetVisOn(this->w50);
            this->w50->SetTex(tex, 0);
            this->w50->SetPosNow(this->v60 + vec4(-z, z, z, D_00063E88));
            this->w28->SetPosNow(this->v40 + vec4(this->w50->unk320.x + D_00063E84, z, z, D_00063E88));
        } else {
            SetVisOff(this->w50);
            this->w28->SetPosNow(this->v40);
        }
    }
}
#endif

#if FW_VERSION < 201
struct WidgetSet1CBB4 {
    u8 pad0[0x14];
    paf::PhHandler *handler;
    u8 pad18[0xC];
    paf::PhWidget *back;
    paf::PhText *text;
    u8 pad2C[0x24];
    paf::PhWidget *icon;
};
#endif

#if FW_VERSION < 150
extern "C" void func_0001CBB4(WidgetSet1CBB4 *a) {
    paf::PhWidget *o = a->back;
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
    }
    o = a->text;
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
    }
    o = a->icon;
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
    }
    paf::PhHandler *h = a->handler;
    if (__builtin_expect(h != 0, 0)) h->KillTimerCB(0x3000002);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0001CBB4(WidgetSet1CBB4 *a) {
    paf::PhWidget *o = a->back;
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
    }
    o = a->text;
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
        a->text->ReleaseSurface();
    }
    o = a->icon;
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
    }
    paf::PhHandler *h = a->handler;
    if (__builtin_expect(h != 0, 0)) h->KillTimerCB(0x3000002);
}
#endif

#if FW_VERSION < 201
void func_0001CC60(s32 arg0, VideoStateObj *arg1) {
    if (arg1->unk1C != 2) {

    } else if (D_0007E598 != 0) {
        func_0001CBB4((WidgetSet1CBB4 *) D_0007E598);
    }
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063CE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063CF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063CF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D0C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D24);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D3C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063DB4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063DC8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_0004B5E8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_0004B818);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_0004A9B0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E88);
#endif

#if FW_VERSION < 201
extern "C" const float D_00048138;
extern "C" const float D_0004813C;
struct Wid_1CCA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual int SetStyle74(s32, const vec4 *);
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36();
    virtual int GetStyle94(s32, vec4 *);
    u8 pad4[0x1FA];
    bool b1FE;
    bool b1FF;
};
struct P50_1CCA0 {
    u8 pad0[0x320];
    float f320;
};
struct S_1CCA0 {
    u8 pad0[0x24];
    Wid_1CCA0 *p24;
    u8 pad28[0xC];
    float f34;
    u8 pad38[0x18];
    P50_1CCA0 *p50;
    u8 pad54[0x1C];
    s32 w70;
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00048138);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_0004813C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00048140);
#endif

#if FW_VERSION < 201
extern "C" void func_0001CCA0(Wid_1CCA0 *w, s32 a1, S_1CCA0 *ctx) {
    if (ctx == 0) return;
    vec4 v;
    w->GetStyle94(0x12, &v);
    Wid_1CCA0 *dst = ctx->p24;
    if (dst == 0) return;
    v.x += D_00048138;
    v.y = ctx->f34;
    if (ctx->p50 != 0 && ctx->w70 == 5) {
        v.x += ctx->p50->f320 + D_0004813C;
    }
    dst->SetStyle74(0x12, &v);
    ctx->p24->b1FE = true;
    ctx->p24->b1FF = true;
    ((paf::PhWidget *)ctx->p24)->UpdateCameras();
}

s32 func_0001CD74(VideoStateObj *arg0) {
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk50 = 0;
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    arg0->unk78 = 0;
    arg0->unk7C = 0;
    arg0->unk80 = 0;
    arg0->unk84 = 0;
    return 1;
}

extern const float D_00048140;
/* the control panel: the pause / play marks */
struct MsvPlayMarks {
    u8 pad0[0x14];
    paf::PhWidget *p14;
    u8 pad18[8];
    s32 player;
    u8 pad24[0x54];
    paf::PhWidget *base;
    paf::PhWidget *play;
    paf::PhWidget *pause;
    paf::PhWidget *busy;
};
extern "C" s32 func_000182E4(MsvPlayMarks *);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_0004B6A8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001CDA0(MsvPlayMarks *a, s32 mode) {
    if (mode == -1) {
        if (a->player != 0) {
            mode = (func_00004B24(a->player) != 0) ? -1 : 0;
        }
    }
    if (a->p14 != 0) {
        a->p14->KillTimerCB(0x3000001);
        if (func_000182E4(a) != 0 && mode == 0) {
            paf::PhWidget *w = a->p14;
            w->SetTimeout(0x3000003, D_00048140, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *))func_0001D17C, 0);
        } else {
            a->p14->KillTimerCB(0x3000003);
        }
    }
    if (mode != -1) {
        ((void (*)(void *, s32))func_00018054)(a, mode);
    }
}
#endif

#if FW_VERSION == 100
void func_0001CE70(s32 arg0) {
    func_0001D38C((MsvOsdPanel *)arg0);
    func_0001D8E4(arg0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001CE70(s32 arg0) {
    func_0001D38C();
    func_0001D8E4(arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_100_63EB0Dtor", func_0001CE9C);
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern "C" const char D_00063D9C[];
extern "C" const char D_00063DB4[];
extern "C" const char D_00063DC8[];
extern "C" const char *D_00063D68[13];
extern "C" const f32 D_00048144;

struct NamesCE9C { const char *n[13]; };
#endif

#if FW_VERSION == 100
void ObjCE9C::Method_1CE9C(WidC5D0 *parent) {
    WidC5D0 *w = (WidC5D0 *)parent->FindChild(D_00063D9C, 0);
    if (w == 0) return;
    WidC5D0 *btn = (w->FindChild(D_00063DB4, 0) != 0 &&
                    w->FindChild(D_00063DB4, 0)->vIsInherit(paf::PhButton::WidgetType()) != 0)
                   ? (WidC5D0 *)w->FindChild(D_00063DB4, 0) : 0;
    this->unk74 = btn;
    if (__builtin_expect(btn != 0, 0)) {
        btn->flags &= 0xFFFF000F;
        this->pos100 = btn->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_00048144));
    }
    func_0001D38C(this);
    w->parent->ReorderChildren(w, (const paf::PhWidget *)0, 0x20);
    NamesCE9C names = *(const NamesCE9C *)D_00063D68;
    if (this->view == 0) return;
    for (int i = 0; i < 13; i++) {
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(names.n[i]);
            func_0000E7B0((s32)&this->texA[i], (s32)t.ptr);
        }
        char buf[32];
        sce_paf_private_sprintf(buf, D_00063DC8, names.n[i]);
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(buf);
            func_0000E7B0((s32)&this->texB[i], (s32)t.ptr);
        }
    }
}
#endif

#if FW_VERSION < 201
void func_00018054(ObjCE9C *a0, s32 a1) {
    ObjCE9C *o = a0;
    s32 v = a1;
    if (func_0001D1BC(a0, a1) != 0) *(s32 *)((char *)o + 0xF0) = v;
}

void func_0001D17C(s32 arg0, VideoStateObj *arg1) {
    if (arg1->unk1C != 2) {

    } else if (D_0007E598 != 0) {
        func_0001CE70(D_0007E598);
    }
}

extern "C++" { vec4 operator+(vec4 const &, vec4 const &); }
extern "C" const float D_00048148;
extern "C" const float D_0004814C;
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001D1BC(ObjCE9C *obj, s32 k) {
    float f = 0.0f;
    int idx;
    switch (k) {
    case 0: idx = 0; break;
    case 1: idx = 0xB; break;
    case 2: idx = 1; break;
    case 3: f = D_00048148; idx = 3; break;
    case 4: f = D_00048148; idx = 4; break;
    case 5: f = D_00048148; idx = 5; break;
    case 6: f = D_00048148; idx = 6; break;
    case 7: f = D_00048148; idx = 7; break;
    case 8: f = D_00048148; idx = 8; break;
    case 9: idx = 2; break;
    case 10: idx = 9; break;
    case 11: idx = 0xA; break;
    case 12: idx = 0xC; break;
    default: return 0;
    }
    paf::PhWidget *w = obj->unk74;
    if (w != 0) {
        if (idx >= 0) {
            ((s32 (*)(void *, void *, int))((VideoPluginVt *)(*(void **) w))->fnA8)(w, &obj->texA[idx], 0);
            ((s32 (*)(void *, void *, int))((VideoPluginVt *)(*(void **)obj->unk74))->fnA8)((void *)obj->unk74, &obj->texB[idx], 3);
            obj->unk74->SetPos(obj->pos100 + vec4(f, 0.0f, 0.0f, D_0004814C));
            w = obj->unk74;
        }
        ((char *) w)[0x1FE] = 1;
        ((char *) w)[0x1FF] = 1;
        w->UpdateCameras();
    }
    func_00018294((char *)obj, k);
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_100_63EB0Dtor", func_0001D1BC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00048138);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_0004813C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00048140);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00048144);

extern "C" const float D_00048148 = 6.5f;
extern "C" const float D_0004814C = 1.0f;
#endif

#if FW_VERSION < 201
void func_0001828C(void) {

}
#endif

#if FW_VERSION == 100
void func_00018294(char *arg0, int arg1) {

}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00018294(s32 arg0) {

}
#endif

#if FW_VERSION < 201
void func_0001D38C(MsvOsdPanel *arg0) {
    paf::PhWidget *temp_v0 = (paf::PhWidget *)arg0->unk74;
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        temp_v0->unk1FE = 0;
        temp_v0->unk1FF = 0;
        temp_v0->UpdateCameras();
    }
    arg0->unkF0 = -1;
}

extern "C" void func_0001D894(paf::PhWidget *, VideoStateObj *);
static inline void HideMark(paf::PhWidget *w) {
    if (__builtin_expect(w != 0, 0)) {
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
    }
}

static inline void ShowMark(paf::PhWidget *w) {
    if (__builtin_expect(w != 0, 0)) {
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
}

/* shows the mark of the player state; false while the player waits for data */
#endif

#if FW_VERSION == 100
extern "C" s32 func_000182E4(MsvPlayMarks *marks) {
    bool ret;
    s32 st;
    s32 one;
    paf::PhWidget *w;

    if (marks->player == 0) {
        return true;
    }
    st = func_00004380(marks->player);
    if (st == 0 && func_00003E90(marks->player) == 0) {
        func_0001D8E4((char *) marks);
        return true;
    }
    ShowMark(marks->base);
    one = 1;
    if (st == one) {
        HideMark(marks->pause);
        if (marks->busy != 0) {
            marks->busy->KillTimerCB(0x3000005);
            w = marks->busy;
            w->unk1FE = 0;
            w->unk1FF = 0;
            w->UpdateCameras();
            ret = true;
        } else {
            ret = true; /* identical arms: reproduces the original source */
        }
        w = marks->play;
        if (__builtin_expect(w != 0, 0)) {
            w->unk1FE = one;
            w->unk1FF = 1;
            w->UpdateCameras();
        }
        return ret;
    } else if (st == 0 && func_00003E90(marks->player) != 0) {
        HideMark(marks->play);
        w = marks->pause;
        if (__builtin_expect(w != 0, 0)) {
            w->unk1FE = one;
            w->unk1FF = 1;
            w->UpdateCameras();
        }
        if (marks->busy != 0) {
            if ((u8) marks->busy->IsTimerCB(0x3000005) == 0) {
                marks->busy->SetInterval(0x3000005, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0001D894, 0);
            }
        }
        return false;
    } else if (st == 2) {
        HideMark(marks->play);
        ShowMark(marks->pause);
        if (marks->busy != 0) {
            marks->busy->KillTimerCB(0x3000005);
            w = marks->busy;
            w->unk1FE = 1;
            w->unk1FF = 1;
            w->UpdateCameras();
        }
        return true;
    }
    return true;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_100_63EB0Dtor", func_000182E4);
#endif

#if FW_VERSION == 100
/* alignment words before the next object */
extern "C" const u32 D_00048154_pad[3] = {0, 0, 0};

struct Obj1D61C {
    u8 pad0[0x78];
    paf::PhWidget *f78;
    paf::PhWidget *f7C;
    paf::PhWidget *f80;
    paf::PhWidget *f84;
};
extern const char D_00063E08[];
extern const char D_00063E28[];
extern const char D_00063E44[];
extern const char D_00063E60[];

#define FIND_BTN_1D61C(field, name) do { \
    const char *_nm = name; \
    obj->field = (obj->f78->FindChild(_nm, 0) != 0 && \
        obj->f78->FindChild(_nm, 0)->vIsInherit(paf::PhButton::WidgetType()) != 0) \
        ? (paf::PhWidget *) obj->f78->FindChild(_nm, 0) : 0; \
} while (0)

extern "C" void func_0001D61C(Obj1D61C *obj, WidC5D0 *parent) {
    obj->f78 = (paf::PhWidget *)parent->FindChild(D_00063E08, 0);
    if (obj->f78 == NULL) {
        return;
    }
    FIND_BTN_1D61C(f7C, D_00063E28);
    if (obj->f7C != NULL) {
        obj->f7C->flags &= 0xFFFF000F;
    }
    FIND_BTN_1D61C(f80, D_00063E44);
    FIND_BTN_1D61C(f84, D_00063E60);
    ((paf::PhWidget *)*(WidC5D0 **) ((u8 *) obj->f78 + 0x1CC))->ReorderChildren((const paf::PhWidget *)(WidC5D0 *) obj->f78, (const paf::PhWidget *)NULL, 0x20);
    func_0001D8E4((s32) obj);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_100_63EB0Dtor", func_0001D61C);
#endif

#if FW_VERSION < 201
#undef FIND_BTN_1D61C

void func_0001870C(s32 a0, s32 *a1) { if (a1[7] == 2) { s32 o = D_0007E598; if (o) func_0001D8E4(o); } }

void func_0001D894(paf::PhWidget * arg0, VideoStateObj *arg1) {
    if (arg1->unk1C != 2) {

    } else {
        if (arg0->unk1FE != 0) {
            arg0->unk1FF = 0;
            arg0->unk1FE = 0U;
        } else {
            arg0->unk1FE = 1U;
            arg0->unk1FF = 1;
        }
        arg0->paf::PhWidget::UpdateCameras();
    }
}

extern "C" M2C_UNK func_0001D8E4(char *a0) {
    paf::PhWidget *o = *(paf::PhWidget **)(a0 + 0x78);
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
        paf::PhHandler *t = *(paf::PhHandler **)(a0 + 0x84);
        if (t) t->KillTimerCB(0x3000005);
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_00040AE8(void *, void *);

extern "C" u8 D_00063F38[];

extern "C" u8 D_00063EE0[];

extern "C" void func_0001AAA4(s32 *a0, s32 a1) {
    s32 tmp[4];
    a0[0] = (s32) D_00063F38;
    a0[1] = a1;
    a0[2] = 0;
    func_00019404((VecHeader *)(a0 + 3), tmp);
    void *p = operator new(0xAC8 + LAYOUT_150_P4);
    func_00040AE8(p, D_00063EE0);
    a0[7] = (s32) p;
}
#endif

#if FW_VERSION == 152
extern "C" void func_00040AE8(void *, void *);

extern "C" u8 D_00063F38[];

extern "C" u8 D_00063EE0[];

extern "C" void func_0001AAA4(s32 *a0, s32 a1) {
    s32 tmp[4];
    a0[0] = (s32) D_00063F38;
    a0[1] = a1;
    a0[2] = 0;
    func_00019404((VecHeader *)(a0 + 3), tmp);
    void *p = operator new(0xAC8 + LAYOUT_150_P4);
    func_00040AE8(p, D_00063EE0);
    a0[7] = (s32) p;
}
#endif

#if FW_VERSION < 150
extern "C" void func_00040AE8(void *, void *);
extern "C" u8 D_00063F38[];
extern "C" u8 D_00063EE0[];

extern "C" void func_000187F8(s32 *a0, s32 a1) {
    s32 tmp[4];
    a0[0] = (s32) D_00063F38;
    a0[1] = a1;
    a0[2] = 0;
    func_00019404((VecHeader *)(a0 + 3), tmp);
    void *p = operator new(0xAC8 + LAYOUT_150_P4);
    func_00040AE8(p, D_00063EE0);
    a0[7] = (s32) p;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0001D9C0(s32 *a0, s32 a1) {
    s32 tmp[4];
    a0[0] = (s32) D_00063F38;
    a0[1] = a1;
    a0[2] = 0;
    func_00019404((VecHeader *)(a0 + 3), tmp);
    void *p = operator new(0xAC8 + LAYOUT_150_P4);
    func_00040AE8(p, D_00063EE0);
    a0[7] = (s32) p;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063EB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063EE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063EF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063EF4);
#endif
