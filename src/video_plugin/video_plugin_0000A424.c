/* cflags: -O2 -ffunction-sections */
/* cst: unmerged */
/* cst-include: pool */
/* lang: c++ */
/* the object of Class_00041910; its rodata starts behind the float pool and the vtables of the previous object */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041588);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041598);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041668);
#endif

#if FW_VERSION == 100
s32 func_0000A424(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A74;
    if (var_v0 == 0) {
#if FW_VERSION == 100
        temp_v0 = (s32) new Class_00041910(arg0);
#else
        temp_v0 = ((s32) operator new((unsigned int) (0x110)));
        func_0000A584(temp_v0, arg0);
#endif
        D_00045A74 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0000A424(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A74;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x110)));
        func_0000A584(temp_v0, arg0);
        D_00045A74 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000A424", func_0000A488);

INCLUDE_ASM("nonmatchings/video_plugin_0000A424", func_0000A584);
#endif

#if FW_VERSION == 100
inline RcPtr_paf::RcPtr_paf() {
    func_00004D64((s32)this, 0);
}
#endif

#if FW_VERSION < 201
extern const char D_00041670[];
#endif

#if FW_VERSION == 100
Class_00041910::Class_00041910(s32 arg1)
    : Class_00042AE0(arg1, (s32)D_00041670, 0, 0),
      f20(0), f24(0), f28(0), f50(0),
      f70(0), f74(0), f78(0), f7C(0), f80(0), f84(0), f88(0) {
    fFC = -1;
    for (s32 i = 0; i < 14; i++) {
        func_00004FD4((s32)&m8C[i], 0);
        func_00004FD4((s32)&mC4[i], 0);
    }
}
#endif

#if FW_VERSION < 201
Class_00041910::~Class_00041910() {
    D_00045A74 = 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041670);
#endif

#if FW_VERSION == 103
struct WidA934 : paf::PhWidget {
    const vec4 &getPos320() const { return *(const vec4 *)&unk320; }
};

struct ObjA934 {
    u8 pad0[0x14];
    WidA934 *m14;
    u8 pad18[8];
    s32 m20;
    WidA934 *m24;
    WidA934 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidA934 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
    void Method_A934();
};

struct ObjB26C;

struct ObjBA7C;

struct ObjB050;

extern "C" void func_0000B050(void *, s32, ObjB050 *);

extern "C" void func_0000B26C(ObjB26C *, WidA934 *);

extern "C" void func_0000BA7C(ObjBA7C *, WidA934 *);



#define FIND_TYPE_A934(field, name, typefn) do { \
    const char *_nm = name; \
    this->field = (this->m14->FindChild(_nm, 0) != 0 && \
                   this->m14->FindChild(_nm, 0)->vIsInherit((const char *)typefn()) != 0) \
                  ? ((WidA934 *)this->m14->FindChild(_nm, 0)) : 0; \
} while (0)
#endif

#if FW_VERSION == 150
struct WidA934 : paf::PhWidget {
    const vec4 &getPos320() const { return *(const vec4 *)&unk320; }
};

struct ObjA934 {
    u8 pad0[0x14];
    WidA934 *m14;
    u8 pad18[8];
    s32 m20;
    WidA934 *m24;
    WidA934 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidA934 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
    void Method_A934();
};

struct ObjB26C;

struct ObjBA7C;

struct ObjB050;

extern "C" void func_0000B050(void *, s32, ObjB050 *);

extern "C" void func_0000B26C(ObjB26C *, WidA934 *);

extern "C" void func_0000BA7C(ObjBA7C *, WidA934 *);



#define FIND_TYPE_A934(field, name, typefn) do { \
    const char *_nm = name; \
    this->field = (this->m14->FindChild(_nm, 0) != 0 && \
                   this->m14->FindChild(_nm, 0)->vIsInherit((const char *)typefn()) != 0) \
                  ? ((WidA934 *)this->m14->FindChild(_nm, 0)) : 0; \
} while (0)

void ObjA934::Method_A934() {
    this->m20 = D_00045A78;
    FIND_TYPE_A934(m24, "ModeInfoBase", paf::PhPlane::WidgetType);
    FIND_TYPE_A934(m28, "ModeInfoLabel", paf::PhText::WidgetType);
    FIND_TYPE_A934(m50, "ModeInfoIcon", paf::PhPlane::WidgetType);
    this->m70 = 0;
    if (__builtin_expect(this->m28 != 0, 0)) {
        this->m28->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000B050, (void *)this);
        this->pos40 = this->m28->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        *(bool *)&this->m28->unk1FE = false;
        *(bool *)&this->m28->unk1FF = false;
        this->m28->UpdateCameras();
    }
    if (__builtin_expect(this->m24 != 0, 0)) {
        this->pos30 = this->m24->getPos320();
        *(bool *)&this->m24->unk1FE = false;
        *(bool *)&this->m24->unk1FF = false;
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m50 != 0, 0)) {
        this->pos60 = this->m50->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        *(bool *)&this->m50->unk1FE = false;
        *(bool *)&this->m50->unk1FF = false;
        this->m50->UpdateCameras();
    }
    func_0000B26C((ObjB26C *)this, this->m14);
    func_0000BA7C((ObjBA7C *)this, this->m14);
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
struct WidA934 : paf::PhWidget {
    const vec4 &getPos320() const { return *(const vec4 *)&unk320; }
};
struct ObjA934 {
    u8 pad0[0x14];
    WidA934 *m14;
    u8 pad18[8];
    s32 m20;
    WidA934 *m24;
    WidA934 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidA934 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
    void Method_A934();
};
struct ObjB26C;
struct ObjBA7C;
struct ObjB050;
extern "C" void func_0000B050(void *, s32, ObjB050 *);
extern "C" void func_0000B26C(ObjB26C *, WidA934 *);
extern "C" void func_0000BA7C(ObjBA7C *, WidA934 *);

