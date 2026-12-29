/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
class Class_00199A10 : public Class_0019D238 {
public:
    u8 unk8[0xC];
    u8 unk14[0xC];
    s32 unk20;
    s32 unk24;
    u8 unk28[0x10];
    virtual ~Class_00199A10();
};
#endif

#if FW_VERSION < 200
Class_00199A10::~Class_00199A10() {
    func_000BF204(this->unk28);
    sceKernelDeleteSema(this->unk24);
    func_000D58C4(this->unk14);
    func_000D58C4(this->unk8);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5814);

INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5868);
#endif

#if FW_VERSION == 282
class Class_00199A10 : public paf::Thread {
public:
    u8 unk8[0xC];
    u8 unk14[0xC];
    s32 unk20;
    s32 unk24;
    u8 unk28[0x10];
    virtual ~Class_00199A10();
};

Class_00199A10::~Class_00199A10() {
    ((paf::Cond *)this->unk28)->paf::Cond::~Cond();
    sceKernelDeleteSema(this->unk24);
    func_000D58C4((s32)this->unk14);
    func_000D58C4((s32)this->unk8);
}
#endif

#if FW_VERSION < 200
struct N88 { N88 *a; N88 *b; };

void func_000D58C4(void *p_) {
    N88 **p = (N88 **)p_;
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = *p;
    }
    sce_paf_private_free2(h);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D58C4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199840);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199844);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199848);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001998A8);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001998E0);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199960);
#endif

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001999F0);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001999FC);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A10);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000CEFE4);
#endif

#if FW_VERSION < 200
struct TextFont100 {
    u8 pad0[0x14];
    float scale;

    s32 GetKern(const float *kern, u16 c1, u16 c2);
};
#endif

