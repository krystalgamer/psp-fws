/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAFMINI_0008A790_OWN
#include "pafmini_decls.h"

#if FW_VERSION == 100
vec4 operator+(vec4 const &a, vec4 const &b);
vec4 operator-(vec4 const &a, vec4 const &b);
vec4 operator*(vec4 const &a, vec4 const &b);
vec4 operator*(vec4 const &v, float f);
vec4 operator/(vec4 const &v, float f);
vec4 &operator*=(vec4 &v, float f);
extern "C" vec4 func_0008A400(vec4 const &a);
extern "C" vec4 func_0008A790(vec4 const &v) {
    float len = sce_paf_private_sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    if (len == 0.0f) return v;
    len = 1.0f / len;
    return vec4(v.x * len, v.y * len, v.z * len, v.w);
}

extern "C" vec4 func_0008A854(vec4 const &a, vec4 const &b, float t) {
    return vec4((b.x - a.x) * t + a.x, (b.y - a.y) * t + a.y, (b.z - a.z) * t + a.z, a.w);
}

extern "C" vec4 func_0008A8AC(float lo, vec4 const &v, float hi) {
    float x = v.x < lo ? lo : (hi < v.x ? hi : v.x);
    float y = v.y < lo ? lo : (hi < v.y ? hi : v.y);
    float z = v.z < lo ? lo : (hi < v.z ? hi : v.z);
    float w = v.w;
    return vec4(x, y, z, w);
}

float func_0008A954(vec4 *a, vec4 *b) {
    return (a->x * b->x) + (a->y * b->y) + (a->z * b->z) + (a->w * b->w);
}

extern "C" float func_0008A994(float *v);
extern "C" float func_0008A994(float *v) { return sce_paf_private_sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + v[3] * v[3]); }

extern "C" vec4 func_0008A9D8(vec4 const &v) {
    float len = sce_paf_private_sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + v.w * v.w);
    if (len == 0.0f) return v;
    len = 1.0f / len;
    return vec4(v.x * len, v.y * len, v.z * len, v.w * len);
}

extern "C" vec4 func_0008AAAC(vec4 const &a, vec4 const &b, float t) {
    return vec4((b.x - a.x) * t + a.x, (b.y - a.y) * t + a.y, (b.z - a.z) * t + a.z, (b.w - a.w) * t + a.w);
}

vec4 clamp4(vec4 const &v, float lo, float hi) {
    float x = v.x < lo ? lo : (hi < v.x ? hi : v.x);
    float y = v.y < lo ? lo : (hi < v.y ? hi : v.y);
    float z = v.z < lo ? lo : (hi < v.z ? hi : v.z);
    float w = v.w < lo ? lo : (hi < v.w ? hi : v.w);
    return vec4(x, y, z, w);
}

extern "C" float *func_0008ABE8(float *out, float *v, float s) {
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

extern "C" float *func_0008AC5C(float *out, float *v, float s) {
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
    Mat4Ops * Mul(const Mat4Ops *x);
};
struct Mat4Scale {
    vec4 r0, r1, r2, r3;
    Mat4Scale(float x, float y, float z) : r0(x, 0.0f, 0.0f, 0.0f), r1(0.0f, y, 0.0f, 0.0f), r2(0.0f, 0.0f, z, 0.0f), r3(0.0f, 0.0f, 0.0f, 1.0f) {}
};

extern "C" Mat4Ops func_0008ACD0(const Mat4Ops &a, const Mat4Ops &b) {
    return Mat4Ops(a.r0 + b.r0, a.r1 + b.r1, a.r2 + b.r2, a.r3 + b.r3);
}

extern "C" Mat4Ops func_0008ADCC(const Mat4Ops &a, const Mat4Ops &b) {
    return Mat4Ops(a.r0 - b.r0, a.r1 - b.r1, a.r2 - b.r2, a.r3 - b.r3);
}

extern "C" Mat4Ops func_0008AEC8(const Mat4Ops &a) {
    return Mat4Ops(func_0008A400(a.r0), func_0008A400(a.r1), func_0008A400(a.r2), func_0008A400(a.r3));
}

extern "C" Mat4Ops func_0008B720(const Mat4Ops &a, const Mat4Ops &b);

s32 func_0008AFB0(s32 arg0) {
    ((void (*)(void)) func_0008B720)();
    return arg0;
}

extern "C" Mat4Ops func_0008AFD8(const Mat4Ops &a, float f) {
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}

extern "C" Mat4Ops func_0008B0D8(const Mat4Ops &a, float f) {
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}

extern "C" Mat4Ops func_0008B1D8(const Mat4Ops &a, float f) {
    if (f == 0.0f) return a;
    f = 1.0f / f;
    return Mat4Ops(a.r0 * f, a.r1 * f, a.r2 * f, a.r3 * f);
}

extern "C" vec4 func_0008B54C(const Mat4Ops &m, const float *v, float w);
extern "C" void *func_0008B328(void *o) { ((void(*)(float))func_0008B54C)(1.0f); return o; }

extern "C" void func_0008A568(char *, char *);
extern "C" char *func_0008B358(char *d, char *s);
extern "C" char *func_0008B358(char *d, char *s) { func_0008A568(d, s); func_0008A568(d + 0x10, s + 0x10); func_0008A568(d + 0x20, s + 0x20); func_0008A568(d + 0x30, s + 0x30); return d; }

extern "C" void func_0008A5B0(char *, char *);
extern "C" char *func_0008B3B4(char *d, char *s);
extern "C" char *func_0008B3B4(char *d, char *s) { func_0008A5B0(d, s); func_0008A5B0(d + 0x10, s + 0x10); func_0008A5B0(d + 0x20, s + 0x20); func_0008A5B0(d + 0x30, s + 0x30); return d; }


Mat4Ops * Mat4Ops::Mul(const Mat4Ops *x) {
    *this = func_0008B720(*this, *x);
    return this;
}

struct Mat_8B47C { vec4 r0, r1, r2, r3; void * Method(float f); };
void * Mat_8B47C::Method(float f) {
    func_000A4D30(&this->r0, f);
    func_000A4D30(&this->r1, f);
    func_000A4D30(&this->r2, f);
    func_000A4D30(&this->r3, f);
    return this;
}

struct Mat_8B4D4 { vec4 r0, r1, r2, r3; void * Method(float f); };
void * Mat_8B4D4::Method(float f) {
    if (f == 0.0f) return this;
    f = 1.0f / f;
    func_000A4D30(&this->r0, f);
    func_000A4D30(&this->r1, f);
    func_000A4D30(&this->r2, f);
    func_000A4D30(&this->r3, f);
    return this;
}

extern "C" vec4 func_0008B54C(const Mat4Ops &m, const float *v, float w) {
    return m.r0 * v[0] + m.r1 * v[1] + m.r2 * v[2] + m.r3 * w;
}

extern "C" vec4 func_0008B630(const Mat4Ops &m, vec4 const &v) { return func_0008B54C(m, &v.x, v.w); }

extern "C" vec4 func_0008B65C(const Mat4Ops &m, const float *v, float w) {
    vec4 t = func_0008B54C(m, v, w);
    float tw = t.w;
    if (tw != 0.0f) {
        tw = 1.0f / tw;
        return vec4(t.x * tw, t.y * tw, t.z * tw, tw);
    }
    return t;
}

extern "C" void *func_0008B6F4(void *r, s32 b, void *v) { ((void(*)(void *,s32,void *,float))func_0008B65C)(r, b, v, ((float *) v)[3]); return r; }

extern "C" Mat4Ops func_0008B720(const Mat4Ops &a, const Mat4Ops &b) {
    vec4 r0 = func_0008B630(a, b.r0);
    vec4 r1 = func_0008B630(a, b.r1);
    vec4 r2 = func_0008B630(a, b.r2);
    vec4 r3 = func_0008B630(a, b.r3);
    return Mat4Ops(r0, r1, r2, r3);
}

extern vec4 D_000E2090;
extern "C" Mat4Ops func_0008B818(const Mat4Ops &m) {
    return Mat4Ops(func_0008A790(m.r0), func_0008A790(m.r1), func_0008A790(m.r2), D_000E2090);
}

struct Mat4T {
    vec4 r0, r1, r2, r3;
    Mat4T(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l, float m, float n, float o, float p) : r0(a, b, c, d), r1(e, f, g, h), r2(i, j, k, l), r3(m, n, o, p) {}
};
extern "C" Mat4T func_0008B8F4(const Mat4Ops &m) {
    return Mat4T(m.r0.x, m.r1.x, m.r2.x, m.r3.x, m.r0.y, m.r1.y, m.r2.y, m.r3.y, m.r0.z, m.r1.z, m.r2.z, m.r3.z, m.r0.w, m.r1.w, m.r2.w, m.r3.w);
}

#if FW_VERSION == 100
struct Row4_8B988 {
    float x, y, z, w;
    inline float &operator[](s32 j) { return (&x)[j]; }
    inline const float &operator[](s32 j) const { return (&x)[j]; }
};

struct Mat4_8B988 {
    Row4_8B988 r[4];
    inline Row4_8B988 &operator[](s32 i) { return r[i]; }
    inline const Row4_8B988 &operator[](s32 i) const { return r[i]; }
    static Mat4_8B988 Inv(const Mat4_8B988 &self);
};

Mat4_8B988 Mat4_8B988::Inv(const Mat4_8B988 &self) {
    float a[4][4];
    float inv[4][4];
    float pivot = 0.0f;
    s32 i, j, k;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            a[i][j] = self[i][j];
            inv[i][j] = (i == j) ? 1.0f : 0.0f;
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = i; j < 4; j++) {
            pivot = a[j][i];
            if (pivot != 0.0f) break;
        }
        if (j == 4) {
            return *(const Mat4_8B988 *)func_0008BEEC();
        }
        if (j != i) {
            for (k = 0; k < 4; k++) {
                float t = a[i][k];
                a[i][k] = a[j][k];
                a[j][k] = t;
                t = inv[i][k];
                inv[i][k] = inv[j][k];
                inv[j][k] = t;
            }
        }
        for (j = 0; j < 4; j++) {
            if (j == i) a[i][j] = 1.0f;
            if (j > i) a[i][j] /= pivot;
            inv[i][j] /= pivot;
        }
        for (j = 0; j < 4; j++) {
            if (j == i) continue;
            pivot = a[j][i];
            for (k = 0; k < 4; k++) {
                if (k == i) a[j][k] = 0.0f;
                if (k > i) a[j][k] -= a[i][k] * pivot;
                inv[j][k] -= inv[i][k] * pivot;
            }
        }
    }
    Mat4_8B988 out;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            out[i][j] = inv[i][j];
        }
    }
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008B988);
#endif

#if FW_VERSION == 100
extern "C" float __attribute__((pure)) func_0008A6D0(vec4 *, vec4 *);

struct Mat4Inv8BC6C {
    vec4 r0, r1, r2, r3;
    Mat4Inv8BC6C(
        float m00, float m01, float m02,
        float m10, float m11, float m12,
        float m20, float m21, float m22,
        float tx, float ty, float tz)
        : r0(m00, m01, m02, 0.0f),
          r1(m10, m11, m12, 0.0f),
          r2(m20, m21, m22, 0.0f),
          r3(tx, ty, tz, 1.0f) {}
};

extern "C" Mat4Inv8BC6C func_0008BC6C(const Mat4Ops &m) {
    float d0 = func_0008A6D0((void *)&m.r0, (void *)&m.r0);
    float d1 = func_0008A6D0((void *)&m.r1, (void *)&m.r1);
    float d2 = func_0008A6D0((void *)&m.r2, (void *)&m.r2);
    float s0 = (d0 != 0.0f) ? (1.0f / d0) : 0.0f;
    float s1 = (d1 != 0.0f) ? (1.0f / d1) : 0.0f;
    float s2 = (d2 != 0.0f) ? (1.0f / d2) : 0.0f;
    float tx = -m.r3.x, ty = -m.r3.y, tz = -m.r3.z;
    return Mat4Inv8BC6C(
        m.r0.x * s0, m.r1.x * s1, m.r2.x * s2,
        m.r0.y * s0, m.r1.y * s1, m.r2.y * s2,
        m.r0.z * s0, m.r1.z * s1, m.r2.z * s2,
        (m.r0.x * tx + m.r0.y * ty + m.r0.z * tz) * s0,
        (m.r1.x * tx + m.r1.y * ty + m.r1.z * tz) * s1,
        (m.r2.x * tx + m.r2.y * ty + m.r2.z * tz) * s2
    );
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008BC6C);
#endif

