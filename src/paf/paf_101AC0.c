/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* cflags[151]: -O2 -fno-merge-constants */
/* cflags[150]: -O2 -fno-merge-constants */
/* cflags[100]: -O2 -fno-merge-constants */
#include "common.h"
#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_000CE480_OWN
#endif
#include "paf_decls.h"
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
int func_000CE480(void *, ...);
int func_000CE4E4(void *, ...);
int func_000CE548(void *, ...);
int func_000CE5EC(void *, ...);
s32 func_000CE7E4(s32, ...);
s32 func_000CE8C4(s32, s32, float);
s32 func_000CE9D0(s32, ...);
s32 func_000CEC8C(s32);
s32 func_00106380(s32);
}
#endif

void func_00101AC0(struct Unk_func_00101AC0_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_3;
    u32 temp_v0_2;

    arg0->unk10 = (s32) (arg1 * arg2 * 4);
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0U;
    arg0->unkC = 0;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    temp_v0 = sceKernelCreateSema(&D_0019BCFC, 0U, 3, 0xFF, NULL);
    arg0->unk4 = temp_v0;
    if (temp_v0 > 0) {
        temp_v0_2 = sceKernelCreateSema(&D_0019BD0C, 0U, 0, 0xFF, NULL);
        arg0->unk8 = temp_v0_2;
        if ((s32) temp_v0_2 > 0) {
            temp_v0_3 = sce_paf_private_memalign(0x40, arg0->unk10 * 4);
            arg0->unkC = temp_v0_3;
            if (temp_v0_3 != 0) {
                arg0->unk0 = 1;
            }
        }
    }
}

void func_00101B74(struct Unk_func_00101B74_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk4;
    if (temp_v0 > 0) {
        sceKernelDeleteSema(temp_v0);
    }
    temp_v0_2 = arg0->unk8;
    if (temp_v0_2 > 0) {
        sceKernelDeleteSema(temp_v0_2);
    }
    sce_paf_private_free(arg0->unkC);
}

void func_00101BC4(struct Unk_func_00101BC4_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk4;
    if (temp_v0 > 0) {
        sceKernelDeleteSema(temp_v0);
    }
    temp_v0_2 = arg0->unk8;
    if (temp_v0_2 > 0) {
        sceKernelDeleteSema(temp_v0_2);
    }
    sce_paf_private_free(arg0->unkC);
}

void func_00101C14(struct Unk_func_00101BC4_0 *arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;

    if (arg0 != NULL) {
        temp_v0 = arg0->unk4;
        arg0->unk0 = 0;
        if (temp_v0 > 0) {
            sceKernelCancelSema(temp_v0, -1, &sp0);
        }
        temp_v0_2 = arg0->unk8;
        if (temp_v0_2 > 0) {
            sceKernelCancelSema(temp_v0_2, -1, &sp0);
        }
        func_00101BC4(arg0);
        operator delete((void *) (arg0));
    }
}

void func_00101C84(struct PafGmoAppear *arg0) {
    void *sp0;
    s32 temp_v0;

    if (arg0 != 0) {
        temp_v0 = arg0->unk4;
        if (temp_v0 > 0) {
            sceKernelCancelSema(temp_v0, -1, &sp0);
        }
    }
}

u8 func_00101CB8(u8 *arg0) {
    u8 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = *arg0;
    }
    return var_v0;
}

s32 func_00101CCC(struct Unk_func_00101CCC_0 *arg0) {
    s32 var_v0;

    var_v0 = 0xFF;
    if (arg0 != NULL) {
        var_v0 = arg0->unk20 - arg0->unk1C;
    }
    return var_v0;
}

#if FW_VERSION < 200
struct RingBuf101 {
    u8 active;
    u8 pad1[3];
    u32 sema4;
    u32 sema8;
    u8 *buf;
    s32 stride;
    u8 pad14[8];
    u32 idx1C;
    u32 idx20;
    u8 * Alloc1();
    u8 * Alloc2();
};
extern "C" s32 sceKernelPollSema(u32, s32);

u8 * RingBuf101::Alloc1() {
    if (this == 0) {
        return 0;
    }
    if (__builtin_expect(this->active == 0, 0)) {
        return 0;
    }
    if (sceKernelWaitSema(this->sema4, 1, 0) < 0) {
        return 0;
    }
    return this->buf + this->stride * (this->idx20 & 3);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00101CE8);
#endif

void func_00101D50(struct Unk_func_00101D50_0 *arg0) {
    if ((arg0 == NULL) || (arg0->unk0 == 0)) {

    } else {
        arg0->unk20 = (s32) (arg0->unk20 + 1);
        sceKernelSignalSema(arg0->unk8, 1);
    }
}

#if FW_VERSION < 200
u8 * RingBuf101::Alloc2() {
    if (this == 0) {
        return 0;
    }
    if (__builtin_expect(this->active == 0, 0)) {
        return 0;
    }
    if (sceKernelPollSema(this->sema8, 1) != 0) {
        return 0;
    }
    return this->buf + this->stride * (this->idx1C & 3);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00101D94);
#endif

#if FW_VERSION < 200
extern "C" void func_00101DF8(s32 *p);