#define FIND_TYPE_A934(field, name, typefn) do { \
    const char *_nm = name; \
    this->field = (this->m14->FindChild(_nm, 0) != 0 && \
                   this->m14->FindChild(_nm, 0)->vIsInherit((const char *)typefn()) != 0) \
                  ? ((WidA934 *)this->m14->FindChild(_nm, 0)) : 0; \
} while (0)
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
void ObjA934::Method_A934() {
    this->m20 = D_00045A78;
    FIND_TYPE_A934(m24, "ModeInfoBase", paf::PhPlane::WidgetType);
    FIND_TYPE_A934(m28, "ModeInfoLabel", paf::PhText::WidgetType);
    FIND_TYPE_A934(m50, "ModeInfoIcon", paf::PhPlane::WidgetType);
    this->m70 = 0;
    if (__builtin_expect(this->m28 != 0, 0)) {
        this->m28->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000B050, (void *)this);
        this->pos40 = this->m28->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        *(bool *)&this->m28->unk1FE = false;
        *(bool *)&this->m28->unk1FF = false;
        this->m28->UpdateCameras();
    }
    if (__builtin_expect(this->m24 != 0, 0)) {
        this->pos30 = this->m24->getPos320();
        *(bool *)&this->m24->unk1FE = false;
        *(bool *)&this->m24->unk1FF = false;
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m50 != 0, 0)) {
        this->pos60 = this->m50->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        *(bool *)&this->m50->unk1FE = false;
        *(bool *)&this->m50->unk1FF = false;
        this->m50->UpdateCameras();
    }
    func_0000B26C((ObjB26C *)this, this->m14);
    func_0000BA7C((ObjBA7C *)this, this->m14);
}
#endif

#if FW_VERSION == 103
inline RcPtr_paf::RcPtr_paf() {
    func_00004D64((s32)this, 0);
}

struct VAllocAC14 {
    ~VAllocAC14() {}
};


struct WStrAC14 {
    VWStr str;
    s32 cap;
    WStrAC14(const u16 *t, const VAllocAC14 &a = VAllocAC14()) {
        str.buf = (u16 *)&PRX_ZERO;
        str.len = 0;
        ((void (*)(WStrAC14 *, const u16 *))func_0000BDFC)(this, t);
    }
};


struct RcObjAC14 {
    virtual ~RcObjAC14();
    s32 refCount;
};


struct TexPtrAC14 {
    RcObjAC14 *ptr;
    TexPtrAC14() { ((void (*)(TexPtrAC14 *, s32))func_00004D64)(this, 0); }
    ~TexPtrAC14() {
        if (ptr != NULL) {
            if (--ptr->refCount <= 0) {
                delete ptr;
            }
        }
    }
    TexPtrAC14 &operator=(const paf::SurfaceRCPtr<paf::Surface> &o) {
        ((void (*)(TexPtrAC14 *, void *))func_00004FD4)(this, o.ptr);
        return *this;
    }
};


struct WidAC14;
struct WidVtAC14 {
    void *fn00[42];
    void (*setTex)(WidAC14 *, const TexPtrAC14 &, s32);     /* 0xA8 */
    void *fnAC;
    void (*setText)(WidAC14 *, const WStrAC14 &, s32);      /* 0xB0 */
};
struct WidAC14 : public WidA934 {
    void SetTex(const TexPtrAC14 &t, s32 a = 0) {
        (*(WidVtAC14 **) this)->setTex(this, t, a);
    }
    void SetText(const WStrAC14 &s, s32 a = 0) {
        (*(WidVtAC14 **) this)->setText(this, s, a);
    }
};


struct ObjAC14 {
    u8 pad0[4];
    paf::View *view4;
    u8 pad8[8];
    bool m10;
    u8 pad11[3];
    WidAC14 *m14;
    u8 pad18[8];
    s32 m20;
    WidAC14 *m24;
    WidAC14 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidAC14 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
    void Method_AC14(s32 mode, const u16 *text);
};

extern "C" {
}

