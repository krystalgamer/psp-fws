/* lang: c++ */
/* cflags: -O2 -fno-merge-constants */
#include "common.h"
#include "paf_decls.h"

vec4 operator+(vec4 const &a, vec4 const &b);
vec4 operator-(vec4 const &a, vec4 const &b);
vec4 operator*(vec4 const &a, vec4 const &b);
vec4 operator*(vec4 const &v, float f);
vec4 operator/(vec4 const &v, float f);
vec4 &operator*=(vec4 &v, float f);
extern "C" vec4 func_00118A84(vec4 const &a);

#if FW_VERSION == 100
extern "C" vec4 func_00118E14(vec4 const &v) {
    float len = sce_paf_private_sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    if (len == 0.0f) return v;
    len = 1.0f / len;
    return vec4(v.x * len, v.y * len, v.z * len, v.w);
}

extern "C" vec4 func_00118ED8(vec4 const &a, vec4 const &b, float t) {
    return vec4((b.x - a.x) * t + a.x, (b.y - a.y) * t + a.y, (b.z - a.z) * t + a.z, a.w);
}

INCLUDE_ASM("nonmatchings/paf_00118E14", func_00118F30);

float func_00118FD8(void *arg0, void *arg1) {
    return (M2C_FIELD(arg0, float *, 0) * M2C_FIELD(arg1, float *, 0)) + (M2C_FIELD(arg0, float *, 4) * M2C_FIELD(arg1, float *, 4)) + (M2C_FIELD(arg0, float *, 8) * M2C_FIELD(arg1, float *, 8)) + (M2C_FIELD(arg0, float *, 0xC) * M2C_FIELD(arg1, float *, 0xC));
}

float sqf108(float) __asm__("sce_paf_private_sqrtf");
extern "C" float func_00119018(float *v);

float func_00119018(float *v) {
    return sqf108(v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + v[3] * v[3]);
}

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011905C);

extern "C" vec4 func_00119130(vec4 const &a, vec4 const &b, float t) {
    return vec4((b.x - a.x) * t + a.x, (b.y - a.y) * t + a.y, (b.z - a.z) * t + a.z, (b.w - a.w) * t + a.w);
}

INCLUDE_ASM("nonmatchings/paf_00118E14", _Z6clamp4RK4vec4ff);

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

struct Mat4Ops {
    vec4 r0, r1, r2, r3;
    Mat4Ops(const vec4 &a, const vec4 &b, const vec4 &c, const vec4 &d) : r0(a), r1(b), r2(c), r3(d) {}
    Mat4Ops(float x, float y, float z) : r0(1.0f, 0.0f, 0.0f, 0.0f), r1(0.0f, 1.0f, 0.0f, 0.0f), r2(0.0f, 0.0f, 1.0f, 0.0f), r3(x, y, z, 1.0f) {}
};

extern "C" vec4 func_00119BD0(const Mat4Ops &m, const float *v, float w);

extern "C" Mat4Ops func_00119354(const Mat4Ops &a, const Mat4Ops &b) {
    return Mat4Ops(a.r0 + b.r0, a.r1 + b.r1, a.r2 + b.r2, a.r3 + b.r3);
}

extern "C" Mat4Ops func_00119450(const Mat4Ops &a, const Mat4Ops &b) {
    return Mat4Ops(a.r0 - b.r0, a.r1 - b.r1, a.r2 - b.r2, a.r3 - b.r3);
}

extern "C" Mat4Ops func_0011954C(const Mat4Ops &a) {
    return Mat4Ops(func_00118A84(a.r0), func_00118A84(a.r1), func_00118A84(a.r2), func_00118A84(a.r3));
}

s32 func_00119634(s32 arg0) {
    func_00119DA4();
    return arg0;
}

extern "C" Mat4Ops func_0011965C(const Mat4Ops &a, float f) {
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}

extern "C" Mat4Ops func_0011975C(const Mat4Ops &a, float f) {
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}

extern "C" Mat4Ops func_0011985C(const Mat4Ops &a, float f) {
    if (f == 0.0f) return a;
    f = 1.0f / f;
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}

extern "C" void *func_001199AC(void *p);
void *func_001199AC(void *p) { ((void(*)(float))func_00119BD0)(1.0f); return p; }

void a_8BEC(void *, void *) __asm__("func_00118BEC");
extern "C" void *func_001199DC(char *dst, char *src);

void *func_001199DC(char *dst, char *src) {
    a_8BEC(dst, src);
    a_8BEC(dst + 0x10, src + 0x10);
    a_8BEC(dst + 0x20, src + 0x20);
    a_8BEC(dst + 0x30, src + 0x30);
    return dst;
}

void a_8C34(void *, void *) __asm__("func_00118C34");
extern "C" void *func_00119A38(char *dst, char *src);