void func_00101DF8(s32 *p) {
    if (p && *(u8 *)p) {
        p[7] = p[7] + 1;
        sceKernelSignalSema(p[1], 1);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00101DF8);
#endif

#if FW_VERSION < 200
struct Q50F0 { u8 b0; char pad[3]; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; s32 f18; s32 f1C; s32 f20; s32 f24; };
extern const char D_0019BD1C[], D_0019BD2C[], D_0019BD3C[];
extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
extern "C" s32 sceKernelStartThread(s32, s32, void *);
extern "C" s32 func_00102298(s32 args, void *argp);
extern "C" void func_000A50F0(Q50F0 *p, s32 cnt, s32 a2);

void func_000A50F0(Q50F0 *p, s32 cnt, s32 a2) {
    Q50F0 *arg;
    s32 s;
    p->f4 = a2;
    p->f18 = cnt;
    p->f24 = 0x8000;
    p->b0 = 0;
    p->f8 = 0;
    p->fC = 0;
    p->f10 = 0;
    p->f14 = 0;
    p->f1C = 0;
    p->f20 = 0;
    s = sceKernelCreateSema((void *)D_0019BD1C, 0, 3, 0xFF, 0);
    p->fC = s;
    if (s > 0) {
        s = sceKernelCreateSema((void *)D_0019BD2C, 0, 0, 0xFF, 0);
        p->f10 = s;
        if (s > 0) {
            s32 m = (s32)sce_paf_private_memalign((M2C_UNK)0x40, p->f18 << 2);
            p->f14 = m;
            if (m != 0) {
                s = sceKernelCreateThread(D_0019BD3C, (void *)func_00102298, 0x1D, 0x2000, 0, 0);
                p->f8 = s;
                if (s > 0) {
                    p->b0 = 1;
                    arg = p;
                    sceKernelStartThread(s, 4, &arg);
                }
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_000A50F0);
#endif

#if FW_VERSION < 200
extern "C" void func_00101F40(Q50F0 *p, s32 cnt, s32 a2);

void func_00101F40(Q50F0 *p, s32 cnt, s32 a2) {
    Q50F0 *arg;
    s32 s;
    p->f4 = a2;
    p->f18 = cnt;
    p->f24 = 0x8000;
    p->b0 = 0;
    p->f8 = 0;
    p->fC = 0;
    p->f10 = 0;
    p->f14 = 0;
    p->f1C = 0;
    p->f20 = 0;
    s = sceKernelCreateSema((void *)D_0019BD1C, 0, 3, 0xFF, 0);
    p->fC = s;
    if (s > 0) {
        s = sceKernelCreateSema((void *)D_0019BD2C, 0, 0, 0xFF, 0);
        p->f10 = s;
        if (s > 0) {
            s32 m = (s32)sce_paf_private_memalign((M2C_UNK)0x40, p->f18 << 2);
            p->f14 = m;
            if (m != 0) {
                s = sceKernelCreateThread(D_0019BD3C, (void *)func_00102298, 0x1D, 0x2000, 0, 0);
                p->f8 = s;
                if (s > 0) {
                    p->b0 = 1;
                    arg = p;
                    sceKernelStartThread(s, 4, &arg);
                }
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00101F40);
#endif

void func_000A52F8(struct Unk_func_00102094_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unkC;
    if (temp_v0 > 0) {
        sceKernelDeleteSema(temp_v0);
    }
    temp_v0_2 = arg0->unk10;
    if (temp_v0_2 > 0) {
        sceKernelDeleteSema(temp_v0_2);
    }
    sce_paf_private_free(arg0->unk14);
}

void func_00102094(struct Unk_func_00102094_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unkC;
    if (temp_v0 > 0) {
        sceKernelDeleteSema(temp_v0);
    }
    temp_v0_2 = arg0->unk10;
    if (temp_v0_2 > 0) {
        sceKernelDeleteSema(temp_v0_2);
    }
    sce_paf_private_free(arg0->unk14);
}

void func_001020E4(struct Unk_func_00102094_0 *arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;

    if (arg0 != NULL) {
        temp_v0 = arg0->unkC;
        arg0->unk0 = 0;
        if (temp_v0 > 0) {
            sceKernelCancelSema(temp_v0, -1, &sp0);
        }
        temp_v0_2 = arg0->unk10;
        if (temp_v0_2 > 0) {
            sceKernelCancelSema(temp_v0_2, -1, &sp0);
        }
        if (arg0->unk8 != 0) {

        } else {
            func_00102094(arg0);
            operator delete((void *) (arg0));
        }
    }
}

void func_00102168(struct PafGmoAppear *arg0) {
    void *sp0;
    s32 temp_v0;

    if (arg0 != 0) {
        temp_v0 = arg0->unkC;
        if (temp_v0 > 0) {
            sceKernelCancelSema(temp_v0, -1, &sp0);
        }
    }
}

u8 func_0010219C(u8 *arg0) {
    u8 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = *arg0;
    }
    return var_v0;
}

s32 func_001021B0(struct Unk_func_001021B0_0 *arg0) {
    s32 var_v0;

    var_v0 = 0xFF;
    if (arg0 != NULL) {
        var_v0 = arg0->unk20 - arg0->unk1C;
    }
    return var_v0;
}

#if FW_VERSION < 200
struct RingBuf102 {
    u8 active;
    u8 pad1[0xB];
    u32 semaC;
    u32 pad10;
    u8 *buf;
    s32 stride;
    u32 pad1C;
    u32 idx20;
    u8 * Alloc();
};

u8 * RingBuf102::Alloc() {
    if (this == 0) {
        return 0;
    }
    if (__builtin_expect(this->active == 0, 0)) {
        return 0;
    }
    if (sceKernelWaitSema(this->semaC, 1, 0) < 0) {
        return 0;
    }
    return this->buf + this->stride * (this->idx20 & 3);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001021CC);
#endif

void func_00102234(struct Unk_func_00102234_0 *arg0) {
    if ((arg0 == NULL) || (arg0->unk0 == 0)) {

    } else {
        arg0->unk20 = (s32) (arg0->unk20 + 1);
        sceKernelSignalSema(arg0->unk10, 1);
    }
}

#if FW_VERSION == 100
extern const u32 D_001302A8[1] = {0x47000000};

extern "C" void func_00102278(char *p, float f) {
    if (p != 0) {
        *(s32 *)(p + 0x24) = (s32)(f * (*(const float*)D_001302A8));
    }
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
struct AudioVol_102278 {
    u8 pad00[0x24];
    s32 vol;
    void SetVol(float f);
};
void AudioVol_102278::SetVol(float f) {
    if (this != 0) {
        this->vol = (s32)(f * 32768.0f);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00102278);
#endif

#if FW_VERSION < 200
struct AudioThr_102298 {
    u8 running0;
    u8 pad1[3];
    s32 ch4;
    s32 pad8;
    s32 semaC;
    s32 sema10;
    u8 *buf14;
    s32 stride18;
    s32 idx1C;
    s32 pad20;
    s32 vol24;
};
extern "C" void func_00165E34(s32, s32, s32);
extern "C" s32 func_00165F04(s32, s32, s32, void *);
extern "C" void sceKernelExitDeleteThread(s32);

extern "C" s32 func_00102298(s32 args, void *argp) {
    AudioThr_102298 *self = *(AudioThr_102298 **) argp;
    u8 *buf = self->buf14;
    s32 stride = self->stride18;
    while (self->running0 != 0) {
        if (sceKernelWaitSema(self->sema10, 1, 0) < 0) {
            break;
        }
        func_00165F04(self->ch4, self->vol24, self->vol24, buf + stride * (self->idx1C & 3));
        self->idx1C++;
        sceKernelSignalSema(self->semaC, 1);
    }
    for (s32 vol = self->vol24; vol > 0; vol -= 0x800) {
        func_00165E34(self->ch4, vol, vol);
        sceKernelDelayThread(2500);
    }
    func_00165E34(self->ch4, 0, 0);
    func_00165F04(self->ch4, 0, 0, 0);
    func_00102094((Unk_func_00102094_0 *) self);
    ::operator delete((void *)(self));
    sceKernelExitDeleteThread(0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00102298);
#endif

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BCDC);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BCEC);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BCFC);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BD0C);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BD1C);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BD2C);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BD3C);

#if FW_VERSION < 200
extern const char D_0013031C[0x14] = "ScePafMutex";

void func_001023A8(s32 initialize_p, s32 priority) {
    if (priority == 0xFFFF && initialize_p == 1)
        D_001A5C80 = sceKernelCreateSema((void *)D_0013031C, 0x100, 1, 1, 0);
    if (priority == 0xFFFF && initialize_p == 0)
        sceKernelDeleteSema(D_001A5C80);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001023A8);
#endif

void func_00102434(void) {
    func_001023A8(1, 0xFFFF);
}

void func_00102454(void) {
    func_001023A8(0, 0xFFFF);
}

void func_00102474(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
#if FW_VERSION == 100
    func_0010256C(arg0);
#else
    func_0010256C();
#endif
}

void func_00102494(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
#if FW_VERSION == 100
    func_0010259C(arg0);
#else
    func_0010259C();
#endif
}

#if FW_VERSION < 200
struct Slot_1024B4 { void * Method(void *v); };

void * Slot_1024B4::Method(void *v) {
    if (*((void **)this) != v) {
        if (*((void **)this) != 0)
            ((paf::MiconPointee *)*((void **)this))->Release();
        *((void **)this) = v;
        func_0010256C(((void **)this));
    }
    return ((void **)this);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001024B4);
#endif

#if FW_VERSION < 200
struct Slot_102510 { void * Method(void *v); };

void * Slot_102510::Method(void *v) {
    if (*((void **)this) != v) {
        if (*((void **)this) != 0)
            ((paf::MiconPointee *)*((void **)this))->Release();
        *((void **)this) = v;
        func_0010259C(((void **)this));
    }
    return ((void **)this);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00102510);
#endif

#if FW_VERSION < 200
void func_0010256C(void *p_) {
    paf::MiconPointee **p = (paf::MiconPointee **) p_;
    if (*p != 0) (*p)->AddRef();
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_0010256C);
#endif

#if FW_VERSION < 200
void func_0010259C(void *p_) {
    paf::MiconPointee **p = (paf::MiconPointee **) p_;
    if (*p != 0) (*p)->AddRef();
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_0010259C);
#endif

#if FW_VERSION < 200
extern char D_0019BE48[];
struct C26Sub {
    char *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
};
extern "C" void func_000A5880(char *p, void *a1);

void func_000A5880(char *p, void *a1) {
    C26Sub *sub = (C26Sub *) (p + 8);
    s32 i;
    sub->vt = ((char*)&D_0016EE58);
    *(void **)(p + 4) = a1;
    sub->f4 = 1;
    sub->f8 = 1;
    sub->fC = 0x1110140;
    sub->f10 = 0;
    *(char **)p = D_0019BE48;
    s32 *q = (s32 *)(p + 0x28);
    for (i = 31; i != -1; i--) {
        func_0000C344(q, 0);
        q++;
    }
    q = (s32 *)(p + 0xA8);
    for (i = 31; i != -1; i--) {
        func_0000C344(q, 0);
        q++;
    }
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)(p + 0x20) = 0;
    *(s32 *)(p + 0x1A8) = 0;
    *(s32 *)(p + 0x24) = 4;
    s32 *r = (s32 *)(p + 0x128);
    s32 j;
    for (j = 31; j >= 0; j--) {
        *r = 0;
        r++;
    }
}

void func_001026B4(char *p, void *a1) {
    C26Sub *sub = (C26Sub *) (p + 8);
    s32 i;
    sub->vt = ((char*)&D_0016EE58);
    *(void **)(p + 4) = a1;
    sub->f4 = 1;
    sub->f8 = 1;
    sub->fC = 0x1110140;
    sub->f10 = 0;
    *(char **)p = D_0019BE48;
    s32 *q = (s32 *)(p + 0x28);
    for (i = 31; i != -1; i--) {
        func_0000C344(q, 0);
        q++;
    }
    q = (s32 *)(p + 0xA8);
    for (i = 31; i != -1; i--) {
        func_0000C344(q, 0);
        q++;
    }
    *(s32 *)(p + 0x1C) = 0;
    *(s32 *)(p + 0x20) = 0;
    *(s32 *)(p + 0x1A8) = 0;
    *(s32 *)(p + 0x24) = 4;
    s32 *r = (s32 *)(p + 0x128);
    s32 j;
    for (j = 31; j >= 0; j--) {
        *r = 0;
        r++;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_000A5880);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_001026B4);
#endif

#if FW_VERSION < 200
struct RefObj_10279C {
    virtual ~RefObj_10279C();
    s32 refCount;
};
struct RCPtr_10279C {
    RefObj_10279C *ptr;
    inline ~RCPtr_10279C() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
class SRender_10279C {
public:
    u8 pad[0x10];
    virtual ~SRender_10279C() {}
    virtual void key_anchor();
};
class PhAppBase_10279C {
public:
    u8 pad4[4];
    SRender_10279C sr;
    virtual ~PhAppBase_10279C() {}
    virtual void key_anchor();
};
class PhApp_10279C_D : public PhAppBase_10279C {
public:
    void *f1C;
    u8 pad20[8];
    RCPtr_10279C arr1[32];
    RCPtr_10279C arr2[32];
    void *bufs[32];
    virtual ~PhApp_10279C_D();
    virtual void key_anchor();
};

PhApp_10279C_D::~PhApp_10279C_D() {
    ((void (*)(void *)) func_00152108)(f1C);
    for (s32 i = 0; i < 32; i++) {
        sce_paf_private_free(bufs[i]);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_0010279C);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_001028B0);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_001029C4);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00102AE0(s32 a, s32 b, s32 c) {
    ((void (*)(s32, s32, s32))func_00102B50)(a, b, c);
    ((void (*)(s32, s32, s32, float))func_00102D38)(a, b, c, 0.0f);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00102AE0);
#endif

#if FW_VERSION == 100
void func_00102B34(void *arg0, void *arg1, u32 arg2) {
    func_00102CFC(arg0, arg1, arg2);
}
#else
void func_00102B34(s32 arg0) {
    func_00102CFC(arg0);
}
#endif

#if FW_VERSION < 200
extern "C" {
void *func_00153134(void *, u32);
void *func_0015A4BC(s32);
void sceGimPictureReallocImage(void *, s32, s32, s32, s32, s32, void *);
s32 func_000A66F0(u32 *, s32, s32);
void sceGimPictureSetImageCrop(void *, void *);
}

struct Surf102B50 {
    u8 pad00[8];
    s32 mode08;
    s32 bppShift0C;
    u8 pad10[8];
    s32 w18;
    s32 h1C;
    s32 order20;
    u8 pad24[0x20];
    s32 stride44;
};

struct Model102B50 {
    u8 pad00[0x1C];
    void *gmo1C;
    u8 pad20[8];
    void *tex28[32];
};

struct Appear_102B50 : public Model102B50 { s32 Method(void *surfPtr_v, u32 idx); };

s32 Appear_102B50::Method(void *surfPtr_v, u32 idx) {
    Surf102B50 **surfPtr = (Surf102B50 **)surfPtr_v;
    if (idx >= 32) {
        return 0;
    }
    func_0000C8BC((s32)&this->tex28[idx], (s32)*surfPtr);
    void *tex = func_00153134(this->gmo1C, idx);
    if (*surfPtr == NULL) {
        func_0015836C((struct Unk_func_0015836C_0 *)tex, 0, 0);
        return 0;
    }
    void *pic = (void *)func_001583CC((struct Unk_func_001583CC_0 *)tex);
    if (pic == NULL) {
        pic = func_0015A4BC(0);
        if (pic == NULL) {
            return 0;
        }
        func_0015836C((struct Unk_func_0015836C_0 *)tex, (s32)pic, 0);
        func_0015A5E4((s32)pic);
    }
    Surf102B50 *s = *surfPtr;
    s32 mode = s->mode08;
    s32 pitch = (s->stride44 * 8) / (1 << s->bppShift0C);
    s32 h = s->h1C;
    s32 w = s->w18;
    void *pixels = (void *)((paf::Surface *)s)->Lock();
    ((paf::Surface *)(*surfPtr))->Unlock();
    sceGimPictureReallocImage(pic, mode, pitch, h, 1, 1, pixels);
    u16 *img = (u16 *)sceGimPictureGetImage((struct Unk_func_0015AC44_0 *)pic);
    img[3] = ((*surfPtr)->order20 == 2);
    float crop[4];
    if (func_000A66F0((u32 *)crop, w, h) != 0) {
        sceGimPictureSetImageCrop(pic, crop);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00102B50);
#endif

#if FW_VERSION < 200
struct Appear_102CFC { s32 Method(void *a1, u32 idx); };

s32 Appear_102CFC::Method(void *a1, u32 idx) {
    if (idx < 0x20) {
        func_0000C8BC((s32) a1, *(s32 *) ((u8 *) this + (idx << 2) + 0x28));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00102CFC);
#endif

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BD60);

#if FW_VERSION < 200
struct PalObj_102D38 {
    virtual ~PalObj_102D38();
    s32 refCount;
    s32 mode08;
    u8 pad0C[0x18 - 0x0C];
    s32 w18;
    s32 h1C;
    void *data20;
};
struct PalRef_102D38 {
    PalObj_102D38 *p;
    PalRef_102D38() {}
    PalRef_102D38(const PalRef_102D38 &o);
    ~PalRef_102D38() {
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    PalObj_102D38 *operator->() const { return p; }
    bool IsNull() const { return p == 0; }
};
struct PalSurface_102D38 {
    u8 pad00[0x70];
    PalRef_102D38 palette;
};
struct PalFade_102D38 {
    float duration;
    float rest;
    void *from;
    void *to;
};
struct GimPalette_102D38 {
    u16 unk0;
    u16 unk2;
    u16 format;
    u16 unk6;
    u16 count;
};
/* the appearance with its palettes (same object as Appear_102B50) */
struct Appear_102D38 : public Model102B50 {
    void *palA8[32];
    PalFade_102D38 *fades128[32];
    float maxFade1A8;
    s32 SetTexturePalette(PalSurface_102D38 **ref, u32 idx, float duration);
};
extern "C" {
void func_0015B154(void *, s32, s32, s32, s32, void *);
void *func_0015AD70(void *, s32, s32);
}



/* sets palette `idx`; with a duration the old colours fade to the new ones */
#endif

#if FW_VERSION < 152
s32 Appear_102D38::SetTexturePalette(PalSurface_102D38 **ref, u32 idx, float duration) {
    if (idx >= 0x20) {
        return 0;
    }
    func_0000C8BC((s32)&this->palA8[idx], (s32)*ref);
    sce_paf_private_free(this->fades128[idx]);
    this->fades128[idx] = 0;
    if (this->maxFade1A8 < duration) {
        this->maxFade1A8 = duration;
    }
    void *tex = func_00153134(this->gmo1C, idx);
    PalRef_102D38 pal((*ref)->palette);
    if (*ref != 0 && !pal.IsNull()) {
        void *pic = (void *)func_001583CC((struct Unk_func_001583CC_0 *)tex);
        if (pic == NULL) {
            pic = func_0015A4BC(0);
            if (pic == NULL) {
                return 0;
            }
            func_0015836C((struct Unk_func_0015836C_0 *)tex, (s32)pic, 0);
            func_0015A5E4((s32)pic);
        }
        s32 mode = pal->mode08;
        s32 count = pal->w18;
        tex = pal->data20;      /* reused for the pixels: reproduces the original source */
        GimPalette_102D38 *old = (GimPalette_102D38 *)sceGimPictureGetPalette((struct Unk_func_0015ACD0_0 *)pic);
        if (old == 0 || count != old->count || mode != old->format || mode != 3) {
            if (duration > 0.0f) {
                sce_paf_private_printf("PhModel::SetTexturePalette : format does not match.\n");
            }
            duration = 0.0f;
        }
        if (duration <= 0.0f) {
            func_0015B154(pic, mode, count, 1, 1, tex);
        } else {
            PalFade_102D38 *fade = (PalFade_102D38 *)sce_paf_private_malloc(count * 8 + sizeof(PalFade_102D38));
            if (fade != NULL) {
                fade->duration = duration;
                fade->rest = duration;
                this->fades128[idx] = fade;
                fade->from = fade + 1;
                s32 size = count * 4;
                u8 *to = (u8 *) fade->from + size;
                fade->to = to;
                if (tex != NULL) {
                    sce_paf_private_memcpy(to, tex, size);
                }
                void *cur = func_0015AD70(pic, 0, 0);
                if (cur != NULL) {
                    sce_paf_private_memcpy(fade->from, cur, size);
                }
                func_0015B154(pic, mode, count, 1, 1, 0);
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00102D38);
#endif

#if FW_VERSION < 200
struct Appear_102FCC { s32 Method(void *a1, u32 idx); };

s32 Appear_102FCC::Method(void *a1, u32 idx) {
    if (idx < 0x20) {
        func_0000C8BC((s32) a1, *(s32 *) ((u8 *) this + (idx << 2) + 0xA8));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00102FCC);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0015215C(s32, s32);

struct Appear_103008 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
    s32 Method(s32 x);
};

s32 Appear_103008::Method(s32 x) {
    if (unk1C != x) {
        ((void(*)(s32))func_00152108)(unk1C);
        s32 t = func_0015215C(x, 2);
        unk1C = t;
        unk20 = ((s32(*)(s32,s32))func_00153164)(t, 0);
        ((void(*)(s32,s32,float))func_00152E8C)(unk1C, 0, 0.0f);
        ((void(*)(s32,s32,s32))func_00152F64)(unk1C, 2, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103008);
#endif

s32 func_0010308C(struct PafGmoAppear *arg0) {
    return arg0->unk1C;
}

s32 func_00103094(struct PafGmoAppear *arg0) {
    return func_00153090((Unk_func_00153090_0 *) arg0->unk1C);
}

#if FW_VERSION < 200
struct Appear_1030B0 {
    u8 pad0[0x1C];
    void *unk1C;
    s32 unk20;
    void Method(void *b, float x);
};

void Appear_1030B0::Method(void *b, float x) {
    unk20 = ((s32(*)(void *))func_00153164)(unk1C);
    ((void(*)(void *,void *,float))func_00152E8C)(unk1C, b, x);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001030B0);
#endif

s32 func_00103104(struct PafGmoAppear *arg0) {
    return func_00152EC0((Unk_func_00152EC0_0 *) arg0->unk1C);
}

s32 func_00103120(struct PafGmoAppear *arg0) {
    return func_00158B24(arg0->unk20);
}

s32 func_0010313C(struct PafGmoAppear *arg0) {
    return func_00158B34(arg0->unk20);
}

s32 func_00103158(struct PafGmoAppear *arg0) {
    return func_00158AB8(arg0->unk20);
}

s32 func_00103174(struct PafGmoAppear *arg0) {
    return func_00158AC8(arg0->unk20);
}

s32 func_00103190(struct PafGmoAppear *arg0) {
    return func_00158A94(arg0->unk20);
}

s32 func_001031AC(struct PafGmoAppear *arg0) {
    return func_00158AAC(arg0->unk20);
}

#if FW_VERSION < 200
void func_001031C8(u8 *p, s32 v) { sceGmoMotionSetFrameRepeat(*(struct Unk_func_00158ADC_0 **) (p + 0x20), v); }
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001031C8);
#endif

s32 func_001031E4(struct PafGmoAppear *arg0) {
    return func_00158B08((Unk_func_00158B08_0 *) arg0->unk20);
}

s32 func_00103200(struct PafGmoAppear *arg0) {
    return arg0->unk24;
}

#if FW_VERSION < 200
void func_00103208(u8 *p, int v) { *(int *) (p + 0x24) = v; }
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103208);
#endif

#if FW_VERSION < 200
struct PalAnim_103494 {
    float cur;
    float dur;
    u32 *src;
    u32 *dst;
    static PalAnim_103494 *Update(PalAnim_103494 *anim, void *pic);
};

extern "C" {
PalAnim_103494 *func_00103494(PalAnim_103494 *, void *);
void func_0011C0B0(s32, s32);
void sceGuFrontFace(s32);
void sceGuDepthFunc(s32);
void func_0011CBF4(s32, s32, s32);
void sceGumStoreMatrix(void *);
void func_00152E28(void *, void *);
void func_00152C00(void *, float);
void func_00152CB8(void *);
vec4 func_000BF5DC(const vec4 &, const vec4 &);
void func_00152ED4(void *, void *);
void func_00152D54(void *);
void sceGuDisable(s32);
void sceGuDepthMask(s32);
}

struct GmoMat_103210 {
    u8 pad[0x10];
    float r, g, b, a;
};
extern "C" GmoMat_103210 D_00138B90[];

struct Widget103210 {
    u8 pad[0x208];
    float alpha208;
    u8 pad20C[4];
    vec4 col210;
};

struct Model103210 {
    u8 pad00[4];
    Widget103210 *w04;
    u8 pad08[0x14];
    void *gmo1C;
    u8 pad20[4];
    s32 div24;
    u8 pad28[0x100];
    PalAnim_103494 *palAnim128[32];
    float palTime1A8;
    void Draw();
};

static inline vec4 ScaleAlpha_103210(Widget103210 *w) {
    vec4 c = w->col210;
    c.w *= w->alpha208;
    return c;
}
#endif

#if FW_VERSION < 200
struct GmoColOv { u8 pad[0x10]; float r, g, b, a; };
#if FW_VERSION == 100
#define GMO_COLOR_OV D_00138B90
#define GU_PATCH_DIV(a, b) func_0011C0B0(a, b)
#define GU_FRONT_FACE(a) sceGuFrontFace(a)
#define GU_STENCIL_FUNC(a, b, c) func_0011CBF4(a, b, c)
#define VEC4_MUL(a, b) func_000BF5DC(a, b)
#else
extern "C" void func_00109490(s32, s32);
extern "C" void func_0010975C(s32);
extern "C" void func_0010A1D4(s32, s32, s32);
#define GU_PATCH_DIV(a, b) func_00109490(a, b)
#define GU_FRONT_FACE(a) func_0010975C(a)
#define GU_STENCIL_FUNC(a, b, c) func_0010A1D4(a, b, c)
vec4 operator*(const vec4 &, const vec4 &);
#define VEC4_MUL(a, b) ((a) * (b))
#if FW_VERSION == 150
extern "C" GmoColOv D_00126500[1];
#define GMO_COLOR_OV D_00126500
#elif FW_VERSION == 151
extern "C" GmoColOv D_00124680[1];
#define GMO_COLOR_OV D_00124680
#elif FW_VERSION == 152
extern "C" GmoColOv D_00126F20[1];
#define GMO_COLOR_OV D_00126F20
#endif
#endif
void Model103210::Draw() {
    if (this->w04 == NULL) {
        return;
    }
    if (this->palTime1A8 > 0.0f) {
        this->palTime1A8 -= (1.0f / 60.0f);
        for (s32 i = 0; i < 32; i++) {
            PalAnim_103494 *pa = this->palAnim128[i];
            if (pa != NULL) {
                void *tex = func_00153134(this->gmo1C, i);
                s32 pic = func_001583CC((struct Unk_func_001583CC_0 *)tex);
                this->palAnim128[i] = func_00103494(pa, (void *)pic);
            }
        }
    }
    s32 d = this->div24;
    GU_PATCH_DIV(d, d);
    ((void (*)(s32))sceGuEnable)(5);
    GU_FRONT_FACE(1);
    sceGuDepthFunc(7);
    GU_STENCIL_FUNC(7, 0, 0xFF);
    float mat[16];
    sceGumStoreMatrix(mat);
    void *gmo = this->gmo1C;
    func_00152E28(gmo, mat);
    func_00152C00(gmo, 1.0f / 60.0f);
    func_00152CB8(gmo);
    Widget103210 *w = this->w04;
    vec4 col = VEC4_MUL(w->col210, ScaleAlpha_103210(w));
    if (col.w > 0.01f) {
        void *ov = NULL;
        if (col.x < 0.99f || col.y < 0.99f || col.z < 0.99f || col.w < 0.99f) {
            GMO_COLOR_OV[0].r = col.x;
            GMO_COLOR_OV[0].g = col.y;
            GMO_COLOR_OV[0].b = col.z;
            GMO_COLOR_OV[0].a = col.w;
            ov = &GMO_COLOR_OV[0];
        }
        func_00152ED4(gmo, ov);
        func_00152D54(gmo);
    }
    sceGuDisable(10);
    sceGuDisable(7);
    sceGuDisable(5);
    sceGuDisable(1);
    sceGuDepthMask(0);
    sceGuDisable(0);
    sceGuPixelMask(0);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103210);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001025B8);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000A66F0(u32 *out, s32 w, s32 h) {
    union {
        float f;
        u32 u;
    } uw, uh;
    uw.f = (float)w;
    uh.f = (float)h;
    out[0] = 0;
    out[1] = 0;
    uw.u &= 0x7FFFFF;
    uh.u &= 0x7FFFFF;
    if ((uw.u | uh.u) == 0) {
        return 0;
    }
    out[2] = uw.u | 0x3F000000;
    out[3] = uh.u | 0x3F000000;
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_101AC0", func_000A66F0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103440);
#endif

#if FW_VERSION < 200
extern "C" void *func_0015AD70(void *, s32, s32);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 152
#define GIM_GET_PALETTE(p) ((void *)func_00102650(p))
#else
#define GIM_GET_PALETTE(p) sceGimPictureGetPalette((struct Unk_func_0015ACD0_0 *)(p))
#endif
PalAnim_103494 * PalAnim_103494::Update(PalAnim_103494 *anim, void *pic) {
    float cur = anim->cur - (1.0f / 60.0f);
    float dur = anim->dur;
    if (cur < 0.0f) cur = 0.0f;
    anim->cur = cur;
    s32 ratio = (s32)(cur * 4096.0f / dur);
    u32 *src = anim->src;
    u32 *dst = anim->dst;
    u16 *pal = (u16 *)GIM_GET_PALETTE(pic);
    u32 *out = (u32 *)func_0015AD70(pic, 0, 0);
    s32 n = pal[4];
    for (s32 i = 0; i < n; i++) {
        u32 a = src[i];
        u32 b = dst[i];
        s32 a3 = (a >> 24), b3 = (b >> 24);
        s32 a2 = (a >> 16) & 0xFF, b2 = (b >> 16) & 0xFF;
        s32 a1 = (a >> 8) & 0xFF, b1 = (b >> 8) & 0xFF;
        s32 a0 = a & 0xFF, b0 = b & 0xFF;
        u32 c = (u32)(b3 + ((a3 - b3) * ratio) / 4096);
        c = (c << 8) | (u32)(b2 + ((a2 - b2) * ratio) / 4096);
        c = (c << 8) | (u32)(b1 + ((a1 - b1) * ratio) / 4096);
        c = (c << 8) | (u32)(b0 + ((a0 - b0) * ratio) / 4096);
        out[i] = c;
    }
    if (ratio == 0) {
        sce_paf_private_free(anim);
        anim = NULL;
    }
    return anim;
}

extern const u32 k_pad_13040C[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103494);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_000FC5F4);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BE48);
#endif

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BEE8);

extern "C" void func_00103654(s32 **a, s32 **b);

void func_00103654(s32 **a, s32 **b) { *a = *b; func_0000D2DC(a); }
#endif

#if FW_VERSION == 200 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103654);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_000FC6BC);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BEE8);
#endif

#if FW_VERSION < 200
struct V220 { float x, y, z, w; };
extern "C" void func_000A693C(char *p);

extern "C" void func_000A693C(char *p) {
    char *w = *(char **)(p + 4);
    V220 c;
    if (__builtin_expect(w != 0, 0)) {
        c = *(V220 *)(w + 0x210);
        c.w *= *(float *)(w + 0x208);
        ((paf::PhSPrim *)(p + 0x20))->Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BE48);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103674);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00103774(char *p, s32 *q);

s32 func_00103774(char *p, s32 *q) { u32 *s = (u32 *)(p + 0x20); char *d = p + 0x84; s32 v = *q; s[1] |= 0x8000; func_0000C8BC((s32) d, v); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103774);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_000FC7F0);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_000FC834);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001037A8);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_001037EC);
#endif

