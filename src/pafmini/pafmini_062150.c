/* lang: c++ */
/* cst: unmerged */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive */
/* 1.50-1.52: the PhSText object (same source as paf_0763B4; 1.00: the units behind pafmini_0346A8) */
#include "common.h"
#define PAF_PHEVENT_ARRAY_PARAMS
#include "pafmini_decls.h"

extern "C" {
void func_0004175C(void *style, float size);
void func_0004EC48(void *elem);
#if FW_VERSION == 150
extern s32 D_0010EDE8;
#define G_CDB84_A ((u32)D_0010EDE8)
#else
extern s32 D_000FA854;
#define G_CDB84_A ((u32)D_000FA854)
#endif
}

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
    float f140;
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

struct Chunk50_CDBF8 { u8 data[0x50]; };
struct Deque170_CDBF8 {
    u32 unk0;
    u32 unk4;
    Chunk50_CDBF8 **chunks;
};
struct PhText150_CDBF8 {
    u8 pad0[0x148];
    u32 count;
    u8 pad14C[0x24];
    Deque170_CDBF8 deq;
    u8 pad17C[0xC];
    u32 flags188;
};
extern "C" void func_000494B8(void *text_v, s32 a1) {
    for (u32 i = 0; i < ((PhText150_CDBF8 *) text_v)->count; i++) {
        Deque170_CDBF8 *deq = &((PhText150_CDBF8 *) text_v)->deq;
        ((s32 (*)(void *, s32)) func_00050290)(&deq->chunks[(s32) i >> 3][i & 7], a1);
    }
    ((PhText150_CDBF8 *) text_v)->flags188 |= 0x8001;
}

PhSText_150::PhSText_150(paf::PhSRender *r, s32 shadow)
    : PhSBase_150(r),
      text(L""),
      style(14.0f),
      origin(0.0f, 0.0f, 0.0f, 0.0f),
      f130(0.0f, 0.0f, 0.0f, 0.0f),
      f140(0.0f), colors144(0), numLines(0), f14C(0.0f), firstLine(0.0f), visLines(0.0f),
      lineHeight(((float (*)(void *)) func_00041D80)(&style)),
      cursorPos(0), cursor(0), f164(0), cursorColor(0xFFFFFFFF),
      dirty(0), deleted(0)
{
    sema = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, NULL);
    f194 = 0;
    func_00065238(this, (void *) shadow);
    func_0004C594(this);
}

PhSText_150::~PhSText_150() {
    Clear();
    sceKernelDeleteSema(sema);
}

extern void *D_0010FA50;
extern "C" {
s32 func_00050D54(void *, void *);
void func_0004C594(void *);
s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
}
struct PhTextDestroy_150 {
    void (**vt)(void *);
    u8 pad4[0x18C - 4];
    bool dead18C;
    void Destroy();
};
void PhTextDestroy_150::Destroy() {
    if (this) {
        this->dead18C = true;
        void *g = D_0010FA50;
        if (g == 0 || ((s32 (*)(void *, void *)) func_00050D54)(g, this)) {
            this->vt[1](this);
        }
    }
}

void PhSText_150::Update() {
    if (dirty & 0x8000) {
        return;
    }
    PafSemaLock lock(&sema);
    s32 flags = flags146;
    if (flags & 0x10) {
        origin.x = func_000EFB84(f130.x);
    }
    if (flags & 0x20) {
        origin.y = func_000EFB84(f130.y);
        func_0004C594(this);
    }
    f140 = f130.x;
    numLines = lines.count;
    u32 first = (u32) sce_paf_private_floorf(firstLine);
    u32 end = first + (u32) func_000EFB84(visLines);
    for (u32 i = 0; i < numLines; i++) {
        func_00068D38((Obj_7CF9C_150 *) lines.at(i));
        if (i < first || i >= end) {
            func_00068DB4((Obj_7CF9C_150 *) lines.at(i), 0);
        }
    }
    if (dirty & 0x20) {
        func_000634EC(this);
    }
    UpdateCursorLine();
    if (dirty & 0x10) {
        if ((float) cursor < firstLine) {
            func_0004B43C((char *) this, (float) cursor);
        } else if (firstLine + visLines <= (float) cursor) {
            func_0004B43C((char *) this, (float) cursor - func_000EFB84(visLines) + 1.0f);
        }
    }
    dirty = 0;
}

s32 PhSText_150::GetStyle(s32 id, bool &val) {
    switch (id) {
    case 13: val = visible; break;
    case 33: val = style.b3C; break;
    case 35: val = style.b3E; break;
    case 39: val = style.b70; break;
    case 43: val = style.bA0; break;
    default: return -1;
    }
    return 0;
}

s32 PhSText_150::GetStyle(s32 id, s32 &val) {
    switch (id) {
    case 14: val = align; break;
    case 15: val = valign; break;
    case 34: val = style.b3D; break;
    case 36: val = style.i40; break;
    case 46: val = style.iD0; break;
    default: return -1;
    }
    return 0;
}

s32 PhSText_150::GetStyle(s32 id, float &val) {
    switch (id) {
    case 20: val = alpha; break;
    case 27: val = style.size; break;
    case 28: val = func_00041DA0(style.margin.l); break;
    case 29: val = func_00041DA0(style.margin.t); break;
    case 30: val = func_00041DA0(style.margin.r); break;
    case 31: val = func_00041DA0(style.margin.b); break;
    case 32: val = func_00041DD0(style.lineSpace); break;
    default: return -1;
    }
    return 0;
}

s32 PhSText_150::GetStyle(s32 id, vec4 &val) {
    switch (id) {
    case 16: val = pos; break;
    case 18: val = origin; break;
    case 37: val = style.col50; break;
    case 38: val = style.col60; break;
    case 40: val = style.col80; break;
    case 41: val = style.col90; break;
    case 44: val = style.shadowOff; break;
    case 45: val = style.shadowCol; break;
    default: return -1;
    }
    return 0;
}

s32 PhSText_150::SetStyle(s32 id, bool val) {
    switch (id) {
    case 13:
        visible = val;
        break;
    case 33:
        if (style.b3C != val) {
            style.b3C = val;
            func_000494B8(this, 0);
        }
        break;
    case 35:
        if (style.b3E != val) {
            style.b3E = val;
            func_000494B8(this, 0);
        }
        break;
    case 39:
        if (style.b70 != val) {
            style.b70 = val;
        }
        break;
    case 43:
        if (style.bA0 != val) {
            style.bA0 = val;
            func_000494B8(this, 1);
        }
        break;
    default:
        return -1;
    }
    return 0;
}

s32 PhSText_150::SetStyle(s32 id, s32 val) {
    switch (id) {
    case 14:
        colors144 = (colors144 & 0xFFFF0000) | val;
        break;
    case 15:
        colors144 = (colors144 & 0xFF00FFFF) | (val << 16);
        func_000494B8(this, 0);
        break;
    case 34:
        if (style.b3D != val) {
            style.b3D = val != 0;
            func_000494B8(this, 1);
        }
        break;
    case 36:
        if ((u32) val > 2) {
            return -1;
        }
        if (style.i40 != val) {
            style.i40 = val;
            func_000494B8(this, 0);
        }
        break;
    case 46:
        if (style.iD0 != val) {
            style.iD0 = val;
            func_000494B8(this, 0);
        }
        break;
    default:
        return -1;
    }
    return 0;
}

