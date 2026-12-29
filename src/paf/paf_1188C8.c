/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 -fno-merge-constants */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
Class_0019D238::~Class_0019D238() {
    sceKernelDeleteThread(unk4);
}
#endif

#if FW_VERSION < 200
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
paf::Thread::~Thread() {
    sceKernelDeleteThread(unk4);
}
#elif FW_VERSION >= 200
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

#if FW_VERSION >= 200
void func_001188A0(struct Unk_func_001188A0_0 *arg0) {
    arg0->unk0 = &D_0019D238;
    sceKernelDeleteThread(arg0->unk4);
}

void func_001188C8(struct Unk_func_001188C8_0 *arg0) {
    arg0->unk0 = &D_0019D238;
    sceKernelDeleteThread(arg0->unk4);
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_1188C8", _ZN3paf6Thread5StartEv);
#else
extern "C" s32 sceKernelStartThread(s32, s32, void *);
extern "C" s32 func_000BF480(u8 *p);

s32 func_000BF480(u8 *p) { s32 v = (s32) p; return sceKernelStartThread(*(s32 *) (p + 4), 4, &v); }
#endif

void func_00118930(void) {
    sceKernelExitThread(0);
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1188C8", _ZN3paf6Thread4JoinEv);
#endif

#if FW_VERSION == 282
void paf::Thread::Join() {
    sceKernelWaitThreadEnd(unk4, 0);
}
#endif

#if FW_VERSION < 200
void func_000BF4C8(void *arg0) {
    sceKernelWaitThreadEnd(((struct PafThreadObj *) arg0)->threadId, 0);
}
#endif

s32 func_0011896C(s32 arg0, void ***arg1) {
    void **temp_a0;

    temp_a0 = *arg1;
    ((struct PafVtable8 *) *temp_a0)->v8(temp_a0);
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
#endif

#if FW_VERSION < 200
static inline void v4set(float *r, float x, float y, float z, float w) { r[0] = x; r[1] = y; r[2] = z; r[3] = w; }
#endif

#if FW_VERSION == 100
extern "C" float *func_000BF5DC(float *r, float *a, float *b) {
    v4set(r, a[0] * b[0], a[1] * b[1], a[2] * b[2], a[3] * b[3]);
    return r;
}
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
vec4 *func_000BF7E4(vec4 *arg0, float fparg0) {
    arg0->x = (float) (arg0->x * fparg0);
    arg0->y = (float) (arg0->y * fparg0);
    arg0->z = (float) (arg0->z * fparg0);
    arg0->w = (float) (arg0->w * fparg0);
    return arg0;
}

struct Kf { float v; };
extern "C" const Kf D_0013170C = {1.0f};
extern "C" float *func_00118CFC(float *v, float s);

extern "C" float *func_00118CFC(float *v, float s) {
    if (s != 0.0f) {
        float x = v[0];
        float y = v[1];
        float z = v[2];
        float w = v[3];
        s = D_0013170C.v / s;
        v[3] = w * s;
        v[1] = y * s;
        v[2] = z * s;
        v[0] = x * s;
    }
    return v;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" float *func_00118CFC(float *v, float s);
extern "C" float *func_00118CFC(float *v, float s) {
    if (s != 0.0f) {
        float x = v[0];
        float y = v[1];
        float z = v[2];
        float w = v[3];
        s = 1.0f / s;
        v[3] = w * s;
        v[1] = y * s;
        v[2] = z * s;
        v[0] = x * s;
    }
    return v;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118CFC);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118D54);
#else
float func_00118D54(vec4 *arg0, vec4 *arg1) {
    return (arg0->x * arg1->x) + (arg0->y * arg1->y) + (arg0->z * arg1->z);
}

extern "C" vec4 func_00118D84(vec4 const &a, vec4 const &b) {
    return vec4(a.y * b.z - b.y * a.z, a.z * b.x - b.z * a.x, a.x * b.y - b.x * a.y, a.w);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118D84);
#else
extern "C" float func_00118DDC(float *v);

float func_00118DDC(float *v) {
    return sce_paf_private_sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118DDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" vec4 func_00118E14(const vec4 &v) {
    float len = sce_paf_private_sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    if (len == 0.0f) {
        return v;
    }
    len = 1.0f / len;
    return vec4(v.x * len, v.y * len, v.z * len, v.w);
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118E14);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118ED8);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00118F30);

float func_00118FD8(vec4 *arg0, vec4 *arg1) {
    return (arg0->x * arg1->x) + (arg0->y * arg1->y) + (arg0->z * arg1->z) + (arg0->w * arg1->w);
}

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119018);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011905C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119130);

INCLUDE_ASM("nonmatchings/paf_1188C8", _Z6clamp4RK4vec4ff);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011926C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_001192E0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119354);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119450);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011954C);

s32 func_00119634(s32 arg0) {
    func_00119DA4();
    return arg0;
}

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011965C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011975C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011985C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_001199AC);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_001199DC);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119A38);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119A94);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119B00);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119B58);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119BD0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119CB4);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119CE0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119D78);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119DA4);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119E9C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_00119F78);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A00C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A2F0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A498);

M2C_UNK *func_0011A570(void) {
    return &D_001A7D10;
}

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A57C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A5B0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A610);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A758);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A79C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A840);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A8E4);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011A988);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AA18);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AAA8);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AB38);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011ABD0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AC6C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AD08);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AD3C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AD9C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AE2C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AF04);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011AF8C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B048);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B0F8);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B2A8);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B318);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B350);

s32 func_0011B410(s32 arg0) {
    func_0011905C();
    return arg0;
}

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B438);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B4E0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B674);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B8A0);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011B9B4);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BAC4);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BB28);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BC8C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BDF0);
#endif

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

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_1188C8", D_0011F230);
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
void func_0011BE84(void) {
    func_0011BDF0(1, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BEA4);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011BEFC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
void func_000C6E04(struct PafEvFlagObj *arg0) {
    arg0->vtable = &D_0019D328;
    if (arg0->flag80 == 0) {

    } else {
        func_0010BEEC(0, 0, 0);
    }
    if (arg0->evflag > 0) {
        sceKernelDeleteEventFlag(arg0->evflag);
    }
    func_000C3694((s32) arg0);
}

void func_0011BFC0(struct Unk_func_0011BFC0_0 *arg0) {
    ((struct PafEvFlagObj *) arg0)->vtable = &D_0019D328;
    if (((struct PafEvFlagObj *) arg0)->flag80 == 0) {

    } else {
        func_0010BEEC(0, 0, 0);
    }
    if (((struct PafEvFlagObj *) arg0)->evflag > 0) {
        sceKernelDeleteEventFlag(((struct PafEvFlagObj *) arg0)->evflag);
    }
    func_000C3694((s32) arg0);
}

INCLUDE_ASM("nonmatchings/paf_1188C8", func_0011C02C);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_000C6F50);

INCLUDE_ASM("nonmatchings/paf_1188C8", func_000C2B98);
#endif