#if FW_VERSION < 200
struct RC_3820 { void (**vt)(RC_3820 *); int cnt; };
struct O_3820 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_3820 *p84; };
extern char D_0019BEE8[];
extern char D_001990E8[];
extern "C" void func_00103820(O_3820 *t);

extern "C" void func_00103820(O_3820 *t) {
    void **b = &t->vt20;
    t->vt0 = D_0019BEE8;
    RC_3820 *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103820);
#endif

#if FW_VERSION < 200
struct RC_75238 { void (**vt)(RC_75238 *); int cnt; };
struct O_75238 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_75238 *p84; };
extern char D_0019BEE8[];
extern char D_001990E8[];
extern "C" void func_001038BC(O_75238 *t);

extern "C" void func_001038BC(O_75238 *t) {
    void **b = &t->vt20;
    t->vt0 = D_0019BEE8;
    RC_75238 *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
    ::operator delete((void *)(t));
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001038BC);
#endif

extern "C" void func_00103960(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

#if FW_VERSION < 200
extern "C" void func_00103984(char *p, s32 id, bool v);
#endif

#if FW_VERSION < 200
void func_00103984(char *p, s32 id, bool v) {
    if ((u32)(id - 0xD) < 0xD) ((void(*)(char *,s32,s32))func_00069234)(p + 0x20, id, v);
    else ((paf::PhSRender *)(p + 8))->SetStyle(id, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103984);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001039D4);
#else
void func_001039D4(s32 arg0, s32 arg1, s32 arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
#if FW_VERSION == 100
        func_00069170(arg0 + 0x20, arg1, arg2);
#else
        func_00069170(arg0 + 0x20, arg1);
#endif
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
    }
}