s32 PhSText_150::SetStyle(s32 id, float val) {
    switch (id) {
    case 20:
        alpha = val;
        break;
    case 27: {
        PhSTextStyle_Ctor150 *st = &style;

        if (st->size != val) {
            func_0004175C(st, val);
            lineHeight = ((float (*)(void *)) func_00041D80)(st);
            func_0004C594(this);
            func_000494B8(this, 0);
        }
        break;
    }
    case 28:
        style.margin.l = func_00041E00(val);
        func_000494B8(this, 0);
        break;
    case 29:
        style.margin.t = func_00041E00(val);
        func_000494B8(this, 0);
        break;
    case 30:
        style.margin.r = func_00041E00(val);
        func_000494B8(this, 0);
        break;
    case 31:
        style.margin.b = func_00041E00(val);
        func_000494B8(this, 0);
        break;
    case 32:
        style.lineSpace = func_00041E30(val);
        func_0004C594(this);
        func_000494B8(this, 2);
        break;
    default:
        return -1;
    }
    return 0;
}

s32 PhSText_150::SetStyle(s32 id, const vec4 &val) {
    switch (id) {
    case 16:
        pos = val;
        break;
    case 18:
        if (origin.x != val.x || origin.y != val.y) {
            func_000494B8(this, 0);
        }
        origin = val;
        func_0004C594(this);
        break;
    case 37: style.col50 = clamp4(val, 0.0f, 1.0f); break;
    case 38: style.col60 = clamp4(val, 0.0f, 1.0f); break;
    case 40: style.col80 = clamp4(val, 0.0f, 1.0f); break;
    case 41: style.col90 = clamp4(val, 0.0f, 1.0f); break;
    case 42: {
        vec4 col = clamp4(val, 0.0f, 1.0f);
        u32 rgba = (s32) (col.x * 255.0f);

        rgba |= (s32) (col.y * 255.0f) << 8;
        rgba |= (s32) (col.z * 255.0f) << 16;
        rgba |= (s32) (col.w * 255.0f) << 24;
        cursorColor = rgba;
        break;
    }
    case 44: style.shadowOff = val; break;
    case 45: style.shadowCol = clamp4(val, 0.0f, 1.0f); break;
    default: return -1;
    }
    return 0;
}

extern "C" s32 func_0004A54C(s32 o_v) {
    char *p = (char *) o_v + 0x40;
    ((void (*)(char *)) func_0004177C)(p);
    *(float *) ((char *) o_v + 0x158) = ((float (*)(void *)) func_00041D80)(p);
    ((void (*)(void *)) func_0004C594)((void *) o_v);
    ((void (*)(void *, s32)) func_000494B8)((void *) o_v, 0);
    return 0;
}

struct WStr_CECE4_150 {
    u16 *p;
    bool operator==(const WStr_CECE4_150 &o) const {
        return *p == *o.p && sce_paf_private_wcscmp(p, o.p) == 0;
    }
    bool operator!=(const WStr_CECE4_150 &o) const {
        return !(*this == o);
    }
};
struct Obj_CECE4_150 {
    u8 pad0[0x34];
    WStr_CECE4_150 str;
    u8 pad38[0x124];
    s32 f15C;
    u8 pad160[0x28];
    u32 flags;
    u8 pad18C[0x4];
    s32 sema;
    s32 SetText(WStr_CECE4_150 *str);
};
s32 Obj_CECE4_150::SetText(WStr_CECE4_150 *str) {
    sceKernelWaitSema(this->sema, 1, 0);
    if (this->str != *str) {
        ((void (*)(WStr_CECE4_150 *, WStr_CECE4_150 *)) func_000481B0)(&this->str, str);
        this->f15C = 0;
        this->flags &= ~0x20;
        ((void (*)(Obj_CECE4_150 *, s32)) func_000494B8)(this, 0);
    }
    sceKernelSignalSema(this->sema, 1);
    ((void (*)(Obj_CECE4_150 *)) func_0004C4D8)(this);
    return 0;
}

struct Seq4A65C_150 {
    int a, b, c, d;
};
struct Range4A65C_150 {
    int head;
    unsigned count;
};
struct Owner4A65C_150 {
    char pad[0x34];
    Range4A65C_150 seq;
    s32 Substr(char *out, unsigned start, unsigned len);
};
struct Ss_4CE60;
extern "C" Ss_4CE60 *func_0000A928(Ss_4CE60 *, const u16 *, int);
extern "C" Ss_4CE60 *func_0004CE04(Ss_4CE60 *, Ss_4CE60 *, int, int);
s32 Owner4A65C_150::Substr(char *out, unsigned start, unsigned len) {
    Range4A65C_150 *s = &this->seq;
    unsigned cnt = s->count;
    if (start < cnt) {
        Seq4A65C_150 t;
        unsigned n = cnt - start;
        if (n < len) len = n;
        ((void (*)(Seq4A65C_150 *, Range4A65C_150 *, unsigned, unsigned)) func_0004CE04)(&t, s, start, len);
        ((void (*)(char *, Seq4A65C_150 *)) func_000481B0)(out, &t);
        ((void (*)(Seq4A65C_150 *)) func_0000A8F8)(&t);
    } else {
        ((void (*)(char *, int, int)) func_0000A928)(out, 0, 0);
    }
    return 0;
}

struct DeqRef_CEE18_150 {
    u32 count;
    u32 unk4;
    u8 **blocks;
};
struct DeqOwner_CEE18_150 {
    u8 pad[0x170];
    DeqRef_CEE18_150 dq;
};
extern "C" s32 func_0004A6D8(struct PafDequeOwner *p_v, s32 idx, s32 a) {
    DeqRef_CEE18_150 *d = &((DeqOwner_CEE18_150 *) p_v)->dq;
    if ((u32) idx >= d->count) {
        ((void (*)(DeqRef_CEE18_150 *, s32, void *)) func_0004C958)(d, idx + 1, p_v);
    }
    ((void (*)(void *, s32)) func_00050144)(d->blocks[idx >> 3] + (idx & 7) * 0x50, a);
    return 0;
}

struct ObjD53C8;
extern "C" {
float func_000EFB84(float);
float sce_paf_private_floorf(float);
void func_00068500(void *, u32, s32);
s32 func_00050C88(ObjD53C8 *, void *);
float func_000BF80C(float);
void func_0004FFCC(void *, const vec4 *, const void *, float);
s32 func_0004FD48(void *, const vec4 *, const void *, float);
s32 func_0004FAC4(void *, const vec4 *, const vec4 *, const void *);
void func_00050088(void *, const vec4 *, const void *, float);
void func_0004B354(void *, const vec4 *, s32);
}

struct WStr_CEF_150 {
    u16 *p;
    u32 len;
    inline const u16 &at(u32 i) const { return p[i]; }
    inline u32 size() const { return len; }
};

struct Deq_CEF_150 {
    u32 count;
    u32 unk4;
    u8 **blocks;
    inline void *at(s32 idx) {
        return (void *)(blocks[idx >> 3] + (idx & 7) * 0x50);
    }
    inline u32 size() const { return count; }
};

