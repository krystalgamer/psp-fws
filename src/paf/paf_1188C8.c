/* lang: c++ */
/* cflags: -O2 -fno-merge-constants */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
Class_0019D238::~Class_0019D238() {
    sceKernelDeleteThread(M2C_FIELD(this, u32 *, 4));
}

/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", _ZN3paf6ThreadD2Ev);
#endif

#if FW_VERSION == 150
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 151
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 152
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 200
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 201
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 250
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 260
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 270
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 271
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 280
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 282
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION >= 150
void func_001188A0(struct Unk_func_001188A0_0 *arg0) {
    arg0->unk0 = &D_0019D238;
    sceKernelDeleteThread(arg0->unk4);
}

void func_001188C8(struct Unk_func_001188C8_0 *arg0) {
    arg0->unk0 = &D_0019D238;
    sceKernelDeleteThread(arg0->unk4);
    operator delete((void *) (arg0));
}

INCLUDE_ASM("nonmatchings/paf_1188C8", _ZN3paf6Thread5StartEv);
#else
#if FW_VERSION == 100
extern "C" s32 sceKernelStartThread(s32, s32, void *);
extern "C" s32 func_000BF480(u8 *p);
s32 func_000BF480(u8 *p) { s32 v = (s32) p; return sceKernelStartThread(*(s32 *) (p + 4), 4, &v); }
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_000BF480);
#endif
#endif

void func_00118930(void) {
    sceKernelExitThread(0);
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1188C8", _ZN3paf6Thread4JoinEv);
#endif

#if FW_VERSION == 282
void paf::Thread::Join() {
    struct Unk_scePaf_5775283A_0 *arg0 = (struct Unk_scePaf_5775283A_0 *) this;
    sceKernelWaitThreadEnd(arg0->unk4, 0);
}
#endif

#if FW_VERSION < 200
void func_000BF4C8(void *arg0) {
    sceKernelWaitThreadEnd(M2C_FIELD(arg0, s32 *, 4), 0);
}
#endif

s32 func_0011896C(s32 arg0, void ***arg1) {
    void **temp_a0;

    temp_a0 = *arg1;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 8)(temp_a0);
    return 0;
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011065C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_001106AC);
#endif

#if FW_VERSION == 282
s32 func_00118998(struct Unk_func_00118998_0 *arg0) {
    D_001A7CEC.unk0 = (s32) arg0->unk0;
    D_001A7CEC.unk4 = (s32) arg0->unk4;
    D_001A7CEC.unk8 = (s32) arg0->unk8;
    D_001A7CEC.unkC = (s32) arg0->unkC;
    D_001A7CEC.unk10 = (s32) arg0->unk10;
    D_001A7CEC.unk14 = (s32) arg0->unk14;
    D_001A7CEC.unk18 = (s32) arg0->unk18;
    D_001A7CEC.unk1C = (s32) arg0->unk1C;
    return 0;
}

D_001A7CEC_s *func_001189E8(void) {
    return &D_001A7CEC;
}
#endif