extern "C" void func_00103A18(s32 arg0, s32 arg1, float arg2);
#endif

#if FW_VERSION < 200
void func_00103A18(s32 arg0, s32 arg1, float arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
        ((void(*)(s32,s32,float))func_00069280)(arg0 + 0x20, arg1, arg2);
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), arg2);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103A18);
#endif

#if FW_VERSION < 200
extern "C" void func_00103A5C(s32 arg0, s32 arg1, M2C_UNK arg2);

void func_00103A5C(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
        ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(arg1, *(vec4 const *) (arg2));
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle(arg1, *(vec4 const *) (arg2));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103A5C);
#endif

#if FW_VERSION < 200
extern "C" void func_00103AA0(s32 arg0, s32 arg1, vec4 *arg2);

void func_00103AA0(s32 arg0, s32 arg1, vec4 *arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
        ((void(*)(s32,s32,void *))func_000694FC)(arg0 + 0x20, arg1, arg2);
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle(arg1, *arg2);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103AA0);
#endif

s32 func_00103AE4(struct Unk_func_00103AE4_0 *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 1;
}

#if FW_VERSION < 200
extern "C" void func_000C2990(void *, void *, void *);
struct V4 { float x, y, z, w; };

struct Appear_103B0C {
    u8 pad0[4];
    char *owner;
    u8 pad8[0x18];
    u8 sub20[4];
    void Method();
};