void ObjAC14::Method_AC14(s32 mode, const u16 *text) {
    if (!this->m10) {
        return;
    }
    this->m70 = mode;
    if (__builtin_expect(this->m24 != NULL, 0)) {
        *(bool *)&this->m24->unk1FE = false;
        *(bool *)&this->m24->unk1FF = false;
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m28 != NULL, 0)) {
        {
            WStrAC14 empty(NULL);
            this->m28->SetText(empty, 0);
        }
        *(bool *)&this->m28->unk1FE = true;
        *(bool *)&this->m28->unk1FF = true;
        this->m28->UpdateCameras();
        {
            WStrAC14 ws(text);
            this->m28->SetText(ws, 0);
        }
    }
    if (__builtin_expect(this->m14 != NULL, 0)) {
        this->m14->SetTimeout(0x3000002, 3000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000B010, NULL);
    }
    if (this->m50 == NULL) {
        return;
    }
    TexPtrAC14 tex;
    switch (mode) {
    case 1:
        tex = this->view4->GetTexture("cp_sound");
        break;
    case 2:
        tex = this->view4->GetTexture("cp_subtitle");
        break;
    case 3:
        tex = this->view4->GetTexture("cp_angle");
        break;
    case 5:
        tex = this->view4->GetTexture("cp_screen_mode");
        break;
    case 7:
        tex = this->view4->GetTexture("cp_soundLevel");
        break;
    case 0:
    case 4:
    case 6:
    default:
        break;
    }
    f32 z = 0.0f;
    f32 gap = 3.0f;
    if (tex.ptr != NULL) {
        *(bool *)&this->m50->unk1FE = true;
        *(bool *)&this->m50->unk1FF = true;
        this->m50->UpdateCameras();
        this->m50->SetTex(tex, 0);
        paf::PhWidget *w50 = this->m50;
        w50->SetPos_ontimer(this->pos60 + vec4(-z, z, z, 1.0f), NULL);
        w50->KillTimerCB(0x1000001);
        f32 dx = this->m50->unk320.x + gap;
        paf::PhWidget *w28 = this->m28;
        w28->SetPos_ontimer(this->pos40 + vec4(dx, z, z, 1.0f), NULL);
        w28->KillTimerCB(0x1000001);
    } else {
        *(bool *)&this->m50->unk1FE = false;
        *(bool *)&this->m50->unk1FF = false;
        this->m50->UpdateCameras();
        paf::PhWidget *w28 = this->m28;
        w28->SetPos_ontimer(this->pos40, NULL);
        w28->KillTimerCB(0x1000001);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_000418DC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_000418E0);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_000418E4);

INCLUDE_ASM("nonmatchings/video_plugin_0000A424", func_0000AC14);
#endif

#if FW_VERSION == 100
void ObjA934::Method_A934() {
    this->m20 = D_00045A78;
    FIND_TYPE_A934(m24, "ModeInfoBase", paf::PhPlane::WidgetType);
    FIND_TYPE_A934(m28, "ModeInfoLabel", paf::PhText::WidgetType);
    FIND_TYPE_A934(m50, "ModeInfoIcon", paf::PhPlane::WidgetType);
    this->m70 = 0;
    if (__builtin_expect(this->m28 != 0, 0)) {
        this->m28->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000B050, (void *)this);
        this->pos40 = this->m28->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        *(bool *)&this->m28->unk1FE = false;
        *(bool *)&this->m28->unk1FF = false;
        this->m28->UpdateCameras();
    }
    if (__builtin_expect(this->m24 != 0, 0)) {
        this->pos30 = this->m24->getPos320();
        *(bool *)&this->m24->unk1FE = false;
        *(bool *)&this->m24->unk1FF = false;
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m50 != 0, 0)) {
        this->pos60 = this->m50->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        *(bool *)&this->m50->unk1FE = false;
        *(bool *)&this->m50->unk1FF = false;
        this->m50->UpdateCameras();
    }
    func_0000B26C((ObjB26C *)this, this->m14);
    func_0000BA7C((ObjBA7C *)this, this->m14);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
struct VAllocAC14 {
    ~VAllocAC14() {}
};

struct WStrAC14 {
    VWStr str;
    s32 cap;
    WStrAC14(const u16 *t, const VAllocAC14 &a = VAllocAC14()) {
        str.buf = (u16 *)&PRX_ZERO;
        str.len = 0;
        ((void (*)(WStrAC14 *, const u16 *))func_0000BDFC)(this, t);
    }
};

struct RcObjAC14 {
    virtual ~RcObjAC14();
    s32 refCount;
};

struct TexPtrAC14 {
    RcObjAC14 *ptr;
    TexPtrAC14() { ((void (*)(TexPtrAC14 *, s32))func_00004D64)(this, 0); }
    ~TexPtrAC14() {
        if (ptr != NULL) {
            if (--ptr->refCount <= 0) {
                delete ptr;
            }
        }
    }
    TexPtrAC14 &operator=(const paf::SurfaceRCPtr<paf::Surface> &o) {
        ((void (*)(TexPtrAC14 *, void *))func_00004FD4)(this, o.ptr);
        return *this;
    }
};

struct WidAC14;
struct WidVtAC14 {
    void *fn00[42];
    void (*setTex)(WidAC14 *, const TexPtrAC14 &, s32);     /* 0xA8 */
    void *fnAC;
    void (*setText)(WidAC14 *, const WStrAC14 &, s32);      /* 0xB0 */
};
struct WidAC14 : public WidA934 {
    void SetTex(const TexPtrAC14 &t, s32 a = 0) {
        (*(WidVtAC14 **) this)->setTex(this, t, a);
    }
    void SetText(const WStrAC14 &s, s32 a = 0) {
        (*(WidVtAC14 **) this)->setText(this, s, a);
    }
};

struct ObjAC14 {
    u8 pad0[4];
    paf::View *view4;
    u8 pad8[8];
    bool m10;
    u8 pad11[3];
    WidAC14 *m14;
    u8 pad18[8];
    s32 m20;
    WidAC14 *m24;
    WidAC14 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidAC14 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
    void Method_AC14(s32 mode, const u16 *text);
};

extern "C" {
}
#endif

#if FW_VERSION < 201
vec4 operator+(const vec4 &, const vec4 &);
#endif