#if FW_VERSION < 200
s32 TextFont100::GetKern(const float *kern, u16 c1, u16 c2) {
    float scale = this->scale;
    if (kern != NULL && scale > 0.0f) {
#if FW_VERSION >= 150
        bool b1 = (c1 < 0x100) || ((u16)(c1 - 0x400) < 0x100);
        bool b2 = (c2 < 0x100) || ((u16)(c2 - 0x400) < 0x100);
#else
        bool b1 = (c1 & 0xFF00) == 0;
        bool b2 = (c2 & 0xFF00) == 0;
#endif
        float val;
        if (b1) {
            val = b2 ? kern[0] : kern[1];
        } else {
            val = b2 ? kern[2] : kern[3];
        }
        if (val != 0.0f) {
            return (s32)((val / scale) * 64.0f);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D591C);
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern "C" s32 func_000C5BB0(void *, void *, u32, s32, s32 *);
#else
extern "C" s32 func_000C5BB0(void *, void *, u32, s32, s32, s32 *);
#endif

struct WStr_D59E8 {
    u8 *ptr;
};
#endif

#if FW_VERSION < 200
extern "C" s32 func_000D59E8(void *a0, WStr_D59E8 *str, u32 start, u32 end, TextFont100 *a4, const float *a5) {
    s32 total = 0;
    u16 cur = *(u16 *)(str->ptr + (start << 1));
    u32 i = start;
    while (i < end) {
        u32 next_i = i + 1;
        u16 next = *(u16 *)(str->ptr + (next_i << 1));
        s32 w;
#if FW_VERSION >= 150
        if (func_000C5BB0(a4, a0, cur, 0, &w) != 0) {
#else
        if (func_000C5BB0(a4, a0, cur, 0, 0, &w) != 0) {
#endif
            total += w;
            if (i < end - 1) {
                total += ((TextFont100 *)a4)->GetKern((const float *)a5, cur, next);
            }
        }
        cur = next;
        i = next_i;
    }
    return total;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D59E8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000CF1C0);
#endif

#if FW_VERSION < 200
extern "C" {
s32 func_000C5AB4(void *, void *, u16, void *);
void func_000C5D04(void *, void *, u16, void *);
}
struct RCPtr_7C264 {
    paf::Surface *p;
    paf::Surface *operator->() { return p; }
};
struct Font_7C264 {
    u8 pad0[0x18];
    s32 ascender;
};
struct Glyph_7C264 {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
    u8 pad10[0x20];
    s32 advance;
    u8 pad34[0x0C];
};
struct DrawCtx_7C264 {
    s32 f00;
    s32 x;
    s32 y;
    u16 w;
    u16 h;
    u16 stride;
    u16 pad52;
    void *buf;
};
#endif

#if FW_VERSION < 200
extern "C" s32 func_0007C264(void *a0, RCPtr_7C264 *surfPtr_, s32 x, s32 y, const u16 *str, u32 len, Font_7C264 *font, void *kernCtx) {
    RCPtr_7C264 &surfPtr = *surfPtr_;
    Glyph_7C264 g;
    DrawCtx_7C264 dc;
    void *buf = (void *)surfPtr->Lock();
    if (buf != 0) {
        dc.buf = buf;
        paf::Surface *s = surfPtr.p;
        s32 sw = s->width;
        s32 sh = s->height;
        s32 ss = *(s32 *)((u8 *)s + 0x44);
        dc.f00 = 0;
        dc.w = sw;
        dc.h = sh;
        dc.stride = ss;
        s32 asc = font->ascender;
        if (len != 0) {
            s32 cy = y + asc;
            u32 n = len;
            for (; n != 0; n--, str++) {
                if (func_000C5AB4(font, a0, *str, &g) != 0) {
                    if (g.w != 0) {
                        s32 gx = x + (g.left << 6);
                        s32 gy = cy - (g.top << 6);
                        dc.y = gy;
                        dc.x = gx;
                        if (gx > ((s32)dc.w << 6)) goto skip_blit;
                        if ((gx + (g.w << 6)) < 0) goto skip_blit;
                        func_000C5D04(font, a0, *str, &dc);
                    skip_blit:;
                    }
                    x += g.advance;
                    if (n > 1) {
                        x += ((TextFont100 *)font)->GetKern((const float *)kernCtx, str[0], str[1]);
                    }
                }
            }
        }
        surfPtr->Unlock();
    }
    return x;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5AF8);
#endif

#if 0
extern float D_001A47A0;
extern float D_001A47A4;
extern float D_001A47A8;
extern "C" void func_000D5CB0(float f) { f = f * 0.001f; D_001A47A0 = f; D_001A47A8 = f; D_001A47A4 = 1.0f / f; }
#else
#if FW_VERSION < 200
extern float D_001A47A0, D_001A47A4, D_001A47A8;
#if FW_VERSION == 100
extern const u32 D_00199A24[1] = {0x3A83126F};
extern const u32 D_00199A28[1] = {0x3F800000};
extern "C" void func_000D5CB0(float x) {
    x *= (*(const float*)D_00199A24);
    D_001A47A8 = x;
    D_001A47A0 = x;
    D_001A47A4 = (*(const float*)D_00199A28) / x;
}
#else
extern "C" void func_000D5CB0(float x) {
    x *= 0.001f;
    D_001A47A8 = x;
    D_001A47A0 = x;
    D_001A47A4 = 1.0f / x;
}
#endif
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5CB0);
#endif
#endif

#if FW_VERSION < 200
extern float D_001A47A8;

void func_000D5CE4(float arg0) {
    D_001A47A8 = arg0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5CE4);
#endif

#if FW_VERSION < 200
float func_000D5CF0(void) {
    return D_001A47A0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5CF0);

INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5CFC);
#endif

#if FW_VERSION < 200
void func_000D5CFC(float fparg0) {
    D_001A47AC = fparg0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5D08);
#endif

#if FW_VERSION < 200
float func_000D5D08(void) {
    return D_001A47AC;
}
#endif

#if FW_VERSION == 100
extern const u32 D_0012DF7C[1] = {0x3A83126F};
extern const u32 D_0012DF80[1] = {0x3F7FFFEF};
struct Kf { float v; };
extern "C" const Kf D_0012DF84 = {1.0f};
extern const u32 D_0012DF88[1] = {0x3F7EB9F3};
extern const u32 D_0012DF8C[1] = {0x3F67AC99};
extern const u32 D_0012DF90[1] = {0x3F4A5F1D};
extern const u32 D_0012DF94[1] = {0x3F2FF1EC};
extern const u32 D_0012DF98[1] = {0x3F1AAECB};
extern const u32 D_0012DF9C[1] = {0x3F09A269};
extern const u32 D_0012DFA0[1] = {0x3EF7F11F};
extern const u32 D_0012DFA4[1] = {0x3EE10E10};
extern const u32 D_0012DFA8[1] = {0x3ECD9F5B};
extern const u32 D_0012DFAC[1] = {0x3EBDA12F};
extern const u32 D_0012DFB0[1] = {0x3EAFA4AB};
extern const u32 D_0012DFB4[1] = {0x3EA39409};
extern const u32 D_0012DFB8[1] = {0x3E991074};
extern const u32 D_0012DFBC[1] = {0x3E8FD1FA};
extern "C" const Kf D_0012DFC0 = {3.775f};
extern const u32 D_0012DFC4[1] = {0x3E91EB85};
extern const u32 D_0012DFC8[1] = {0x3F800000};

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A7C);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A80);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A84);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A88);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A8C);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A90);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A94);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A98);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A9C);
#endif

