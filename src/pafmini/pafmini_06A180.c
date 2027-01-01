/* lang: c++ */
/* cst: unmerged */
/* cst4: first */
/* cflags: -O2 -fno-exceptions -fno-rtti */
/* 1.50-1.52: the timer object (same source as paf_07E3E4): global tick period and speed, interpolation curves */
#include "common.h"
#include "pafmini_decls.h"

extern "C" {
extern float D_000E1210;
extern float D_000E1214;
extern float D_000E1218;
extern float D_000E121C;
float func_00051894(struct Timer_51894 *timer, float dt);
float func_000517FC(struct Timer_51894 *timer, float u, s32 curve);
}

struct Timer_51894 {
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
extern "C" void func_00051570(float x) {
    x *= 0.001f;
    D_000E1218 = x;
    D_000E1210 = x;
    D_000E1214 = 1.0f / x;
}

void func_000515A4(float arg0) {
    D_000E1218 = arg0;
}

float func_000515B0(void) {
    return D_000E1210;
}

void func_000515BC(float fparg0) {
    D_000E121C = fparg0;
}

float func_000515C8(void) {
    return D_000E121C;
}

void Timer_51894::Setup(s32 curve, float duration, float delay) {
    float f;
    s32 n;
    float tick = D_000E1210;

    delay *= 0.001f;
    duration *= 0.001f;
    this->cur = 0.0f;
    this->duration = duration;
    this->delay = delay;
    if (delay < tick) {
        this->state = 1;
    }
    n = (s32) (this->duration * D_000E1214);
    this->flags = curve;
    this->val = 0.0f;
    f = (float) n * D_000E1210 * 0.999999f;
    this->duration = f;
    if (f < D_000E1210) {
        this->duration = D_000E1210;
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

extern "C" float func_00051794(Timer_51894 *timer, s32 curve) {
    if (curve == timer->curve) {
        return timer->val;
    }
    if (curve == 4) {
        return 0.0f;
    }
    return func_000517FC(timer, timer->cur * timer->invDur, curve);
}

extern "C" void func_000517D8(Timer_51894 *timer, s32 f) {
    if (__builtin_expect(f != 0, 1)) func_00051894(timer, 1.0f);
}

extern "C" {
float func_00051A70(Timer_51894 *, float u, float duration);
float func_00051AA8(Timer_51894 *, float u, float duration);
float func_00051AE8(Timer_51894 *, float u, float duration);
float func_00051B20(Timer_51894 *, float u, float duration);
float func_00051B94(Timer_51894 *, float u, float duration);
float func_00051BF8(Timer_51894 *, float x, float duration);
}

extern "C" float func_000517FC(Timer_51894 *timer, float u, s32 curve) {
    switch (curve) {
    case 1:
        return func_00051AA8(timer, u, timer->duration);
    default:
    case 0:
        return func_00051A70(timer, u, timer->duration);
    case 2:
        return func_00051AE8(timer, u, timer->duration);
    case 3:
        return func_00051B20(timer, u, timer->duration);
    case 4:
        return func_00051B94(timer, u, timer->duration);
    }
}

float Timer_51894::Step(float dt) {
    dt *= D_000E121C;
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
        this->cur -= D_000E1218 * dt;
    } else {
        this->cur += D_000E1218 * dt;
    }
    switch (this->state) {
    case 0:
        if (this->cur >= this->delay) {
            this->state = 1;
            this->cur = 0.0f;
        }
        break;
    case 1: {
        float v = func_000517FC(this, this->cur * this->invDur, this->flags & 0xFF);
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
extern "C" float func_00051A70(Timer_51894 *, float u, float) {
    if (u >= 1.0f) return 1.0f;
    if (u <= 0.0f) return 0.0f;
    return u;
}

extern "C" float func_00051AA8(Timer_51894 *, float u, float) {
    if (u >= 1.0f) return 1.0f;
    if (u <= 0.0f) return 0.0f;
    return sce_paf_private_sqrtf(u);
}

extern "C" float func_00051AE8(Timer_51894 *, float u, float) {
    if (u >= 1.0f) return 1.0f;
    if (u <= 0.0f) return 0.0f;
    return u * u;
}

extern "C" float func_00051B20(Timer_51894 *, float u, float) {
    if (u >= 1.0f) return 1.0f;
    if (u <= 0.0f) return 0.0f;
    return (sce_paf_private_sinf((u - 0.5f) * 3.1415927f) + 1.0f) * 0.5f;
}

extern "C" float func_00051B94(Timer_51894 *timer, float u, float duration) {
    s32 n = (s32) ((float (*)(void *, float, float)) func_000515C8)(timer, u, duration);
    float x = timer->val;
    for (; n > 0; n--) x = func_00051BF8(timer, x, duration);
    return x;
}

extern "C" float func_00051BF8(Timer_51894 *timer, float x, float) {
    return (x + (1.0f - x) * timer->decay) * 1.0001f;
}