vec4 operator+(vec4 const &a, vec4 const &b) {
    return vec4(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}

vec4 operator-(vec4 const &a, vec4 const &b) {
    return vec4(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
}

#if FW_VERSION < 260
extern "C" vec4 func_00118A84(vec4 const &a) {
    return vec4(-a.x, -a.y, -a.z, -a.w);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118A84);
#endif

#if FW_VERSION >= 150
vec4 operator*(vec4 const &a, vec4 const &b) {
    return vec4(a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w);
}
#else
#if FW_VERSION == 100
static inline void v4set(float *r, float x, float y, float z, float w) { r[0] = x; r[1] = y; r[2] = z; r[3] = w; }
extern "C" float *func_000BF5DC(float *r, float *a, float *b) {
    v4set(r, a[0] * b[0], a[1] * b[1], a[2] * b[2], a[3] * b[3]);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_000BF5DC);
#endif
#endif

vec4 operator*(vec4 const &v, float f) {
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}

#if FW_VERSION < 260
extern "C" vec4 func_00118B3C(vec4 const &a, float f) {
    return vec4(a.x * f, a.y * f, a.z * f, a.w * f);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118B3C);
#endif

INCLUDE_RODATA("nonmatchings/paf_1188C8", D_0019D238);

#if FW_VERSION == 100
#endif

vec4 operator/(vec4 const &v, float f) {
    if (f == 0.0f) {
        return v;
    }
    f = 1.0f / f;
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}

extern "C" vec4 &func_00118BEC(vec4 &a, vec4 const &b) {
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    a.w += b.w;
    return a;
}

extern "C" vec4 &func_00118C34(vec4 &a, vec4 const &b) {
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    a.w -= b.w;
    return a;
}

extern "C" vec4 &func_00118C7C(vec4 &a, vec4 const &b) {
    a.x *= b.x;
    a.y *= b.y;
    a.z *= b.z;
    a.w *= b.w;
    return a;
}

#if FW_VERSION >= 150
vec4 &operator*=(vec4 &v, float f) {
    v.x *= f;
    v.y *= f;
    v.z *= f;
    v.w *= f;
    return v;
}
#else
void *func_000BF7E4(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0) = (float) (M2C_FIELD(arg0, float *, 0) * fparg0);
    M2C_FIELD(arg0, float *, 4) = (float) (M2C_FIELD(arg0, float *, 4) * fparg0);
    M2C_FIELD(arg0, float *, 8) = (float) (M2C_FIELD(arg0, float *, 8) * fparg0);
    M2C_FIELD(arg0, float *, 0xC) = (float) (M2C_FIELD(arg0, float *, 0xC) * fparg0);
    return arg0;
}
#endif

#if FW_VERSION == 100
extern const u32 d_k_118CFC[1] __asm__("D_0013170C") = {0x3F800000};
extern const float k_118CFC __asm__("D_0013170C");
extern "C" float *func_00118CFC(float *v, float s);
extern "C" float *func_00118CFC(float *v, float s) {
    if (s != 0.0f) {
        float x = v[0];
        float y = v[1];
        float z = v[2];
        float w = v[3];
        s = k_118CFC / s;
        v[3] = w * s;
        v[1] = y * s;
        v[2] = z * s;
        v[0] = x * s;
    }
    return v;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118CFC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118D54);
#else
float func_00118D54(void *arg0, void *arg1) {
    return (M2C_FIELD(arg0, float *, 0) * M2C_FIELD(arg1, float *, 0)) + (M2C_FIELD(arg0, float *, 4) * M2C_FIELD(arg1, float *, 4)) + (M2C_FIELD(arg0, float *, 8) * M2C_FIELD(arg1, float *, 8));
}
#endif

#if FW_VERSION == 100
extern "C" vec4 func_00118D84(vec4 const &a, vec4 const &b) {
    return vec4(a.y * b.z - b.y * a.z, a.z * b.x - b.z * a.x, a.x * b.y - b.x * a.y, a.w);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118D84);
#endif

#if FW_VERSION == 100
float a_sqrtf(float) __asm__("sce_paf_private_sqrtf");
extern "C" float func_00118DDC(float *v);
float func_00118DDC(float *v) {
    return a_sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118DDC);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118E14);

#if FW_VERSION == 100
extern "C" vec4 func_00118ED8(vec4 const &a, vec4 const &b, float t) {
    return vec4((b.x - a.x) * t + a.x, (b.y - a.y) * t + a.y, (b.z - a.z) * t + a.z, a.w);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118ED8);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118F30);

float func_00118FD8(void *arg0, void *arg1) {
    return (M2C_FIELD(arg0, float *, 0) * M2C_FIELD(arg1, float *, 0)) + (M2C_FIELD(arg0, float *, 4) * M2C_FIELD(arg1, float *, 4)) + (M2C_FIELD(arg0, float *, 8) * M2C_FIELD(arg1, float *, 8)) + (M2C_FIELD(arg0, float *, 0xC) * M2C_FIELD(arg1, float *, 0xC));
}

#if FW_VERSION == 100
float sqf108(float) __asm__("sce_paf_private_sqrtf");
extern "C" float func_00119018(float *v);
float func_00119018(float *v) {
    return sqf108(v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + v[3] * v[3]);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119018);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011905C);

#if FW_VERSION == 100
extern "C" vec4 func_00119130(vec4 const &a, vec4 const &b, float t) {
    return vec4((b.x - a.x) * t + a.x, (b.y - a.y) * t + a.y, (b.z - a.z) * t + a.z, (b.w - a.w) * t + a.w);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119130);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", _Z6clamp4RK4vec4ff);

#if FW_VERSION == 100
extern "C" float *func_0011926C(float *out, float *v, float s) {
    float a, b, c, t;
    t = v[0];
    a = s < t ? s : t;
    t = v[1];
    b = s < t ? s : t;
    t = v[2];
    c = s < t ? s : t;
    t = v[3];
    s = s < t ? s : t;
    out[0] = a;
    out[1] = b;
    out[2] = c;
    out[3] = s;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011926C);
#endif