void Appear_103B0C::Method() {
    char *o = this->owner;
    V4 v;
    if (__builtin_expect(o != 0, 0)) {
        v = *(V4 *)(o + 0x210);
        v.w = v.w * *(float *)(o + 0x208);
        func_000C2990(this->sub20, o, &v);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103B0C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00103B74(char *p, s32 *q);

s32 func_00103B74(char *p, s32 *q) { u32 *s = (u32 *)(p + 0x20); char *d = p + 0x84; s32 v = *q; s[1] |= 0x8000; func_0000C8BC((s32) d, v); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103B74);
#endif

#if FW_VERSION < 200
struct RC_3BA8 { void (**vt)(RC_3BA8 *); int cnt; };
struct O_3BA8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_3BA8 *p84; };
extern char D_0019BF88[];
extern char D_001990E8[];
extern "C" void func_00103BA8(O_3BA8 *t);

extern "C" void func_00103BA8(O_3BA8 *t) {
    void **b = &t->vt20;
    t->vt0 = D_0019BF88;
    RC_3BA8 *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103BA8);
#endif

#if FW_VERSION < 200
struct RC_755C0 { void (**vt)(RC_755C0 *); int cnt; };
struct O_755C0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_755C0 *p84; };
extern char D_0019BF88[];
extern char D_001990E8[];
extern "C" void func_00103C44(O_755C0 *t);

extern "C" void func_00103C44(O_755C0 *t) {
    void **b = &t->vt20;
    t->vt0 = D_0019BF88;
    RC_755C0 *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
    ::operator delete((void *)(t));
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103C44);
#endif

extern "C" void func_00103CE8(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

#if FW_VERSION < 200
extern "C" void func_00103D0C(char *p, s32 id, bool v);
#endif

#if FW_VERSION < 200
void func_00103D0C(char *p, s32 id, bool v) {
    if ((u32)(id - 0xD) < 0xD) ((void(*)(char *,s32,s32))func_00069234)(p + 0x20, id, v);
    else ((paf::PhSRender *)(p + 8))->SetStyle(id, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103D0C);
#endif

#if FW_VERSION < 200
extern "C" void func_00103D5C(s32 arg0, s32 arg1, s32 arg2);

void func_00103D5C(s32 arg0, s32 arg1, s32 arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
        func_000C2580(arg0 + 0x20, arg1, arg2);
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103D5C);
#endif

#if FW_VERSION < 200
extern "C" void func_00103DA0(s32 arg0, s32 arg1, float arg2);
#endif

#if FW_VERSION < 200
void func_00103DA0(s32 arg0, s32 arg1, float arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
        ((void(*)(s32,s32,float))func_00069280)(arg0 + 0x20, arg1, arg2);
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), arg2);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103DA0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BEE8);
#endif

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BF88);

#if FW_VERSION < 200
extern "C" void func_00103DE4(s32 arg0, s32 arg1, M2C_UNK arg2);

void func_00103DE4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
        ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(arg1, *(vec4 const *) (arg2));
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle(arg1, *(vec4 const *) (arg2));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103DE4);
#endif

#if FW_VERSION < 200
extern "C" void func_000C24C8(void *, void *);