struct Text_CEF14_150 {
    u8 pad00[0x34];
    WStr_CEF_150 str;
    u8 pad3C[0x18];
    float f54;
    u8 pad58[0x20];
    float f78;
    u8 pad7C[0xA4];
    float f120;
    u8 pad124[0xC];
    float f130;
    float f134;
    u8 pad138[0xE];
    s16 f146;
    u8 pad148[0x8];
    float f150;
    float f154;
    float f158;
    u8 pad15C[0x14];
    Deq_CEF_150 dq;
    u8 pad17C[0xC];
    u32 f188;
    u8 f18C;
    void Layout();
};

void Text_CEF14_150::Layout() {
    float scale = this->f54;
    if (0.0f < scale) {
        if (this->f188 & 1) {
            u32 maxW = (u32)func_000EFB84(this->f120 / scale);
            s16 attr = this->f146;
            u32 pos = 0;
            u32 flags = (u8)attr;
            u32 maxLineW = 0;
            u32 lineW = (attr & 0x10) ? 0 : maxW;
            this->f134 = 0.0f;

            s32 lineIdx = 0;
            do {
                if (this->dq.size() < (u32)(lineIdx + 1)) {
                    ((void (*)(PafDequeRef *, s32, void *)) func_0004C958)((PafDequeRef *)&this->dq, lineIdx + 1, this);
                }
                u32 outW;
                u32 nextPos = ((u32 (*)(void *, u32, u32, u32 *)) &func_000679B0)(this->dq.at(lineIdx), pos, lineW, &outW);
                if (nextPos == pos && pos != 0 && this->str.at(pos - 1) != 0x0A) {
                    break;
                }
                lineIdx++;
                this->f134 += this->f158;
                if (maxLineW < outW) {
                    maxLineW = outW;
                }
                if (nextPos == pos) {
                    break;
                }
                if (this->f18C != 0) {
                    break;
                }
                pos = nextPos;
            } while (pos <= this->str.size());

            ((void (*)(PafDequeRef *, s32, void *)) func_0004C958)((PafDequeRef *)&this->dq, lineIdx, this);
            this->f130 = (float)maxLineW * 0.015625f * scale;
            if (this->dq.size() >= 2) {
                this->f134 += (float)(this->dq.size() - 1) * this->f78;
            }
            if (flags & 0x10) {
                maxW = (maxLineW + 0x3F) >> 6;
            }
            if (flags & 0x20) {
                for (u32 i = 0; this->f18C == 0 && i < this->dq.size(); i++) {
                    func_00068500(this->dq.at(i), maxW, 1);
                }
            } else {
                u32 first = (u32)sce_paf_private_floorf(this->f150);
                u32 vis = (u32)func_000EFB84(this->f154);
                u32 endLine = first + vis;
                if (endLine > this->dq.size()) {
                    endLine = this->dq.size();
                }
                for (u32 i = 0; this->f18C == 0 && i < this->dq.size(); i++) {
                    func_00068500(this->dq.at(i), maxW, ((float)i >= this->f150) & (i < endLine));
                }
            }
        }
    }
}

struct PhSTextStyle_150 {
    u8 pad00[0x14];
    float f14;
    s32 f18;
    u8 pad1C[0x1C];
    float f38;
    inline float getAscent() const {
        return (float)f18 * 0.015625f * f14;
    }
};

struct PhSTextLine_150 {
    u8 pad00[0x40];
    float f40;
    u8 pad44[0xC];
};

struct PhSTextDeq_150 {
    u32 count;
    u32 unk4;
    u8 **blocks;
    inline PhSTextLine_150 *at(u32 idx) {
        return (PhSTextLine_150 *)(blocks[(s32)idx >> 3] + (idx & 7) * 0x50);
    }
    inline u32 size() const { return count; }
};

struct PhSTextExtra_150 {
    u32 f00;
    u32 f04;
    inline u32 size() const { return f04; }
};

struct Text_CF368_150 {
    u8 pad00[0x8];
    s32 f08;
    u8 f0C;
    u8 pad0D[0x3];
    float f10;
    u8 pad14[0xC];
    vec4 f20;
    s32 f30;
    u8 pad34[0xC];
    PhSTextStyle_150 f40;
    u8 pad7C[0x34];
    u8 fB0;
    u8 padB1[0x2F];
    u8 fE0;
    u8 padE1[0x3F];
    float f120;
    float f124;
    float f128;
    u8 pad12C[0x14];
    float f140;
    u16 f144;
    u8 pad146[0x2];
    u32 f148;
    u8 pad14C[0x4];
    float f150;
    float f154;
    float f158;
    s32 f15C;
    u32 f160;
    u8 f164;
    u8 pad165[0x3];
    s32 f168;
    float f16C;
    PhSTextDeq_150 dq;
    PhSTextExtra_150 extra;
    u8 pad184[0x4];
    u32 f188;
    s32 unk18C;
    s32 Render(s32 unused, const vec4 *inCol);
};

s32 Text_CF368_150::Render(s32 unused, const vec4 *inCol) {
    if (this->f0C == 0) {
        return -1;
    }

    vec4 col;
    col = *inCol;
    col.w *= this->f10;

    if (this->f148 != 0 && col.w >= 0.03f && this->f158 > 0.0f) {
        u16 align = this->f144;
        u32 startLine = (u32)sce_paf_private_floorf(this->f150);
        float frac = this->f150 - (float)startLine;
        u32 endLine = (u32)func_000EFB84(this->f150 + this->f154);
        if (endLine > this->f148) {
            endLine = this->f148;
        }

        vec4 pos = this->f20;
        switch (align & 0xF) {
        case 2:
            pos.x -= this->f120;
            break;
        case 3:
            if (this->f120 > this->f140) {
                pos.x -= func_000BF80C(this->f140 * 0.5f);
                break;
            }
        case 0:
            pos.x -= func_000BF80C(this->f120 * 0.5f);
            break;
        }

        switch (align & 0xF0) {
        case 0:
            pos.y += func_000BF80C(this->f124 * 0.5f);
            break;
        case 0x20:
            pos.y += this->f124;
            break;
        case 0x40:
            if (startLine < endLine) {
                pos.y += (float)(endLine - startLine - 1) * (this->f158 + this->f40.f38);
            }
        case 0x30:
            pos.y += func_000BF80C(this->f40.getAscent());
            break;
        }

        switch (align & 0xF00) {
        case 0x100:
            pos.z -= this->f128 * 0.5f;
            break;
        case 0x200:
            pos.z += this->f128 * 0.5f;
            break;
        }

        float baseY = pos.y;
        s32 hasCaretPos = 0;
        float bottomY = baseY - this->f124;
        float scrollOff = 0.0f;
        if (startLine < this->f148) {
            scrollOff = frac * this->f158;
        }

        ((void (*)(s32))func_0005558C)(this->f08);

        u32 i;
        float yOff = 0.0f;
        for (i = startLine; i < endLine; i++) {
            float y = baseY + scrollOff + yOff;
            pos.y = y;
            float alpha;
            if (y < bottomY + this->f158) {
                alpha = (y - bottomY) / this->f158;
            } else if (y > baseY) {
                alpha = 1.0f - (y - baseY) / this->f158;
            } else {
                alpha = 1.0f;
            }
            PhSTextLine_150 *ln = this->dq.at(i);
            ln->f40 = alpha;
            if (this->extra.size() != 0) {
                func_0004FFCC(ln, &pos, &this->f40, col.w);
            }
            yOff -= this->f158 + this->f40.f38;
        }

        if (this->fE0 != 0) {
            if (this->f30 != 0) {
                ((void (*)(s32))func_0005558C)(this->f30);
            }
            float yOff2 = 0.0f;
            for (i = startLine; i < endLine; i++) {
                pos.y = baseY + scrollOff + yOff2;
                func_0004FD48(this->dq.at(i), &pos, &this->f40, col.w);
                yOff2 -= this->f158 + this->f40.f38;
            }
        }
        if (this->fE0 != 0 && this->f30 != 0) {
            ((void (*)(s32))func_0005558C)(this->f08);
        }

        vec4 caretPos;
        float yOff3 = 0.0f;
        for (i = startLine; i < endLine; i++) {
            pos.y = baseY + scrollOff + yOff3;
            if (func_0004FAC4(this->dq.at(i), &pos, &col, &this->f40) == 0) {
                if (((s32 (*)(void *)) func_0004BE34)(this) != 0) {
                    this->f188 |= 0x8001;
                }
            }
            if (this->extra.size() != 0) {
                func_00050088(this->dq.at(i), &pos, &this->f40, col.w);
            }
            yOff3 -= this->f158 + this->f40.f38;
            if (i == this->f160) {
                hasCaretPos = 1;
                caretPos = pos;
            }
        }

        if (this->f164 != 0) {
            if (this->fB0 != 0) {
                if (hasCaretPos != 0 && ((s32 (*)(void *)) func_0004BE34)(this) != 0) {
                    func_0004B354(this, &caretPos, this->f15C);
                }
            }
        }
    }

    if (this->f188 & 0x8000) {
        if (D_0010FA50 != 0) {
            func_00050C88((ObjD53C8 *) D_0010FA50, this);
        }
        this->f188 &= ~0x8000;
    }

    return 0;
}