#if FW_VERSION == 100
void ObjAC14::Method_AC14(s32 mode, const u16 *text) {
    if (!this->m10) {
        return;
    }
    this->m70 = mode;
    if (__builtin_expect(this->m24 != NULL, 0)) {
        *(bool *)&this->m24->unk1FE = false;
        *(bool *)&this->m24->unk1FF = false;
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m28 != NULL, 0)) {
        {
            WStrAC14 empty(NULL);
            this->m28->SetText(empty, 0);
        }
        *(bool *)&this->m28->unk1FE = true;
        *(bool *)&this->m28->unk1FF = true;
        this->m28->UpdateCameras();
        {
            WStrAC14 ws(text);
            this->m28->SetText(ws, 0);
        }
    }
    if (__builtin_expect(this->m14 != NULL, 0)) {
        this->m14->SetTimeout(0x3000002, 3000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000B010, NULL);
    }
    if (this->m50 == NULL) {
        return;
    }
    TexPtrAC14 tex;
    switch (mode) {
    case 1:
        tex = this->view4->GetTexture("cp_sound");
        break;
    case 2:
        tex = this->view4->GetTexture("cp_subtitle");
        break;
    case 3:
        tex = this->view4->GetTexture("cp_angle");
        break;
    case 5:
        tex = this->view4->GetTexture("cp_screen_mode");
        break;
    case 7:
        tex = this->view4->GetTexture("cp_soundLevel");
        break;
    case 0:
    case 4:
    case 6:
    default:
        break;
    }
    f32 z = 0.0f;
    f32 gap = 3.0f;
    if (tex.ptr != NULL) {
        *(bool *)&this->m50->unk1FE = true;
        *(bool *)&this->m50->unk1FF = true;
        this->m50->UpdateCameras();
        this->m50->SetTex(tex, 0);
        paf::PhWidget *w50 = this->m50;
        w50->SetPos_ontimer(this->pos60 + vec4(-z, z, z, 1.0f), NULL);
        w50->KillTimerCB(0x1000001);
        f32 dx = this->m50->unk320.x + gap;
        paf::PhWidget *w28 = this->m28;
        w28->SetPos_ontimer(this->pos40 + vec4(dx, z, z, 1.0f), NULL);
        w28->KillTimerCB(0x1000001);
    } else {
        *(bool *)&this->m50->unk1FE = false;
        *(bool *)&this->m50->unk1FF = false;
        this->m50->UpdateCameras();
        paf::PhWidget *w28 = this->m28;
        w28->SetPos_ontimer(this->pos40, NULL);
        w28->KillTimerCB(0x1000001);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000AF6C(PageCtl *a) {
    paf::PhWidget *o = (paf::PhWidget *)a->unk24;
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
    }
    o = (paf::PhWidget *)a->unk28;
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
#if FW_VERSION >= 150
        ((paf::PhText *)a->unk28)->ReleaseSurface();
#endif
    }
    o = *(paf::PhWidget **)((char *)a + 0x50);
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
    }
    o = a->w14;
    if (__builtin_expect(o != 0, 0)) o->KillTimerCB(0x3000002);
}

void func_0000B010(s32 arg0, VideoStateObj *arg1) {
    if (arg1->unk1C != 2) {

    } else if (D_00045A74 != 0) {
        func_0000AF6C(D_00045A74);
    }
}

struct Sub50_B050 { u8 pad[0x320]; float f320; };
struct W_B050 : paf::PhWidget {
    void SetVis(bool v) {
        this->unk1FE = v;
        this->unk1FF = v;
        UpdateCameras();
    }
};
struct ObjB050 {
    u8 pad0[0x24];
    W_B050 *p24;
    u8 pad28[0xC];
    float f34;
    u8 pad38[0x18];
    Sub50_B050 *p50;
    u8 pad54[0x1C];
    u32 w70;
};

extern "C" void func_0000B050(void *a0, s32 a1, ObjB050 *self) {
    float v[4];
    if (self == 0) return;
    ((s32 (*)(void *, s32, float *))(*(void ***)a0)[0x94 / 4])(a0, 0x12, v);
    if (self->p24 == 0) return;
    v[0] += 12.0f;
    v[1] = self->f34;
    Sub50_B050 *s50 = self->p50;
    if (s50 != 0) {
        switch (self->w70) {
        case 0: case 4: case 6: break;
        case 1: case 2: case 3: case 5: case 7:
            v[0] += s50->f320 + 3.0f;
            break;
        }
    }
    ((s32 (*)(void *, s32, float *))(*(void ***)self->p24)[0x74 / 4])(self->p24, 0x12, v);
    self->p24->SetVis(true);
}

s32 func_0000B130(VideoStateObj *arg0) {
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk50 = 0;
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    arg0->unk78 = 0;
    arg0->unk7C = 0;
    arg0->unk80 = 0;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    return 1;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041734);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_0004173C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041744);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_0004174C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041754);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041760);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_0004176C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041778);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041784);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041790);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_0004179C);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_000417A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_000417AC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_000417B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_000417BC);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_000417F4);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041800);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_0004180C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0000A424", func_0000B160);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000B78C(struct PlayMarks *);
struct O_B160 {
    u8 pad0[0x14];
    paf::PhWidget *w;
    u8 pad18[8];
    s32 k20;
    s32 Method_B160(s32 id);
};
#endif

