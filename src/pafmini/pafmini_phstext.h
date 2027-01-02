/* the styled text primitive (offsets: 1.50; everything behind f130 is 4 lower at 1.00) */
#ifndef PAFMINI_PHSTEXT_H
#define PAFMINI_PHSTEXT_H

struct Rect_79878 {
    float l, t, r, b;
    Rect_79878() {}
    Rect_79878(float a, float b_, float c, float d) : l(a), t(b_), r(c), b(d) {}
};
struct FontBase_79878 {
    u8 pad00[0x10];
    float size;
    u8 pad14[0x14];
    FontBase_79878();
    ~FontBase_79878();
};
struct PhSTextStyle_Ctor150 : FontBase_79878 {
    Rect_79878 margin;
    float lineSpace;
    bool b3C;
    bool b3D;
    bool b3E;
    u8 pad3F;
    s32 i40;
    u8 pad44[0xC];
    vec4 col50;
    vec4 col60;
    bool b70;
    u8 pad71[0xF];
    vec4 col80;
    vec4 col90;
    bool bA0;
    u8 padA1[0xF];
    vec4 shadowOff;
    vec4 shadowCol;
    s32 iD0;
    u8 padD4[0xC];
    PhSTextStyle_Ctor150(float size);
};

extern "C" void func_0004EC48(void *elem);

struct PafDequeElem_150 {
    u8 pad[0x50];
    ~PafDequeElem_150() { ((void (*)(void *)) func_0004EC48)(this); }
} __attribute__((aligned(16)));
struct PafDeque_150 {
    u32 count;
    u32 numBlocks;
    PafDequeElem_150 **blocks;
    PafDeque_150();
    ~PafDeque_150();
    PafDequeElem_150 *at(u32 i) { return &blocks[(s32) i >> 3][i & 7]; }
};

struct Obj_7CF9C_150;
extern "C" {
void func_00068D38(Obj_7CF9C_150 *);
void func_00068DB4(Obj_7CF9C_150 *, s32);
u32 func_000679B0(void *, u32, u32, u32 *);
u32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
float func_00041DA0(float);
float func_00041DD0(float);
float func_00041E00(float);
float func_00041E30(float);
void func_0004C594(void *);
void func_000634EC(void *);
float sce_paf_private_floorf(float);
float func_000EFB84(float);
}
vec4 clamp4(const vec4 &, float, float);

struct PhSTextAlloc_150 {
    PhSTextAlloc_150() {}
    PhSTextAlloc_150(const PhSTextAlloc_150 &) {}
    ~PhSTextAlloc_150() {}
};
struct PhSTextList_150;
extern "C" void func_0004CD70(PhSTextList_150 *list, PhSTextAlloc_150);

struct PhSTextNode_150 {
    PhSTextNode_150 *prev;
    PhSTextNode_150 *next;
    void *val;
};

struct PhSTextStr_150 {
    void *data;
    s32 len;
    PhSTextStr_150(const void *s) : data(&D_000E6034), len(0) { func_000340C4((s32) this, (const u16 *) s); }
    ~PhSTextStr_150() { ((void (*)(void *)) func_0000A8F8)(this); }
};

struct PhSTextList_150 {
    PhSTextNode_150 *head;
    s32 count;
    s32 unk8;
    PhSTextList_150(const PhSTextAlloc_150 &a = PhSTextAlloc_150()) { func_0004CD70(this, a); }
    ~PhSTextList_150() { func_0004CDAC(this); }
};

/* what the drawing primitives have in common */
struct PhSBase_150 {
    virtual ~PhSBase_150() {}
    s32 f04;
    paf::PhSRender *render;
    bool visible;
    u8 pad0D[3];
    float alpha;
    u8 pad14[0xC];
    vec4 pos;
    PhSBase_150(paf::PhSRender *r) : f04(-1), render(r), visible(true), alpha(1.0f), pos(0.0f, 0.0f, 0.0f, 1.0f) {}
};

struct PhSText_150 : public PhSBase_150 {
    u8 pad30[4];
    PhSTextStr_150 text;
    u8 pad3C[4];
    PhSTextStyle_Ctor150 style;
    vec4 origin;
    vec4 f130;
#if FW_VERSION >= 150
    float f140;
#endif
    union {
        u32 colors144;
        struct {
            u16 align;
            union {
                s16 flags146;
                u8 valign;
            };
        };
    };
    u32 numLines;
    float f14C;
    float firstLine;
    float visLines;
    float lineHeight;
    u32 cursorPos;
    u32 cursor;
    u8 f164;
    u8 pad165[3];
    u32 cursorColor;
    float cursorX;
    PafDeque_150 lines;
    PhSTextList_150 list;
    u32 dirty;
    u8 deleted;
    u8 pad18D[3];
    s32 sema;
    s32 f194;

    PhSText_150(paf::PhSRender *r, s32 shadow);
    virtual ~PhSText_150();
    void Update();
    void Clear();
    void UpdateCursorLine();
    s32 GetStyle(s32 id, bool &val);
    s32 GetStyle(s32 id, s32 &val);
    s32 GetStyle(s32 id, float &val);
    s32 GetStyle(s32 id, vec4 &val);
    s32 SetStyle(s32 id, bool val);
    s32 SetStyle(s32 id, s32 val);
    s32 SetStyle(s32 id, float val);
    s32 SetStyle(s32 id, const vec4 &val);
};

#endif