struct Vec4_A6 {
    float x, y, z, w;
    Vec4_A6() {}
    Vec4_A6(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_A6 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    PhSRender_A6() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhAppear_Base_A6 {
    void *id;
    PhSRender_A6 r;
    virtual void key_anchor();
    PhAppear_Base_A6(void *a1) : id(a1), r() {}
};

struct PhSText_A6 : public paf::PhSPrim {
    u8 pad[0x3C0 - sizeof(paf::PhSPrim)];
    PhSText_A6(void *r) { func_000C24C8(this, r); }
};

struct PhSPrim_A6 : public paf::PhSPrim {
    PhSPrim_A6(paf::PhSRender &r);
};

struct Appear_A6 : public PhAppear_Base_A6 {
    PhSText_A6 t0;
    PhSText_A6 t1;
    PhSText_A6 t2;
    float fB60;
    s32 fB64;
    u8 padB68[8];
    Vec4_A6 fB70;
    virtual void key_anchor();
    Appear_A6(void *a1);
};

Appear_A6::Appear_A6(void *a1)
    : PhAppear_Base_A6(a1), t0(&r), t1(&D_001A53C8), t2(&r), fB60(0.0f), fB64(0), fB70(0.0f, 0.0f, 0.0f, 1.0f) {
    func_000C2580((s32)&t0, 0x19, 1);
    func_000C2580((s32)&t0, 0xF, 0x20);
    func_000C2580((s32)&t1, 0x19, 1);
    func_000C2580((s32)&t1, 0xF, 0x20);
    Vec4_A6 off(3.0f, -3.0f, 0.0f, 1.0f);
    ((paf::PhSPrim *)&t1)->paf::PhSPrim::SetStyle(0x10, *(const vec4 *)&off);
    func_000C2580((s32)&t2, 0x19, 1);
    func_000C2580((s32)&t2, 0xF, 0x20);
}
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103D18);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103ED4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_101AC0", func_000A7158);
#endif

#if FW_VERSION < 200
extern char D_0019C050[];
extern M2C_UNK D_00199C78;
struct SpM { void *vt; u8 pad[0x60]; s32 *surf; u8 rest[0x3C0 - 0x68]; };
struct Dm_8CAB4 { void *vt; s32 id; void *vt8; u8 pad[0x20 - 0xC]; SpM a; SpM b; SpM c;     void Draw1();
    void Draw2();
    void Draw3();
};
static inline void dtor_8CAB4(SpM *m, s32 **pp) {
    m->vt = D_001990E8;
    s32 *p = *pp;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    m->vt = &D_00199128;
}

void Dm_8CAB4::Draw1() {
    this->vt = D_0019C050;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_00199C78;
    this->vt8 = &D_0016EE58;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_101AC0", func_000A72D0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00103FE4);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_001041A0);
#endif

#if FW_VERSION < 200
void Dm_8CAB4::Draw2() {
    this->vt = D_0019C050;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_00199C78;
    this->vt8 = &D_0016EE58;
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001042C8);
#endif

#if FW_VERSION < 200
void Dm_8CAB4::Draw3() {
    this->vt = D_0019C050;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_00199C78;
    this->vt8 = &D_0016EE58;
    ::operator delete((void *)((s32) this));
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001043F0);
#endif

#if FW_VERSION < 200
extern "C" void func_000A7A94(void *);
struct Appear_104520 {
    void **vt;
    u8 pad4[0xB60];
    s32 flagsB64;
    s32 Method(s32 type, s32 v);
};

s32 Appear_104520::Method(s32 type, s32 v) {
    if (type == 0xE) {
        flagsB64 = v;
        func_000A7A94(this);
        return 0;
    }
    return ((s32 (*)(Appear_104520 *, s32, s32))vt[0x10 / 4])(this, type, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00104520);
#endif

#if FW_VERSION < 200
struct Cls104560 {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual void vC(); virtual void v10(); virtual void v14();
    virtual void v18();
    virtual s32 v1C(s32, s32, bool);
    virtual s32 v20(s32, s32, s32);
};
#endif

#if FW_VERSION < 200
extern "C" void func_00104560(char *arg0, s32 arg1, s32 arg2, bool arg3) {
    char *p;
    switch (arg1) {
    case 1:
        p = arg0 + 0x20;
        break;
    case 2:
        p = arg0 + 0x3E0;
        break;
    case 3:
        p = arg0 + 0x7A0;
        break;
    default:
        ((Cls104560 *)arg0)->v1C(arg1, arg2, arg3);
        return;
    }
    func_00069234((s32) p, arg2, arg3);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00104560);
#endif

#if FW_VERSION < 200
extern "C" void func_00104680(Cls104560 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    char *p;
    switch (arg1) {
    case 1:
        p = (char *)arg0 + 0x20;
        break;
    case 2:
        p = (char *)arg0 + 0x3E0;
        break;
    case 3:
        p = (char *)arg0 + 0x7A0;
        break;
    default:
        arg0->v20(arg1, arg2, arg3);
        return;
    }
    func_000C2580((s32) p, arg2, arg3);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00104680);
#endif

#if FW_VERSION < 200
extern "C" void func_001047A0(char *arg0, s32 arg1, s32 arg2, float arg3) {
    char *p;
    register float f __asm__("$f0") = arg3; /* stand-in */
    switch (arg1) {
    case 1:
        p = arg0 + 0x20;
        break;
    case 2:
        p = arg0 + 0x3E0;
        break;
    case 3:
        p = arg0 + 0x7A0;
        break;
    default:
        char *vt = *(char **)arg0;
        (*(void (**)(char *, s32, float))(vt + 0x24))(arg0, arg1, f);
        return;
    }
    func_00069280((s32) p, arg2);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001047A0);
#endif

#if FW_VERSION < 200
extern "C" void func_001048B8(char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    paf::PhSPrim *p;
    switch (arg1) {
    case 1:
        p = (paf::PhSPrim *)(arg0 + 0x20);
        break;
    case 2:
        p = (paf::PhSPrim *)(arg0 + 0x3E0);
        break;
    case 3:
        p = (paf::PhSPrim *)(arg0 + 0x7A0);
        break;
    default:
        (*(void (**)(char *))(*(char **)arg0 + 0x28))(arg0);
        return;
    }
    p->paf::PhSPrim::SetStyle(arg2, *(vec4 const *) arg3);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001048B8);
#endif

#if FW_VERSION < 200
struct Spr_1049D8 {
    s32 f0;
    u32 flags;
    u8 pad[0x5C];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000C8BC((s32) &tex, (s32) *t);
    }
};
struct O_1049D8 {
    u8 p0[0x20];
    Spr_1049D8 s20;
    u8 p1[0x3C0 - sizeof(Spr_1049D8)];
    Spr_1049D8 s3E0;
    u8 p2[0x3C0 - sizeof(Spr_1049D8)];
    Spr_1049D8 s7A0;
    s32 SetTex(void **tex, s32 idx);
};

s32 O_1049D8::SetTex(void **tex, s32 idx) {
    switch (idx) {
        case 1:
            this->s20.SetTex(tex);
            return 0;
        case 2:
            this->s3E0.SetTex(tex);
            return 0;
        case 3:
            this->s7A0.SetTex(tex);
            return 0;
        default:
            return -1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001049D8);
#endif

#if FW_VERSION < 200
extern "C" void func_000A7A94(void *);
extern "C" s32 func_00104D9C(s32);
struct Appear_104AE8 {
    u8 pad0[0x20];
    paf::PhSPrim prim20;
    u8 padE0[0x3E0 - 0xE0];
    paf::PhSPrim prim3E0;
    void Method(vec4 *v);
};

void Appear_104AE8::Method(vec4 *v) {
    prim20.SetStyle(0x12, *(const vec4 *)(v));
    paf::PhSPrim *q = &prim3E0;
    vec4 r = *v + vec4(9.0f, 0.0f, 0.0f, 1.0f);
    q->SetStyle(0x12, *(const vec4 *)(&r));
    func_000A7A94(this);
    func_00104D9C((s32)this);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00104AE8);
#endif

#if FW_VERSION < 200
extern "C" void sceGumTranslate(void *);
struct Appear_104B98 {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0x18];
    u8 text20[0x3C0];
    u8 text3E0[0x3C0];
    u8 text7A0[0x3C0];
    u8 padB60[0x10];
    float trB70[3];
    void Method();
};

void Appear_104B98::Method() {
    if (widget == 0) return;
    vec4 v = widget->color;
    v.w = v.w * widget->metaAlpha;
    sceGumTranslate(trB70);
    ((void (*)(void *, void *, void *)) func_000C2990)(text3E0, widget, &v);
    ((void (*)(void *, void *, void *)) func_000C2990)(text20, widget, &v);
    ((void (*)(void *, void *, void *)) func_000C2990)(text7A0, widget, &v);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00104B98);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_00104C54);
#endif

#if FW_VERSION < 200
void func_00104C54(struct PafGmoAppear *arg0, float fparg0) {
    arg0->unkB60 = fparg0;
    func_00104D9C((s32) arg0);
}

struct Appear_A7A94 {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0x20 - 8];
    paf::PhSPrim prim20;
    u8 padE0[0x7A0 - 0xE0];
    paf::PhSPrim prim7A0;
    u8 pad860[0xB60 - 0x860];
    float fB60;
    u32 flagsB64;
    u8 padB68[8];
    float txB70;
    float tyB74;
    float tzB78;
    void UpdatePos();
    s32 UpdateBar();
};
#endif

#if FW_VERSION < 200
void Appear_A7A94::UpdatePos() {
    paf::PhWidget *p = widget;
    if (p == 0) return;
    vec4 *szp = (vec4 *)&p->unk320;
    vec4 sz = *szp;
#if FW_VERSION == 100
    u32 fl = flagsB64;
    if (fl & 1) txB70 = sz.x * 0.5f;
    else if (fl & 2) txB70 = -sz.x * 0.5f;
    if (fl & 0x20) tyB74 = sz.y * 0.5f;
    else if (fl & 0x10) tyB74 = -sz.y * 0.5f;
    if (fl & 0x200) tzB78 = sz.z * 0.5f;
    else if (fl & 0x100) tzB78 = -sz.z * 0.5f;
#else
    s32 fl = (s32)flagsB64;
    switch (fl & 0xF) {
    case 0: txB70 = 0.0f; break;
    case 1: txB70 = sz.x * 0.5f; break;
    case 2: txB70 = -sz.x * 0.5f; break;
    }
    switch (fl & 0xF0) {
    case 0: tyB74 = 0.0f; break;
    case 0x10: tyB74 = -sz.y * 0.5f; break;
    case 0x20: tyB74 = sz.y * 0.5f; break;
    }
    switch (fl & 0xF00) {
    case 0: tzB78 = 0.0f; break;
    case 0x100: tzB78 = -sz.z * 0.5f; break;
    case 0x200: tzB78 = sz.z * 0.5f; break;
    }
#endif
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_000A7A94);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00104C7C);
#endif

#if FW_VERSION < 200
struct K4D9C { float v; };
struct K4D9Cb { float v, pad[3]; };
#if FW_VERSION == 100
extern "C" const K4D9C D_001305FC = {0.5f};
extern "C" const K4D9Cb D_00130600 = {1.0f, {0.0f, 0.0f, 0.0f}};
#define K4D9C_HALF D_001305FC.v
#define K4D9C_ONE  D_00130600.v
#else
extern const K4D9C k4D9C_150 = {0.5f};
extern const K4D9Cb k4D9Cb_150 = {1.0f, {0.0f, 0.0f, 0.0f}};
#define K4D9C_HALF k4D9C_150.v
#define K4D9C_ONE  k4D9Cb_150.v
#endif

s32 Appear_A7A94::UpdateBar() {
    vec4 v;
#if FW_VERSION == 100
    ((int (*)(void *, int, void *)) func_000694FC)(&prim20, 0x12, &v);
#else
    prim20.GetStyle(0x12, v);
#endif
    vec4 a(v.x * (fB60 * K4D9C_HALF - K4D9C_HALF), 0.0f, 0.0f, K4D9C_ONE);
    prim7A0.SetStyle(0x10, *(const vec4 *)(&a));
    a.x = v.x * fB60;
    a.y = v.y;
    a.z = v.z;
    a.w = K4D9C_ONE;
    prim7A0.SetStyle(0x12, *(const vec4 *)(&a));
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00104D9C);
#endif

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C050);

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019BCF0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C0E0);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
void func_000C24C8(void *, void *);
vec4 func_00118A84(const vec4 &);
void func_000A901C(void *);
extern const float D_0019C100, D_0019C104, D_0019C108, D_0019C10C, D_0019C110, D_0019C114, D_0019C118, D_001306D4, D_0019C11C;
}