#if FW_VERSION < 150
s32 O_B160::Method_B160(s32 id) {
    O_B160 *o = this;
    if (id == -1) {
        if (o->k20 != 0) {
            s32 r = func_0000E84C(o->k20);
            if (r != 0) {
                if (r == 2) id = 2;
            } else {
                id = 0;
            }
        }
    }
    if (o->w != 0) {
        if (func_0000B78C((s32) o) == 0 || id != 0) {
            o->w->KillTimerCB(0x3000003);
        } else {
            paf::PhWidget *w = o->w;
            float t = 3000.0f;
            w->SetTimeout(0x3000003, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000B54C, 0);
        }
    }
    if (id != -1) func_0000B514((VideoStateObj *)o, id);
}
#endif

#if FW_VERSION < 201
void func_0000B240(s32 arg0) {
    func_0000B744(arg0);
    func_0000BDA0(arg0);
}
#endif

#if FW_VERSION == 103
struct ObjB26C;

struct RcB26C {
    virtual void v0();
    virtual void v4();
    s32 ref;
};

struct ObjB26C {
    s32 w0;
    paf::View *view;
    u8 pad8[0x74 - 8];
    WidA934 *m74;
    u8 pad78[0x8C - 0x78];
    RcB26C *texA[14];
    RcB26C *texB[14];
    u8 padFC[4];
    vec4 pos100;
    void Method_B26C(WidA934 *parent);
};

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);

extern "C" const char D_000417F4[];

extern "C" const char D_00041800[];

extern "C" const char D_0004180C[];

extern "C" const char *D_000417BC[14];



struct NamesB26C { const char *n[14]; };

void ObjB26C::Method_B26C(WidA934 *parent) {
    WidA934 *w = (WidA934 *)parent->FindChild(D_000417F4, 0);
    if (w == 0) return;
    WidA934 *btn = (w->FindChild(D_00041800, 0) != 0 &&
                    w->FindChild(D_00041800, 0)->vIsInherit((const char *)paf::PhButton::WidgetType()) != 0)
                   ? ((WidA934 *)w->FindChild(D_00041800, 0)) : 0;
    this->m74 = btn;
    if (__builtin_expect(btn != 0, 0)) {
        btn->flags &= 0xFFFF000F;
        this->pos100 = btn->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    func_0000B744((s32)this);
    w->parent->ReorderChildren((const paf::PhWidget *)w, (const paf::PhWidget *)0, 0x20);
    NamesB26C names = *(const NamesB26C *)D_000417BC;
    if (this->view == 0) return;
    for (int i = 0; i < 14; i++) {
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(names.n[i]);
            func_00004FD4((s32)&this->texA[i], (s32)t.ptr);
        }
        char buf[32];
        sce_paf_private_sprintf(buf, D_0004180C, names.n[i]);
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(buf);
            func_00004FD4((s32)&this->texB[i], (s32)t.ptr);
        }
    }
}
#endif

#if FW_VERSION == 150
struct ObjB26C;

struct RcB26C {
    virtual void v0();
    virtual void v4();
    s32 ref;
};

struct ObjB26C {
    s32 w0;
    paf::View *view;
    u8 pad8[0x74 - 8];
    WidA934 *m74;
    u8 pad78[0x8C - 0x78];
    RcB26C *texA[14];
    RcB26C *texB[14];
    u8 padFC[4];
    vec4 pos100;
    void Method_B26C(WidA934 *parent);
};

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);

extern "C" const char D_000417F4[];

extern "C" const char D_00041800[];

extern "C" const char D_0004180C[];

extern "C" const char *D_000417BC[14];



struct NamesB26C { const char *n[14]; };

void ObjB26C::Method_B26C(WidA934 *parent) {
    WidA934 *w = (WidA934 *)parent->FindChild(D_000417F4, 0);
    if (w == 0) return;
    WidA934 *btn = (w->FindChild(D_00041800, 0) != 0 &&
                    w->FindChild(D_00041800, 0)->vIsInherit((const char *)paf::PhButton::WidgetType()) != 0)
                   ? ((WidA934 *)w->FindChild(D_00041800, 0)) : 0;
    this->m74 = btn;
    if (__builtin_expect(btn != 0, 0)) {
        btn->flags &= 0xFFFF000F;
        this->pos100 = btn->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    func_0000B744((s32)this);
    w->parent->ReorderChildren((const paf::PhWidget *)w, (const paf::PhWidget *)0, 0x20);
    NamesB26C names = *(const NamesB26C *)D_000417BC;
    if (this->view == 0) return;
    for (int i = 0; i < 14; i++) {
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(names.n[i]);
            func_00004FD4((s32)&this->texA[i], (s32)t.ptr);
        }
        char buf[32];
        sce_paf_private_sprintf(buf, D_0004180C, names.n[i]);
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(buf);
            func_00004FD4((s32)&this->texB[i], (s32)t.ptr);
        }
    }
}
#endif

#if FW_VERSION == 152
struct RcB26C {
    virtual void v0();
    virtual void v4();
    s32 ref;
};

struct ObjB26C {
    s32 w0;
    paf::View *view;
    u8 pad8[0x74 - 8];
    WidA934 *m74;
    u8 pad78[0x8C - 0x78];
    RcB26C *texA[14];
    RcB26C *texB[14];
    u8 padFC[4];
    vec4 pos100;
    void Method_B26C(WidA934 *parent);
};

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);

extern "C" const char D_000417F4[];

extern "C" const char D_00041800[];

extern "C" const char D_0004180C[];

extern "C" const char *D_000417BC[14];



struct NamesB26C { const char *n[14]; };