#if FW_VERSION == 100
extern "C" float *func_001192E0(float *out, float *v, float s) {
    float a, b, c, t;
    t = v[0];
    a = t < s ? s : t;
    t = v[1];
    b = t < s ? s : t;
    t = v[2];
    c = t < s ? s : t;
    t = v[3];
    s = t < s ? s : t;
    out[0] = a;
    out[1] = b;
    out[2] = c;
    out[3] = s;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_001192E0);
#endif

#if FW_VERSION == 100
struct Mat4Ops {
    vec4 r0, r1, r2, r3;
    Mat4Ops(const vec4 &a, const vec4 &b, const vec4 &c, const vec4 &d) : r0(a), r1(b), r2(c), r3(d) {}
};
extern "C" Mat4Ops func_00119354(const Mat4Ops &a, const Mat4Ops &b) {
    return Mat4Ops(a.r0 + b.r0, a.r1 + b.r1, a.r2 + b.r2, a.r3 + b.r3);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119354);
#endif

#if FW_VERSION == 100
extern "C" Mat4Ops func_00119450(const Mat4Ops &a, const Mat4Ops &b) {
    return Mat4Ops(a.r0 - b.r0, a.r1 - b.r1, a.r2 - b.r2, a.r3 - b.r3);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119450);
#endif

#if FW_VERSION == 100
extern "C" Mat4Ops func_0011954C(const Mat4Ops &a) {
    return Mat4Ops(func_00118A84(a.r0), func_00118A84(a.r1), func_00118A84(a.r2), func_00118A84(a.r3));
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011954C);
#endif

s32 func_00119634(s32 arg0) {
    func_00119DA4();
    return arg0;
}

#if FW_VERSION == 100
extern "C" Mat4Ops func_0011965C(const Mat4Ops &a, float f) {
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011965C);
#endif

#if FW_VERSION == 100
extern "C" Mat4Ops func_0011975C(const Mat4Ops &a, float f) {
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011975C);
#endif

#if FW_VERSION == 100
extern "C" Mat4Ops func_0011985C(const Mat4Ops &a, float f) {
    if (f == 0.0f) return a;
    f = 1.0f / f;
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011985C);
#endif

#if FW_VERSION == 100
extern "C" void *func_001199AC(void *p);
void *func_001199AC(void *p) { ((void(*)(float))func_00119BD0)(1.0f); return p; }
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_001199AC);
#endif

#if FW_VERSION == 100
void a_8BEC(void *, void *) __asm__("func_00118BEC");
extern "C" void *func_001199DC(char *dst, char *src);
void *func_001199DC(char *dst, char *src) {
    a_8BEC(dst, src);
    a_8BEC(dst + 0x10, src + 0x10);
    a_8BEC(dst + 0x20, src + 0x20);
    a_8BEC(dst + 0x30, src + 0x30);
    return dst;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_001199DC);
#endif

#if FW_VERSION == 100
void a_8C34(void *, void *) __asm__("func_00118C34");
extern "C" void *func_00119A38(char *dst, char *src);
void *func_00119A38(char *dst, char *src) {
    a_8C34(dst, src);
    a_8C34(dst + 0x10, src + 0x10);
    a_8C34(dst + 0x20, src + 0x20);
    a_8C34(dst + 0x30, src + 0x30);
    return dst;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119A38);
#endif

#if FW_VERSION == 100
struct M4 { float m[16]; };
extern "C" M4 h119da4(M4 *, s32) __asm__("func_00119DA4");
extern "C" M4 *func_00119A94(M4 *self, s32 x);
M4 *func_00119A94(M4 *self, s32 x) {
    *self = h119da4(self, x);
    return self;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119A94);
#endif

#if FW_VERSION == 100
extern "C" void *func_00119B00(void *self, float f) {
    float *p = (float *) self;
    func_000BF7E4(p, f);
    func_000BF7E4(p + 4, f);
    func_000BF7E4(p + 8, f);
    func_000BF7E4(p + 12, f);
    return self;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119B00);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119B58);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119BD0);

#if FW_VERSION == 100
extern "C" void *func_00119CB4(void *r, s32 b, void *v) { ((void(*)(void *,s32,void *,float))func_00119BD0)(r, b, v, ((float *) v)[3]); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119CB4);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119CE0);

#if FW_VERSION == 100
extern "C" void func_00119CE0(void *, s32, void *, float);
extern "C" void *func_00119D78(void *r, s32 b, void *v) { func_00119CE0(r, b, v, ((float *) v)[3]); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119D78);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119DA4);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119E9C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119F78);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A00C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A2F0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A498);

M2C_UNK *func_0011A570(void) {
    return &D_001A7D10;
}