struct Mat4Inv {
    vec4 r0, r1, r2, r3;
    Mat4Inv(float a, float b, float c, float d, float e, float f, float g, float h, float i, float x, float y, float z) : r0(a, d, g, 0.0f), r1(b, e, h, 0.0f), r2(c, f, i, 0.0f), r3(x, y, z, 1.0f) {}
};

extern "C" Mat4Inv func_0008BE14(const Mat4Ops &m) {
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

M2C_UNK *func_0008BEEC(void) {
    return &D_000E2050;
}

extern "C" Mat4Ops func_0008BF2C(float x, float y, float z);
extern "C" Mat4Ops func_0008BEF8(float *v);
Mat4Ops func_0008BEF8(float *v) { return func_0008BF2C(v[0], v[1], v[2]); }

Mat4Ops func_0008BF2C(float x, float y, float z) {
    return Mat4Ops(x, y, z);
}

struct Mat4Q : Mat4T {
    Mat4Q(float x, float y, float z, float w) : Mat4T(1.0f - (y + y) * y - (z + z) * z, (x + x) * y + (w + w) * z, (z + z) * x - (w + w) * y, 0.0f, (x + x) * y - (w + w) * z, 1.0f - (x + x) * x - (z + z) * z, (y + y) * z + (w + w) * x, 0.0f, (z + z) * x + (w + w) * y, (y + y) * z - (w + w) * x, 1.0f - (x + x) * x - (y + y) * y, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f) {}
};

extern "C" Mat4Q func_0008BF8C(float angle, vec4 const &axis) {
    float h = angle * 0.5f;
    vec4 q = func_0008A790(axis) * sce_paf_private_sinf(h);
    float y = q.y;
    float z = q.z;
    float x = q.x;
    float c = sce_paf_private_cosf(h);
    return Mat4Q(x, y, z, c);
}

extern "C" Mat4Q func_0008C0D4(float angle, float a, float b, float c) {
    return func_0008BF8C(angle, vec4(a, b, c, 1.0f));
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

extern "C" Mat4Rx func_0008C118(float a) {
    float c = sce_paf_private_cosf(a);
    float s = sce_paf_private_sinf(a);
    return Mat4Rx(c, s);
}

extern "C" Mat4Ry func_0008C1BC(float a) {
    float c = sce_paf_private_cosf(a);
    float s = sce_paf_private_sinf(a);
    return Mat4Ry(c, s);
}

extern "C" Mat4Rz func_0008C260(float a) {
    float c = sce_paf_private_cosf(a);
    float s = sce_paf_private_sinf(a);
    return Mat4Rz(c, s);
}

struct M_8C304 { float m[16]; };

extern "C" M_8C304 *func_0008C304(M_8C304 *out, float *e) {
    M_8C304 t;
    Mat4Rx a = func_0008C118(e[0]);
    Mat4Ry b = func_0008C1BC(e[1]);
    ((void(*)(void *,void *,void *))func_0008AFB0)(&t, &a, &b);
    Mat4Rz c = func_0008C260(e[2]);
    ((void(*)(void *,void *,void *))func_0008AFB0)(out, &t, &c);
    return out;
}

extern "C" M_8C304 *func_0008C394(M_8C304 *out, float *e) {
    M_8C304 t;
    Mat4Ry a = func_0008C1BC(e[1]);
    Mat4Rx b = func_0008C118(e[0]);
    ((void(*)(void *,void *,void *))func_0008AFB0)(&t, &a, &b);
    Mat4Rz c = func_0008C260(e[2]);
    ((void(*)(void *,void *,void *))func_0008AFB0)(out, &t, &c);
    return out;
}

extern "C" M_8C304 *func_0008C424(M_8C304 *out, float *e) {
    M_8C304 t;
    Mat4Rz a = func_0008C260(e[2]);
    Mat4Ry b = func_0008C1BC(e[1]);
    ((void(*)(void *,void *,void *))func_0008AFB0)(&t, &a, &b);
    Mat4Rx c = func_0008C118(e[0]);
    ((void(*)(void *,void *,void *))func_0008AFB0)(out, &t, &c);
    return out;
}

extern "C" M_8C304 *func_0008C4B4(M_8C304 *out, float x, float y, float z) {
    M_8C304 t;
    Mat4Rx a = func_0008C118(x);
    Mat4Ry b = func_0008C1BC(y);
    ((void(*)(void *,void *,void *))func_0008AFB0)(&t, &a, &b);
    Mat4Rz c = func_0008C260(z);
    ((void(*)(void *,void *,void *))func_0008AFB0)(out, &t, &c);
    return out;
}

extern "C" M_8C304 *func_0008C54C(M_8C304 *out, float x, float y, float z) {
    M_8C304 t;
    Mat4Ry a = func_0008C1BC(y);
    Mat4Rx b = func_0008C118(x);
    ((void(*)(void *,void *,void *))func_0008AFB0)(&t, &a, &b);
    Mat4Rz c = func_0008C260(z);
    ((void(*)(void *,void *,void *))func_0008AFB0)(out, &t, &c);
    return out;
}

extern "C" M_8C304 *func_0008C5E8(M_8C304 *out, float x, float y, float z) {
    M_8C304 t;
    Mat4Rz a = func_0008C260(z);
    Mat4Ry b = func_0008C1BC(y);
    ((void(*)(void *,void *,void *))func_0008AFB0)(&t, &a, &b);
    Mat4Rx c = func_0008C118(x);
    ((void(*)(void *,void *,void *))func_0008AFB0)(out, &t, &c);
    return out;
}

extern "C" Mat4Scale func_0008C6B8(float x, float y, float z);
extern "C" Mat4Scale func_0008C684(float *v);
Mat4Scale func_0008C684(float *v) { return func_0008C6B8(v[0], v[1], v[2]); }

Mat4Scale func_0008C6B8(float x, float y, float z) {
    return Mat4Scale(x, y, z);
}

struct Mat4Vp {
    vec4 r0, r1, r2, r3;
    Mat4Vp(float A, float B, float C, float X, float Y, float D) : r0(A, 0.0f, 0.0f, 0.0f), r1(0.0f, B, 0.0f, 0.0f), r2(0.0f, 0.0f, C, 0.0f), r3(X, Y, D, 1.0f) {}
};

extern "C" Mat4Vp func_0008C718(float x, float y, float w, float h, float n, float f) {
    float A = w * 0.5f;
    float B = h * -0.5f;
    float C = (f - n) * 0.5f;
    float D = (f + n) * 0.5f;
    float X = x + A;
    float Y = y - B;
    return Mat4Vp(A, B, C, X, Y, D);
}

struct Mat4Persp {
    vec4 r0, r1, r2, r3;
    Mat4Persp(float t, float aspect, float a, float b) : r0(1.0f / t / aspect, 0.0f, 0.0f, 0.0f), r1(0.0f, 1.0f / t, 0.0f, 0.0f), r2(0.0f, 0.0f, (b + a) / (a - b), -1.0f), r3(0.0f, 0.0f, (b + b) * a / (a - b), 0.0f) {}
};

extern "C" Mat4Persp func_0008C7A8(float fov, float aspect, float a, float b) {
    return Mat4Persp(sce_paf_private_tanf(fov * 0.5f), aspect, a, b);
}

extern "C" Mat4Persp func_0008C880(float t, float aspect, float a, float b) {
    return Mat4Persp(t, aspect, a, b);
}


#if FW_VERSION == 100
struct Mat4Frustum {
    vec4 r0, r1, r2, r3;
    Mat4Frustum(float m00, float m11, float m20, float m21, float m22, float m32)
        : r0(m00, 0.0f, 0.0f, 0.0f),
          r1(0.0f, m11, 0.0f, 0.0f),
          r2(m20, m21, m22, -1.0f),
          r3(0.0f, 0.0f, m32, 0.0f) {}
};

extern "C" Mat4Frustum func_0008C908(float l, float r, float b, float t, float n, float f) {
    float ix = 1.0f / (r - l);
    float iy = 1.0f / (t - b);
    float iz = 1.0f / (f - n);
    float m20 = (r + l) * ix;
    float m21 = (t + b) * iy;
    float m22 = -(f + n) * iz;
    float m32 = (-2.0f * f * n) * iz;
    float n2 = n + n;
    float m00 = n2 * ix;
    float m11 = n2 * iy;
    return Mat4Frustum(m00, m11, m20, m21, m22, m32);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008C908);
#endif

struct Mat4Ortho {
    vec4 r0, r1, r2, r3;
    Mat4Ortho(float l, float r, float b, float t, float n, float f) : r0(1.0f / (r - l) * 2.0f, 0.0f, 0.0f, 0.0f), r1(0.0f, 1.0f / (t - b) * 2.0f, 0.0f, 0.0f), r2(0.0f, 0.0f, 1.0f / (f - n) * -2.0f, 0.0f), r3(-(r + l) * (1.0f / (r - l)), -(t + b) * (1.0f / (t - b)), -(f + n) * (1.0f / (f - n)), 1.0f) {}
};

extern "C" Mat4Ortho func_0008C9C4(float l, float r, float b, float t, float n, float f) {
    return Mat4Ortho(l, r, b, t, n, f);
}

#if FW_VERSION == 100
extern "C" {
vec4 func_0008A790(const vec4 &);
vec4 func_0008A700(const vec4 &, const vec4 &);
}

struct Mat4LookAt {
    vec4 r0, r1, r2, r3;
    Mat4LookAt(float m00, float m01, float m02, float m03,
               float m10, float m11, float m12, float m13,
               float m20, float m21, float m22, float m23,
               float m30, float m31, float m32, float m33)
        : r0(m00, m01, m02, m03), r1(m10, m11, m12, m13), r2(m20, m21, m22, m23), r3(m30, m31, m32, m33) {}
};

extern "C" Mat4LookAt func_0008CA74(vec4 const &eye, vec4 const &at, vec4 const &up) {
    vec4 z = func_0008A790(at - eye);
    vec4 u = func_0008A790(up);
    vec4 x = func_0008A790(func_0008A700(z, u));
    u = func_0008A700(x, z);
    return Mat4LookAt(
        x.x, u.x, -z.x, 0.0f,
        x.y, u.y, -z.y, 0.0f,
        x.z, u.z, -z.z, 0.0f,
        -func_0008A6D0((void *)&eye, (void *)&x),
        -func_0008A6D0((void *)&eye, (void *)&u),
        func_0008A6D0((void *)&eye, (void *)&z),
        1.0f
    );
}

extern "C" Mat4LookAt func_0008CC24(float ex, float ey, float ez, float cx, float cy, float cz, float ux, float uy, float uz) {
    return func_0008CA74(vec4(ex, ey, ez, 1.0f), vec4(cx, cy, cz, 1.0f), vec4(ux, uy, uz, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008CA74);

extern "C" Mat4Ops func_0008CA74(vec4 const &eye, vec4 const &at, vec4 const &up);
extern "C" Mat4Ops func_0008CC24(float ex, float ey, float ez, float cx, float cy, float cz, float ux, float uy, float uz) {
    return func_0008CA74(vec4(ex, ey, ez, 1.0f), vec4(cx, cy, cz, 1.0f), vec4(ux, uy, uz, 1.0f));
}
#endif

extern "C" Mat4Q func_0008CCCC(float x, float y, float z, float w);
extern "C" Mat4Q func_0008CC94(float *v);

Mat4Q func_0008CC94(float *v) {
    return func_0008CCCC(v[0], v[1], v[2], v[3]);
}

extern "C" Mat4Q func_0008CCCC(float x, float y, float z, float w) {
    return Mat4Q(x, y, z, w);
}

s32 func_0008CD8C(s32 arg0) {
    ((void (*)(void)) func_0008A9D8)();
    return arg0;
}

#if FW_VERSION == 100
extern "C" vec4 func_0008CDB4(const vec4 &a, const vec4 &b) {
    float ax = a.x, ay = a.y, az = a.z, aw = a.w;
    float bx = b.x, by = b.y, bz = b.z, bw = b.w;
    return vec4(
        aw * bx + bw * ax + ay * bz - az * by,
        aw * by + bw * ay + az * bx - ax * bz,
        aw * bz + bw * az + ax * by - ay * bx,
        aw * bw - ax * bx - ay * by - az * bz
    );
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008CDB4);
#endif

#if FW_VERSION == 100
extern "C" void *func_0008CE5C(vec4 *out, const vec4 *a, float t, const vec4 *b) {
    bool neg = false;
    float c = a->x * b->x + a->y * b->y + a->z * b->z + a->w * b->w;
    if (c < 0.0f) {
        c = -c;
        neg = true;
    }
    float ang = sce_paf_private_acosf(c);
    float s = sce_paf_private_sinf(ang);
    if (s == 0.0f) {
        *out = *b;
        return out;
    }
    float k0 = sce_paf_private_sinf((1.0f - t) * ang) / s;
    float k1 = sce_paf_private_sinf(t * ang) / s;
    if (neg) k1 = -k1;
    out->x = a->x * k0 + b->x * k1;
    out->y = a->y * k0 + b->y * k1;
    out->z = a->z * k0 + b->z * k1;
    out->w = a->w * k0 + b->w * k1;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008CE5C);
#endif

struct Mat4_M2Q {
    vec4 r0, r1, r2, r3;
};

extern "C" vec4 func_0008CFF0(const Mat4_M2Q &m) {
    float t = m.r0.x + m.r1.y + m.r2.z + 1.0f;
    if (t > 0.01f) {
        float s = sce_paf_private_sqrtf(t) * 0.5f;
        float inv = 0.25f / s;
        return vec4((m.r1.z - m.r2.y) * inv, (m.r2.x - m.r0.z) * inv, (m.r0.y - m.r1.x) * inv, s);
    } else if (m.r0.x > m.r1.y) {
        if (m.r0.x > m.r2.z) {
            float s = sce_paf_private_sqrtf(m.r0.x + 1.0f - m.r1.y - m.r2.z) * 0.5f;
            float inv = 0.25f / s;
            return vec4(s, (m.r1.x + m.r0.y) * inv, (m.r2.x + m.r0.z) * inv, (m.r1.z - m.r2.y) * inv);
        }
    } else if (m.r1.y > m.r2.z) {
        float s = sce_paf_private_sqrtf(m.r1.y + 1.0f - m.r2.z - m.r0.x) * 0.5f;
        float inv = 0.25f / s;
        return vec4((m.r1.x + m.r0.y) * inv, s, (m.r2.y + m.r1.z) * inv, (m.r2.x - m.r0.z) * inv);
    }
    float s = sce_paf_private_sqrtf(m.r2.z + 1.0f - m.r0.x - m.r1.y) * 0.5f;
    float inv = 0.25f / s;
    return vec4((m.r2.x + m.r0.z) * inv, (m.r2.y + m.r1.z) * inv, s, (m.r0.y - m.r1.x) * inv);
}

struct Q_D21C { float x, y, z, w; };
extern "C" Q_D21C *func_0008D21C(Q_D21C *r, float const *e);

extern "C" Q_D21C *func_0008D21C(Q_D21C *r, float const *e) {
    float a = e[0] * 0.5f;
    float b = e[1] * 0.5f;
    float c = e[2] * 0.5f;
    float cx = sce_paf_private_cosf(a);
    float sx = sce_paf_private_sinf(a);
    float cy = sce_paf_private_cosf(b);
    float sy = sce_paf_private_sinf(b);
    float cz = sce_paf_private_cosf(c);
    float sz = sce_paf_private_sinf(c);
    r->x = cz * cy * sx - cx * sz * sy;
    r->y = cx * cz * sy + cy * sz * sx;
    r->z = cx * cy * sz - cz * sy * sx;
    r->w = cz * cy * cx + sz * sy * sx;
    return r;
}

struct Q_D330 { float x, y, z, w; };
extern "C" Q_D330 *func_0008D330(Q_D330 *r, float const *e);

extern "C" Q_D330 *func_0008D330(Q_D330 *r, float const *e) {
    float a = e[0] * 0.5f;
    float b = e[1] * 0.5f;
    float c = e[2] * 0.5f;
    float cx = sce_paf_private_cosf(a);
    float sx = sce_paf_private_sinf(a);
    float cy = sce_paf_private_cosf(b);
    float sy = sce_paf_private_sinf(b);
    float cz = sce_paf_private_cosf(c);
    float sz = sce_paf_private_sinf(c);
    r->x = cy * cz * sx + sy * cx * sz;
    r->y = sy * cx * cz - cy * sx * sz;
    r->z = cy * cx * sz - sy * cz * sx;
    r->w = cy * cx * cz + sy * sx * sz;
    return r;
}

extern "C" vec4 func_0008D440(vec4 const &axis, float ang) {
    float h = ang * 0.5f;
    vec4 r = func_0008A790(axis) * sce_paf_private_sinf(h);
    r.w = sce_paf_private_cosf(h);
    return r;
}

#if FW_VERSION == 100
extern "C" float sce_paf_private_atan2f(float, float);
extern "C" float func_000BEF58(float);
extern "C" vec4 *func_0008D4A4(vec4 *out, const vec4 *q) {
    float x = q->x, y = q->y, z = q->z, w = q->w;
    float s = (2.0f * w) * y - (2.0f * z) * x;
    float ax, ay, az, m00, m01, m12, m22;
    if (s <= 0.99995f && s >= -0.99995f) {
        m00 = 1.0f - (2.0f * y) * y - (2.0f * z) * z;
        m01 = (2.0f * x) * y + (2.0f * w) * z;
        m22 = 1.0f - (2.0f * x) * x - (2.0f * y) * y;
        m12 = (2.0f * y) * z + (2.0f * w) * x;
        ay = func_000BEF58(s);
    } else {
        m00 = 1.0f - (2.0f * x) * x - (2.0f * z) * z;
        m01 = (2.0f * w) * z - (2.0f * x) * y;
        ay = sce_paf_private_atan2f(s, 1.0f - (2.0f * x) * x - (2.0f * y) * y);
        m12 = 0.0f;
        m22 = 1.0f;
    }
    ax = sce_paf_private_atan2f(m12, m22);
    az = sce_paf_private_atan2f(m01, m00);
    out->x = ax;
    out->y = ay;
    out->z = az;
    out->w = 1.0f;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008D4A4);
#endif

#if FW_VERSION == 100
extern "C" float func_000BEF58(float);
extern "C" float sce_paf_private_atan2f(float, float);

extern "C" vec4 func_0008D608(vec4 const &q) {
    float x = q.x, y = q.y, z = q.z, w = q.w;
    float w2 = w + w;
    float y2 = y + y;
    float s = w2 * x - y2 * z;
    float ex, ay, ax, az, aw;
    if (s <= 0.99995f && s >= -0.99995f) {
        float x2 = x + x;
        float z2 = z + z;
        aw = 1.0f - x2 * x - z2 * z;
        az = x2 * y + w2 * z;
        ax = 1.0f - x2 * x - y2 * y;
        ay = z2 * x + w2 * y;
        ex = func_000BEF58(s);
    } else {
        float x2 = x + x;
        float xx = x2 * x;
        float yy = y2 * y;
        float one_yy = 1.0f - yy;
        float z2 = z + z;
        float zz = z2 * z;
        ay = w2 * y - z2 * x;
        ax = one_yy - zz;
        az = 0.0f;
        aw = 1.0f;
        ex = sce_paf_private_atan2f(s, 1.0f - xx - zz);
    }
    return vec4(ex, sce_paf_private_atan2f(ay, ax), sce_paf_private_atan2f(az, aw), 1.0f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008D608);
#endif

struct V4_8D76C {
    float x, y, z, w;
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct M4_8D76C {
    V4_8D76C r[4];
};
extern "C" M2C_UNK func_0008D76C(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        ((M4_8D76C *)&D_000E2050)->r[0].set(1.0f, 0.0f, 0.0f, 0.0f);
        ((M4_8D76C *)&D_000E2050)->r[1].set(0.0f, 1.0f, 0.0f, 0.0f);
        ((M4_8D76C *)&D_000E2050)->r[2].set(0.0f, 0.0f, 1.0f, 0.0f);
        ((M4_8D76C *)&D_000E2050)->r[3].set(0.0f, 0.0f, 0.0f, 1.0f);
        ((V4_8D76C *)&D_000E2090)->set(0.0f, 0.0f, 0.0f, 1.0f);
    }
}
extern const u32 k_vthdr_1080F8[2] = { 0, 0 };

void func_0008D800(void) {
    func_0008D76C(1, 0xFFFF);
}


extern "C" void func_0008D820(void **t) {
    func_0008E13C(t, 0, 0, -1, 1, 1, 1, 0, 0);
    t[0] = ((char*)&D_000DB0D8);
    t[0x78 / 4] = 0;
}


extern "C" void func_0008D878(void **t) {
    func_0008E13C(t, 0, 0, -1, 1, 1, 1, 0, 0);
    t[0] = ((char*)&D_000DB0D8);
    t[0x78 / 4] = 0;
}

struct Surf8EB78;
struct S_8ED90;
struct Clut_8ED90;
extern "C" s32 func_0008EB78(Surf8EB78 *, s32, s32);
extern "C" s32 func_0008ED90(S_8ED90 *, Clut_8ED90 **);

struct SurfInit_A7FB8 {
    void *vptr;
    u8 pad4[0x74];
    s32 unk78;
};

static inline __attribute__((always_inline)) void init_A7FB8(SurfInit_A7FB8 *self, s32 w, s32 h, s32 mode, s32 numBuf, s32 depthMode, s32 unk78) {
    func_0008E13C(self, w, h, mode, 1, 1, numBuf, 0, 0);
    self->vptr = &D_000DB0D8;
    self->unk78 = unk78;
    if (__builtin_expect(numBuf >= 2, 0)) {
        func_0008EB78((Surf8EB78 *)self, 1, 1);
    }
    void *surf = operator new(0x78);
    new (surf) paf::Surface(w, h, (ImageMode)depthMode, (ImageOrder)1, true, 1, 0, 0);
    paf::SurfaceRCPtr<paf::Surface> tmp((paf::Surface *)surf);
    func_0008ED90((S_8ED90 *)self, (Clut_8ED90 **)&tmp);
}

struct Surf_A7FB8 : SurfInit_A7FB8 { void Method(s32 w, s32 h, s32 mode, s32 numBuf, s32 depthMode, s32 unk78); };
void Surf_A7FB8::Method(s32 w, s32 h, s32 mode, s32 numBuf, s32 depthMode, s32 unk78) {
    init_A7FB8(this, w, h, mode, numBuf, depthMode, unk78);
}

struct Surf_A80E4 : SurfInit_A7FB8 { void Method(s32 w, s32 h, s32 mode, s32 numBuf, s32 depthMode, s32 unk78); };
void Surf_A80E4::Method(s32 w, s32 h, s32 mode, s32 numBuf, s32 depthMode, s32 unk78) {
    init_A7FB8(this, w, h, mode, numBuf, depthMode, unk78);
}

extern "C" s32 func_0008DD44(s32 *arg0) {
    s32 r = 0x64;
    if (__builtin_expect(arg0[0x18] != 0, 1)) {
        func_000A82B4((struct PafSurfaceObj *)arg0);
        D_0010FC2C = arg0;
        r = 0;
    }
    return r;
}

Class_000DB0D8::~Class_000DB0D8() {
}

void func_000A82B4(struct PafSurfaceObj *arg0) {
    s32 temp_a4;
    s32 temp_v0;

    temp_a4 = arg0->buf;
    if ((temp_a4 != 0) && ((u32) arg0->mode8 < 4U)) {
        if (D_0010FC20 == 0) {
            sceGuDispBuffer(arg0->width, arg0->height1C, temp_a4 + (arg0->pitch * arg0->unk4C) + 0xFC000000, (s32) (arg0->unk44 * 8) >> arg0->bppShift);
            temp_v0 = arg0->unk78;
            if (temp_v0 == 0) {

            } else {
                sceDisplaySetFrameBuf(temp_v0, 0x200, 3, 1);
            }
            D_0010FC20 = 1;
        }
    }
}

#if FW_VERSION == 100
extern "C" void func_0008DE0C(struct PafSurfaceObj *arg0);
extern "C" void sceGuSwapBuffers(void *);
extern "C" int sceDmacMemcpy(void *, void *, int);

void func_0008DE0C(struct PafSurfaceObj *arg0) {
    ((s32(*)(...))func_000A9B48)();
    if (arg0->unk78 == 0) {
        if (arg0->buf == 0) {

        } else {
            sceGuSwapBuffers(arg0);
        }
    } else {
        sceDmacMemcpy(arg0->unk78, func_0008F7F0((Surf8F7F0 *) arg0, arg0->unk4C), arg0->pitch);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008DE0C);
#endif

extern "C" int func_0008DF90(int x) {
    int m = x & (x - 1);
    int r = 1;
    if (x > 0) {
        int n, t, u, k;
        r = x;
        n = (x - 0x100) >> 16;
        n &= 8;
        x <<= n;
        t = ((x - 0x1000) >> 16) & 4; x <<= t; n += t;
        t = ((x - 0x4000) >> 16) & 2; x <<= t; n += t;
        u = ~(x >> 15);
        x >>= 14;
        k = (x & u) - n;
        if (m) r = 1 << (k + 14);
    }
    return r;
}

void func_0008E040(s32 arg0, s32 arg1) {
    func_00091848((s32) &D_000E20E8, arg0, arg1);
    D_000E20C8 = 1;
}

#if FW_VERSION == 100
struct SemaLk_A8484 {
    s32 *s;
    SemaLk_A8484(s32 *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk_A8484() { sceKernelSignalSema(*s, 1); }
};
struct Surf_A8484 { u8 pad[0x58]; void *f58; u8 pad5C[0x18]; void *pool; };
extern s32 D_0010FC40;
extern "C" void func_000A8484(void *pool) {
    SemaLk_A8484 lk(&D_0010FC40);
    for (LinkNode_FC30 *n = D_0010FC30.b; n != &D_0010FC30; n = n->b) {
        if (n == &D_0010FC38) continue;
        Surf_A8484 *s = n ? (Surf_A8484 *) ((u8 *) n - 0x10) : 0;
        if (s->pool == pool) {
            s->f58 = 0;
            s->pool = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000A8484);
#endif

#if FW_VERSION == 100
extern "C" s32 surf_get_bpp_8E13C(s32) __attribute__((pure));
struct Surf_A8A98;
extern "C" void func_000A8A98(Surf_A8A98 *, s32);
struct LinkNode_FC30;
extern "C" void func_000A9CA4(s32, LinkNode_FC30 *);

enum ImageMode_8E13C { IM_8E13C_0 = 0 };
enum ImageOrder_8E13C { IO_8E13C_0 = 0 };

struct SurfLink_8E13C {
    SurfLink_8E13C *a;
    SurfLink_8E13C *b;
    SurfLink_8E13C() { b = this; a = this; }
};

struct SurfClutPtr_8E13C {
    s32 p;
    SurfClutPtr_8E13C() { func_0000A7CC(&p, 0); }
};

struct SurfClutPtr2_8E13C {
    s32 p;
    SurfClutPtr2_8E13C() { func_0000AC40(&p, 0); }
};

struct SurfBase_8E13C {
    s32 refCount;
    const ImageMode_8E13C mode;
    s32 bpp;
    virtual ~SurfBase_8E13C();
    SurfBase_8E13C(ImageMode_8E13C m) : refCount(0), mode(m) {
        bpp = surf_get_bpp_8E13C(m);
    }
};

struct SurfObj_8E13C : public SurfBase_8E13C, public SurfLink_8E13C {
    s32 w;
    s32 h;
    ImageOrder_8E13C order;
    bool swizzled;
    u8 pad25[3];
    s32 flags;
    u8 pad2C[0x40 - 0x2C];
    s32 f40;
    u8 pad44[4];
    s32 numBuf;
    u8 pad4C[0x58 - 0x4C];
    void *buf;
    s32 f5C;
    u8 pad60[0x6C - 0x60];
    SurfClutPtr_8E13C f6C;
    SurfClutPtr2_8E13C f70;
    void *pool;
    virtual ~SurfObj_8E13C();
    SurfObj_8E13C(s32 w_, s32 h_, ImageMode_8E13C mode_, ImageOrder_8E13C order_, bool swizzled_, s32 numBuf_, void *buf_, s32 stride_);
    SurfObj_8E13C(void *pool_, s32 w_, s32 h_, ImageMode_8E13C mode_, ImageOrder_8E13C order_, bool swizzled_, s32 numBuf_);
    s32 AllocVram();
};

SurfObj_8E13C::SurfObj_8E13C(s32 w_, s32 h_, ImageMode_8E13C mode_, ImageOrder_8E13C order_, bool swizzled_, s32 numBuf_, void *buf_, s32 stride_)
    : SurfBase_8E13C(mode_),
      SurfLink_8E13C(),
      w(w_),
      h(h_),
      order(order_),
      swizzled(swizzled_),
      flags((buf_ != 0) ? 2 : 0),
      numBuf(numBuf_),
      f6C(),
      f70(),
      pool(0)
{
    SemaLk_A8484 lk(&D_0010FC40);
    func_000A8A98((Surf_A8A98 *)this, stride_);
    buf = buf_;
    if (buf_ == 0) {
        func_000A9CA4(1, 0);
        AllocVram();
    }
}

extern const char D_00108118[];
extern "C" void *func_00090714(u8 *, s32, s32);

SurfObj_8E13C::SurfObj_8E13C(void *pool_, s32 w_, s32 h_, ImageMode_8E13C mode_, ImageOrder_8E13C order_, bool swizzled_, s32 numBuf_)
    : SurfBase_8E13C(mode_),
      SurfLink_8E13C(),
      w(w_),
      h(h_),
      order(order_),
      swizzled(swizzled_),
      flags(2),
      numBuf(numBuf_),
      f6C(),
      f70(),
      pool(pool_)
{
    SemaLk_A8484 lk(&D_0010FC40);
    func_000A8A98((Surf_A8A98 *)this, 0);
    if (pool_ != NULL) {
        buf = func_00090714((u8 *)pool_, 1 << f5C, f40 * numBuf_);
        if (buf == NULL) {
            sce_paf_private_printf(D_00108118, this, f40 * numBuf_, w_, h_, mode_);
        }
    } else {
        buf = NULL;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008E13C);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", _ZN3paf7SurfaceC1Eii9ImageMode10ImageOrderbiPvi);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000A8798);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi);
#endif

#if FW_VERSION == 100
struct Node_A8A98 {
    Node_A8A98 *next;
    Node_A8A98 *prev;
};
struct Surf_A8A98 {
    void *vt;
    s32 f04;
    s32 mode;
    u32 bppShift;
    Node_A8A98 node;
    s32 w;
    s32 h;
    s32 order;
    s32 f24;
    s32 f28;
    u8 f2C;
    u8 pad2D[3];
    s32 texW;
    s32 texH;
    float scaleX;
    float scaleY;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    u8 f54;
    u8 pad55[3];
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    void SetStride(s32 stride);
    s32 CalcPriority();
};

void Surf_A8A98::SetStride(s32 stride) {
    s32 padX = (this->f74 != 0 && (this->w & (this->w - 1)) != 0) ? 1 : 0;
    s32 padY = (this->f74 != 0 && (this->h & (this->h - 1)) != 0) ? 1 : 0;
    if (stride == 0) {
        stride = (((this->w + padX) << this->bppShift) + 7) >> 3;
    }
    if (this->bppShift == 0) {
        stride = 0;
    }
    func_000AA924_v100((struct PafSurfaceObj *)this, stride);
    func_000AA988((s32 *) this, this->h + padY);
    this->texW = func_0008DF90(this->w);
    this->texH = func_0008DF90(this->h);
    this->scaleX = (float) this->w / (float) this->texW;
    this->scaleY = (float) this->h / (float) this->texH;
    this->f54 = 0;
    this->f2C = 0;
    this->f4C = 0;
    this->f50 = 0;
    func_0000AC60((s32) &this->f6C, 0);
    this->f60 = 0;
    this->f68 = CalcPriority();
    Node_A8A98 *head = *(Node_A8A98 **) &D_0010FC30;
    Node_A8A98 *n = &this->node;
    this->node.next = head;
    n->prev = head->prev;
    head->prev->next = n;
    head->prev = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000A8A98);
#endif

#if FW_VERSION == 100
extern "C" {
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceKernelSignalSema(s32, s32);
void func_000907CC(char *, int);
extern s32 D_0010FC40;
extern void *D_0010FC24;
extern void *D_0010FC28;
}
struct SemaLock_SurfDtor {
    s32 *sema;
    SemaLock_SurfDtor(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_SurfDtor() { sceKernelSignalSema(*sema, 1); }
};
struct Node_SurfDtor {
    Node_SurfDtor *next;
    Node_SurfDtor *prev;
    inline void Unlink() {
        next->prev = prev;
        prev->next = next;
    }
};
struct RCBase_SurfDtor {
    virtual ~RCBase_SurfDtor();
    s32 refCount;
};
struct RCPtr_SurfDtor {
    RCBase_SurfDtor *ptr;
    ~RCPtr_SurfDtor() {
        if (ptr != 0 && --ptr->refCount <= 0) delete ptr;
    }
};
class SurfBase_SurfDtor {
public:
    virtual ~SurfBase_SurfDtor() {}
    virtual void key_anchor();
};
class Surface_Dtor : public SurfBase_SurfDtor {
public:
    u8 pad0[0x10 - 4];
    Node_SurfDtor node;
    u8 pad1[0x58 - 0x18];
    void *buf;
    u8 pad2[0x6C - 0x5C];
    RCPtr_SurfDtor f6C;
    RCPtr_SurfDtor f70;
    void *pool;
    virtual ~Surface_Dtor();
    virtual void key_anchor();
};
Surface_Dtor::~Surface_Dtor() {
    SemaLock_SurfDtor lk(&D_0010FC40);
    ((void (*)(void *)) func_000A9C14)(this);
    if (pool != 0) {
        if (__builtin_expect(buf != 0, 0)) {
            func_000907CC((char *) pool, (int) buf);
        }
    }
    if (D_0010FC24 == this) D_0010FC24 = 0;
    if (D_0010FC28 == this) D_0010FC28 = 0;
    node.Unlink();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", _ZN14Class_001081C8D2Ev);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", _ZN14Class_001081C8D1Ev);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", _ZN14Class_001081C8D0Ev);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0008A790", D_000DB0D8);

INCLUDE_RODATA("nonmatchings/pafmini_0008A790", D_00108118);

INCLUDE_RODATA("nonmatchings/pafmini_0008A790", D_0010815C);

INCLUDE_RODATA("nonmatchings/pafmini_0008A790", D_0010819C);

#if FW_VERSION == 100
struct Surf8EB78 {
    u8 pad0[0x48];
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 SetMode(s32 mode, s32 val);
};
extern "C" s32 func_0008ED1C(Surf8EB78 *);
s32 Surf8EB78::SetMode(s32 mode, s32 val) {
    if (val >= 0 && val < this->unk48) {
        switch (mode) {
        case 0:
            this->unk4C = val;
            if (this == D_0010FC24) {
                func_0008EC24(this, 0.0f, 0.0f, 1.0f, 1.0f);
            }
            break;
        case 1:
            this->unk50 = val;
            if (this == D_0010FC28) {
                func_0008ED1C(this);
            }
            break;
        }
        return 0;
    }
    return 0x66;
}
extern const u32 k_pad_1081AC[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008EB78);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0008A790", D_001081B8);

INCLUDE_RODATA("nonmatchings/pafmini_0008A790", D_001081C8);

INCLUDE_RODATA("nonmatchings/pafmini_0008A790", D_001081E8);

INCLUDE_RODATA("nonmatchings/pafmini_0008A790", D_000DB140);

s32 paf::Surface::GetActivePage(paf::Surface::PageMode mode) const {
    if (mode == 1) {
        return *(s32 *) ((u8 *) this + 0x50);
    }
    return *(s32 *) ((u8 *) this + 0x4C);
}

#if FW_VERSION == 100
extern void *D_0010FC24;
extern "C" void func_000AAA54(void);
extern "C" s32 func_000AA6D0(void *, float, float, float, float);
extern "C" void func_0008F974(void *);
struct Surf_8EC24 {
    u8 pad0[0x2C];
    u8 f2C;
    u8 pad2D[0x2B];
    void *f58;
    u32 f5C;
    void *f60;
    s32 Method(float f12, float f13, float f14, float f15);
};
s32 Surf_8EC24::Method(float f12, float f13, float f14, float f15) {
    if (this->f58 == 0 && this->f60 == 0) {
        return 0x66;
    }
    if (this->f2C != 0) {
        func_000AAA54();
        this->f2C = 0;
    }
    s32 r = func_000AA6D0(this, f12, f13, f14, f15);
    if (r == 0) {
        D_0010FC24 = this;
        func_0008F974(this);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008EC24);
#endif

s32 func_0008ED14(void) {
    return 0x67;
}

#if FW_VERSION == 100
struct S_0008ED1C { u8 pad[0x24]; u8 f24; u8 pad2[0x3B]; void *f60; s32 f64; s32 f68; s32 *f6C;     s32 GetVal();
};
extern "C" s32 func_000AA814(void *);
extern "C" s32 func_000AA8A8(s32 *);
s32 S_0008ED1C::GetVal() {
    if (!this->f24) return 0x67;
    if (!this->f60) return 0x64;
    s32 r = func_000AA814(this);
    if (r == 0) {
        D_0010FC28 = this;
        if (this->f6C != 0) {
            r = func_000AA8A8(this->f6C);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008ED1C);
#endif

#if FW_VERSION == 100
struct Clut_8ED90 { u8 pad[0x24]; u8 f24; };
struct S_8ED90 { u8 pad[0x6C]; Clut_8ED90 *f6C;     s32 SetClut(Clut_8ED90 **clut);
};
s32 S_8ED90::SetClut(Clut_8ED90 **clut) {
    if (*clut != 0) {
        if (!(*clut)->f24) return 0x65;
        if (D_0010FC28 == this) {
            s32 r = func_000AA8A8((s32 *) *clut);
            if (r != 0) return r;
        }
    }
    func_0000AC60((s32) &this->f6C, (s32) *clut);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008ED90);
#endif

void func_000A91E4(void *arg0) {
    func_0000AC60((s32) ((char *) arg0 + 0x6C), 0);
}

int paf::Surface::AttachCLUT(paf::SurfaceRCPtr<paf::SurfaceCLUT> const &clut) {
    int r = 0x66;
    paf::SurfaceCLUT *p = clut.ptr;

    if (p) {
        func_0000ACD8((s32) ((u8 *) this + 0x70), (M2C_UNK) p);
        r = 0;
    }
    return r;
}

void func_0008EE64(s32 arg0) {
    func_0000ACD8(arg0 + (0x70 + LAYOUT_282_M16), 0);
}

#if FW_VERSION == 100
extern "C" s32 func_0008EE84(char *obj) {
    PafSemaLock lock(&D_0010FC40);
    if (*(u8 *)(obj + 0x24) == 0) {
        return 0x65;
    }
    if (D_0010FC2C == obj) {
        LinkNode_FC30 *old = D_0010FC30.b;
        D_0010FC38.a = &D_0010FC30;
        D_0010FC30.b = &D_0010FC38;
        D_0010FC38.b = old;
        old->a = &D_0010FC38;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008EE84);
#endif

#if FW_VERSION == 100
struct Pool_8EF28 {
    u8 pad0[0x24];
    u8 f24;
    s32 Cleanup();
};
struct Surf_8EF28 {
    u8 pad0[0x28];
    s32 state28;
    u8 pad2C[0x14];
    s32 f40;
    s32 f44;
    s32 f48;
    u8 pad4C[0xC];
    void *f58;
    s32 f5C;
    void *f60;
};
extern "C" u8 *func_000AA6B8(u32);
extern "C" void func_000A9C14(void *);
extern "C" void func_000AB080(void *, void *, void *, s32);
extern "C" void func_000A9CA4(int, LinkNode_FC30 *);

s32 Pool_8EF28::Cleanup() {
    PafSemaLock lk(&D_0010FC40);
    if (!this->f24) {
        return 0x65;
    }
    if (D_0010FC2C != this) {
        return 0;
    }
    LinkNode_FC30 *n = D_0010FC30.b;
    Surf_8EF28 *s;
    for (; n != &D_0010FC30; n = n->b) {
        if (n == &D_0010FC38) {
            n = n->b;
            D_0010FC38.a->b = D_0010FC38.b;
            D_0010FC38.b->a = D_0010FC38.a;
            break;
        }
        s = n ? (Surf_8EF28 *)((u8 *)n - 0x10) : 0;
        if (s->state28 != 0) {
            s->state28 = 1;
        }
        if (s->state28 == 1 && s->f60 == 0 && s->f58 != 0 && *(u8 *)&D_000E20C8 != 0) {
            func_0008F824((struct PafSurfaceObj *)s);
            if (s->f60 == 0 && *(u8 *)&D_000E20C8 != 0) {
                func_000A9CA4(1, n->b);
                func_0008F824((struct PafSurfaceObj *)s);
            }
            {
                PafSemaLock lk2((s32 *)func_000AA6B8((u32)s->f60));
                if (s->f60 != 0) {
                    func_000AB080(this, s->f60, s->f58, s->f40 * s->f48);
                } else {
                    *(u8 *)&D_000E20C8 = 0;
                }
            }
        }
    }
    for (; n != &D_0010FC30; n = n->b) {
        s = n ? (Surf_8EF28 *)((u8 *)n - 0x10) : 0;
        if (s->state28 == 1) {
            s->state28 = 2;
            func_000A9C14(s);
        } else if (s->state28 == 2) {
            return 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008EF28);
#endif

int paf::Surface::Lock() {
    PafSemaLock lock(&D_0010FC44);

    if (*((u8 *) this + 0x54) == 0) {
        *((u8 *) this + 0x54) = 1;
        return func_0008F7F0((Surf8F7F0 *)this, 0);
    }
    return 0;
}

#if FW_VERSION == 100
struct SurfUnlock {
    u8 pad0[0x2C];
    u8 unk2C;
    u8 pad2D[0x13];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    u8 pad4C[8];
    u8 unk54;
    u8 pad55[3];
    void *unk58;
    s32 pad5C;
    void *unk60;
};
extern "C" u8 *func_000AA6B8(u32);
extern "C" void func_000AB080(void *, void *, void *, s32);
int paf::Surface::Unlock() {
    PafSemaLock lock(&D_0010FC44);

    if (locked != 0) {
        dirty = 1;
        locked = 0;
        PafSemaLock lock2((s32 *) func_000AA6B8((u32) buf60));
        if (buf60 != 0 && buf58 != 0) {
            func_000AB080(this, buf60, buf58, pageSize * pageCount);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", _ZN3paf7Surface6UnlockEv);
#endif

#if FW_VERSION == 100
struct Surf_AAB18;
extern "C" {
s32 func_000AAB18(Surf_AAB18 *, u8 *, u8 *, s32, s32);
s32 func_000AADDC(void *, void *);
}

struct SurfCopyRaw {
    u8 pad0[0xC];
    u32 bppShift;
    u8 pad10[0x8];
    s32 w;
    s32 h;
    s32 order;
    u8 pad24[8];
    u8 f2C;
    u8 pad2D[0x13];
    s32 f40;
    s32 f44;
    s32 f48;
    u8 pad4C[0xC];
    s32 f58;
    s32 f5C;
    s32 f60;
    u8 pad64[0x10];
    s32 f74;
};

int paf::Surface::Copy(int page, const void *src, ImageOrder order, int stride) {
    if (page < 0 || page >= this->pageCount || src == 0) {
        return 0x66;
    }
    PafSemaLock lock((s32 *) func_000AA6B8((u32) this->buf60));
    u8 *dst = (u8 *) func_0008F7F0((Surf8F7F0 *)this, page);
    if (dst == 0) {
        return 0x64;
    }
    if (stride == 0) {
        stride = ((this->width << this->bitsPerEntry) + 7) >> 3;
    }
    s32 ret;
    if (this->order == 1 && order == 1) {
        s32 rowBytes = ((this->width << this->bitsPerEntry) + 7) >> 3;
        if (this->stride == stride) {
            func_000AB080(this, dst, (void *) src, this->stride * this->height);
        } else {
            u8 *d = dst;
            for (s32 y = 0; y < this->height; y++) {
                sce_paf_private_memcpy(d, src, rowBytes);
                d += this->stride;
                src = (const u8 *) src + stride;
            }
        }
        ret = 0;
    } else {
        ret = func_000AAB18((Surf_AAB18 *) this, dst, (u8 *) src, (s32) order, stride);
    }
    if (this->unk74 != 0 && ret == 0) {
        if (this->order == 1) {
            if ((this->width & (this->width - 1)) != 0) {
                u8 *p;
                s32 y;
                switch ((s32) this->bitsPerEntry) {
                case 2:
                    p = dst + (this->width >> 1);
                    if ((this->width & 1) != 0) {
                        for (y = 0; y < this->height; y++) {
                            *p = (*p & 0xF) | (*p << 4);
                            p += this->stride;
                        }
                    } else {
                        for (y = 0; y < this->height; y++) {
                            *p = p[-1] >> 4;
                            p += this->stride;
                        }
                    }
                    break;
                case 3:
                    p = dst + this->width;
                    for (y = 0; y < this->height; y++) {
                        *p = p[-1];
                        p += this->stride;
                    }
                    break;
                case 4:
                    p = dst + this->width * 2;
                    for (y = 0; y < this->height; y++) {
                        *(u16 *) p = ((u16 *) p)[-1];
                        p += this->stride;
                    }
                    break;
                case 5:
                    p = dst + this->width * 4;
                    for (y = 0; y < this->height; y++) {
                        *(u32 *) p = ((u32 *) p)[-1];
                        p += this->stride;
                    }
                    break;
                }
            }
            if ((this->height & (this->height - 1)) != 0) {
                sce_paf_private_memcpy(dst + this->stride * this->height, dst + this->stride * (this->height - 1), this->stride);
            }
        } else {
            ret = func_000AADDC(this, dst);
        }
    }
    if (ret == 0) {
        if (this->buf60 != 0 && this->buf58 != 0) {
            s32 off = this->pageSize * page;
            func_000AB080(this, (u8 *) this->buf60 + off, (u8 *) this->buf58 + off, this->pageSize);
        }
        this->dirty = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", _ZN3paf7Surface4CopyEiPKv10ImageOrderi);
#endif

#if FW_VERSION == 100
struct SurfCopy {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
    s32 unk1C;
    ImageOrder unk20;
    u8 pad24[0x20];
    s32 unk44;
    s32 unk48;
};
int paf::Surface::Copy(int page, const paf::SurfaceRCPtr<paf::Surface> &src, int srcPage) {
    if (srcPage < 0 || src.ptr == 0 || srcPage >= src.ptr->pageCount) {
        return 0x66;
    }
    if (src.ptr->mode != mode ||
        src.ptr->width != width ||
        src.ptr->height != height) {
        return 0x67;
    }
    void *row = (void *) func_0008F7F0((Surf8F7F0 *)src.ptr, srcPage);
    if (row == 0) {
        return 0x64;
    }
    return Copy(page, row, src.ptr->order, src.ptr->stride);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", _ZN3paf7Surface4CopyEiRKNS_12SurfaceRCPtrIS0_EEi);
#endif

void func_000A9B48(struct PafSurfaceObj *arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_a1 = arg0->height;
    temp_v0 = arg0->unk4C + 1;
    arg0->unk4C = temp_v0;
    if (temp_v0 >= temp_a1) {
        arg0->unk4C = 0;
    }
    temp_v0_2 = arg0->unk50 + 1;
    arg0->unk50 = temp_v0_2;
    if (temp_v0_2 >= temp_a1) {
        arg0->unk50 = 0;
    }
}

#if FW_VERSION == 100
struct Surf8F7F0 {
    u8 pad0[0x40];
    s32 stride;
    u8 pad44[0x14];
    u8 *buf58;
    u32 pad5C;
    u8 *buf60;
};
extern "C" int func_0008F7F0(Surf8F7F0 *surf, int y) {
    u8 *buf;
    if (surf->buf58 != 0) {
        buf = surf->buf58;
    } else if (surf->buf60 != 0) {
        buf = surf->buf60;
    } else {
        return 0;
    }
    return (int) (buf + surf->stride * y);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008F7F0);
#endif

s32 func_0008F824(struct PafSurfaceObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->buf;
    if (var_v0 == 0) {
        var_v0 = func_000AB40C((s32) &D_000E20E8, 1 << arg0->alignShift, arg0->pitch * arg0->height);
        arg0->buf = var_v0;
    }
    return var_v0 != 0;
}

#if FW_VERSION == 100
extern "C" u8 *func_000AA6B8(u32);
extern "C" void func_000AB580(void *, void *, s32);
struct SemaLk_A9C14 {
    s32 *s;
    SemaLk_A9C14(s32 *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk_A9C14() { sceKernelSignalSema(*s, 1); }
};
struct S_A9C14 { u8 pad[0x40]; s32 f40; s32 f44; s32 f48; u8 pad2[0x14]; void *f60; 
    void Method();
};
struct Surf_A9C14 { void Method(); };
void S_A9C14::Method() {
    if (this->f60 != 0) {
        SemaLk_A9C14 lk((s32 *) func_000AA6B8((u32) this->f60));
        func_000AB580(&D_000E20E8, this->f60, this->f40 * this->f48);
        this->f60 = 0;
        *(bool *) &D_000E20C8 = true;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000A9C14);
#endif

#if FW_VERSION == 100
struct SurfA9CA4 {
    u8 pad0[0x10];
    LinkNode_FC30 node;
    u8 pad18[0x10];
    s32 unk28;
};
extern "C" void func_000A9CA4(s32 thresh, LinkNode_FC30 *p) {
    if (p == 0) {
        p = D_0010FC30.b;
    }
    while (p != &D_0010FC30) {
        if (p != &D_0010FC38) {
            SurfA9CA4 *s = p ? (SurfA9CA4 *) ((u8 *) p - 0x10) : 0;
            if (s->unk28 >= thresh) {
                func_000A9C14(p ? (SurfA9CA4 *) ((u8 *) p - 0x10) : 0);
            }
        }
        p = p->b;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000A9CA4);
#endif

#if FW_VERSION == 100
struct Surf8F974 {
    u8 pad0[0x10];
    LinkNode_FC30 node;
    u8 pad18[0x50];
    s32 unk68;

    void Method();
};
struct Surf_8F974 { void Method(); };
void Surf8F974::Method() {
    PafSemaLock lk(&D_0010FC40);
    LinkNode_FC30 *node = &this->node;
    this->node.a->b = node->b;
    node->b->a = this->node.a;
    for (LinkNode_FC30 *p = D_0010FC30.b; p != &D_0010FC30; p = p->b) {
        if (p == &D_0010FC38 || this->unk68 >= (p ? (Surf8F974 *) ((u8 *) p - 0x10) : 0)->unk68) {
            LinkNode_FC30 *prev = p->a;
            this->node.a = prev;
            node->b = prev->b;
            LinkNode_FC30 *old = prev->b;
            prev->b = node;
            old->a = node;
            return;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0008F974);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000AAA70(struct PafSurfaceObj *);
extern s32 D_0010FC54;
struct Node_90078;
extern Node_90078 D_0010FC4C;
struct ClutNode_A9E24 {
    ClutNode_A9E24 *next;
    ClutNode_A9E24 *prev;
    ClutNode_A9E24() { prev = this; next = this; }
    void LinkBefore(ClutNode_A9E24 *head) {
        next = head;
        prev = head->prev;
        head->prev->next = this;
        head->prev = this;
    }
};
struct ClutObj_A9E24 : public SurfBase_8E13C, public ClutNode_A9E24 {
    s32 count;
    void *f1C;
    void *buf;
    s32 f24;
    virtual ~ClutObj_A9E24();
    ClutObj_A9E24(ImageMode_8E13C m, void *b, s32 n);
    ClutObj_A9E24(void *pool_, ImageMode_8E13C m, s32 n);
    s32 CalcSize();
};
ClutObj_A9E24::ClutObj_A9E24(ImageMode_8E13C m, void *b, s32 n)
    : SurfBase_8E13C(m), ClutNode_A9E24(), count(n), f1C(0), buf(b) {
    f24 = CalcSize();
    SemaLk_A8484 lk(&D_0010FC54);
    LinkBefore((ClutNode_A9E24 *)&D_0010FC4C);
}
extern const char D_0010815C[];
extern "C" void *func_00090714(u8 *, s32, s32);
ClutObj_A9E24::ClutObj_A9E24(void *pool_, ImageMode_8E13C m, s32 n)
    : SurfBase_8E13C(m), ClutNode_A9E24(), count(n), f1C(pool_) {
    f24 = CalcSize();
    SemaLk_A8484 lk(&D_0010FC54);
    if (pool_ != NULL) {
        buf = func_00090714((u8 *)pool_, 0x10, f24);
        if (buf == NULL) {
            sce_paf_private_printf(D_0010815C, this, f24, n, m);
        }
    }
    LinkBefore((ClutNode_A9E24 *)&D_0010FC4C);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000A9E24);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", _ZN3paf11SurfaceCLUTC1E9ImageModePvi);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000A9FDC);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei);
#endif

#if FW_VERSION == 100
extern "C" {
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelDeleteSema(s32);
extern s32 D_0010FC54;
void func_000907CC(char *, int);
}
struct SemaLock_8A790 {
    s32 *sema;
    SemaLock_8A790(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_8A790() { sceKernelSignalSema(*sema, 1); }
};
struct ClutNode_8A790 {
    ClutNode_8A790 *next;
    ClutNode_8A790 *prev;
    inline void Unlink() {
        next->prev = prev;
        prev->next = next;
    }
};
class SurfaceBase_Dtor {
public:
    virtual ~SurfaceBase_Dtor() {}
    virtual void key_anchor();
};
class SurfaceCLUT_Dtor : public SurfaceBase_Dtor {
public:
    u8 pad[0x10 - sizeof(SurfaceBase_Dtor)];
    ClutNode_8A790 node;
    s32 f18;
    void *pool;
    void *buf;
    virtual ~SurfaceCLUT_Dtor();
    virtual void key_anchor();
};
SurfaceCLUT_Dtor::~SurfaceCLUT_Dtor() {
    SemaLock_8A790 lk(&D_0010FC54);
    if (pool != 0 && buf != 0) {
        func_000907CC((char *) pool, (int) buf);
    }
    node.Unlink();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AA224);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AA2C8);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AA36C);
#endif

int paf::SurfaceCLUT::Copy(void *src) {
    if (data == 0) {
        return 100;
    }
    sce_paf_private_memcpy(data, src, ((count << bitsPerEntry) + 7) >> 3);
    return 0;
}

#if FW_VERSION == 100
struct SemaLk_90078 {
    s32 *s;
    SemaLk_90078(s32 *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk_90078() { sceKernelSignalSema(*s, 1); }
};
struct Node_90078 { Node_90078 *pad; Node_90078 *next; };
struct Surf_90078 { u8 pad[0x10]; Node_90078 node; s32 pad18; void *pool; s32 f20; };
extern s32 D_0010FC54;
extern Node_90078 D_0010FC4C;
extern "C" void func_00090078(void *pool) {
    SemaLk_90078 lk(&D_0010FC54);
    for (Node_90078 *n = D_0010FC4C.next; n != &D_0010FC4C; n = n->next) {
        Surf_90078 *s = n ? (Surf_90078 *) ((u8 *) n - 0x10) : 0;
        if (s->pool == pool) {
            s->f20 = 0;
            s->pool = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_00090078);
#endif

#if FW_VERSION == 100
extern "C" u32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern const char D_0010819C[];
M2C_UNK func_00090100(s32 init, s32 prio) {
    if (((prio == 0xFFFF) & (init == 1)) == 0) {
        goto fini;
    }
    D_0010FC30.a = &D_0010FC30;
    D_0010FC30.b = &D_0010FC30;
    D_0010FC38.a = &D_0010FC38;
    D_0010FC38.b = &D_0010FC38;
    D_0010FC40 = sceKernelCreateSema(D_0010819C, 0x100, 1, 1, 0);
    D_0010FC44 = sceKernelCreateSema(D_0010819C, 0x100, 1, 1, 0);
    D_0010FC4C.pad = &D_0010FC4C;
    D_0010FC4C.next = &D_0010FC4C;
    D_0010FC54 = sceKernelCreateSema(D_0010819C, 0x100, 1, 1, 0);
fini:
    if ((prio == 0xFFFF) & (init == 0)) {
        sceKernelDeleteSema(D_0010FC54);
        sceKernelDeleteSema(D_0010FC44);
        sceKernelDeleteSema(D_0010FC40);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_00090100);
#endif

void func_0009021C(void) {
    func_00090100(1, 0xFFFF);
}

void func_0009023C(void) {
    func_00090100(0, 0xFFFF);
}

void func_0009025C(M2C_UNK **arg0) {
    *arg0 = &D_000DB140;
    operator delete((void *) (arg0));
}

Class_000DB140::~Class_000DB140() {
}

extern "C" u8 *func_000AA6B8(u32 a);
struct ScePafMutex_AB14C {
    s32 id;
    ScePafMutex_AB14C() { id = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, NULL); }
    ~ScePafMutex_AB14C() { sceKernelDeleteSema(id); }
};
struct ScePafMutexArr_AB14C {
    ScePafMutex_AB14C m[16];
};
extern "C" ScePafMutexArr_AB14C D_0010FC74;
extern "C" u8 *func_000AA6B8(u32 a) { return (u8 *)&D_0010FC74 + ((a >> 4) & 0x3C); }

#if FW_VERSION == 100
struct Surf_AA6D0 {
    s32 Method(float ox, float oy, float sx, float sy);
    void *vt;
    s32 f04;
    s32 mode8;
    u32 bppShift;
    u8 pad10[0x10];
    s32 order20;
    u8 pad24[0xC];
    s32 texW;
    s32 texH;
    float scaleX;
    float scaleY;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    u8 pad50[0x8];
    u8 *buf58;
    s32 f5C;
    u8 *buf60;
    u8 pad64[0xC];
    void *clut70;
};
extern "C" s32 func_000AAA94(s32 *);
extern "C" s32 func_000AB700(void *);
extern "C" void sceGuTexMode(s32, s32, s32, s32);
extern "C" void sceGuTexOffset(float, float);
extern "C" void sceGuTexScale(float, float);
extern "C" void sceGuTexImage(s32, s32, s32, s32, const void *);

s32 Surf_AA6D0::Method(float ox, float oy, float sx, float sy) {
    u8 *buf;
    if (this->buf60 != 0) {
        buf = this->buf60;
    } else if (this->buf58 != 0) {
        buf = this->buf58;
    } else {
        return 0x64;
    }
    buf += this->f40 * this->f4C;
    switch (this->mode8) {
    case 0:
    case 1:
    case 2:
    case 3:
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        if (this->clut70 == 0) {
            return 0x66;
        }
        func_000AAA94((s32 *) this->clut70);
        break;
    default:
        return 0x65;
    }
    s32 swizzled = (this->order20 == 2);
    s32 guMode = func_000AB700(this);
    sceGuTexMode(guMode, 0, 0, swizzled);
    sceGuTexOffset(this->scaleX * ox, this->scaleY * oy);
    sceGuTexScale(this->scaleX * sx, this->scaleY * sy);
    sceGuTexImage(0, this->texW, this->texH, (this->f44 << 3) >> this->bppShift, buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AA6D0);
#endif

extern "C" void sceGuDrawBuffer(s32, s32, s32);

struct Surf_AA814 {
    s32 w[0x19];
    s32 Method();
};
s32 Surf_AA814::Method() {
    s32 p = w[0x18];
    if (p == 0) return 0x64;
    s32 pitch = 0;
    if (w[0x16] == 0) pitch = w[0x14];
    if (w[2] >= 4U) return 0x65;
    s32 addr = p + w[0x10] * pitch - 0x4000000;
    sceGuDrawBuffer(func_000AB700(w), addr, (w[0x11] << 3) >> w[3]);
    return 0;
}

extern "C" void sceGuDepthBuffer(s32, s32);

struct Surf_AA8A8 {
    s32 w[0x19];
    s32 Method();
};
s32 Surf_AA8A8::Method() {
    s32 p = w[0x18];
    if (p == 0) return 0x64;
    s32 pitch = 0;
    if (w[0x16] == 0) pitch = w[0x14];
    if (w[2] != 0x64) return 0x65;
    sceGuDepthBuffer(p + w[0x10] * pitch - 0x4000000, (w[0x11] << 3) >> w[3]);
    return 0;
}

void func_000AA924_v100(struct PafSurfaceObj *arg0, s32 arg1) {
    s32 temp_a0;

    if (arg0->swizzle != 0) {
        arg0->alignShift = 0xD;
        temp_a0 = arg0->bppShift + 3;
        arg0->unk44 = (s32) (((arg1 + (1 << temp_a0)) - 1) & (-1 << temp_a0));
    } else {
        arg0->unk44 = (s32) ((arg1 + 0xF) & ~0xF);
        arg0->alignShift = 6;
    }
    arg0->unk5C = 6;
}

extern "C" void func_000AA988(s32 *arg0, s32 arg1) {
    s32 sz = arg0[8] == 2 ? (arg1 + 7) & ~7 : arg1;
    s32 sh = arg0[0x19];
    arg0[0x10] = (arg0[0x11] * sz + (1 << sh) - 1) & (-1 << sh);
}

int paf::Surface::GetPageSize(int cxxp1, int cxxp2, ImageMode cxxp3, ImageOrder cxxp4) {
    s32 arg0 = cxxp1;
    s32 arg1 = cxxp2;
    s32 arg2 = (s32) cxxp3;
    s32 arg3 = (s32) cxxp4;
    s32 temp_s0;
    s32 var_s2;

    var_s2 = arg1;
    temp_s0 = (((s32) ((arg0 << func_000AB680(arg2)) + 7) >> 3) + 0xF) & ~0xF;
    if (arg3 == 2) {
        var_s2 = (var_s2 + 7) & ~7;
    }
    return temp_s0 * var_s2;
}

void func_000AAA54(void) {
    sceKernelDcacheWritebackAll();
}

s32 func_000AAA70(struct PafSurfaceObj *arg0) {
    return (((s32) ((arg0->width << arg0->bppShift) + 7) >> 3) + 0x1F) & ~0x1F;
}


struct Surf_AAA94 {
    s32 w[0xA];
    s32 Method();
};
s32 Surf_AAA94::Method() {
    if (w[8] == 0) return 0x64;
    if (w[2] >= 4U) return 0x65;
    sceGuClutMode(func_000AB700(w), 0, 0xFF, 0);
    sceGuClutLoad(((w[9] << 3) >> w[3]) >> (8 - w[3]), (void *)w[8]);
    return 0;
}

#if FW_VERSION == 100
struct Surf_AAB18 {
    u8 pad0[0xC];
    s32 bppShift;
    u8 pad10[0x8];
    s32 width;
    s32 height;
    s32 order;
    u8 pad24[0x1C];
    s32 size;
    s32 pitch;
    s32 Blit(u8 *dst, u8 *src, s32 srcOrder, s32 srcPitch);
    s32 ExtendEdge(u8 *buf);
};

extern "C" void func_000AB080(void *, void *, void *, int);

s32 Surf_AAB18::Blit(u8 *dst, u8 *src, s32 srcOrder, s32 srcPitch) {
    s32 rowBytes = ((this->width << this->bppShift) + 7) >> 3;
    if (this->order == 2) {
        if (srcOrder == 1) {
            for (s32 y = 0; y < this->height; y++) {
                u8 *d = (u8 *)((((y & 7) << 4) + (y & ~7) * this->pitch) + (u32)dst);
                u8 *s = src;
                if (((u32)src & 3) != 0) {
                    for (s32 x = 0; x < rowBytes; x += 16) {
                        d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
                        d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
                        d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
                        d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
                        d += 0x80;
                        s += 16;
                    }
                } else {
                    for (s32 x = 0; x < rowBytes; x += 16) {
                        ((u32 *)d)[0] = ((u32 *)s)[0];
                        ((u32 *)d)[1] = ((u32 *)s)[1];
                        ((u32 *)d)[2] = ((u32 *)s)[2];
                        ((u32 *)d)[3] = ((u32 *)s)[3];
                        d += 0x80;
                        s += 16;
                    }
                }
                src += srcPitch;
            }
        } else if (srcOrder == 2) {
            if (srcPitch == this->pitch) {
                func_000AB080(this, dst, src, this->size);
            } else {
                for (s32 y = 0; y < this->height; y += 8) {
                    sce_paf_private_memcpy(dst, src, this->pitch << 3);
                    dst += this->pitch << 3;
                    src += srcPitch << 3;
                }
            }
        }
    } else if (this->order == 1 && srcOrder == 2) {
        for (s32 y = 0; y < this->height; y++) {
            u8 *s = (u8 *)((((y & 7) << 4) + (y & ~7) * srcPitch) + (u32)src);
            u8 *d = dst;
            for (s32 x = 0; x < rowBytes; x += 16) {
                ((u32 *)d)[0] = ((u32 *)s)[0];
                ((u32 *)d)[1] = ((u32 *)s)[1];
                ((u32 *)d)[2] = ((u32 *)s)[2];
                ((u32 *)d)[3] = ((u32 *)s)[3];
                s += 0x80;
                d += 16;
            }
            dst += this->pitch;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AAB18);
#endif

#if FW_VERSION == 100
/* repeats the last column and the last row of a swizzled image whose size is not a power of two */
s32 Surf_AAB18::ExtendEdge(u8 *buf) {
    s32 y;
    s32 i;
    s32 w;
    s32 h;
    if (this->order != 2) {
        return 0;
    }
    w = this->width;
    if ((w & (w - 1)) != 0) {
        s32 bppShift = this->bppShift;
        s32 dstOff = (w << bppShift) >> 3;
        s32 srcOff = ((w - 1) << bppShift) >> 3;
        s32 tileStep = (dstOff & ~0xF) << 3;
        u8 *d = buf + ((dstOff & 0xF) + tileStep);
        u8 *s = buf + ((srcOff & 0xF) + ((srcOff & ~0xF) << 3));
        switch (bppShift) {
        case 2:
            if (w & 1) {
                for (y = 0; y < this->height; y += 8) {
                    for (i = 0; i < 8; i++) {
                        *d = (*d & 0xF) | (*d << 4);
                        d += 0x10;
                    }
                    d += tileStep;
                }
            } else {
                for (y = 0; y < this->height; y += 8) {
                    for (i = 0; i < 8; i++) {
                        *d = *s >> 4;
                        s += 0x10;
                        d += 0x10;
                    }
                    s += tileStep;
                    d += tileStep;
                }
            }
            break;
        case 3:
            for (y = 0; y < this->height; y += 8) {
                for (i = 0; i < 8; i++) {
                    *d = *s;
                    s += 0x10;
                    d += 0x10;
                }
                s += tileStep;
                d += tileStep;
            }
            break;
        case 4:
            for (y = 0; y < this->height; y += 8) {
                for (i = 0; i < 8; i++) {
                    *(u16 *) d = *(u16 *) s;
                    s += 0x10;
                    d += 0x10;
                }
                s += tileStep;
                d += tileStep;
            }
            break;
        case 5:
            for (y = 0; y < this->height; y += 8) {
                for (i = 0; i < 8; i++) {
                    *(u32 *) d = *(u32 *) s;
                    s += 0x10;
                    d += 0x10;
                }
                s += tileStep;
                d += tileStep;
            }
            break;
        }
    }
    h = this->height;
    if ((h & (h - 1)) != 0) {
        s32 pitch = this->pitch;
        u8 *s = buf;
        u8 *d = buf;
        d += ((h & 7) << 4) + ((h & ~7) * pitch);
        s += (((h - 1) & 7) << 4) + (((h - 1) & ~7) * pitch);
        for (s32 x = 0; x < this->pitch; x += 16) {
            ((u32 *) d)[0] = ((u32 *) s)[0];
            ((u32 *) d)[1] = ((u32 *) s)[1];
            ((u32 *) d)[2] = ((u32 *) s)[2];
            ((u32 *) d)[3] = ((u32 *) s)[3];
            s += 0x80;
            d += 0x80;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AADDC);
#endif

#if FW_VERSION == 100
extern "C" void sceKernelDcacheWritebackAll(void);
struct Surf_AB080 { void Method(void *dst, void *src, int n); };
void Surf_AB080::Method(void *dst, void *src, int n) {
    if ((((u32) dst & 0xF) == 0) && (((u32) src & 0xF) == 0) && ((n & 0xF) == 0)) {
        sceKernelDcacheWritebackAll();
        sceDmacMemcpy(dst, src, n);
    } else {
        sce_paf_private_memcpy(dst, src, n);
        sce_paf_private_printf("Surface::Copy: 0x%p alignment mismatch: dst:0x%p src:0x%p n:%d\n", this, dst, src, n);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AB080);
#endif

s32 func_000AB130(struct PafSurfaceObj *arg0) {
    return arg0->pitch * (3 - arg0->unk20);
}

#if FW_VERSION == 100
extern "C" void func_000AB2F4(void *, s32);
extern "C" M2C_UNK D_000E20E8;

extern "C" s32 func_000AB14C(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        func_000AB2F4(&D_000E20E8, 0x40);
    }
    if (prio == 0xFFFF && init == 1) {
        ScePafMutex_AB14C *p = D_0010FC74.m;
        for (s32 i = 15; i != -1; i--, p++) {
            p->id = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, NULL);
        }
    }
    if (prio == 0xFFFF && init == 0) {
        D_0010FC74.~ScePafMutexArr_AB14C();
    }
    if (prio == 0xFFFF && init == 0) {
        func_000AB364((struct PafSemaPool *) &D_000E20E8);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AB14C);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0008A790", D_0010824C);

INCLUDE_RODATA("nonmatchings/pafmini_0008A790", D_000DB154);

INCLUDE_RODATA("nonmatchings/pafmini_0008A790", D_00108270);

void func_000AB260(void) {
    func_000AB14C(1, 0xFFFF);
}

void func_000AB280(void) {
    func_000AB14C(0, 0xFFFF);
}

#if FW_VERSION == 100
extern "C" extern const char D_0010824C[];
struct Node_AB2A0 {
    s32 pad;
    Node_AB2A0 *next;
    Node_AB2A0 *prev;
};
struct Obj_AB2A0 {
    const s32 max_cnt;
    s32 pad4;
    Node_AB2A0 head;
    s32 count;
    s32 sema;
    Obj_AB2A0(s32 maxCnt);
};
Obj_AB2A0::Obj_AB2A0(s32 maxCnt) : max_cnt(maxCnt) {
    sema = sceKernelCreateSema((void *)D_0010824C, 0x100, 1, 1, 0);
    head.next = &head;
    head.prev = &head;
    count = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AB2A0);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AB2F4);
#endif

void func_000AB348(struct PafSemaPool *arg0) {
    sceKernelDeleteSema(arg0->sema);
}

void func_000AB364(struct PafSemaPool *arg0) {
    sceKernelDeleteSema(arg0->sema);
}

#if FW_VERSION == 100
struct Node_91848 {
    s32 unk0;
    Node_91848 *prev;
    Node_91848 *next;
    void *data;
};

struct Pool_91848 {
    s32 unk0;
    void *data;
    Node_91848 sent;
    SceUID sema;
};

struct SemaLock_91848 {
    SceUID *s;
    SemaLock_91848(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_91848() { sceKernelSignalSema(*s, 1); }
};

extern "C" s32 func_00091848(Pool_91848 *p, Node_91848 *a, void *b) {
    SemaLock_91848 lock(&p->sema);
    if (a != 0 && b != 0) {
        p->sent.prev = a;
        p->sent.next = a;
        a->prev = &p->sent;
        a->next = &p->sent;
        a->data = b;
        p->data = b;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_00091848);
#endif

#if FW_VERSION == 100
struct SemaLockAB40C {
    s32 *p;
    SemaLockAB40C(s32 *s) : p(s) { sceKernelWaitSema(*p, 1, 0); }
    ~SemaLockAB40C() { sceKernelSignalSema(*p, 1); }
};
struct FreeNodeAB40C { u32 pad0; FreeNodeAB40C *prev; FreeNodeAB40C *next; u32 size; };
struct AllocAB40C { u32 align; u32 pad4; FreeNodeAB40C head; s32 sema; };
struct Surf_AB40C { s32 Method(s32 align_, s32 size_); };
s32 Surf_AB40C::Method(s32 align_, s32 size_) {
    AllocAB40C *self = (AllocAB40C *)((s32)this);
    SemaLockAB40C lock(&self->sema);
    if ((u32)size_ == 0) return 0;
    u32 minAlign = self->align;
    FreeNodeAB40C *p = self->head.next;
    size_ = ((u32)size_ + minAlign - 1) & -minAlign;
    if ((u32)align_ < minAlign) align_ = minAlign;
    FreeNodeAB40C *head = &self->head;
    u32 mask = -(u32)align_;
    for (; p != head; p = p->next) {
        if (p->size >= (u32)size_) {
            FreeNodeAB40C *aligned = (FreeNodeAB40C *)(((u32)p + (u32)align_ - 1) & mask);
            u32 pad = (u32)(aligned - p);
            if (p->size >= (u32)size_ + pad) {
                if (pad == 0) {
                    if (p->size > (u32)size_) {
                        FreeNodeAB40C *rem = (FreeNodeAB40C *)((u8 *)p + (u32)size_);
                        rem->prev = p->prev; rem->next = p->next;
                        p->prev->next = rem; p->next->prev = rem;
                        rem->size = p->size - (u32)size_;
                    } else {
                        p->prev->next = p->next; p->next->prev = p->prev;
                    }
                } else {
                    if (p->size > (u32)size_ + pad) {
                        FreeNodeAB40C *rem = (FreeNodeAB40C *)((u8 *)aligned + (u32)size_);
                        rem->next = p->next; rem->prev = p;
                        rem->size = p->size - ((u32)size_ + pad);
                        p->next->prev = rem; p->next = rem;
                    }
                    p->size = pad;
                }
                return (s32)aligned;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AB40C);
#endif

#if FW_VERSION == 100
struct FreeNodeAB580 {
    u32 pad0;
    FreeNodeAB580 *prev;
    FreeNodeAB580 *next;
    u32 size;
};
struct AllocAB580 {
    u32 align;
    u32 pad4;
    FreeNodeAB580 head;
    s32 sema;

    void Method(FreeNodeAB580 *blk, s32 sz_);
};
struct Surf_AB580 { void Method(void *blk_, s32 sz_); };
void AllocAB580::Method(FreeNodeAB580 *blk, s32 sz_) {
    u32 sz = (u32) sz_;
    PafSemaLock lk(&this->sema);
    if (sz != 0) {
        u32 al = this->align;
        sz = (sz + al - 1) & -al;
        FreeNodeAB580 *p = this->head.next;
        while (p != &this->head) {
            if (blk < p) break;
            p = p->next;
        }
        blk->next = p;
        blk->prev = p->prev;
        FreeNodeAB580 *prev = p->prev;
        p->prev = blk;
        blk->size = sz;
        prev->next = blk;
        FreeNodeAB580 *cur = blk->prev;
        for (s32 i = 1; i >= 0; i--) {
            FreeNodeAB580 *nxt = cur->next;
            if ((u8 *) cur + cur->size == (u8 *) nxt) {
                cur->size += nxt->size;
                FreeNodeAB580 *nn = nxt->next;
                cur->next = nn;
                nn->prev = cur;
            } else {
                cur = nxt;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AB580);
#endif

#if FW_VERSION == 100
s32 func_000AB680(s32 mode) {
    switch (mode) {
    case 0: case 1: case 2: case 6: case 100: return 4;
    case 3: case 7: return 5;
    case 4: return 2;
    case 5: return 3;
    default: return 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AB680);
#endif

s32 paf::SurfaceBase::PixelsToBytes(int cxxp1) const {
    return (s32) ((cxxp1 << bitsPerEntry) + 7) >> 3;
}

extern "C" s32 func_000AB700(void *arg0) {
    u32 i = *(u32 *)((u8 *)arg0 + 8);
    s32 r = -1;
    if (i < 8U) {
        r = D_0010F070[i];
    }
    return r;
}

#if FW_VERSION == 100
struct H_000909F8;
extern "C" {
u32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
void func_000909F8(H_000909F8 *, s32 *);
extern const char D_000DB154[];
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000902CC);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", _ZN3paf11SurfacePoolC1EPviPKc);
#endif

#if FW_VERSION == 100
extern "C" {
void func_000A8484(void *);
void func_00090078(void *);
void func_00090A78(PafList<int> *, int *);
extern s32 D_000E20E4;
extern s32 D_000E20D8[];
}
class SurfacePool_Dtor {
public:
    void *f4;
    void *f8;
    s32 fC;
    void *f10;
    s32 f14;
    s32 f18;
    SurfacePool_Dtor(void *buf, s32 sz, const char *n);
    virtual ~SurfacePool_Dtor();
    virtual void key_anchor();
};
SurfacePool_Dtor::SurfacePool_Dtor(void *buf, s32 sz, const char *n) {
    u32 aligned = ((u32) buf + 0xF) & ~0xF;
    s32 rem = sz - (aligned - (u32) buf);
    fC = rem & ~0xF;
    f8 = (void *) aligned;
    f14 = 0;
    f18 = sceKernelCreateSema(D_000DB154, 0x100, 1, 1, 0);
    f4 = (void *) Heap_Create(0, fC, (s32) f8);
    if (n != 0) {
        f10 = sce_paf_private_malloc(sce_paf_private_strlen(n) + 1);
        if (f10 != 0) {
            sce_paf_private_strcpy((char *) f10, n);
        }
    } else {
        f10 = 0;
    }
    SemaLock_8A790 lk(&D_000E20E4);
    s32 self = (s32) this;
    func_000909F8((H_000909F8 *) D_000E20D8, &self);
}
SurfacePool_Dtor::~SurfacePool_Dtor() {
    func_000A8484(this);
    func_00090078(this);
    if (f4 != 0) {
        Heap_Destroy(f4);
        f4 = 0;
    }
    if (f10 != 0) {
        sce_paf_private_free(f10);
    }
    {
        SemaLock_8A790 lk(&D_000E20E4);
        int self = (int) this;
        func_00090A78((PafList<int> *) D_000E20D8, &self);
    }
    sceKernelDeleteSema(f18);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AB954);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000ABA0C);

INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000ABAC4);
#endif

#if FW_VERSION == 100
extern "C" void *func_000ED7AC(s32, s32, s32, s32);
struct Surf_90714 {
    s32 pad0;
    s32 heap;
    u8 pad8[0xC];
    s32 count;
    s32 sema;
    void * Method(s32 align, s32 size);
};
void * Surf_90714::Method(s32 align, s32 size) {
    PafSemaLock lock(&sema);
    if (heap != 0) {
        void *p = func_000ED7AC(heap, 0, align, size);
        count += 1;
        return p;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_00090714);
#endif

#if FW_VERSION == 100
struct Surf_907CC {
    s32 pad0;
    s32 heap;
    u8 pad8[0xC];
    s32 count;
    s32 sema;
    void Method(s32 arg);
};
void Surf_907CC::Method(s32 arg) {
    PafSemaLock lock(&sema);
    s32 p = heap;
    if (p != 0) {
        Heap_Free(p, 0, arg);
        count = count - 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000907CC);
#endif

#if FW_VERSION == 100
struct Pool_ABCB0 { u8 pad[0x10]; const char *name; };
struct Node_ABCB0 { Node_ABCB0 *prev; Node_ABCB0 *next; Pool_ABCB0 *val; };
struct __attribute__((aligned(16))) It_ABCB0 {
    Node_ABCB0 *n;
    It_ABCB0(Node_ABCB0 *x = 0) : n(x) {}
    Pool_ABCB0 *operator*() const { return n->val; }
    It_ABCB0 operator++(int) { It_ABCB0 t = *this; n = n->next; return t; }
    bool operator!=(const It_ABCB0 &o) const { return n != o.n; }
};
extern "C" Pool_ABCB0 *func_000ABCB0(const char *name) {
    It_ABCB0 it;
    Node_ABCB0 *head = *(Node_ABCB0 **) &D_000E20D8;
    for (it = It_ABCB0(head->next); it != It_ABCB0(*(Node_ABCB0 **) &D_000E20D8); it++) {
        if ((*it)->name != 0 && sce_paf_private_strcmp((*it)->name, name) == 0) {
            return *it;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000ABCB0);
#endif

#if FW_VERSION == 100
struct H_00090B6C;
struct H_00090BA8;
extern "C" void func_00090B6C(H_00090B6C *t, void *);
extern "C" void func_00090BA8(H_00090BA8 *t);
extern "C" u32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern s32 D_000E20D8[];
extern s32 D_000E20E4;
extern const char D_000DB154[];
void func_0009090C(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        func_00090B6C((H_00090B6C *)D_000E20D8, t);
        D_000E20E4 = sceKernelCreateSema(D_000DB154, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_000E20E4);
        func_00090BA8((H_00090BA8 *)D_000E20D8);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_0009090C);
#endif

void func_000909B8(void) {
    func_0009090C(1, 0xFFFF);
}

void func_000909D8(void) {
    func_0009090C(0, 0xFFFF);
}

struct N_000909F8 { N_000909F8 *a; N_000909F8 *b; s32 v; };
struct H_000909F8 { N_000909F8 *h; s32 n; };
extern "C" void func_000909F8(H_000909F8 *t, s32 *s);

extern "C" void func_000909F8(H_000909F8 *t, s32 *s) {
    N_000909F8 *n = (N_000909F8 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

#if FW_VERSION == 100
struct Surf_90A78 { static void Method(PafList<int> *self, int *key); };
void Surf_90A78::Method(PafList<int> *self, int *key) {
    PafListIter<int> it(self->head->next);
    while (it != PafListIter<int>(self->head)) {
        if (*it == *key) {
            it = func_00090B04(self, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_00090A78);
#endif

#if FW_VERSION == 100
PafListIter<int> func_00090B04(PafList<int> *self, PafListIter<int> const &it) {
    PafListNode<int> *n = it.node;
    PafListNode<int> *next = n->next;
    PafListNode<int> *prev = n->prev;

    next->prev = n->prev;
    n->prev->next = next;
    sce_paf_private_free2(n, prev);
    self->count--;
    return PafListIter<int>(next);
}
#else
void ***func_00090B04(void ***arg0, struct Unk_func_00090B04_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

struct N_00090B6C { N_00090B6C *a; N_00090B6C *b; };
struct H_00090B6C { N_00090B6C *a; N_00090B6C *b; };
extern "C" void func_00090B6C(H_00090B6C *t, void *);

extern "C" void func_00090B6C(H_00090B6C *t, void *) {
    t->b = 0;
    t->a = (N_00090B6C *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

struct N_00090BA8 { N_00090BA8 *a; N_00090BA8 *b; };
struct H_00090BA8 { N_00090BA8 *a; N_00090BA8 *b; };
extern "C" void func_00090BA8(H_00090BA8 *t);

extern "C" void func_00090BA8(H_00090BA8 *t) {
    N_00090BA8 *h = t->a;
    N_00090BA8 *n = h->b;
    while (n != h) {
        N_00090BA8 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}

#if FW_VERSION == 100
void sceCccSetTable(s32 a, s32 b) {
    D_000E211C = a;
    D_000E2120 = b;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", sceCccSetTable);
#endif

void scePaf_8D3EAEA3(s32 arg0) {
    D_000E211C = arg0;
}

void scePaf_C8E7B03F(s32 arg0) {
    D_000E2120 = arg0;
}

extern "C" void scePaf_15939BB8(u16 *);
extern "C" void scePaf_8D736C8F(u16 *);
extern "C" void sceCccSetCTable(s32 a, s32 b) { ((void (*)())scePaf_15939BB8)(); ((void (*)(s32))scePaf_8D736C8F)(b); }

extern u16 *D_000E2128;
extern u16 *D_000E212C;
extern u16 *D_000E2130;
extern s32 D_000E2134;

extern "C" void scePaf_15939BB8(u16 *p) {
    D_000E2128 = p;
    if (p != 0) {
        u32 n = p[2];
        u16 *q = p + 3;
        D_000E212C = q;
        D_000E2130 = q + n * 3;
        D_000E2134 = n;
    } else {
        D_000E212C = 0;
        D_000E2130 = 0;
        D_000E2134 = 0;
    }
}

extern u16 *D_000E2138;
extern u16 *D_000E213C;
extern u16 *D_000E2140;
extern s32 D_000E2144;

extern "C" void scePaf_8D736C8F(u16 *p) {
    D_000E2138 = p;
    if (p != 0) {
        u32 n = p[2];
        u16 *q = p + 3;
        D_000E213C = q;
        D_000E2140 = q + n * 3;
        D_000E2144 = n;
    } else {
        D_000E213C = 0;
        D_000E2140 = 0;
        D_000E2144 = 0;
    }
}

M2C_UNK func_0009282C(s32 arg0) {
    u16 temp_v0;

    temp_v0 = D_000E2124;
    D_000E2124 = (u16) arg0;
    return (s32) temp_v0;
}

s32 func_000AC158(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0010FCC8;
    D_0010FCC8 = arg0;
    return temp_v0;
}

s32 func_000AC168(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0010FCCC;
    D_0010FCCC = arg0;
    return temp_v0;
}

u32 func_000AC178(s32 arg0) {
    return (u32) ~arg0 >> 0x1F;
}

s32 func_000AC184(u32 arg0) {
    s32 cmp_tmp = arg0 > 0xFFFFU;
    return cmp_tmp == 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000AC194(u16 c) {
    u32 hi = (c >> 8) & 0x7F;
    u32 lo = c & 0x7F;
    u32 b15 = c >> 15;
    if (hi < 0x21 || hi > 0x7E || lo < 0x21 || lo > 0x7E) {
        return 0;
    }
    if (b15 != 0) {
        if (hi == 0x22 || hi == 0x26 || hi == 0x27 || (hi >= 0x29 && hi <= 0x2B) || (hi >= 0x30 && hi <= 0x6D)) {
            return 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0008A790", func_000AC194);
#endif
#endif