extern "C" {
    void sceGumPushMatrix(void);
    void sceGumTranslate(const void *);
    void sceGumScale(const void *);
    void sceGumPopMatrix(void);
}
struct Obj_CFA94 {
    u8 pad0[0x158];
    float f158;
    u8 pad15C[0xC];
    u32 f168;
    float f16C;
};
extern "C" void func_0004B354(void *a0, const vec4 *a1, s32 a2) {
    if ((u32)D_0010FA54 < G_CDB84_A) {
        /* corners of the cursor bar, in the vertex format 0x1E0 (six floats each) */
        static const float cursorQuad[4][6] = {
            { 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f },
            { 0.0f, 0.0f, 1.0f, 0.0f, -1.0f, 0.0f },
            { 0.0f, 0.0f, 1.0f, 1.0f, 0.0f, 0.0f },
            { 0.0f, 0.0f, 1.0f, 1.0f, -1.0f, 0.0f },
        };
        struct V3 { float x, y, z; };
        V3 pos;
        V3 scale;
        pos.x = func_000BF80C(a1->x + ((Obj_CFA94 *)a0)->f16C - 1.0f);
        pos.y = a1->y;
        pos.z = a1->z;
        scale.x = 2.0f;
        scale.y = ((Obj_CFA94 *)a0)->f158;
        scale.z = 1.0f;
        sceGuColor(((Obj_CFA94 *)a0)->f168);
        sceGuDisable(9);
        sceGumPushMatrix();
        sceGumTranslate(&pos);
        sceGumScale(&scale);
        sceGumDrawArray(4, 0x1E0, 4, 0, (void *) cursorQuad);
        sceGumPopMatrix();
    }
}

extern "C" void func_0004B43C(char *arg0, float fparg0) {
    float var_f12;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        var_f12 = 0.0f;
    }
    if (*(float *) ((u8 *) arg0 + 0x150) == var_f12) {

    } else {
        *(float *) ((u8 *) arg0 + 0x150) = var_f12;
        ((void (*)(void *)) func_0004C594)(arg0);
    }
}

int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000494B8(this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}

extern s32 D_0010FA54;

s32 func_0004B508(struct PafSTextObj *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = -1;
    if (arg0->unk38 >= arg1) {
        if (arg0->unk158 != arg1) {
            goto block_3;
        }
        if (arg0->unk184 & 0x20) {
block_3:
            arg0->unk158 = arg1;
            arg0->unk184 = arg0->unk184 & ~0x20;
            func_0004C5FC((PhText_4C5FC *) arg0);
        }
        D_0010FA54 = 0;
        var_a2 = 0;
    }
    return var_a2;
}

extern s32 D_0010FA54;
extern "C" s32 func_0004B570(char *p, u32 n) {
    s32 r = -2;
    if (!(*(u32 *)(p + 0x188) & 0x20)) {
        r = 0;
        if (n != 0) {
            u32 cur = *(u32 *)(p + 0x15C);
            if (cur < n) n = cur;
            *(u32 *)(p + 0x15C) = cur - n;
            func_0004C5FC((PhText_4C5FC *) p);
            D_0010FA54 = 0;
            r = n;
        }
    }
    return r;
}

extern s32 D_0010FA54;
struct Txt_CFD10_150 {
    u8 pad0[0x38];
    u32 lim38;
    u8 pad3C[0x15C - 0x3C];
    u32 cur15C;
    u8 pad160[0x188 - 0x160];
    u32 flags188;
    s32 Method(u32 n);
};
s32 Txt_CFD10_150::Method(u32 n) {
    if (this->flags188 & 0x20) return -2;
    if (n == 0) return 0;
    u32 cur = this->cur15C;
    u32 lim = this->lim38;
    if (lim < cur + n) n = lim - cur;
    this->cur15C = cur + n;
    ((void (*)(void *))func_0004C5FC)(this);
    D_0010FA54 = 0;
    return n;
}

extern "C" u32 func_0004B644(struct PafSTextObj *arg0, u32 arg1);

u32 func_0004B644(struct PafSTextObj *arg0, u32 arg1) {
    u32 temp_v1;
    u32 var_s0;

    temp_v1 = arg0->unk15C;
    var_s0 = arg1;
    if (temp_v1 < arg1) {
        arg0->unk158 = 0;
        var_s0 = temp_v1;
        func_0004C5FC((PhText_4C5FC *)arg0);
    }
    if (var_s0 != 0) {
        u32 c = arg0->unk15C;
        s32 f = arg0->unk184;
        arg0->unk15C = c - var_s0;
        D_0010FA54 = 0;
        arg0->unk184 = f | 0x8020;
    }
    return var_s0;
}

extern "C" u32 func_0004B6BC(struct PafSTextObj *a0, u32 a1);

extern "C" u32 func_0004B6BC(struct PafSTextObj *a0, u32 a1) {
    u32 cur = a0->unk15C;
    u32 max = a0->unk144;
    if (cur + a1 >= max) {
        a1 = max ? (max - cur - 1) : 0;
        a0->unk158 = a0->unk38;
        func_0004C5FC((PhText_4C5FC *)a0);
    }
    if (a1 != 0) {
        a0->unk15C += a1;
        D_0010FA54 = 0;
        a0->unk184 |= 0x8020;
    }
    return a1;
}