#if FW_VERSION == 100
extern "C" void func_0011A5B0(void *, float, float, float);
extern "C" void *func_0011A57C(void *a, float *v);
void *func_0011A57C(void *a, float *v) { func_0011A5B0(a, v[0], v[1], v[2]); return a; }
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A57C);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A5B0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A610);

#if FW_VERSION == 100
extern "C" void func_0011A610(void *, float *);
extern "C" void *func_0011A758(void *p, float z, float a, float b, float c);
void *func_0011A758(void *p, float z, float a, float b, float c) {
    float v[4];
    v[0] = a; v[1] = b; v[2] = c; v[3] = 1.0f;
    func_0011A610(p, v);
    return p;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A758);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A79C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A840);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A8E4);

#if FW_VERSION == 100
struct M_8C304 { float m[16]; };
extern "C" void func_0011A79C(M_8C304 *, float);
extern "C" void func_0011A840(M_8C304 *, float);
extern "C" void func_0011A8E4(M_8C304 *, float);
extern "C" M_8C304 *func_0011A988(M_8C304 *out, float *e) {
    M_8C304 t, a, b, c;
    func_0011A79C(&a, e[0]);
    func_0011A840(&b, e[1]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(&t, &a, &b);
    func_0011A8E4(&c, e[2]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A988);

#endif
#if FW_VERSION == 100
extern "C" M_8C304 *func_0011AA18(M_8C304 *out, float *e) {
    M_8C304 t, a, b, c;
    func_0011A840(&a, e[1]);
    func_0011A79C(&b, e[0]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(&t, &a, &b);
    func_0011A8E4(&c, e[2]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AA18);

#endif
#if FW_VERSION == 100
extern "C" M_8C304 *func_0011AAA8(M_8C304 *out, float *e) {
    M_8C304 t, a, b, c;
    func_0011A8E4(&a, e[2]);
    func_0011A840(&b, e[1]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(&t, &a, &b);
    func_0011A79C(&c, e[0]);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AAA8);

#endif
#if FW_VERSION == 100
extern "C" M_8C304 *func_0011AB38(M_8C304 *out, float x, float y, float z) {
    M_8C304 t, a, b, c;
    func_0011A79C(&a, x);
    func_0011A840(&b, y);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(&t, &a, &b);
    func_0011A8E4(&c, z);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AB38);

#endif
#if FW_VERSION == 100
extern "C" M_8C304 *func_0011ABD0(M_8C304 *out, float x, float y, float z) {
    M_8C304 t, a, b, c;
    func_0011A840(&a, y);
    func_0011A79C(&b, x);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(&t, &a, &b);
    func_0011A8E4(&c, z);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011ABD0);

#endif
#if FW_VERSION == 100
extern "C" M_8C304 *func_0011AC6C(M_8C304 *out, float x, float y, float z) {
    M_8C304 t, a, b, c;
    func_0011A8E4(&a, z);
    func_0011A840(&b, y);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(&t, &a, &b);
    func_0011A79C(&c, x);
    ((void(*)(M_8C304 *,M_8C304 *,M_8C304 *))func_00119634)(out, &t, &c);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AC6C);

#endif
#if FW_VERSION == 100
extern "C" void func_0011AD3C(void *, float, float, float);
extern "C" void *func_0011AD08(void *a, float *v);
void *func_0011AD08(void *a, float *v) { func_0011AD3C(a, v[0], v[1], v[2]); return a; }
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AD08);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AD3C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AD9C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AE2C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AF04);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AF8C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B048);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B0F8);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B2A8);

#if FW_VERSION == 100
extern "C" void func_0011B350(void *, float, float, float, float);
extern "C" void *func_0011B318(void *self, float *v);
void *func_0011B318(void *self, float *v) {
    func_0011B350(self, v[0], v[1], v[2], v[3]);
    return self;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B318);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B350);

s32 func_0011B410(s32 arg0) {
    func_0011905C();
    return arg0;
}

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B438);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B4E0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B674);

#if FW_VERSION == 100
extern "C" float cs_D21C(float) __asm__("sce_paf_private_cosf");
extern "C" float sn_D21C(float) __asm__("sce_paf_private_sinf");
struct Q_D21C { float x, y, z, w; };
extern "C" Q_D21C *func_0011B8A0(Q_D21C *r, float const *e);
extern "C" Q_D21C *func_0011B8A0(Q_D21C *r, float const *e) {
    float a = e[0] * 0.5f;
    float b = e[1] * 0.5f;
    float c = e[2] * 0.5f;
    float cx = cs_D21C(a);
    float sx = sn_D21C(a);
    float cy = cs_D21C(b);
    float sy = sn_D21C(b);
    float cz = cs_D21C(c);
    float sz = sn_D21C(c);
    r->x = cz * cy * sx - cx * sz * sy;
    r->y = cx * cz * sy + cy * sz * sx;
    r->z = cx * cy * sz - cz * sy * sx;
    r->w = cz * cy * cx + sz * sy * sx;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B8A0);