struct Vec4_A6_150 {
    float x, y, z, w;
    Vec4_A6_150() {}
    Vec4_A6_150(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_A6_150 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    PhSRender_A6_150() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhAppear_Base_A6_150 {
    void *id;
    PhSRender_A6_150 r;
    virtual void key_anchor();
    PhAppear_Base_A6_150(void *a1) : id(a1), r() {}
};

struct PhSText_A6_150 : public paf::PhSPrim {
    u8 pad[0x3C0 - sizeof(paf::PhSPrim)];
    PhSText_A6_150(void *r) { func_000C24C8(this, r); }
};

struct PhSPrim_A6_150 : public paf::PhSPrim {
    PhSPrim_A6_150(paf::PhSRender &r);
};

struct Appear_104_150 : public PhAppear_Base_A6_150 {
    PhSText_A6_150 t0;
    PhSText_A6_150 t1;
    PhSText_A6_150 t2;
    PhSPrim_A6_150 p0;
    PhSPrim_A6_150 p1;
    PhSPrim_A6_150 p2;
    PhSPrim_A6_150 p3;
    float fE60;
    float fE64;
    s32 fE68;
    u8 padE6C[4];
    Vec4_A6_150 fE70;
    virtual void key_anchor();
    Appear_104_150(void *a1);
    void SetSize(const vec4 &v);
    void UpdatePos();
};

Appear_104_150::Appear_104_150(void *a1)
    : PhAppear_Base_A6_150(a1),
      t0(&r), t1(&D_001A53C8), t2(&r),
      p0(*(paf::PhSRender *)&r), p1(*(paf::PhSRender *)&D_001A53C8),
      p2(*(paf::PhSRender *)&r), p3(*(paf::PhSRender *)&D_001A53C8),
      fE60(0.0f), fE64(0.0f), fE68(0), fE70(0.0f, 0.0f, 0.0f, 1.0f) {
    func_000C2580((s32)&t0, 0x19, 2);
    func_000C2580((s32)&t0, 0xF, 0x10);
    func_000C2580((s32)&t1, 0x19, 2);
    func_000C2580((s32)&t1, 0xF, 0x10);
    Vec4_A6_150 off(3.0f, -3.0f, 0.0f, 1.0f);
    t1.paf::PhSPrim::SetStyle(0x10, *(const vec4 *)&off);
    func_000C2580((s32)&t2, 0x19, 2);
    func_000C2580((s32)&t2, 0xF, 0x10);
    p0.paf::PhSPrim::SetStyle(0xF, 0x70);
    p1.paf::PhSPrim::SetStyle(0xF, 0x70);
    p2.paf::PhSPrim::SetStyle(0xF, 0x70);
    p2.paf::PhSPrim::SetStyle(0x18, 2);
    p3.paf::PhSPrim::SetStyle(0xF, 0x70);
    p3.paf::PhSPrim::SetStyle(0x18, 2);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00104E84);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_001050C0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
void func_000C24C8(void *, void *);
vec4 func_00118A84(const vec4 &);
void func_000A901C(void *);
extern M2C_UNK D_0016EE58;
extern char D_0019C290[];
void *func_00074818(void *, void *, s32);
s32 func_000CE728(s32, s32, s32);
void sceGumTranslate(void *);
void func_000C2990(void *, void *, void *);
}

struct Appear_104 : public PhAppear_Base_A6 {
    PhSText_A6 t0;
    PhSText_A6 t1;
    PhSText_A6 t2;
    PhSPrim_A6 p0;
    PhSPrim_A6 p1;
    PhSPrim_A6 p2;
    PhSPrim_A6 p3;
    float fE60;
    float fE64;
    s32 fE68;
    u8 padE6C[4];
    Vec4_A6 fE70;
    virtual void key_anchor();
    Appear_104(void *a1);
    void SetSize(const vec4 &v);
    void UpdatePos();
};
struct RefObj_1052FC {
    virtual ~RefObj_1052FC();
    s32 refCount;
};
struct RCPtr_1052FC {
    RefObj_1052FC *ptr;
    inline ~RCPtr_1052FC() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_1052FC {
    virtual ~SPrimBase_1052FC() {}
    virtual void key_anchor();
};
struct PhSPrim_1052FC : public SPrimBase_1052FC {
    u8 pad4[0x60];
    RCPtr_1052FC tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_1052FC() {}
    virtual void key_anchor();
};
class SRender_1052FC {
public:
    u8 pad[0x14];
    virtual ~SRender_1052FC() {}
    virtual void key_anchor();
};
class PhAppBase_1052FC {
public:
    u8 pad4[4];
    SRender_1052FC sr;
    virtual ~PhAppBase_1052FC() {}
    virtual void key_anchor();
};
class PhApp_1052FC_D : public PhAppBase_1052FC {
public:
    PhSPrim_1052FC prim0;
    u8 padE0[0x300];
    PhSPrim_1052FC prim1;
    u8 pad4A0[0x300];
    PhSPrim_1052FC prim2;
    u8 pad860[0x300];
    PhSPrim_1052FC prim3;
    PhSPrim_1052FC prim4;
    PhSPrim_1052FC prim5;
    PhSPrim_1052FC prim6;
    virtual ~PhApp_1052FC_D();
    virtual void key_anchor();
};
struct Scr_1059C4 {
    void **vt;
    u8 pad4[0xE64];
    s32 unkE68;
    s32 Method(s32 type, s32 v);
};
struct ScrollAppear_Prims {
    u8 *vt;
    u8 pad4[0x20 - 4];
    paf::PhSPrim p20;
    u8 padE0[0x3E0 - 0xE0];
    paf::PhSPrim p3E0;
    u8 pad4A0[0x7A0 - 0x4A0];
    paf::PhSPrim p7A0;
    u8 pad860[0xB60 - 0x860];
    paf::PhSPrim pB60;
    paf::PhSPrim pC20;
    paf::PhSPrim pCE0;
    paf::PhSPrim pDA0;
};
struct Spr_105E3C {
    void *vt;
    u32 flags4;
    u8 pad8[0x64 - 8];
    u32 tex64;
    void SetTex(void **t) {
        flags4 |= 0x8000;
        func_0000C8BC((s32)&tex64, (s32)*t);
    }
};

struct Obj_105E3C {
    u8 pad0[0x20];
    Spr_105E3C s20;
    u8 pad20[0x3E0 - 0x20 - sizeof(Spr_105E3C)];
    Spr_105E3C s3E0;
    u8 pad3E0[0x7A0 - 0x3E0 - sizeof(Spr_105E3C)];
    Spr_105E3C s7A0;
    u8 pad7A0[0xB60 - 0x7A0 - sizeof(Spr_105E3C)];
    Spr_105E3C sB60;
    u8 padB60[0xC20 - 0xB60 - sizeof(Spr_105E3C)];
    Spr_105E3C sC20;
    u8 padC20[0xCE0 - 0xC20 - sizeof(Spr_105E3C)];
    Spr_105E3C sCE0;
    u8 padCE0[0xDA0 - 0xCE0 - sizeof(Spr_105E3C)];
    Spr_105E3C sDA0;
    s32 SetTex(void **tex, s32 idx);
};
struct W_106140 {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_106140 {
    void *vt;
    W_106140 *w;
    u8 pad8[0x20 - 8];
    u8 p20[0x3C0];
    u8 p3E0[0x3C0];
    u8 p7A0[0x3C0];
    paf::PhSPrim pB60;
    paf::PhSPrim pC20;
    paf::PhSPrim pCE0;
    paf::PhSPrim pDA0;
    u8 padE60[0x10];
    u8 posE70[0x10];
    void Draw();
};
struct Obj_106380 {
    u8 pad0[0x20];
    u8 unk20[0x780];
    u8 unk7A0[0x6C0];
    float unkE60;
    float unkE64;
};
static inline void set_v4_106380(vec4 &v, float x, float y, float z, float w) {
    v.x = x; v.y = y; v.z = z; v.w = w;
}
struct Scr_106380 { s32 Method(); };
struct Base_106454 {
    void *vt;
    paf::PhWidget *parent;
    inline Base_106454(paf::PhWidget *a1) : parent(a1) {}
};

struct Sub_106454 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline Sub_106454() {
        vt = &D_0016EE58;
        f4 = 1;
        f8 = 1;
        fC = 0x1110140;
        f10 = 0;
    }
};

struct Obj_106454 : Base_106454 {
    Sub_106454 sub;
    void *f1C;
    inline Obj_106454(paf::PhWidget *a1) : Base_106454(a1) {
        vt = D_0019C290;
        void *p = operator new(0x190);
        func_00074818(p, &sub, 0);
        f1C = p;
    }
    void Attach1(paf::PhWidget *a1);
    void Attach2(paf::PhWidget *a1);
};
extern "C" void func_0010656C(void **p);
extern "C" void func_001065B8(void **p);
extern "C" void func_00106604(void **p);
struct Scr_106658 { s32 Method(s32 a, u8 b); };

PhApp_1052FC_D::~PhApp_1052FC_D() {
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001052FC);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_0010553C);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_0010577C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Scr_1059C4::Method(s32 type, s32 v) {
    if (type == 0xE) {
        unkE68 = v;
        func_000A901C(this);
        return 0;
    }
    return ((s32 (*)(Scr_1059C4 *, s32, s32))vt[0x10 / 4])(this, type, v);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001059C4);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C100);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C104);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C108);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C10C);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C110);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C114);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C118);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0018FBC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_001306D4);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C11C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C120);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00105A04(u8 *arg0, s32 sel, s32 v, bool w) {
    s32 r;
    switch (sel) {
    case 1: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x20, v, w);
    case 2: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x3E0, v, w);
    case 3: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x7A0, v, w);
    case 4:
        r = ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xB60, v, w);
        return r | ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xCE0, v, w);
    case 5:
        r = ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xC20, v, w);
        return r | ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xDA0, v, w);
    case 6: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xB60, v, w);
    case 7: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xC20, v, w);
    case 8: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xCE0, v, w);
    case 9: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xDA0, v, w);
    }
    return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00105A04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00105B10(u8 *arg0, s32 sel, s32 v, s32 w) {
    s32 r;
    switch (sel) {
    case 1: return func_000C2580((s32) (arg0 + 0x20), v, w);
    case 2: return func_000C2580((s32) (arg0 + 0x3E0), v, w);
    case 3: return func_000C2580((s32) (arg0 + 0x7A0), v, w);
    case 4:
        r = ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xB60, v, w);
        return r | ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xCE0, v, w);
    case 5:
        r = ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xC20, v, w);
        return r | ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xDA0, v, w);
    case 6: return ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xB60, v, w);
    case 7: return ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xC20, v, w);
    case 8: return ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xCE0, v, w);
    case 9: return ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xDA0, v, w);
    }
    return (*(s32 (**)(u8 *, s32, s32, s32)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00105B10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00105C2C(u8 *arg0, s32 sel, s32 v, float f) {
    s32 r;
    switch (sel) {
    case 1: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x20, v, f);
    case 2: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x3E0, v, f);
    case 3: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x7A0, v, f);
    case 4:
        r = ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xB60, v, f);
        return r | ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xCE0, v, f);
    case 5:
        r = ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xC20, v, f);
        return r | ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xDA0, v, f);
    case 6: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xB60, v, f);
    case 7: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xC20, v, f);
    case 8: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xCE0, v, f);
    case 9: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xDA0, v, f);
    }
    return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00105C2C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0010656C(void **p);