struct Txt_CFE84_150 {
    u8 pad[0x150];
    float f150;
    float f154;
    u8 pad158[0x160 - 0x158];
    u32 f160;
    u8 pad164[0x188 - 0x164];
    u32 flags188;
    void Method();
};
void Txt_CFE84_150::Method() {
    if (((s32 (*)(void *)) func_0004BE34)(this) != 0) {
        if ((float)this->f160 < this->f150) {
            func_0004B43C((char *) this, (float)this->f160);
        } else if (this->f150 + this->f154 <= (float)this->f160) {
            func_0004B43C((char *) this, (float)this->f160 - func_000EFB84(this->f154) + 1.0f);
        }
    } else {
        this->flags188 |= 0x8010;
    }
}

void func_0004B880(struct Unk_func_0004B880_0 *arg0, s32 arg1) {
    func_0004B8A0((PhSText_4B9F0 *) arg0, (u32) arg0->unk15C, (const WStr_4B9F0 *) arg1);
}

struct WStr_4B9F0 {
    u16 *data;
    u32 len;
};

struct SemaLock_4B9F0 {
    SceUID *s;
    SemaLock_4B9F0(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_4B9F0() { sceKernelSignalSema(*s, 1); }
};

struct PhSText_4B9F0 {
    u8 pad0[0x34];
    WStr_4B9F0 str;
    u8 pad3C[0x11C + PAF_P4_150];
    u32 cursor;
    u8 pad15C[0x28];
    u32 flags;
    u32 unk188;
    SceUID sema;
};

struct Ss_4CE60;

#if FW_VERSION == 150
extern "C" void *func_00063D0C(void *, u32, u32);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
struct Ss_77DC8_150;
extern "C" void *func_00063DD0(Ss_77DC8_150 *, u32, u32);
#endif

extern "C" Ss_4CE60 *func_0004CE60(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n);
extern "C" void func_00062BC4(void *, u32, u32, s32);

extern "C" s32 func_0004B8A0(PhSText_4B9F0 *st, u32 pos, const WStr_4B9F0 *strp) {
    const WStr_4B9F0 &str = *strp;
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_4B9F0 lock(&st->sema);
    WStr_4B9F0 *ws = &st->str;
    if (pos > ws->len) {
        return -1;
    }
    if (str.len != 0) {
        if (pos <= st->cursor) {
            st->cursor += str.len;
            func_0004C5FC((PhText_4C5FC *) st);
        }
        u32 n = str.len;
        func_0004CE60((Ss_4CE60 *) ws, pos, str.data, n);
        func_00062BC4(st, pos, pos + str.len, str.len);
    }
    return 0;
}

extern "C" s32 func_0004B99C(PhSText_4B9F0 *st, s32 arg1) {
    if (arg1 > 0) {
        return func_0004B9F0(st, st->cursor, arg1);
    }
    arg1 = -arg1;
    if ((u32) arg1 < st->cursor) {
        return func_0004B9F0(st, st->cursor - arg1, arg1);
    }
    return func_0004B9F0(st, 0, st->cursor);
}

extern "C" s32 func_0004B9F0(PhSText_4B9F0 *st, u32 pos, u32 len) {
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_4B9F0 lock(&st->sema);
    WStr_4B9F0 *ws = &st->str;
    if (pos >= ws->len) {
        return -1;
    }
    if (ws->len - pos < len) {
        len = ws->len - pos;
    }
    if (len != 0) {
        if (pos < st->cursor) {
            if (pos + len < st->cursor) {
                st->cursor -= len;
            } else {
                st->cursor = pos;
            }
            func_0004C5FC((PhText_4C5FC *) st);
        }
#if FW_VERSION == 150
        func_00063D0C(ws, pos, len);
#else
        func_00063DD0((Ss_77DC8_150 *) ws, pos, len);
#endif
        func_00062BC4(st, pos, pos + len, -(s32) len);
    }
    return 0;
}

extern "C" s32 func_0004BB04(PhSText_4B9F0 *st, u32 pos, u32 len, const WStr_4B9F0 *strp) {
    const WStr_4B9F0 &str = *strp;
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_4B9F0 lock(&st->sema);
    WStr_4B9F0 *ws = &st->str;
    if (pos > ws->len) {
        return -1;
    }
    if (ws->len - pos < len) {
        len = ws->len - pos;
    }
    if (pos <= st->cursor) {
        if (pos + len < st->cursor) {
            st->cursor -= (str.len - len);
        } else {
            st->cursor = pos + str.len;
        }
        func_0004C5FC((PhText_4C5FC *) st);
    }
    if (len != 0) {
#if FW_VERSION == 150
        func_00063D0C(ws, pos, len);
#else
        func_00063DD0((Ss_77DC8_150 *) ws, pos, len);
#endif
    }
    func_0004CE60((Ss_4CE60 *) ws, pos, str.data, str.len);
    u32 end = (len < str.len) ? (pos + str.len) : (pos + len);
    func_00062BC4(st, pos, end, str.len - len);
    return 0;
}

struct Hd;
struct LIter_D1880;
struct LList_D1880;
extern "C" {
s32 func_0004F574(u32 *, u32, s32, u32);
void func_0004D0C0(Hd *, s32 *);
LIter_D1880 *func_0004D140(LIter_D1880 *, LList_D1880 *, LIter_D1880 *, s32 *);
void func_0004EC48(void *);
}
struct DeqElem_76C80_150 {
    u8 pad[0x50];
};
struct Deque_76C80_150 {
    u32 f00;
    u32 f04;
    DeqElem_76C80_150 **map;
    DeqElem_76C80_150 &operator[](s32 i) {
        return map[i >> 3][i & 7];
    }
};
struct Span_76C80_150 {
    u32 id;
    u32 start;
    u32 end;
};
struct SpanNode_76C80_150 {
    SpanNode_76C80_150 *prev;
    SpanNode_76C80_150 *next;
    Span_76C80_150 *val;
};
struct SpanIt_76C80_150 {
    SpanNode_76C80_150 *node;
    SpanIt_76C80_150(SpanNode_76C80_150 *n) : node(n) {}
    SpanIt_76C80_150(const SpanIt_76C80_150 &o) : node(o.node) {}
    SpanIt_76C80_150 operator++(int) { SpanIt_76C80_150 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const SpanIt_76C80_150 &o) const { return node != o.node; }
    Span_76C80_150 *operator*() const { return node->val; }
};
struct SpanList_76C80_150 {
    SpanNode_76C80_150 *head;
    SpanIt_76C80_150 begin() { return SpanIt_76C80_150(head->next); }
    SpanIt_76C80_150 end() { return SpanIt_76C80_150(head); }
};
struct Obj_76C80_150 {
    u8 pad[0x146];
    u8 b146;
    u8 pad147;
    s32 f148;
    u8 pad14C[0x170 - 0x14C];
    Deque_76C80_150 deq170;
    SpanList_76C80_150 list17C;
    u8 pad180[0x188 - 0x180];
    u32 flags188;
};
extern s32 D_0010FA54;
struct Txt_76C80_150 : Obj_76C80_150 { void Method(u32 arg1, u32 arg2, s32 arg3); };
void Txt_76C80_150::Method(u32 arg1, u32 arg2, s32 arg3) {
    D_0010FA54 = 0;
    if (this->b146 != 0) {
        ((void (*)(void *, s32)) func_000494B8)(this, 0);
    } else {
        s32 i = this->f148;
        while (i-- > 0) {
            if (((s32 (*)(DeqElem_76C80_150 *, u32, u32, s32)) func_0004F574)(&this->deq170[i], arg1, arg2, arg3) != 0) {
                break;
            }
        }
        this->flags188 |= 0x8001;
    }
    SpanIt_76C80_150 it = this->list17C.begin();
    while (it != this->list17C.end()) {
        if ((*it)->start > arg1) {
            s32 v = (s32)(*it)->start + arg3;
            (*it)->start = (v > (s32)arg1) ? v : (s32)arg1;
        }
        if ((*it)->end > arg1) {
            s32 v = (s32)(*it)->end + arg3;
            (*it)->end = (v > (s32)arg1) ? v : (s32)arg1;
        }
        if ((*it)->start == (*it)->end) {
            sce_paf_private_free(*it);
            it = ((SpanIt_76C80_150 (*)(SpanList_76C80_150 *, SpanIt_76C80_150))func_0004D058)(&this->list17C, it);
        } else {
            it++;
        }
    }
}

s32 func_0004BE34(struct Unk_func_0004BE34_0 *arg0) {
    return arg0->unk188 == 0;
}

struct Elem_D0648 {
    u8 pad[0x50];
};
struct Vec_D0648 {
    u32 count;
    u32 cap;
    Elem_D0648 **chunks;
    Elem_D0648 *at(s32 i) { return &chunks[i >> 3][i & 7]; }
};
struct Lock_D0648 {
    s32 *sema;
    Lock_D0648(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~Lock_D0648() { sceKernelSignalSema(*sema, 1); }
};
struct Obj_78D18 {
    u8 pad0[0x170];
    Vec_D0648 vec;
    u8 pad17C[0x14];
    s32 sema;
};
struct Obj_7CF9C_150;
extern "C" void func_00068DB4(Obj_7CF9C_150 *, s32);

extern "C" void func_0004BF08(u8 *obj) {
    Lock_D0648 lock((s32 *)(obj + 0x190));
    if (D_0010FA50 != 0) {
        func_00050D54(D_0010FA50, obj);
        *(u32 *)(obj + 0x188) |= 0x8000;
    }
    u32 i = 0;
    Vec_D0648 *v = (Vec_D0648 *)(obj + 0x170);
    while (i < *(u32 *)(obj + 0x170)) {
        func_00068DB4((Obj_7CF9C_150 *)v->at(i), 0);
        i++;
    }
}

extern "C" void func_00064AB4(Obj_78D18 *a0) {
    Lock_D0648 lock(&a0->sema);
    Vec_D0648 *v = &a0->vec;
    u32 i = 0;
    while (i < a0->vec.count) {
        func_00068DB4((Obj_7CF9C_150 *)v->at(i), 1);
        i++;
    }
}

struct SemaLock_D0888_150 {
    SceUID *s;
    SemaLock_D0888_150(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_D0888_150() { sceKernelSignalSema(*s, 1); }
};
struct Chunk50_D07D8 { u8 data[0x50]; };
struct Deque170_D07D8 {
    u32 unk0;
    u32 unk4;
    Chunk50_D07D8 **chunks;
};
struct SpanIt_D0888_150 {
    SpanNode_76C80_150 *node;
    SpanIt_D0888_150() {}
    SpanIt_D0888_150(SpanNode_76C80_150 *n) : node(n) {}
    ~SpanIt_D0888_150() {}
    SpanIt_D0888_150 operator++(int) { SpanIt_D0888_150 tmp = *this; node = node->next; return tmp; }
    bool operator!=(const SpanIt_D0888_150 &o) const { return node != o.node; }
    bool operator==(const SpanIt_D0888_150 &o) const { return node == o.node; }
    Span_76C80_150 *operator*() const { return node->val; }
};
struct SpanList_D0888_150 {
    SpanNode_76C80_150 *head;
    SpanIt_D0888_150 begin() { return SpanIt_D0888_150(head->next); }
    SpanIt_D0888_150 end() { return SpanIt_D0888_150(head); }
};
struct PhText150_D07D8 {
    u8 pad0[0x38];
    u32 strLen;
    u8 pad3C[0x148 - 0x3C];
    s32 count;
    u8 pad14C[0x24];
    Deque170_D07D8 deq;
    SpanList_D0888_150 list17C;
    u8 pad180[0x8];
    u32 flags188;
    u8 pad18C[0x4];
    SceUID sema190;
    void SetRange(u32 a1, u32 a2);
};
void PhText150_D07D8::SetRange(u32 a1, u32 a2) {
    s32 i = this->count;
    while (i-- > 0) {
        Deque170_D07D8 *deq = &this->deq;
        if (((s32 (*)(void *, u32, u32)) func_0004F5D4)(&deq->chunks[i >> 3][i & 7], a1, a2) != 0) {
            break;
        }
    }
    this->flags188 |= 0x8001;
}

static inline SpanIt_D0888_150 erase_D0888_150(SpanList_D0888_150 *lst, SpanIt_D0888_150 it) {
    SpanIt_D0888_150 ret;
    ((void (*)(SpanIt_D0888_150 *, SpanList_D0888_150 *, SpanIt_D0888_150 *))func_0004D058)(&ret, lst, &it);
    return ret;
}
static inline SpanIt_D0888_150 insert_D0888_150(SpanList_D0888_150 *lst, SpanIt_D0888_150 it, Span_76C80_150 * const &val) {
    SpanIt_D0888_150 ret;
    ((void (*)(SpanIt_D0888_150 *, SpanList_D0888_150 *, SpanIt_D0888_150 *, Span_76C80_150 **))func_0004D140)(&ret, lst, &it, (Span_76C80_150 **)&val);
    return ret;
}
struct Txt_D0888_150 : PhText150_D07D8 { s32 Method(u32 id, u32 start, u32 len); };
s32 Txt_D0888_150::Method(u32 id, u32 start, u32 len) {
    SemaLock_D0888_150 lock(&this->sema190);
    u32 end = start + len;
    if (start >= this->strLen) {
        return 0;
    }
    if (end > this->strLen) {
        end = this->strLen;
    }
    SpanIt_D0888_150 it = this->list17C.begin();
    while (it != this->list17C.end()) {
        Span_76C80_150 *sp = *it;
        if (sp->id == id) {
            if (end >= sp->start && start <= sp->end) {
                if (sp->start < start) {
                    start = sp->start;
                }
                if (end < sp->end) {
                    end = sp->end;
                }
                sce_paf_private_free(sp);
                it = erase_D0888_150(&this->list17C, it);
                continue;
            }
            if ((*it)->start < end) {
                break;
            }
        }
        it++;
    }
    Span_76C80_150 *ns = (Span_76C80_150 *)sce_paf_private_malloc(0xC);
    if (ns == 0) {
        return 0;
    }
    ns->id = id;
    ns->start = start;
    ns->end = end;
    if (it == this->list17C.end()) {
        ((void (*)(SpanList_D0888_150 *, Span_76C80_150 **)) func_0004D0C0)(&this->list17C, &ns);
    } else {
        insert_D0888_150(&this->list17C, it, ns);
    }
    this->SetRange(start, end);
    return 1;
}
struct Txt_D0A50_150 : PhText150_D07D8 { s32 Method(u32 id, u32 start, u32 len); };
s32 Txt_D0A50_150::Method(u32 id, u32 start, u32 len) {
    SemaLock_D0888_150 lock(&this->sema190);
    u32 end = start + len;
    if (start >= this->strLen) {
        return 0;
    }
    if (end > this->strLen) {
        end = this->strLen;
    }
    SpanIt_D0888_150 it = this->list17C.begin();
    while (it != this->list17C.end()) {
        Span_76C80_150 *sp = *it;
        if (sp->id == id) {
            if (sp->start < end && start < sp->end) {
                if (sp->start >= start) {
                    if (end < sp->end) {
                        sp->start = end;
                    } else {
                        sce_paf_private_free(sp);
                        it = erase_D0888_150(&this->list17C, it);
                        continue;
                    }
                } else {
                    if (end < sp->end) {
                        Span_76C80_150 *ns = (Span_76C80_150 *)sce_paf_private_malloc(0xC);
                        if (ns == 0) {
                            return 0;
                        }
                        ns->end = start;
                        ns->id = id;
                        ns->start = (*it)->start;
                        (*it)->start = end;
                        it = insert_D0888_150(&this->list17C, it, ns);
                    } else {
                        sp->end = start;
                    }
                }
            }
        }
        it++;
    }
    this->SetRange(start, end);
    return 1;
}

struct ListIter_D0C18 {
    PhSTextNode_150 *node;
    ListIter_D0C18(PhSTextNode_150 *n) : node(n) {}
    ListIter_D0C18(const ListIter_D0C18 &o) : node(o.node) {}
    ~ListIter_D0C18() {}
    bool operator!=(const ListIter_D0C18 &o) const { return node != o.node; }
    ListIter_D0C18 operator++(int) { ListIter_D0C18 t = *this; node = node->next; return t; }
    void *operator*() const { return node->val; }
};
extern "C" void func_0004D1D0(void *);
extern "C" void func_0004C098(void *, u32, u32);

void PhSText_150::Clear() {
    PhSTextList_150 *lst = &list;
    SemaLock_4B9F0 lock(&sema);
    if (lst->count != 0) {
        for (ListIter_D0C18 it(list.head->next); it != ListIter_D0C18(list.head); it++) {
            sce_paf_private_free(*it);
        }
        func_0004D1D0(lst);
        func_0004C098(this, 0, text.len);
    }
}

struct Txt_D0CD4_150 {
    u8 pad0[0x78];
    float f78;
    u8 pad7C[0x124 - 0x7C];
    float f124;
    u8 pad128[0x150 - 0x128];
    float f150;
    float f154;
    float f158;
    void Method();
};
void Txt_D0CD4_150::Method() {
    float fl = sce_paf_private_floorf(this->f150);
    float fr = this->f150 - fl;
    float w = this->f158;
    float t = w * fr;
    if (0.0f < w) {
        float k = this->f78;
        this->f154 = (this->f124 + k + t) / (w + k);
    } else {
        this->f154 = 0.0f;
    }
}

struct Line70_D0D3C_150 {
    u8 pad0[0x10];
    u32 start;
    u32 end;
    u8 pad18[0x50 - 0x18];
};
struct Obj_D3E2C_150;
extern "C" s32 func_0004F6EC(Obj_D3E2C_150 *, u32, float *);

void PhSText_150::UpdateCursorLine() {
    if ((dirty & 0x20) == 0) {
        u32 n = numLines;

        cursor = (n != 0) ? (n - 1) : 0;
        for (u32 i = 0; i < n; i++) {
            u32 pos = cursorPos;
            Line70_D0D3C_150 *line = (Line70_D0D3C_150 *) lines.at(i);

            if (pos >= line->start && pos < line->end) {
                cursor = i;
                break;
            }
        }
        if (cursor < n) {
            func_0004F6EC((Obj_D3E2C_150 *) lines.at(cursor), cursorPos, &cursorX);
        }
    }
}

extern "C" s32 func_00066598(void *entry, void *p, float f);

struct Txt_775A8_150 {
    u8 pad0[0x148];
    u32 count;
    u8 pad14C[0x10];
    u32 curPos;
    s32 curLine;
    u8 pad164[8];
    float f16C;
    u8 pad170[8];
    u8 **chunks;
    u8 pad17C[0xC];
    u32 flags188;
    s32 Method();
};
s32 Txt_775A8_150::Method() {
    s32 idx = this->curLine;
    if ((u32)idx >= this->count) {
        return 0;
    }
    this->flags188 &= ~0x20;
    return func_00066598(this->chunks[idx >> 3] + (idx & 7) * 0x50, &this->curPos, this->f16C);
}

extern "C" void func_00065238(void *a0, void *a1) {
    if (a1 == 0) a1 = (void *)((paf::PhAppear *)a0)->ShadowRender();
    ((void **)a0)[0x30 / 4] = a1;
}

PafDeque_150::PafDeque_150() : count(0), numBlocks(0), blocks(0) {}

PafDeque_150::~PafDeque_150() {
    for (u32 i = 0; i < numBlocks; i++) {
        delete[] blocks[i];
    }
    delete[] blocks;
}

struct Obj_7BA24;
extern "C" void func_0006780C(Obj_7BA24 *, s32);
struct PafDequeOwner_150 {
    u8 pad0[0x190];
    s32 sema;
};
struct PafDequeElem_D1098 {
    u8 pad[0x50];
    PafDequeElem_D1098(PafDequeOwner_150 *owner) { ((void (*)(void *, s32)) func_0006780C)(this, (s32)owner); }
    ~PafDequeElem_D1098() { ((void (*)(void *)) func_0004EC48)(this); }
} __attribute__((aligned(16)));
extern "C" void func_0004C958(struct PafDequeRef *d, s32 newCount_s, struct PafDequeOwner *owner) {
    PafSemaLock lock(&((PafDequeOwner_150 *)owner)->sema);
    u32 newCount = (u32) newCount_s;
    if (newCount > ((PafDeque_150 *)d)->numBlocks * 8) {
        u32 newBlocks = (newCount + 7) >> 3;
        PafDequeElem_D1098 **nb = new PafDequeElem_D1098 *[newBlocks];
        if (((PafDeque_150 *)d)->numBlocks != 0) {
            sce_paf_private_memcpy(nb, ((PafDeque_150 *)d)->blocks, ((PafDeque_150 *)d)->numBlocks * 4);
        }
        for (u32 i = ((PafDeque_150 *)d)->numBlocks; i < newBlocks; i++) {
            nb[i] = new PafDequeElem_D1098[8]((PafDequeOwner_150 *)owner);
        }
        PafDequeElem_150 **old = ((PafDeque_150 *)d)->blocks;
        ((PafDeque_150 *)d)->blocks = (PafDequeElem_150 **) nb;
        delete[] old;
        ((PafDeque_150 *)d)->numBlocks = newBlocks;
    }
    for (u32 i = newCount; i < ((PafDeque_150 *)d)->count; i++) {
        PafDequeElem_D1098 *e = &((PafDequeElem_D1098 **) ((PafDeque_150 *)d)->blocks)[i >> 3][i & 7];
        func_00068DB4((Obj_7CF9C_150 *)e, 0);
        func_00050290((Unk_func_0004F5D4_0 *) e, 0);
    }
    ((PafDeque_150 *)d)->count = newCount;
}

PhSTextStyle_Ctor150::PhSTextStyle_Ctor150(float size)
    : margin(0.0f, 0.0f, 0.0f, 0.0f),
      lineSpace(0.0f),
      b3C(false), b3D(false), b3E(true),
      i40(0),
      col50(1.0f, 1.0f, 1.0f, 1.0f),
      col60(1.0f, 1.0f, 1.0f, 1.0f),
      b70(false),
      col80(0.0f, 0.5f, 0.7f, 1.0f),
      col90(1.0f, 1.0f, 1.0f, 1.0f),
      bA0(true),
      shadowOff(2.0f, -2.5f, 0.0f, 1.0f),
      shadowCol(0.45f, 0.45f, 0.45f, 1.0f),
      iD0(0)
{
    func_0004175C(this, size);
}

struct N88_D14EC { N88_D14EC *a; N88_D14EC *b; };

void func_0004CD70(PhSTextList_150 *list, PhSTextAlloc_150) {
    list->count = 0;
    PhSTextNode_150 *node = (PhSTextNode_150 *) sce_paf_private_malloc2(sizeof(PhSTextNode_150));
    list->head = node;
    node->prev = node;
    list->head->next = list->head;
}

void func_0004CDAC(void *p_) {
    N88_D14EC **p = (N88_D14EC **)p_;
    N88_D14EC *h = *p;
    N88_D14EC *n = h->b;
    while (n != h) {
        N88_D14EC *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = *p;
    }
    sce_paf_private_free2(h);
}

struct Ss_4CE60 { u16 *d; s32 n; };
extern "C" Ss_4CE60 *func_0000A928(Ss_4CE60 *t, const u16 *s, s32 n);

extern "C" Ss_4CE60 *func_0004CE04(Ss_4CE60 *t, Ss_4CE60 *s, s32 start, s32 len) {
    s32 unused[4];
    if (len == -1) len = s->n - start;
    u16 *p = s->d + start;
    t->d = (u16 *) &D_000E6034;
    t->n = 0;
    func_0000A928(t, p, len);
    return t;
}

extern "C" Ss_4CE60 *func_0004CE60(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n) {
    u32 off = pos << 1;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n + n + 1) << 1);
    s32 len = t->n + n;
    sce_paf_private_memcpy(buf, t->d, off);
    sce_paf_private_memcpy((char *)buf + off, s, n << 1);
    sce_paf_private_memcpy((char *)(((pos + n) << 1) + (s32)buf), (char *)t->d + off, (t->n - pos) << 1);
    *(u16 *)(((t->n + n) << 1) + (s32)buf) = 0;
    if (t->d != (u16 *)&D_000E6034) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = len;
    return t;
}

struct Ss_77DC8_150 { u16 *d; s32 n; };

#if FW_VERSION == 150
static inline void *wstrErase_77DC8(Ss_77DC8_150 *t, u32 pos, u32 n) {
    u32 off = pos << 1;
    u32 len = t->n - pos;
    if (len < n) n = len;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n - n + 1) << 1);
    s32 newlen = t->n - n;
    sce_paf_private_memcpy(buf, t->d, off);
    sce_paf_private_memcpy((char *)buf + off, (char *)(((pos + n) << 1) + (s32) t->d), (len - n) << 1);
    len -= n;
    buf[pos + len] = 0;
    if (t->d != (u16 *)&D_000E6034) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = newlen;
    return t;
}