#if FW_VERSION < 200
extern float D_001A47A0, D_001A47A4;
struct PT { void *vt; float f4; float f8; int fC; int f10; float f14; float f18; int f1C; int f20; 
    void Fn_000D5D14(int mode, float a, float b);
};
#endif

#if FW_VERSION == 100
void PT::Fn_000D5D14(int mode, float a, float b) {
    float f;
    int n;
    float mn = D_001A47A0;
    b *= (*(const float*)D_0012DF7C);
    a *= (*(const float*)D_0012DF7C);
    this->fC = 0;
    this->f4 = a;
    this->f18 = b;
    if (b < mn) this->f1C = 1;
    n = (int) (this->f4 * D_001A47A4);
    this->f20 = mode;
    this->f10 = 0;
    f = (float) n * D_001A47A0 * (*(const float*)D_0012DF80);
    this->f4 = f;
    if (f < D_001A47A0) this->f4 = D_001A47A0;
    float q = this->f4;
    this->f8 = D_0012DF84.v / q;
    if (this->f20 != 4) return;
    if (n < 15) {
        switch (n) {
    case 1: f = (*(const float*)D_0012DF88); break;
    case 2: f = (*(const float*)D_0012DF8C); break;
    case 3: f = (*(const float*)D_0012DF90); break;
    case 4: f = (*(const float*)D_0012DF94); break;
    case 5: f = (*(const float*)D_0012DF98); break;
    case 6: f = (*(const float*)D_0012DF9C); break;
    case 7: f = (*(const float*)D_0012DFA0); break;
    case 8: f = (*(const float*)D_0012DFA4); break;
    case 9: f = (*(const float*)D_0012DFA8); break;
    case 10: f = (*(const float*)D_0012DFAC); break;
    case 11: f = (*(const float*)D_0012DFB0); break;
    case 12: f = (*(const float*)D_0012DFB4); break;
    case 13: f = (*(const float*)D_0012DFB8); break;
    case 14: f = (*(const float*)D_0012DFBC); break;
        default: f = D_0012DF84.v; break;
        }
    } else {
        this->f14 = D_0012DF84.v / ((float) (n - 15) * (*(const float*)D_0012DFC4) + D_0012DFC0.v);
        return;
    }
    this->f14 = f;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5D14);
#endif

#if FW_VERSION < 200
extern "C" float func_000D5F3C(char *p, float u, s32 sel);

struct O_51794 {
    u8 pad0[8];
    float a;
    float b;
    float c;
    u8 pad14[0xC];
    u8 mode;
};

extern "C" float func_000D5ED4(O_51794 *p, s32 mode) {
    if (mode == p->mode) {
        return p->c;
    }
    if (mode == 4) {
        return 0.0f;
    }
    return func_000D5F3C((char *) p, p->b * p->a, mode);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5ED4);
#endif

#if FW_VERSION < 200
struct Timer_D5FD4 {
    void *vt;
    float duration;
    float invDur;
    float cur;
    float val;
    s32 f14;
    float delay;
    s32 state;
    u32 flags;

    float Step(float dt);
};
extern "C" float func_000D5FD4(Timer_D5FD4 *, float);
extern "C" void func_000D5F18(void *o, s32 f);
#endif

#if FW_VERSION < 200
extern "C" void func_000D5F18(void *o, s32 f) {
#if FW_VERSION == 100
    if (__builtin_expect(f != 0, 1)) func_000D5FD4((Timer_D5FD4 *) o, (*(const float*)D_0012DFC8));
#else
    if (__builtin_expect(f != 0, 1)) func_000D5FD4((Timer_D5FD4 *) o, 1.0f);
#endif
}
#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A7C);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A80);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A84);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A88);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A8C);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A90);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A94);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A98);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A9C);
#endif
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5F18);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A7C);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A80);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A84);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A88);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A8C);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A90);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A94);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A98);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A9C);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001996B0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001984F8);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00197528);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001938D8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00191DC0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_0018DD30);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_0018D420);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_0011C2E0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00119AE0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_0011B960);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199AA0);
#endif