void ObjB26C::Method_B26C(WidA934 *parent) {
    WidA934 *w = (WidA934 *)parent->FindChild(D_000417F4, 0);
    if (w == 0) return;
    WidA934 *btn = (w->FindChild(D_00041800, 0) != 0 &&
                    w->FindChild(D_00041800, 0)->vIsInherit((const char *)paf::PhButton::WidgetType()) != 0)
                   ? ((WidA934 *)w->FindChild(D_00041800, 0)) : 0;
    this->m74 = btn;
    if (__builtin_expect(btn != 0, 0)) {
        btn->flags &= 0xFFFF000F;
        this->pos100 = btn->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    func_0000B744((s32)this);
    w->parent->ReorderChildren((const paf::PhWidget *)w, (const paf::PhWidget *)0, 0x20);
    NamesB26C names = *(const NamesB26C *)D_000417BC;
    if (this->view == 0) return;
    for (int i = 0; i < 14; i++) {
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(names.n[i]);
            func_00004FD4((s32)&this->texA[i], (s32)t.ptr);
        }
        char buf[32];
        sce_paf_private_sprintf(buf, D_0004180C, names.n[i]);
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(buf);
            func_00004FD4((s32)&this->texB[i], (s32)t.ptr);
        }
    }
}
#endif

#if FW_VERSION == 100
struct RcB26C {
    virtual void v0();
    virtual void v4();
    s32 ref;
};
#endif

#if FW_VERSION < 201
struct RCPtrB26C {
    RcB26C *p;
    ~RCPtrB26C() {
        if (p != 0 && --p->ref <= 0) {
            p->v4();
        }
    }
};
#endif

#if FW_VERSION == 100
struct ObjB26C {
    s32 w0;
    paf::View *view;
    u8 pad8[0x74 - 8];
    WidA934 *m74;
    u8 pad78[0x8C - 0x78];
    RcB26C *texA[14];
    RcB26C *texB[14];
    u8 padFC[4];
    vec4 pos100;
    void Method_B26C(WidA934 *parent);
};
extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern "C" const char D_000417F4[];
extern "C" const char D_00041800[];
extern "C" const char D_0004180C[];
extern "C" const char *D_000417BC[14];

struct NamesB26C { const char *n[14]; };

void ObjB26C::Method_B26C(WidA934 *parent) {
    WidA934 *w = (WidA934 *)parent->FindChild(D_000417F4, 0);
    if (w == 0) return;
    WidA934 *btn = (w->FindChild(D_00041800, 0) != 0 &&
                    w->FindChild(D_00041800, 0)->vIsInherit((const char *)paf::PhButton::WidgetType()) != 0)
                   ? ((WidA934 *)w->FindChild(D_00041800, 0)) : 0;
    this->m74 = btn;
    if (__builtin_expect(btn != 0, 0)) {
        btn->flags &= 0xFFFF000F;
        this->pos100 = btn->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    func_0000B744((s32)this);
    w->parent->ReorderChildren((const paf::PhWidget *)w, (const paf::PhWidget *)0, 0x20);
    NamesB26C names = *(const NamesB26C *)D_000417BC;
    if (this->view == 0) return;
    for (int i = 0; i < 14; i++) {
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(names.n[i]);
            func_00004FD4((s32)&this->texA[i], (s32)t.ptr);
        }
        char buf[32];
        sce_paf_private_sprintf(buf, D_0004180C, names.n[i]);
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(buf);
            func_00004FD4((s32)&this->texB[i], (s32)t.ptr);
        }
    }
}
#endif

#if FW_VERSION < 201
void func_0000B514(VideoStateObj *obj, s32 arg1) {
    if (func_0000B58C(obj, arg1) != 0) {
        obj->unkFC = arg1;
    }
}

void func_0000B54C(s32 arg0, VideoStateObj *arg1) {
    if (arg1->unk1C != 2) {

    } else if (D_00045A74 != 0) {
        func_0000B240(D_00045A74);
    }
}

extern "C++" { vec4 operator+(vec4 const &, vec4 const &); }
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000B58C(VideoStateObj *obj, s32 k) {
    float f = 0.0f;
    int idx;
    switch (k) {
    case 0: idx = 0; break;
    case 1: idx = 0xC; break;
    case 2: idx = 1; break;
    case 3: f = 6.5f; idx = 4; break;
    case 4: f = 6.5f; idx = 5; break;
    case 5: f = 6.5f; idx = 6; break;
    case 6: f = 6.5f; idx = 7; break;
    case 7: f = 6.5f; idx = 8; break;
    case 8: f = 6.5f; idx = 9; break;
    case 9: idx = 2; break;
    case 10: idx = 3; break;
    case 11: idx = 0xA; break;
    case 12: idx = 0xB; break;
    case 13: idx = 0xD; break;
    default: return 0;
    }
    paf::PhWidget *w = (paf::PhWidget *)obj->unk74;
    if (w == 0) return 1;
    if (idx >= 0) {
        char *p = (char *)obj + idx * 4;
        ((s32 (*)(void *, void *, int))((VideoPluginVt *)(*(void **) w))->fnA8)(w, p + 0x8C, 0);
        ((s32 (*)(void *, void *, int))((VideoPluginVt *)(*(void **)obj->unk74))->fnA8)((void *)obj->unk74, p + 0xC4, 3);
        ((paf::PhWidget *)obj->unk74)->SetPos(*(vec4 *) obj->pad100 + vec4(f, 0.0f, 0.0f, 1.0f));
        w = (paf::PhWidget *)obj->unk74;
    }
    ((char *) w)[0x1FE] = 1;
    ((char *) w)[0x1FF] = 1;
    w->UpdateCameras();
    return 1;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041850);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041868);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_00041888);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_000418A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0000A424", D_000418C0);