void *func_00119A38(char *dst, char *src) {
    a_8C34(dst, src);
    a_8C34(dst + 0x10, src + 0x10);
    a_8C34(dst + 0x20, src + 0x20);
    a_8C34(dst + 0x30, src + 0x30);
    return dst;
}

struct M4 { float m[16]; };
extern "C" M4 h119da4(M4 *, s32) __asm__("func_00119DA4");
extern "C" M4 *func_00119A94(M4 *self, s32 x);

M4 *func_00119A94(M4 *self, s32 x) {
    *self = h119da4(self, x);
    return self;
}

extern "C" void *func_00119B00(void *self, float f) {
    float *p = (float *) self;
    func_000BF7E4(p, f);
    func_000BF7E4(p + 4, f);
    func_000BF7E4(p + 8, f);
    func_000BF7E4(p + 12, f);
    return self;
}

extern "C" void *func_00119B58(void *self, float f) {
    float *p = (float *) self;
    if (f == 0.0f) return self;
    f = 1.0f / f;
    func_000BF7E4(p, f);
    func_000BF7E4(p + 4, f);
    func_000BF7E4(p + 8, f);
    func_000BF7E4(p + 12, f);
    return self;
}

extern "C" vec4 func_00119BD0(const Mat4Ops &m, const float *v, float w) {
    return m.r0 * v[0] + m.r1 * v[1] + m.r2 * v[2] + m.r3 * w;
}

extern "C" void *func_00119CB4(void *r, s32 b, void *v) { ((void(*)(void *,s32,void *,float))func_00119BD0)(r, b, v, ((float *) v)[3]); return r; }

extern "C" vec4 func_00119CE0(const Mat4Ops &m, const float *v, float w) {
    vec4 t = func_00119BD0(m, v, w);
    float tw = t.w;
    if (tw != 0.0f) {
        tw = 1.0f / tw;
        return vec4(t.x * tw, t.y * tw, t.z * tw, tw);
    }
    return t;
}

extern "C" void *func_00119D78(void *r, s32 b, void *v) { ((void(*)(void *,s32,void *,float))func_00119CE0)(r, b, v, ((float *) v)[3]); return r; }

INCLUDE_ASM("nonmatchings/paf_00118E14", func_00119DA4);

INCLUDE_ASM("nonmatchings/paf_00118E14", func_00119E9C);

INCLUDE_ASM("nonmatchings/paf_00118E14", func_00119F78);

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011A00C);

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011A2F0);

struct Mat4Inv {
    vec4 r0, r1, r2, r3;
    Mat4Inv(float a, float b, float c, float d, float e, float f, float g, float h, float i, float x, float y, float z) : r0(a, d, g, 0.0f), r1(b, e, h, 0.0f), r2(c, f, i, 0.0f), r3(x, y, z, 1.0f) {}
};

extern "C" Mat4Inv func_0011A498(const Mat4Ops &m) {
    float tx = -m.r3.x, ty = -m.r3.y, tz = -m.r3.z;
    float d = m.r1.x;
    float g = m.r2.x;
    float b = m.r0.y;
    float h = m.r2.y;
    float a = m.r0.x;
    float e = m.r1.y;
    float f = m.r1.z;
    float c = m.r0.z;
    float i = m.r2.z;
    return Mat4Inv(a, b, c, d, e, f, g, h, i, a * tx + b * ty + c * tz, d * tx + e * ty + f * tz, g * tx + h * ty + i * tz);
}

M2C_UNK *func_0011A570(void) {
    return &D_001A7D10;
}

extern "C" Mat4Ops func_0011A5B0(float x, float y, float z);
extern "C" Mat4Ops func_0011A57C(float *v);
Mat4Ops func_0011A57C(float *v) { return func_0011A5B0(v[0], v[1], v[2]); }

Mat4Ops func_0011A5B0(float x, float y, float z) {
    return Mat4Ops(x, y, z);
}

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011A610);

extern "C" void func_0011A610(void *, float *);
extern "C" void *func_0011A758(void *p, float z, float a, float b, float c);

void *func_0011A758(void *p, float z, float a, float b, float c) {
    float v[4];
    v[0] = a; v[1] = b; v[2] = c; v[3] = 1.0f;
    func_0011A610(p, v);
    return p;
}