#if FW_VERSION < 200
extern "C" float func_000D61B0(void *, float, float);
extern "C" float func_000D61E8(void *, float, float);
extern "C" float func_000D6228(void *, float, float);
extern "C" float func_000D6260(void *, float, float);
extern "C" float func_000D62D4(char *, float, float);

extern "C" float func_000D5F3C(char *p, float u, s32 sel) {
    switch (sel) {
    case 1:
        return func_000D61E8(p, u, ((float *) p)[1]);
    default:
    case 0:
        return func_000D61B0(p, u, ((float *) p)[1]);
    case 2:
        return func_000D6228(p, u, ((float *) p)[1]);
    case 3:
        return func_000D6260(p, u, ((float *) p)[1]);
    case 4:
        return func_000D62D4(p, u, ((float *) p)[1]);
    }
}

__asm__(".pushsection .rodata\n.word 0, 0\n.popsection");
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5F3C);
#endif

#if FW_VERSION < 200
extern const float D_00199A7C;

float Timer_D5FD4::Step(float dt) {
    dt *= D_001A47AC;
    if (this->state == 2) {
        s32 mode = this->flags & 0xFF00;
        if (mode != 0) switch (mode) {
        case 0x100:
        case 0x400:
            this->state = 1;
            this->cur = 0.0f;
            break;
        case 0xC00:
            this->cur = this->duration;
            this->state = 1;
            break;
        }
    }
    if ((this->flags & 0xFF00) == 0xC00) {
        this->cur -= D_001A47A8 * dt;
    } else {
        this->cur += D_001A47A8 * dt;
    }
    switch (this->state) {
    case 0:
        if (this->cur >= this->delay) {
            this->state = 1;
            this->cur = 0.0f;
        }
        break;
    case 1: {
        float v = func_000D5F3C((char *) this, this->cur * this->invDur, this->flags & 0xFF);
        this->val = v;
        u32 mode = this->flags & 0xFF00;
        if (mode != 0xC00 && v >= D_00199A7C) {
            this->state = 2;
            this->val = D_00199A7C;
            if (mode == 0x400) {
                this->flags = (this->flags & 0xFFFF00FF) | 0xC00;
            }
        } else if (mode == 0xC00 && this->val <= 0.0f) {
            this->flags = (this->flags & 0xFFFF00FF) | 0x400;
            this->state = 2;
            this->val = 0.0f;
        }
        break;
    }
    case 2:
        this->cur = this->duration;
        break;
    }
    return this->val;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5FD4);
#endif

#if FW_VERSION < 200
extern float D_00199A80;

extern "C" float func_000D61B0(void *, float f, float) { if (f >= D_00199A80) return D_00199A80; if (f <= 0.0f) return 0.0f; return f; }
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D61B0);
#endif

#if FW_VERSION < 200
extern const float D_00199A84;

extern "C" float func_000D61E8(void *, float x, float) {
    if (x >= D_00199A84) return D_00199A84;
    if (x <= 0.0f) return 0.0f;
    return sce_paf_private_sqrtf(x);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D61E8);
#endif

#if FW_VERSION < 200
extern float D_00199A88;

extern "C" float func_000D6228(void *, float f, float) { if (f >= D_00199A88) return D_00199A88; if (f <= 0.0f) return 0.0f; return f * f; }
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D6228);
#endif

#if FW_VERSION < 200
extern const float D_00199A8C;
extern const float D_00199A90;
extern const float D_00199A94;

extern "C" float func_000D6260(void *, float x, float) {
    if (x >= D_00199A8C) return D_00199A8C;
    if (x <= 0.0f) return 0.0f;
    return (sce_paf_private_sinf((x - D_00199A90) * D_00199A94) + D_00199A8C) * D_00199A90;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D6260);
#endif

#if FW_VERSION < 200
extern "C" float func_000D6338(void *, float, float);
extern "C" float func_000D62D4(char *t, float a, float b);

extern "C" float func_000D62D4(char *t, float a, float b) {
    s32 n = (s32)((float (*)(void *, float, float))func_000D5D08)(t, a, b);
    float x = *(float *)(t + 0x10);
    for (; n > 0; n--) x = func_000D6338(t, x, b);
    return x;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D62D4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D6338);
#endif
