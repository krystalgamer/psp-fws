/* compiler[100]: 1.5.1 */
/* cflags: -O2 -fno-math-errno -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" float sce_paf_private_sqrtf(float x) {
    if (!(x < 0.0f)) return __builtin_sqrtf(x);
    return __builtin_nanf("");
}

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

extern "C" float func_000EFB84(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t > 0.0f) r = t + 1.0f;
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

extern "C" float func_000BF6B0(float x);
extern "C" float func_000BF6FC(float x) {
    if (x < 0.0f) return 1.0f / func_000BF6FC(-x);
    if (x < 1.0f) return func_000BF6B0(x);
    int n = (int)x;
    float r = 1.0f;
    for (int i = 0; i < n; i++) r *= 2.718281746f;
    return r * func_000BF6B0(x - (float)n);
}

extern "C" float sce_paf_private_floorf(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        r = t;
    } else {
        if (x - t < 0.0f) r = t - 1.0f;
        else r = t;
    }
    return r;
}

extern "C" float func_000BF80C(float x) {
    float t = (float)(int)x;
    float r;
    if (x >= 0.0f) {
        if (x - t >= 0.5f) r = t + 1.0f;
        else r = t;
    } else {
        if (x - t <= -0.5f) r = t - 1.0f;
        else r = t;
    }
    return r;
}

extern "C" float func_000EFAF4(float x);

extern "C" float sce_paf_private_powf(float x, float y) {
    int n = (int)y;
    if (y < 0.0f) {
        if (x < 0.0f) {
            if (0.0f < y - (float)n) return 0.0f;
        }
        return 1.0f / sce_paf_private_powf(x, -y);
    }
    if (y == 0.0f) goto one;
    if (sce_paf_private_fabsf(y - (float)n) <= 1e-6f) {
        float r = x;
        for (int i = 1; (float)i < y; i++) r *= x;
        return r;
    }
    return func_000BF6FC(y * func_000EFAF4(x));
one:
    return 1.0f;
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
