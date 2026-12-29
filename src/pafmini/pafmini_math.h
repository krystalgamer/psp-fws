/* Shared vec4/mat4/quat math functions (1.00 in pafmini_0008A790.c, 1.50-1.52 in pafmini_078748.c) */
#ifndef PAFMINI_MATH_H
#define PAFMINI_MATH_H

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

extern "C" vec4 &func_0008A568(vec4 &, const vec4 &);
extern "C" char *func_0008B358(char *d, char *s);
extern "C" char *func_0008B358(char *d, char *s) { func_0008A568(*(vec4 *)d, *(const vec4 *)s); func_0008A568(*(vec4 *)(d + 0x10), *(const vec4 *)(s + 0x10)); func_0008A568(*(vec4 *)(d + 0x20), *(const vec4 *)(s + 0x20)); func_0008A568(*(vec4 *)(d + 0x30), *(const vec4 *)(s + 0x30)); return d; }

extern "C" vec4 &func_0008A5B0(vec4 &, const vec4 &);
extern "C" char *func_0008B3B4(char *d, char *s);
extern "C" char *func_0008B3B4(char *d, char *s) { func_0008A5B0(*(vec4 *)d, *(const vec4 *)s); func_0008A5B0(*(vec4 *)(d + 0x10), *(const vec4 *)(s + 0x10)); func_0008A5B0(*(vec4 *)(d + 0x20), *(const vec4 *)(s + 0x20)); func_0008A5B0(*(vec4 *)(d + 0x30), *(const vec4 *)(s + 0x30)); return d; }


Mat4Ops * Mat4Ops::Mul(const Mat4Ops *x) {
    *this = func_0008B720(*this, *x);
    return this;
}

struct Mat_8B47C { vec4 r0, r1, r2, r3; void * Method(float f); };
void * Mat_8B47C::Method(float f) {
    #if FW_VERSION >= 150
        this->r0 *= f;
#else
        func_000A4D30(&this->r0, f);
#endif
    #if FW_VERSION >= 150
        this->r1 *= f;
#else
        func_000A4D30(&this->r1, f);
#endif
    #if FW_VERSION >= 150
        this->r2 *= f;
#else
        func_000A4D30(&this->r2, f);
#endif
    #if FW_VERSION >= 150
        this->r3 *= f;
#else
        func_000A4D30(&this->r3, f);
#endif
    return this;
}

struct Mat_8B4D4 { vec4 r0, r1, r2, r3; void * Method(float f); };
void * Mat_8B4D4::Method(float f) {
    if (f == 0.0f) return this;
    f = 1.0f / f;
    #if FW_VERSION >= 150
        this->r0 *= f;
#else
        func_000A4D30(&this->r0, f);
#endif
    #if FW_VERSION >= 150
        this->r1 *= f;
#else
        func_000A4D30(&this->r1, f);
#endif
    #if FW_VERSION >= 150
        this->r2 *= f;
#else
        func_000A4D30(&this->r2, f);
#endif
    #if FW_VERSION >= 150
        this->r3 *= f;
#else
        func_000A4D30(&this->r3, f);
#endif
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

#if FW_VERSION <= 152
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

#if FW_VERSION <= 152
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


#if FW_VERSION <= 152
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

#if FW_VERSION <= 152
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

#if FW_VERSION <= 152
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

#if FW_VERSION <= 152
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

#if FW_VERSION <= 152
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

#if FW_VERSION <= 152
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

#endif