extern "C" void *func_00063D0C(void *t, u32 pos, u32 n) {
    return wstrErase_77DC8((Ss_77DC8_150 *) t, pos, n);
}
#else
extern "C" void *func_00063DD0(Ss_77DC8_150 *t, u32 pos, u32 n) {
    u32 off = pos << 1;
    u32 len = t->n - pos;
    if (len < n) n = len;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n - n + 1) << 1);
    s32 newlen = t->n - n;
    sce_paf_private_memcpy(buf, t->d, off);
    len -= n;
    u32 end = pos + n;
    n = end;
    sce_paf_private_memcpy((char *) buf + off, (char *) ((n << 1) + (s32) t->d), len << 1);
    buf[pos + len] = 0;
    if (t->d != (u16 *)&D_000E6034) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = newlen;
    return t;
}
#endif

void ***func_0004D058(void ***arg0, struct Unk_func_0004D058_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_0004D058_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    ((void **) temp_v1->unk0)[1] = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

struct N88 { N88 *a; N88 *b; };
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };
extern "C" void func_0004D0C0(Hd *p, s32 *q);
struct LNode_D1880 { LNode_D1880 *next; LNode_D1880 *prev; s32 val; };
struct LIter_D1880 { LNode_D1880 *node; };
struct LList_D1880 { LNode_D1880 *head; s32 size; };
struct VecU16_000D196C { u16 *d; u32 n; };
struct FreeArr_64094 {
    void **data;
    u32 count;
};
extern const u8 D_00104A88[];