#endif

#if FW_VERSION < 201
void func_0000B73C(void) {

}

extern "C" void func_0000B744(struct VideoStateObj *a0) {
    paf::PhWidget *t = (paf::PhWidget *)a0->unk74;
    if (__builtin_expect(t != 0, 0)) {
        t->unk1FE = 0;
        t->unk1FF = 0;
        t->UpdateCameras();
    }
    a0->unkFC = -1;
}

/* the pause / play marks of the control panel */
struct PlayMarks {
    u8 pad0[0x20];
    s32 player;
    u8 pad24[0x54];
    paf::PhWidget *base;
    paf::PhWidget *play;
    paf::PhWidget *pause;
    paf::PhWidget *stop;
    paf::PhWidget *busy;
};
extern "C" void func_0000BD50(paf::PhWidget *, VideoStateObj *);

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
extern "C" s32 func_0000B78C(PlayMarks *marks) {
    bool ret;
    s32 st;
    s32 one = 1;
    paf::PhWidget *w;

    if (marks->player == 0) {
        ret = true;
    } else {
        st = func_0000F5B8(marks->player);
        if (st == 0 && func_0000EAAC(marks->player) == 0) {
            func_0000BDA0((char *) marks);
            ret = true;
        } else {
            ShowMark(marks->base);
            if (st == 1 || st == 2) {
                HideMark(marks->stop);
                if (__builtin_expect(marks->busy != 0, 0)) {
                    marks->busy->KillTimerCB(0x3000005);
                    w = marks->busy;
                    w->unk1FE = 0;
                    w->unk1FF = 0;
                    w->UpdateCameras();
                }
                if (st == 1) {
                    ShowMark(marks->play);
                    HideMark(marks->pause);
                } else {
                    HideMark(marks->play);
                    w = marks->pause;
                    if (__builtin_expect(w != 0, 0)) {
                        w->unk1FE = 1;
                        w->unk1FF = one;
                        w->UpdateCameras();
                    }
                }
                ret = true;
            } else if (st == 0 && func_0000EAAC(marks->player) != 0) {
                HideMark(marks->play);
                HideMark(marks->pause);
                ShowMark(marks->stop);
                if (marks->busy != 0) {
                    if ((u8) marks->busy->IsTimerCB(0x3000005) == 0) {
                        marks->busy->SetInterval(0x3000005, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000BD50, 0);
                    }
                }
                ret = false;
            } else {
                if (st == 3) {
                    HideMark(marks->play);
                    HideMark(marks->pause);
                    ShowMark(marks->stop);
                    if (marks->busy != 0) {
                        marks->busy->KillTimerCB(0x3000005);
                        w = marks->busy;
                        w->unk1FE = 1;
                        w->unk1FF = 1;
                        w->UpdateCameras();
                    }
                    ret = true;
                } else {
                    ret = true; /* identical arms: reproduces the original source */
                }
            }
        }
    }
    return ret;
}

struct ObjBA7C {
    u8 pad0[0x78];
    WidA934 *m78;
    WidA934 *m7C;
    WidA934 *m80;
    WidA934 *m84;
    WidA934 *m88;
    void Method_BA7C(WidA934 *parent);
};
extern "C" const char D_00041850[];
extern "C" const char D_00041868[];
extern "C" const char D_00041888[];
extern "C" const char D_000418A8[];
extern "C" const char D_000418C0[];

#define FIND_BTN_BA7C(field, name) do { \
    this->field = (this->m78->FindChild(name, 0) != 0 && \
                   this->m78->FindChild(name, 0)->vIsInherit((const char *)paf::PhButton::WidgetType()) != 0) \
                  ? ((WidA934 *)this->m78->FindChild(name, 0)) : 0; \
    if (this->field != 0) this->field->flags &= 0xFFFF000F; \
} while (0)

void ObjBA7C::Method_BA7C(WidA934 *parent) {
    this->m78 = (WidA934 *)parent->FindChild(D_00041850, 0);
    if (this->m78 == 0) return;
    FIND_BTN_BA7C(m7C, D_00041868);
    FIND_BTN_BA7C(m80, D_00041888);
    FIND_BTN_BA7C(m84, D_000418A8);
    FIND_BTN_BA7C(m88, D_000418C0);
    this->m78->parent->ReorderChildren((const paf::PhWidget *)this->m78, (const paf::PhWidget *)0, 0x20);
    func_0000BDA0((s32)this);
}

extern "C" void func_0000BD10(s32 a0, s32 *a1);

void func_0000BD10(s32 a0, s32 *a1) {
    if (a1[7] == 2) {
        s32 o = D_00045A74;
        if (o) func_0000BDA0(o);
    }
}

