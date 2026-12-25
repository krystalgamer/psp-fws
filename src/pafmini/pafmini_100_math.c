/* compiler[100]: 1.5.1 */
/* cflags: -O2 -fno-math-errno -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct Kf { float v; };

extern "C" const float D_000DF730;

extern "C" float sce_paf_private_sqrtf(float x) {
    if (!(x < 0.0f)) return __builtin_sqrtf(x);
    return D_000DF730;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_math", D_000DF730);

extern "C" float func_000EFAF4(float x) {
    if (x <= 0.0f) {
        return -2147483648.0f;
    }
    float t = (x - 1.0f) / (x + 1.0f);
    float p = t;
    float sum = t;
    for (s32 i = 3; (float)i < x * 10.0f; i += 2) {
        p = p * t * t;
        sum += (1.0f / (float)i) * p;
    }
    return sum + sum;
}

extern "C" const Kf D_0010C8EC = {1.0f};

extern "C" float func_000EFB84(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t > 0.0f) r = t + D_0010C8EC.v;
        else r = t;
    } else {
        r = t;
    }
    return r;
}

extern "C" float func_000BF6B0(float x) {
    float sum = x + 1.0f;
    float p = x;
    float f = 1.0f;
    for (s32 i = 2; i < 15; i++) {
        p *= x;
        f *= (float) i;
        sum += (1.0f / f) * p;
    }
    return sum;
}

extern "C" const Kf D_0010C8F4 = {1.0f};
extern "C" const Kf D_0010C8F8 = {2.718281746f};

extern "C" float func_000BF6B0(float x);
extern "C" float func_000BF6FC(float x) {
    if (x < 0.0f) return D_0010C8F4.v / func_000BF6FC(-x);
    if (x < D_0010C8F4.v) return func_000BF6B0(x);
    int n = (int)x;
    float r = D_0010C8F4.v;
    for (int i = 0; i < n; i++) r *= D_0010C8F8.v;
    return r * func_000BF6B0(x - (float)n);
}

extern "C" const Kf D_0010C8FC = {1.0f};

extern "C" float sce_paf_private_floorf(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        r = t;
    } else {
        if (x - t < 0.0f) r = t - D_0010C8FC.v;
        else r = t;
    }
    return r;
}

extern "C" const Kf D_0010C900 = {0.5f};
extern "C" const Kf D_0010C904 = {1.0f};
extern "C" const Kf D_0010C908 = {-0.5f};

extern "C" float func_000BF80C(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t >= D_0010C900.v) r = t + D_0010C904.v;
        else r = t;
    } else {
        if (x - t <= D_0010C908.v) r = t - D_0010C904.v;
        else r = t;
    }
    return r;
}

extern "C" const Kf D_0010C90C = {1.0f};
extern "C" const Kf D_0010C910 = {1e-6f};
extern "C" float func_000EFAF4(float x);

extern "C" float sce_paf_private_powf(float x, float y) {
    int n = (int)y;
    if (y < 0.0f) {
        if (x < 0.0f) {
            if (0.0f < y - (float)n) return 0.0f;
        }
        return D_0010C90C.v / sce_paf_private_powf(x, -y);
    }
    if (y == 0.0f) goto one;
    if (sce_paf_private_fabsf(y - (float)n) <= D_0010C910.v) {
        float r = x;
        for (int i = 1; (float)i < y; i++) r *= x;
        return r;
    }
    return func_000BF6FC(y * func_000EFAF4(x));
one:
    return D_0010C90C.v;
}

void *func_000EFE8C(const void *s, s32 c, s32 n) {
    const u8 *p = s;
    u8 ch = c;
    if (p != NULL) {
        while (n > 0) {
            if (*p == ch) {
                return (void *)p;
            }
            p++;
            n--;
        }
    }
    return NULL;
}
#endif