struct Mat4Rx {
    vec4 r0, r1, r2, r3;
    Mat4Rx(float c, float s) : r0(1.0f, 0.0f, 0.0f, 0.0f), r1(0.0f, c, s, 0.0f), r2(0.0f, -s, c, 0.0f), r3(0.0f, 0.0f, 0.0f, 1.0f) {}
};
struct Mat4Ry {
    vec4 r0, r1, r2, r3;
    Mat4Ry(float c, float s) : r0(c, 0.0f, -s, 0.0f), r1(0.0f, 1.0f, 0.0f, 0.0f), r2(s, 0.0f, c, 0.0f), r3(0.0f, 0.0f, 0.0f, 1.0f) {}
};
struct Mat4Rz {
    vec4 r0, r1, r2, r3;
    Mat4Rz(float c, float s) : r0(c, s, 0.0f, 0.0f), r1(-s, c, 0.0f, 0.0f), r2(0.0f, 0.0f, 1.0f, 0.0f), r3(0.0f, 0.0f, 0.0f, 1.0f) {}
};

extern "C" Mat4Rx func_0011A79C(float a) {
    float c = sce_paf_private_cosf(a);
    float s = sce_paf_private_sinf(a);
    return Mat4Rx(c, s);
}

extern "C" Mat4Ry func_0011A840(float a) {
    float c = sce_paf_private_cosf(a);
    float s = sce_paf_private_sinf(a);
    return Mat4Ry(c, s);
}

extern "C" Mat4Rz func_0011A8E4(float a) {
    float c = sce_paf_private_cosf(a);
    float s = sce_paf_private_sinf(a);
    return Mat4Rz(c, s);
}

struct M_8C304 { float m[16]; };

extern "C" M_8C304 *func_0011A988(M_8C304 *out, float *e) {
    M_8C304 t;
    Mat4Rx a = func_0011A79C(e[0]);
    Mat4Ry b = func_0011A840(e[1]);
    ((void(*)(void *,void *,void *))func_00119634)(&t, &a, &b);
    Mat4Rz c = func_0011A8E4(e[2]);
    ((void(*)(void *,void *,void *))func_00119634)(out, &t, &c);
    return out;
}

extern "C" M_8C304 *func_0011AA18(M_8C304 *out, float *e) {
    M_8C304 t;
    Mat4Ry a = func_0011A840(e[1]);
    Mat4Rx b = func_0011A79C(e[0]);
    ((void(*)(void *,void *,void *))func_00119634)(&t, &a, &b);
    Mat4Rz c = func_0011A8E4(e[2]);
    ((void(*)(void *,void *,void *))func_00119634)(out, &t, &c);
    return out;
}

extern "C" M_8C304 *func_0011AAA8(M_8C304 *out, float *e) {
    M_8C304 t;
    Mat4Rz a = func_0011A8E4(e[2]);
    Mat4Ry b = func_0011A840(e[1]);
    ((void(*)(void *,void *,void *))func_00119634)(&t, &a, &b);
    Mat4Rx c = func_0011A79C(e[0]);
    ((void(*)(void *,void *,void *))func_00119634)(out, &t, &c);
    return out;
}

extern "C" M_8C304 *func_0011AB38(M_8C304 *out, float x, float y, float z) {
    M_8C304 t;
    Mat4Rx a = func_0011A79C(x);
    Mat4Ry b = func_0011A840(y);
    ((void(*)(void *,void *,void *))func_00119634)(&t, &a, &b);
    Mat4Rz c = func_0011A8E4(z);
    ((void(*)(void *,void *,void *))func_00119634)(out, &t, &c);
    return out;
}

extern "C" M_8C304 *func_0011ABD0(M_8C304 *out, float x, float y, float z) {
    M_8C304 t;
    Mat4Ry a = func_0011A840(y);
    Mat4Rx b = func_0011A79C(x);
    ((void(*)(void *,void *,void *))func_00119634)(&t, &a, &b);
    Mat4Rz c = func_0011A8E4(z);
    ((void(*)(void *,void *,void *))func_00119634)(out, &t, &c);
    return out;
}

extern "C" M_8C304 *func_0011AC6C(M_8C304 *out, float x, float y, float z) {
    M_8C304 t;
    Mat4Rz a = func_0011A8E4(z);
    Mat4Ry b = func_0011A840(y);
    ((void(*)(void *,void *,void *))func_00119634)(&t, &a, &b);
    Mat4Rx c = func_0011A79C(x);
    ((void(*)(void *,void *,void *))func_00119634)(out, &t, &c);
    return out;
}

struct Mat4Scale {
    vec4 r0, r1, r2, r3;
    Mat4Scale(float x, float y, float z) : r0(x, 0.0f, 0.0f, 0.0f), r1(0.0f, y, 0.0f, 0.0f), r2(0.0f, 0.0f, z, 0.0f), r3(0.0f, 0.0f, 0.0f, 1.0f) {}
};
extern "C" Mat4Scale func_0011AD3C(float x, float y, float z);
extern "C" Mat4Scale func_0011AD08(float *v);
Mat4Scale func_0011AD08(float *v) { return func_0011AD3C(v[0], v[1], v[2]); }