void func_0000BD50(paf::PhWidget * arg0, VideoStateObj *arg1) {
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

extern "C" s32 func_0000BDA0(char *a0) {
    paf::PhWidget *o = *(paf::PhWidget **)(a0 + 0x78);
    if (__builtin_expect(o != 0, 0)) {
        ((char *)o)[0x1FE] = 0;
        ((char *)o)[0x1FF] = 0;
        o->UpdateCameras();
        paf::PhWidget *t = *(paf::PhWidget **)(a0 + 0x88);
        if (t) t->KillTimerCB(0x3000005);
    }
}

extern char D_00041E10[];
extern "C" void *func_0001CEC8(s32);
struct PlayerBF64 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45();
    virtual void vB8(void *);
};
struct SubBF64 {
    Class_00042738 c;
    u8 d[0x48 - sizeof(Class_00042738)];
};
struct ObjBF64 {
    void *vt;
    s32 unk4;
    PlayerBF64 *unk8;
    SubBF64 *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 pad21[3];
    s32 unk24;
    u8 unk28;
    u8 unk29;
    u8 pad2A[2];
    s32 unk2C;
    s32 unk30;
    bool unk34;
    bool unk35;
    bool unk36;
    bool unk37;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
#if FW_VERSION >= 150
    s32 unk44_150;
#endif
    u8 unk44;
    u8 pad45[3];
    s32 unk48;
    s32 unk4C;
    u8 unk50;
#if FW_VERSION >= 103
    u8 pad51[PER_FW(0, 0x13, 0x23, 0x23)];
    s32 unk64;
    u8 unk68;
    u8 unk69;
#endif
};

#if FW_VERSION >= 103
static inline __attribute__((always_inline)) void ctorBF64_body(ObjBF64 *a0, s32 a1, u8 a2) {
#else
static inline __attribute__((always_inline)) void ctorBF64_body(ObjBF64 *a0, s32 a1) {
#endif
    a0->vt = D_00041E10;
    a0->unk4 = a1;
    a0->unkC = new SubBF64();
    a0->unk10 = 0;
    a0->unk14 = 0;
    a0->unk18 = 0;
    a0->unk1C = 0;
    a0->unk20 = 0;
    a0->unk24 = -1;
    a0->unk28 = 0;
    a0->unk29 = 0;
    a0->unk2C = -1;
    a0->unk38 = 0;
    a0->unk3C = 0;
    a0->unk40 = 0;
#if FW_VERSION >= 150
    a0->unk44_150 = 0;
#endif
    a0->unk44 = 0;
    a0->unk48 = 0;
    a0->unk4C = 1;
#if FW_VERSION >= 103
    a0->unk68 = a2;
#if FW_VERSION >= 150
    a0->unk69 = 1;
#endif
    a0->unk30 = 0;
    a0->unk64 = a2 != 0;
    a0->unk8 = (PlayerBF64 *)func_0001CEC8(a0->unk64);
#else
    a0->unk30 = 0;
    a0->unk8 = (PlayerBF64 *)func_0001CEC8(0);
#endif
    a0->unk34 = true;
    a0->unk35 = true;
    a0->unk36 = true;
    a0->unk37 = true;
#if FW_VERSION < 103
    if (a0->unk8 != 0) {
        a0->unk8->vB8(a0->unkC);
    }
    func_0000E9D0((s32)a0, 0);
#endif
    a0->unk50 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0000D4D4(s32 arg0, u8 arg1) {
#else
s32 func_0000D4D4(s32 arg0) {
#endif
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A78;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) PER_FW(0x64, 0x6C, 0x80, 0x80)));
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_0000D62C(temp_v0, arg0, arg1);
#else
        func_0000D62C(temp_v0, arg0);
#endif
        D_00045A78 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000A424", func_0000D548);

INCLUDE_ASM("nonmatchings/video_plugin_0000A424", func_0000D62C);
#endif

#if FW_VERSION == 103
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0000D368(s32 arg0, u8 arg1) {
#else
s32 func_0000D368(s32 arg0) {
#endif
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A78;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) PER_FW(0x64, 0x6C, 0x80, 0x80)));
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_0000D4BC(temp_v0, arg0, arg1);
#else
        func_0000D4BC(temp_v0, arg0);
#endif
        D_00045A78 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0000A424", func_0000D3DC);

INCLUDE_ASM("nonmatchings/video_plugin_0000A424", func_0000D4BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00001A80(void *, s32);

Class_00041E10_2::~Class_00041E10_2() {
    if (this->unk10) {
        func_00001A80(this->unk10, 0);
    }
    if (this->unk8) {
        delete this->unk8;
        this->unk8 = 0;
    }
    if (this->unkC) {
        delete this->unkC;
        this->unkC = 0;
    }
    D_00045A78 = 0;
}
#endif

#if FW_VERSION == 100
void func_0000BDFC(VWStr *arg0, const u16 *s) {
    s32 var_v0;

    var_v0 = 0;
    if (s != 0) {
        var_v0 = sce_paf_private_wcslen((s32)s);
    }
    arg0->Assign(s, var_v0);
}

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0000BF00(s32 arg0, u8 arg1) {
#else
s32 func_0000BF00(s32 arg0) {
#endif
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A78;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) PER_FW(0x64, 0x6C, 0x80, 0x80)));
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_0000C050(temp_v0, arg0, arg1);
#else
        func_0000C050(temp_v0, arg0);
#endif
        D_00045A78 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

#if FW_VERSION >= 103
extern "C" void func_0000BF64(ObjBF64 *a0, s32 a1, u8 a2) {
    ctorBF64_body(a0, a1, a2);
#else
extern "C" void func_0000BF64(ObjBF64 *a0, s32 a1) {
    ctorBF64_body(a0, a1);
#endif
}

#if FW_VERSION >= 103
extern "C" void func_0000C050(s32 a0, s32 a1, u8 a2) {
    ctorBF64_body((ObjBF64 *)a0, a1, a2);
#else
extern "C" void func_0000C050(s32 a0, s32 a1) {
    ctorBF64_body((ObjBF64 *)a0, a1);
#endif
}
#endif