#endif

#if FW_VERSION == 100
extern "C" float cs_D330(float) __asm__("sce_paf_private_cosf");
extern "C" float sn_D330(float) __asm__("sce_paf_private_sinf");
struct Q_D330 { float x, y, z, w; };
extern "C" Q_D330 *func_0011B9B4(Q_D330 *r, float const *e);
extern "C" Q_D330 *func_0011B9B4(Q_D330 *r, float const *e) {
    float a = e[0] * 0.5f;
    float b = e[1] * 0.5f;
    float c = e[2] * 0.5f;
    float cx = cs_D330(a);
    float sx = sn_D330(a);
    float cy = cs_D330(b);
    float sy = sn_D330(b);
    float cz = cs_D330(c);
    float sz = sn_D330(c);
    r->x = cy * cz * sx + sy * cx * sz;
    r->y = sy * cx * cz - cy * sx * sz;
    r->z = cy * cx * sz - sy * cz * sx;
    r->w = cy * cx * cz + sy * sx * sz;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B9B4);
#endif

#if FW_VERSION == 100
extern "C" float cs_BAC4(float) __asm__("sce_paf_private_cosf");
extern "C" float sn_BAC4(float) __asm__("sce_paf_private_sinf");
struct Q_BAC4 { float x, y, z, w; };
extern "C" void func_00118E14(Q_BAC4 *);
extern "C" Q_BAC4 *ml_BAC4(Q_BAC4 *, const Q_BAC4 *, float) __asm__("_ZmlRK4vec4f");
extern "C" Q_BAC4 *func_0011BAC4(Q_BAC4 *r, float ang) {
    Q_BAC4 v;
    float h = ang * 0.5f;
    func_00118E14(&v);
    ml_BAC4(r, &v, sn_BAC4(h));
    r->w = cs_BAC4(h);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BAC4);
#endif

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BB28);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BC8C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BDF0);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A7FC);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A81C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A874);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A8CC);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BFC0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011C02C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AB9C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011C3C8);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AD64);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011C490);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AE84);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AEEC);

INCLUDE_ASM("nonmatchings/paf_1188C8", _ZNK3paf11SurfaceBase13PixelsToBytesEi);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AF6C);

INCLUDE_ASM("nonmatchings/paf_1188C8", _ZN3paf7SurfacenwEj);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B000);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B01C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B054);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B118);

INCLUDE_ASM("nonmatchings/paf_1188C8", _ZN3paf7SurfaceC1Eii9ImageMode10ImageOrderbiPvi);

INCLUDE_ASM("nonmatchings/paf_1188C8", _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B610);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B780);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_000C5FD4);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_000C6118);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_1188C8", D_0011F230);
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
void func_0011BE84(void) {
    func_0011BDF0(1, 0xFFFF);
}

#if FW_VERSION == 100
extern char k_11BEA4[] __asm__("D_0019D328");
extern "C" void func_0011C7C0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_0011BEA4(void *p) {
    void **t = (void **)p;
    func_0011C7C0(t, 0, 0, -1, 1, 1, 1, 0, 0);
    t[0] = k_11BEA4;
    t[0x78 / 4] = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BEA4);
#endif

#if FW_VERSION == 100
extern char k_11BEFC[] __asm__("D_0019D328");
extern "C" void func_0011C7C0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_0011BEFC(void *p) {
    void **t = (void **)p;
    func_0011C7C0(t, 0, 0, -1, 1, 1, 1, 0, 0);
    t[0] = k_11BEFC;
    t[0x78 / 4] = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BEFC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
void func_000C6E04(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0019D328;
    if (M2C_FIELD(arg0, u8 *, 0x80) == 0) {

    } else {
        func_0010BEEC(0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) > 0) {
        sceKernelDeleteEventFlag(M2C_FIELD(arg0, s32 *, 0x7C));
    }
    func_000C3694((s32) arg0);
}

void func_0011BFC0(struct Unk_func_0011BFC0_0 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0019D328;
    if (M2C_FIELD(arg0, u8 *, 0x80) == 0) {

    } else {
        func_0010BEEC(0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) > 0) {
        sceKernelDeleteEventFlag(M2C_FIELD(arg0, s32 *, 0x7C));
    }
    func_000C3694((s32) arg0);
}

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011C02C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_000C6F50);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_1188C8", func_000C2A6C);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_1188C8", func_000C2B98);
#endif