extern "C" void func_001065B8(void **p);

extern "C" void func_00106604(void **p);

extern "C" s32 func_00105D30(ScrollAppear_Prims *arg0, s32 sel, s32 v, s32 *w) {
    s32 r;
    switch (sel) {
    case 1: return arg0->p20.SetStyle(v, *(vec4 const *)(w));
    case 2: return arg0->p3E0.SetStyle(v, *(vec4 const *)(w));
    case 3: return arg0->p7A0.SetStyle(v, *(vec4 const *)(w));
    case 4:
        r = arg0->pB60.SetStyle(v, *(vec4 const *)(w));
        return r | arg0->pCE0.SetStyle(v, *(vec4 const *)(w));
    case 5:
        r = arg0->pC20.SetStyle(v, *(vec4 const *)(w));
        return r | arg0->pDA0.SetStyle(v, *(vec4 const *)(w));
    case 6: return arg0->pB60.SetStyle(v, *(vec4 const *)(w));
    case 7: return arg0->pC20.SetStyle(v, *(vec4 const *)(w));
    case 8: return arg0->pCE0.SetStyle(v, *(vec4 const *)(w));
    case 9: return arg0->pDA0.SetStyle(v, *(vec4 const *)(w));
    }
    return (*(s32 (**)(ScrollAppear_Prims *, s32, s32, s32 *)) (arg0->vt + 0x28))(arg0, sel, v, w);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00105D30);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_105E3C::SetTex(void **tex, s32 idx) {
    switch (idx) {
    case 1:
        this->s20.SetTex(tex);
        break;
    case 2:
        this->s3E0.SetTex(tex);
        break;
    case 3:
        this->s7A0.SetTex(tex);
        break;
    case 4:
        this->sB60.SetTex(tex);
        this->sCE0.SetTex(tex);
        break;
    case 5:
        this->sC20.SetTex(tex);
        this->sDA0.SetTex(tex);
        break;
    case 6:
        this->sB60.SetTex(tex);
        break;
    case 7:
        this->sC20.SetTex(tex);
        break;
    case 8:
        this->sCE0.SetTex(tex);
        break;
    case 9:
        this->sDA0.SetTex(tex);
        break;
    default:
        return -1;
    }
    return 0;
}
extern const u32 k_vthdr_11E184[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00105E3C);
#endif

INCLUDE_ASM("nonmatchings/paf_101AC0", func_00105F98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_106140::Draw() {
    if (this->w == 0) return;
    vec4 c = this->w->color;
    c.w *= this->w->alpha;
    ((void (*)(void *))sceGumTranslate)(&this->posE70);
    ((void (*)(void *, void *, void *))func_000C2990)(&this->p3E0, this->w, &c);
    ((void (*)(void *, void *, void *))func_000C2990)(&this->p20, this->w, &c);
    ((void (*)(void *, void *, void *))func_000C2990)(&this->p7A0, this->w, &c);
    this->pC20.Render((const paf::PhWidget *)this->w, c);
    this->pB60.Render((const paf::PhWidget *)this->w, c);
    this->pDA0.Render((const paf::PhWidget *)this->w, c);
    this->pCE0.Render((const paf::PhWidget *)this->w, c);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00106140);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00106210(struct PafGmoAppear *arg0, float fparg0) {
    arg0->unkE60 = fparg0;
    func_00106380((s32) arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00106210);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00106230(struct PafGmoAppear *arg0, float fparg0) {
    arg0->unkE64 = fparg0;
    func_00106380((s32) arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00106230);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_000FEEF8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Appear_A901C {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0xE68 - 8];
    s32 flagsE68;
    u8 padE6C[4];
    float txE70;
    float tyE74;
    float tzE78;
    void UpdatePos();
};
void Appear_A901C::UpdatePos() {
    paf::PhWidget *p = widget;
    if (p == 0) return;
    vec4 *szp = (vec4 *)&p->unk320;
    vec4 sz = *szp;
    s32 fl = flagsE68;
    switch (fl & 0xF) {
    case 0: txE70 = 0.0f; break;
    case 1: txE70 = sz.x * D_0019C118; break;
    case 2: txE70 = -sz.x * D_0019C118; break;
    }
    switch (fl & 0xF0) {
    case 0: tyE74 = 0.0f; break;
    case 0x10: tyE74 = -sz.y * D_0019C118; break;
    case 0x20: tyE74 = sz.y * D_0019C118; break;
    }
    switch (fl & 0xF00) {
    case 0: tzE78 = 0.0f; break;
    case 0x100: tzE78 = -sz.z * D_0019C118; break;
    case 0x200: tzE78 = sz.z * D_0019C118; break;
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_000A901C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00106250);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_00106260);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
static inline void set_v4_106380_150(vec4 &v, float x, float y, float z, float w) {
    v.x = x; v.y = y; v.z = z; v.w = w;
}
struct Scr_106380_150 {
    u8 pad0[0x20];
    u8 unk20[0x780];
    u8 unk7A0[0x6C0];
    float unkE60;
    float unkE64;
    s32 Method();
};
s32 Scr_106380_150::Method() {
    vec4 sz;
    ((const paf::PhSPrim *)(this->unk20))->GetStyle(0x12, sz);
    vec4 v;
    set_v4_106380_150(v, 0.0f, sz.y * ((D_001306D4 - this->unkE60) - this->unkE64 * D_001306D4), 0.0f, D_0019C11C);
    ((paf::PhSPrim *)(this->unk7A0))->SetStyle(0x10, *(const vec4 *)(&v));
    set_v4_106380_150(v, sz.x, sz.y * this->unkE64, sz.z, D_0019C11C);
    ((paf::PhSPrim *)(this->unk7A0))->SetStyle(0x12, *(const vec4 *)(&v));
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00106380);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Base_106454_150 {
    void *vt;
    paf::PhWidget *parent;
    inline Base_106454_150(paf::PhWidget *a1) : parent(a1) {}
};

struct Sub_106454_150 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline Sub_106454_150() {
        vt = &D_0016EE58;
        f4 = 1;
        f8 = 1;
        fC = 0x1110140;
        f10 = 0;
    }
};

struct Obj_106454_150 : Base_106454_150 {
    Sub_106454_150 sub;
    void *f1C;
    inline Obj_106454_150(paf::PhWidget *a1) : Base_106454_150(a1) {
        vt = D_0019C290;
        void *p = operator new(0x1A0);
        func_00074818(p, &sub, 0);
        f1C = p;
    }
    void Attach1(paf::PhWidget *a1);
    void Attach2(paf::PhWidget *a1);
};

void Obj_106454_150::Attach1(paf::PhWidget *a1) {
    new (this) Obj_106454_150(a1);
}

void Obj_106454_150::Attach2(paf::PhWidget *a1) {
    new (this) Obj_106454_150(a1);
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00106454);

INCLUDE_ASM("nonmatchings/paf_101AC0", func_001064E0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0010656C(void **p) {
    p[0] = &D_0019C290;
    func_000CE0A8((s32)p[7]);
    p[0] = &D_00199C78;
    p[2] = &D_0016EE58;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_101AC0", func_0010656C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_001065B8(void **p) {
    p[0] = &D_0019C290;
    func_000CE0A8((s32)p[7]);
    p[0] = &D_00199C78;
    p[2] = &D_0016EE58;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001065B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00106604(void **p) {
    p[0] = &D_0019C290;
    func_000CE0A8((s32)p[7]);
    p[0] = &D_00199C78;
    p[2] = &D_0016EE58;
    ::operator delete((void *)(p));
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00106604);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Scr_106658::Method(s32 a, u8 b) {
    s32 p = (s32) ((s32 **)this)[7];
    if (p == 0 || func_000CE728(p, a, b) != 0) {
        return ((s32 (*)(s32 **, s32, s32)) ((s32 **)this)[0][3])(((s32 **)this), a, b);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_101AC0", func_00106658);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_001066D0(struct PafGmoAppear *arg0, s32 arg1, float fparg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_000CE8C4(temp_v0, arg1, fparg0) != 0))) {
        var_v1 = arg0->vtable->v14(arg0, arg1, fparg0);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/paf_101AC0", func_001066D0);
#endif

s32 func_00106744(struct Unk_func_00106744_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_000CE7E4(temp_v0) != 0))) {
        var_v1 = arg0->unk0->unk10(arg0, arg1, arg2);
    }
    return var_v1;
}

s32 func_001067B8(struct Unk_func_001067B8_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_000CE9D0(temp_v0) != 0))) {
        var_v1 = arg0->unk0->unk18(arg0, arg1, arg2);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C1F8);

INCLUDE_RODATA("nonmatchings/paf_101AC0", D_0019C290);
#endif