struct VtxBlock_78228 {
    u8 raw[0x24];
};

struct VtxPool_78228 {
    VtxBlock_78228 **blocks;
    u32 numBlocks;
    u32 count;
};

void func_0004D0C0(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}

extern "C" LIter_D1880 *func_0004D140(LIter_D1880 *ret, LList_D1880 *list, LIter_D1880 *pos, s32 *val) {
    LNode_D1880 *p = pos->node;
    LNode_D1880 *n = (LNode_D1880 *) sce_paf_private_malloc2(12);
    s32 *q = (s32 *) ((char *) n + 8);
    if (q != 0) {
        *q = *val;
    }
    n->prev = p;
    n->next = p->next;
    list->size++;
    p->next->prev = n;
    p->next = n;
    ret->node = n;
    return ret;
}

struct LNode_4D1D0 { LNode_4D1D0 *prev; LNode_4D1D0 *next; };
struct ListHost_4D1D0 {
    LNode_4D1D0 *head;
    s32 count;
    void Method();
};

void ListHost_4D1D0::Method() {
    LNode_4D1D0 *n = this->head->next;
    while (n != this->head) {
        LNode_4D1D0 *next = n->next;
        sce_paf_private_free2(n);
        n = next;
    }
    this->head->next = this->head;
    this->count = 0;
    LNode_4D1D0 *r = this->head;
    r->prev = r;
}

extern "C" u16 func_0004D22C(VecU16_000D196C *v, u32 i, s32 *lock) {
    u16 r;
    sceKernelWaitSema(lock[0], 1, 0);
    r = i < v->n ? *(u16 *) ((u8 *) v->d + (i << 1)) : 0;
    sceKernelSignalSema(lock[0], 1);
    return r;
}

void func_00064074(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00064084(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

extern "C" void func_00064094(FreeArr_64094 *s) {
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}

extern "C" void func_00064100(FreeArr_64094 *s) {
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}
