/* lang: c++ */
/* cst: unmerged */
/* cst4: first */
/* cflags: -O2 -fno-exceptions -fno-rtti */
/* 1.50-1.52: the timer object: global tick period and speed, interpolation curves */
#include "common.h"
#include "paf_decls.h"

extern "C" {
extern float D_001A47A0;
extern float D_001A47A4;
extern float D_001A47A8;
extern float D_001A47AC;
float func_000D5FD4(struct PhTimer_150 *timer, float dt);
float func_000D5F3C(struct PhTimer_150 *timer, float u, s32 curve);
}

struct PhTimer_150 {
    void *vt;
    float duration;
    float invDur;
    float cur;
    float val;
    float decay;
    float delay;
    s32 state;
    union {
        u32 flags;
        u8 curve;
    };

    void Setup(s32 curve, float duration, float delay);
    float Step(float dt);
};

/* the period of a tick in ms; speed and frequency follow it */
extern "C" void func_000D5CB0(float x) {
    x *= 0.001f;
    D_001A47A8 = x;
    D_001A47A0 = x;
    D_001A47A4 = 1.0f / x;
}

void func_000D5CE4(float arg0) {
    D_001A47A8 = arg0;
}

float func_000D5CF0(void) {
    return D_001A47A0;
}

void func_000D5CFC(float fparg0) {
    D_001A47AC = fparg0;
}

float func_000D5D08(void) {
    return D_001A47AC;
}

void PhTimer_150::Setup(s32 curve, float duration, float delay) {
    float f;
    s32 n;
    float tick = D_001A47A0;

    delay *= 0.001f;
    duration *= 0.001f;
    this->cur = 0.0f;
    this->duration = duration;
    this->delay = delay;
    if (delay < tick) {
        this->state = 1;
    }
    n = (s32) (this->duration * D_001A47A4);
    this->flags = curve;
    this->val = 0.0f;
    f = (float) n * D_001A47A0 * 0.999999f;
    this->duration = f;
    if (f < D_001A47A0) {
        this->duration = D_001A47A0;
    }
    float d = this->duration;
    this->invDur = 1.0f / d;
    if (this->flags != 4) {
        return;
    }
    if (n < 15) {
        switch (n) {
        case 1: f = 0.99502486f; break;
        case 2: f = 0.9049774f; break;
        case 3: f = 0.7905138f; break;
        case 4: f = 0.6872852f; break;
        case 5: f = 0.6042296f; break;
        case 6: f = 0.53763443f; break;
        case 7: f = 0.48426148f; break;
        case 8: f = 0.4395604f; break;
        case 9: f = 0.4016064f; break;
        case 10: f = 0.37037036f; break;
        case 11: f = 0.3430532f; break;
        case 12: f = 0.3194888f; break;
        case 13: f = 0.29895365f; break;
        case 14: f = 0.28089887f; break;
        default: f = 1.0f; break;
        }
    } else {
        float base = 3.775f;
        float step = 0.285f;
        this->decay = 1.0f / ((float) (n - 15) * step + base);
        return;
    }
    this->decay = f;
}

extern "C" float func_000D5ED4(PhTimer_150 *timer, s32 curve) {
    if (curve == timer->curve) {
        return timer->val;
    }
    if (curve == 4) {
        return 0.0f;
    }
    return func_000D5F3C(timer, timer->cur * timer->invDur, curve);
}

extern "C" void func_000D5F18(PhTimer_150 *timer, s32 f) {
    if (__builtin_expect(f != 0, 1)) func_000D5FD4(timer, 1.0f);
}

extern "C" {
float func_000D61B0(PhTimer_150 *, float u, float duration);
float func_000D61E8(PhTimer_150 *, float u, float duration);
float func_000D6228(PhTimer_150 *, float u, float duration);
float func_000D6260(PhTimer_150 *, float u, float duration);
float func_000D62D4(PhTimer_150 *, float u, float duration);
float func_000D6338(PhTimer_150 *, float x, float duration);
}

extern "C" float func_000D5F3C(PhTimer_150 *timer, float u, s32 curve) {
    switch (curve) {
    case 1:
        return func_000D61E8(timer, u, timer->duration);
    default:
    case 0:
        return func_000D61B0(timer, u, timer->duration);
    case 2:
        return func_000D6228(timer, u, timer->duration);
    case 3:
        return func_000D6260(timer, u, timer->duration);
    case 4:
        return func_000D62D4(timer, u, timer->duration);
    }
}

float PhTimer_150::Step(float dt) {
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
        float v = func_000D5F3C(this, this->cur * this->invDur, this->flags & 0xFF);
        this->val = v;
        u32 mode = this->flags & 0xFF00;
        if (mode != 0xC00 && v >= 1.0f) {
            this->state = 2;
            this->val = 1.0f;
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

/* the curves: linear, square root, square, sine, exponential approach */
extern "C" float func_000D61B0(PhTimer_150 *, float u, float) {
    if (u >= 1.0f) return 1.0f;
    if (u <= 0.0f) return 0.0f;
    return u;
}

extern "C" float func_000D61E8(PhTimer_150 *, float u, float) {
    if (u >= 1.0f) return 1.0f;
    if (u <= 0.0f) return 0.0f;
    return sce_paf_private_sqrtf(u);
}

extern "C" float func_000D6228(PhTimer_150 *, float u, float) {
    if (u >= 1.0f) return 1.0f;
    if (u <= 0.0f) return 0.0f;
    return u * u;
}

extern "C" float func_000D6260(PhTimer_150 *, float u, float) {
    if (u >= 1.0f) return 1.0f;
    if (u <= 0.0f) return 0.0f;
    return (sce_paf_private_sinf((u - 0.5f) * 3.1415927f) + 1.0f) * 0.5f;
}

extern "C" float func_000D62D4(PhTimer_150 *timer, float u, float duration) {
    s32 n = (s32) ((float (*)(void *, float, float)) func_000D5D08)(timer, u, duration);
    float x = timer->val;
    for (; n > 0; n--) x = func_000D6338(timer, x, duration);
    return x;
}

extern "C" float func_000D6338(PhTimer_150 *timer, float x, float) {
    return (x + (1.0f - x) * timer->decay) * 1.0001f;
}