Mat4Scale func_0011AD3C(float x, float y, float z) {
    return Mat4Scale(x, y, z);
}

struct Mat4Vp {
    vec4 r0, r1, r2, r3;
    Mat4Vp(float A, float B, float C, float X, float Y, float D) : r0(A, 0.0f, 0.0f, 0.0f), r1(0.0f, B, 0.0f, 0.0f), r2(0.0f, 0.0f, C, 0.0f), r3(X, Y, D, 1.0f) {}
};

extern "C" Mat4Vp func_0011AD9C(float x, float y, float w, float h, float n, float f) {
    float A = w * 0.5f;
    float B = h * -0.5f;
    float C = (f - n) * 0.5f;
    float D = (f + n) * 0.5f;
    float X = x + A;
    float Y = y - B;
    return Mat4Vp(A, B, C, X, Y, D);
}

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011AE2C);

struct Mat4Persp {
    vec4 r0, r1, r2, r3;
    Mat4Persp(float t, float aspect, float a, float b) : r0(1.0f / t / aspect, 0.0f, 0.0f, 0.0f), r1(0.0f, 1.0f / t, 0.0f, 0.0f), r2(0.0f, 0.0f, (b + a) / (a - b), -1.0f), r3(0.0f, 0.0f, (b + b) * a / (a - b), 0.0f) {}
};

extern "C" Mat4Persp func_0011AF04(float t, float aspect, float a, float b) {
    return Mat4Persp(t, aspect, a, b);
}

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011AF8C);

struct Mat4Ortho {
    vec4 r0, r1, r2, r3;
    Mat4Ortho(float l, float r, float b, float t, float n, float f) : r0(1.0f / (r - l) * 2.0f, 0.0f, 0.0f, 0.0f), r1(0.0f, 1.0f / (t - b) * 2.0f, 0.0f, 0.0f), r2(0.0f, 0.0f, 1.0f / (f - n) * -2.0f, 0.0f), r3(-(r + l) * (1.0f / (r - l)), -(t + b) * (1.0f / (t - b)), -(f + n) * (1.0f / (f - n)), 1.0f) {}
};

extern "C" Mat4Ortho func_0011B048(float l, float r, float b, float t, float n, float f) {
    return Mat4Ortho(l, r, b, t, n, f);
}

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011B0F8);

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011B2A8);

extern "C" void func_0011B350(void *, float, float, float, float);
extern "C" void *func_0011B318(void *self, float *v);

void *func_0011B318(void *self, float *v) {
    func_0011B350(self, v[0], v[1], v[2], v[3]);
    return self;
}

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011B350);

s32 func_0011B410(s32 arg0) {
    func_0011905C();
    return arg0;
}

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011B438);

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011B4E0);

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011B674);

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

extern "C" float cs_BAC4(float) __asm__("sce_paf_private_cosf");
extern "C" float sn_BAC4(float) __asm__("sce_paf_private_sinf");
struct Q_BAC4 { float x, y, z, w; };
extern "C" Q_BAC4 *ml_BAC4(Q_BAC4 *, const Q_BAC4 *, float) __asm__("_ZmlRK4vec4f");

extern "C" Q_BAC4 *func_0011BAC4(Q_BAC4 *r, vec4 const &axis, float ang) {
    float h = ang * 0.5f;
    vec4 v = func_00118E14(axis);
    ml_BAC4(r, (const Q_BAC4 *) &v, sn_BAC4(h));
    r->w = cs_BAC4(h);
    return r;
}

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011BB28);

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011BC8C);

INCLUDE_ASM("nonmatchings/paf_00118E14", func_0011BDF0);

void func_0011BE84(void) {
    func_0011BDF0(1, 0xFFFF);
}

extern char k_11BEA4[] __asm__("D_0019D328");
extern "C" void func_0011C7C0(void *, s32, s32, s32, s32, s32, s32, s32, s32);

extern "C" void func_0011BEA4(void *p) {
    void **t = (void **)p;
    func_0011C7C0(t, 0, 0, -1, 1, 1, 1, 0, 0);
    t[0] = k_11BEA4;
    t[0x78 / 4] = 0;
}

extern char k_11BEFC[] __asm__("D_0019D328");
extern "C" void func_0011C7C0(void *, s32, s32, s32, s32, s32, s32, s32, s32);

extern "C" void func_0011BEFC(void *p) {
    void **t = (void **)p;
    func_0011C7C0(t, 0, 0, -1, 1, 1, 1, 0, 0);
    t[0] = k_11BEFC;
    t[0x78 / 4] = 0;
}

INCLUDE_ASM("nonmatchings/paf_00118E14", func_000C2A6C);

INCLUDE_ASM("nonmatchings/paf_00118E14", func_000C2B98);
#endif
