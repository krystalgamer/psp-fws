/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[152]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags[151]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags[150]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive */
/* cst[100]: unmerged */
#include "common.h"

#if FW_VERSION < 200
#define PAF_PHEVENT_INLINE_DTOR 1
#endif

#define PAF_0FEF54_OWN 1
#include "paf_decls.h"

#if FW_VERSION < 200
extern "C" void func_001024B4(void *, void *);
extern "C" s32 func_00102510(void *, void *);
#endif
#if FW_VERSION == 100
extern "C" float func_00100D54(char *);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 200
#if FW_VERSION < 282
void func_000FEF54(struct Unk_func_000FEF54_0 *arg0) {
    func_000D0574((struct Unk_func_000D0574_0 *) ((struct PafMiconObj280 *) arg0)->unk1C);
}
#else
void func_000FEF54(struct Unk_func_000FEF54_0 *arg0) {
    func_000D0574(arg0->unk20);
}
#endif
#endif

void paf::MiconPointee::AddRef() {
    sceKernelWaitSema(D_001A5C80, 1, NULL);
    refCount = refCount + 1;
    sceKernelSignalSema((s32) *(volatile u32 *)&D_001A5C80, 1);
}

#if FW_VERSION < 200
void paf::MiconPointee::Release() {
    sceKernelWaitSema(D_001A5C80, 1, NULL);
    s32 c = refCount - 1;
    refCount = c;
    if (c <= 0) {
        sceKernelSignalSema((s32) D_001A5C80, 1);
        if (this) {
            delete this;
        }
    } else {
        sceKernelSignalSema((s32) D_001A5C80, 1);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", _ZN3paf12MiconPointee7ReleaseEv);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000FF044(void) {
    s32 var_a0;

    var_a0 = 0;
    if ((D_001A5C84 != 0) || (D_001A5C85 != 0)) {
        var_a0 = 1;
    }
    return var_a0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FF044);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/paf_0FEF54", D_0019BB70);

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0FEF54", D_001300B0);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0FEF54", D_00130148);
#endif

INCLUDE_RODATA("nonmatchings/paf_0FEF54", D_0019BC08);

INCLUDE_RODATA("nonmatchings/paf_0FEF54", D_0019BC18);
#endif

#if FW_VERSION < 200
struct PhSRender_FF070 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    u32 fC;
    s32 f10;
    PhSRender_FF070() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};
struct PhAppear_FF070 {
    void *id;
    PhSRender_FF070 r;
    virtual void key_anchor();
    PhAppear_FF070(void *a1) : id(a1), r() {}
};
struct Ref44_FF070 { s32 p; Ref44_FF070() { func_0000C344(&p, 0); } };
struct Ref48_FF070 { s32 p; Ref48_FF070() { func_00102474(&p, 0); } };
struct Ref4C_FF070 { s32 p; Ref4C_FF070() { func_00102494(&p, 0); } };
struct Vec4_FF070 {
    float x, y, z, w;
    Vec4_FF070() {}
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct Appear_FF070 : public PhAppear_FF070 {
    s32 f1C;
    s32 f20;
    bool f24;
    s32 f28;
    s32 f2C;
    float f30;
    float f34;
    float f38;
    s32 f3C;
    s32 f40;
    Ref44_FF070 f44;
    Ref48_FF070 f48;
    Ref4C_FF070 f4C;
    Vec4_FF070 f50;
    s32 f60;
    virtual void key_anchor();
    Appear_FF070(void *a1);
};
#endif

#if FW_VERSION < 200
Appear_FF070::Appear_FF070(void *a1) : PhAppear_FF070(a1) {
    f1C = 0;
    f20 = 0;
    f24 = false;
    f28 = 0xFFFF;
    f2C = 1;
    f30 = 1.0f;
    f34 = 0.0f;
    f38 = 0.0f;
    f3C = 0;
    f40 = 0;
    f50.Set(0.0f, 0.0f, 0.0f, 0.0f);
    f60 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FF070);

INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FF148);
#endif

#if FW_VERSION < 200
extern "C" extern u8 D_0019BD60[];

struct Ref_FF220 {
    void (**vt)(void *);
    s32 refcnt;
    void Release() {
        if (--refcnt <= 0) {
            vt[1](this);
        }
    }
};

struct Obj_FF220 {
    void *vt0;
    s32 pad4;
    void *vt8;
    u8 padC[0x10];
    Unk_func_00100A88_0 *f1C;
    Unk_func_001017B4_0 *f20;
    u8 pad24[0x20];
    Ref_FF220 *f44;
    paf::MiconPointee *f48;
    paf::MiconPointee *f4C;
    void Update1();
    void Update2();
    void Update3();
};

void Obj_FF220::Update1() {
    Unk_func_00100A88_0 *x = this->f1C;
    this->vt0 = D_0019BD60;
    func_00100A88(x);
    func_001017B4(this->f20);
    if (this->f4C != 0)
        this->f4C->Release();
    if (this->f48 != 0)
        this->f48->Release();
    if (this->f44 != 0)
        this->f44->Release();
    this->vt0 = &D_00199C78;
    this->vt8 = &D_0016EE58;
}

void Obj_FF220::Update2() {
    Unk_func_00100A88_0 *x = this->f1C;
    this->vt0 = D_0019BD60;
    func_00100A88(x);
    func_001017B4(this->f20);
    if (this->f4C != 0)
        this->f4C->Release();
    if (this->f48 != 0)
        this->f48->Release();
    if (this->f44 != 0)
        this->f44->Release();
    this->vt0 = &D_00199C78;
    this->vt8 = &D_0016EE58;
}

void Obj_FF220::Update3() {
    Unk_func_00100A88_0 *x = this->f1C;
    this->vt0 = D_0019BD60;
    func_00100A88(x);
    func_001017B4(this->f20);
    if (this->f4C != 0)
        this->f4C->Release();
    if (this->f48 != 0)
        this->f48->Release();
    if (this->f44 != 0)
        this->f44->Release();
    this->vt0 = &D_00199C78;
    this->vt8 = &D_0016EE58;
    ::operator delete(this);
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FF220);

INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FF2E4);

INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FF3A8);
#endif

#if FW_VERSION < 200
struct VidObj_100AF4;
struct Obj_A4700;
struct Buf_A4700;
extern "C" {
extern u8 D_001A5C84;
extern u8 D_001A5C85;
extern u32 D_00138AB4;
extern u8 D_00138AB8[];
u32 sceKernelGetSystemTimeLow(void);
void *func_00100AF4(VidObj_100AF4 *, s32);
paf::SurfaceRCPtr<paf::Surface> func_0000C4D0(void *);
void func_0011B718(s32, s32, s32, s32, s32, s32, void *, s32, s32, s32, void *);
void func_000BF5DC(vec4 *, vec4 *, vec4 *);
void func_0011C708(s32, s32);
void func_00118C7C(vec4 *, vec4 *);
void func_0011C0B0(s32, s32);
void func_0010028C(void *, void **, s32);
void func_00100CC0(char *, float, float);
void func_00100A50(s32 *);
void func_00101578(Obj_A4700 *, Buf_A4700 **, u32);
void func_0010177C(s32 *);
void sceGumScale(void *);
void sceGuTexOffset(float, float);
void sceGuTexScale(float, float);
}

struct MovieAppear_FF474 {
    void *vt0;
    paf::PhWidget *widget;
    void *vt8;
    u32 f0C[4];
    void *player;
    void *audioPlayer;
    u8 active;
    u8 pad25[3];
    s32 f28;
    s32 f2C;
    float f30;
    float f34;
    float f38;
    u32 flags;
    u32 lastTime;
    void *fallbackSurf;
    void *videoSrc;
    void *audioSrc;
    vec4 fallbackColor;
    void *curFrame;
    void Draw();
};
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern "C" {
void func_00108AE8(s32, s32, s32, s32, s32, s32, void *, s32, s32, s32, void *);
void func_00109490(s32, s32);
void func_00109C40(s32, s32);
}
#define CopyImage_FF474 func_00108AE8       /* sceGuCopyImage */
#define PatchDivide_FF474 func_00109490     /* sceGuPatchDivide */
#define SetTexFunc_FF474 func_00109C40      /* sceGuTexFunc */
#else
#define CopyImage_FF474 func_0011B718
#define PatchDivide_FF474 func_0011C0B0
#define SetTexFunc_FF474 func_0011C708
#endif

void MovieAppear_FF474::Draw() {
    if (this->widget == 0) {
        return;
    }
    s32 step = 1;
    if (this->flags & 2) {
        u32 now = sceKernelGetSystemTimeLow();
        if (this->lastTime != 0 && (s32) (now - this->lastTime) >= 25001) {
            step = 2;
        }
        this->lastTime = now;
    }
    if (this->active != 0) {
        if (this->player == 0) {
            void **vp = &this->videoSrc;
            if (*vp != 0 && D_001A5C84 == 0) {
                void *p = ::operator new(0xE8);
                func_0010028C(p, vp, this->f28);
#if FW_VERSION >= 150
                if (D_001A5C84 == 0) {
                    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
                    this->widget->DoCallBack(0x80002, &ev);
                }
#endif
                this->player = p;
                ((void (*)(void *, s32)) func_00100C90)(p, this->f2C);
                ((void (*)(void *, float)) func_00100CA0)(p, this->f30);
                func_00100CC0((char *) p, this->f34, this->f38);
                func_00100A50((s32 *) p);
                this->curFrame = 0;
            }
        }
        if (this->audioPlayer == 0) {
            void **ap_src = &this->audioSrc;
            if (*ap_src != 0 && D_001A5C85 == 0) {
                void *ap = ::operator new(0x20);
                func_00101578((Obj_A4700 *) ap, (Buf_A4700 **) ap_src, this->f28);
                this->audioPlayer = ap;
                ((void (*)(void *, s32)) func_00101850)(ap, this->f2C);
                ((void (*)(void *, float)) func_0010187C)(ap, this->f30);
                func_0010177C((s32 *) ap);
            }
        }
    }
    void *player = this->player;
    void *frame = func_00100AF4((VidObj_100AF4 *) player, step);
    if (this->curFrame == 0 && frame != 0) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        this->widget->DoCallBack(0x80001, &ev);
    }
    this->curFrame = frame;
    if (this->flags & 1) {
        if (frame == 0) {
            return;
        }
        paf::SurfaceRCPtr<paf::Surface> surf = func_0000C4D0(((void *(*)(void)) func_0006B024)());
        void *vram = (void *) ((surf.ptr->GetActivePage((paf::Surface::PageMode) 1) == 0) ? 0x04000000 : 0x04088000);
        s32 w = ((s32 (*)(void *)) func_00100D2C)(player);
        s32 h = ((s32 (*)(void *)) func_00100D40)(player);
        CopyImage_FF474(3, 0, 0, w, h, w, frame, 0, 0, 0x200, vram);
    } else {
        paf::PhWidget *w = this->widget;
        vec4 col;
        vec4 tmp = *(vec4 *) ((u8 *) w + 0x210);
        tmp.w *= *(float *) ((u8 *) w + 0x208);
        func_000BF5DC(&col, (vec4 *) ((u8 *) w + 0x210), &tmp);
        if (frame != 0) {
            ((void (*)(s32)) sceGuEnable)(9);
            SetTexFunc_FF474(0, 0);
        } else if (this->fallbackSurf != 0) {
            ((s32 (*)(void *, float, float, float, float)) func_0011D2A8)(this->fallbackSurf, 0.0f, 0.0f, 1.0f, 1.0f);
            ((void (*)(s32)) sceGuEnable)(9);
            SetTexFunc_FF474(0, 1);
        } else {
            ((void (*)(s32)) sceGuDisable)(9);
            func_00118C7C(&col, &this->fallbackColor);
        }
        u32 rgba = (s32) (col.x * 255.0f);
        rgba |= (s32) (col.y * 255.0f) << 8;
        rgba |= (s32) (col.z * 255.0f) << 16;
        rgba |= (s32) (col.w * 255.0f) << 24;
        ((void (*)(s32, u32)) sceGuMaterial)(1, rgba);
        PatchDivide_FF474(8, 8);
        sceGumScale((void *) ((u8 *) this->widget + 0x320));
        ((void (*)(u32, s32, s32, void *, void *)) sceGumDrawBezier)(D_00138AB4, 4, 4, 0, D_00138AB8);
        SetTexFunc_FF474(0, 1);
        sceGuTexOffset(0.0f, 0.0f);
        sceGuTexScale(1.0f, 1.0f);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FF474);
#endif

s32 func_000FF900(s32 arg0, s32 *arg1) {
    func_0000C8BC(arg0 + 0x44, *arg1);
    return 0;
}

s32 func_000FF924(struct Unk_func_000FF924_0 *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk44);
    return 0;
}

#if FW_VERSION < 200
extern "C" s32 func_000FF94C(struct PafMiconPlayer *arg0, s32 *arg1) {
    s32 temp_s1;
    void *temp_v0;

    temp_s1 = (s32) &arg0->unk48;
    ((s32 (*)(...))func_001024B4)(temp_s1, *arg1);
    temp_v0 = (void *) arg0->unk48;
    if ((temp_v0 != NULL) && (((struct PafMiconRes *) temp_v0)->unk8 == 0)) {
        ((s32 (*)(...))func_001024B4)(temp_s1, 0);
    }
    func_00100A88(arg0->unk1C);
    arg0->unk1C = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FF94C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000FF9BC(u8 *p, s32 a) { ((s32 (*)(s32, s32))func_001024B4)(a, *(s32 *) (p + 0x48)); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FF9BC);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000FF9E4(struct PafMiconPlayer *arg0, s32 *arg1) {
    s32 temp_s1;
    void *temp_v0;

    temp_s1 = (s32) &arg0->unk4C;
    ((s32 (*)(...))func_00102510)(temp_s1, *arg1);
    temp_v0 = (void *) arg0->unk4C;
    if ((temp_v0 != NULL) && (((struct PafMiconRes *) temp_v0)->unk8 == 0)) {
        ((s32 (*)(...))func_00102510)(temp_s1, 0);
    }
    func_001017B4(arg0->unk20);
    arg0->unk20 = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FF9E4);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000FFA54(u8 *p, s32 a) { ((s32 (*)(s32, s32))func_00102510)(a, *(s32 *) (p + 0x4C)); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFA54);
#endif

#if FW_VERSION < 260
extern "C" void func_000FFA7C(struct PafMiconPlayer *arg0, struct Unk_func_00050144_1 *arg1) {
    arg0->unk50 = (s32) arg1->unk0;
    arg0->unk54 = (s32) arg1->unk4;
    arg0->unk58 = (s32) arg1->unk8;
    arg0->unk5C = (s32) arg1->unkC;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFA7C);
#endif

s32 func_000FFAA0(s32 arg0) {
    return arg0 + 0x50;
}

#if FW_VERSION < 200
struct Mov_FFAA8 {
    u8 pad0[0x1C];
    s32 f1C;
    s32 f20;
    u8 f24;
    s32 Method(s32 n);
};

s32 Mov_FFAA8::Method(s32 n) {
    if (n) {
        if (((s32(*)(s32,s32))func_00100C44)(this->f1C, n)) {
            return 1;
        }
        return ((s32(*)(s32,s32))func_00101818)(this->f20, n) != 0;
    }
    return this->f24;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFAA8);
#endif

#if FW_VERSION < 200
struct Mov_FFB04 { void Method(); };

void Mov_FFB04::Method() {
    u8 *o = (u8 *)((s32)this);
    if (o[0x24]) func_000FFB44((Obj_FFB44 *)((s32)this));
    o[0x24] = 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFB04);
#endif

#if FW_VERSION < 200
struct Obj_FFB44 {
    u8 pad[0x1C];
    void *unk1C;
    void *unk20;
    u8 unk24;
};

extern "C" s32 func_000FFB44(Obj_FFB44 *obj) {
    void *p = obj->unk1C;
    obj->unk24 = 0;
    func_00100A88(p);
    obj->unk1C = 0;
    func_001017B4(obj->unk20);
    obj->unk20 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFB44);
#endif

#if FW_VERSION < 260
extern "C" void func_000FFB80(s32 *p, s32 v) { p[10] = v; }
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFB80);
#endif

s32 func_000FFB88(struct PafMiconPlayer *arg0) {
    return arg0->unk28;
}

#if FW_VERSION < 200
struct Mov_FFB90 {
    u8 pad0[0x1C];
    void *f1C;
    void *f20;
    u8 pad24[0x8];
    s32 f2C;
    void Method(s32 v);
};

void Mov_FFB90::Method(s32 v) {
    void *o = this->f1C;
    this->f2C = v;
    if (o != 0)
        ((void(*)(void *))func_00100C90)(o);
    void *p = this->f20;
    if (p != 0)
        ((void(*)(void *,s32))func_00101850)(p, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFB90);
#endif

s32 func_000FFBEC(struct PafMiconPlayer *arg0) {
    return arg0->unk2C;
}

#if FW_VERSION < 200
struct Mov_FFBF4 {
    u8 pad0[0x1C];
    void *f1C;
    void *f20;
    u8 pad24[0xC];
    float f30;
    void Method(float v);
};

void Mov_FFBF4::Method(float v) {
    void *o = this->f1C;
    this->f30 = v;
    if (o != 0)
        ((void(*)(void *))func_00100CA0)(o);
    void *p = this->f20;
    if (p != 0)
        ((void(*)(void *,float))func_0010187C)(p, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFBF4);
#endif

#if FW_VERSION < 200
extern "C" float func_000FFC50(u8 *p);

float func_000FFC50(u8 *p) { return *(float *) (p + 0x30); }
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFC50);
#endif

#if FW_VERSION < 200
struct Mov_FFC58 {
    u8 pad0[0x1C];
    void *f1C;
    u8 pad20[0x14];
    float f34;
    float f38;
    void Method(float a, float b);
};

void Mov_FFC58::Method(float a, float b) {
    this->f34 = a;
    this->f38 = b;
    if (__builtin_expect(this->f1C != 0, 1))
        ((void (*)(void *))func_00100CC0)(this->f1C);
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFC58);
#endif

#if FW_VERSION < 200
extern "C" void *func_000FFC8C(char *p);

void *func_000FFC8C(char *p) {
    float a = *(float *)(p + 0x34);
    float b = *(float *)(p + 0x38);
    if (b <= a) return 0;
    return p + 0x34;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFC8C);
#endif

void func_000FFCB0(struct Unk_func_000FFCB0_0 *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg2 & 0xFF) {
        var_v0 = arg0->unk3C | arg1;
    } else {
        var_v0 = arg0->unk3C & ~arg1;
    }
    arg0->unk3C = var_v0;
}

#if FW_VERSION < 200
extern "C" int func_000FFCD8(u8 *p, int v) { return *(int *) (p + 0x3C) & v; }
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFCD8);
#endif

s32 func_000FFCE4(struct PafMiconPlayer *arg0) {
    return func_00100D2C((Unk_func_00100D2C_0 *) arg0->unk1C);
}

s32 func_000FFD00(struct PafMiconPlayer *arg0) {
    return func_00100D40((Unk_func_00100D40_0 *) arg0->unk1C);
}

#if FW_VERSION == 100
extern "C" float func_000FFD1C(struct PafMiconPlayer *arg0) {
    return func_00100D54((char *)arg0->unk1C);
}
#else
s32 func_000FFD1C(struct PafMiconPlayer *arg0) {
    return func_00100D54(arg0->unk1C);
}
#endif

#if FW_VERSION < 200
struct VidSrc_FFD38 {
    u32 f00;
    u32 f04;
    u8 *data8;
};

struct BufRef_FFD38 {
    VidSrc_FFD38 *ptr;
    BufRef_FFD38() {
        ((void (*)(void *, void *)) func_00102474)(this, 0);
    }
};

struct Obj_101370;
extern "C" {
extern char D_0019BCDC[];
s32 func_00120A50(void *, u8 *);
s32 func_001213A0(void *, s32, s32);
s32 func_00167DA0(void *, u32 *);
s32 func_00167DF8(void *, u32 *);
s32 func_001682E4(void *, s32 *);
s32 sceMpegQueryStreamSize(u8 *, void *);
s32 sceMpegQueryStreamOffset(void *, u8 *, s32 *);
s32 sceMpegRingbufferQueryMemSize(u32);
s32 sceMpegRingbufferConstruct(void *, u32, void *, s32, void *, void *);
s32 sceMpegQueryMemSize(s32);
s32 sceMpegCreate(void *, void *, s32, void *, s32, s32, s32);
void *sceMpegRegistStream(void *, s32, s32);
void *sceMpegMallocAvcEsBuf(void *);
s32 sceMpegInitAu(void *, void *, void *);
s32 sceMpegQueryAtracEsSize(void *, s32 *, s32 *);
s32 func_00101370(u8 *, s32, Obj_101370 *);
void func_00101F40(void *, s32, s32);
void *func_0015A4BC(s32);
s32 sceGimPictureReallocImage(void *, s32, s32, s32, s32, s32, void *);
void sceGimPictureSetImageCrop(void *, float *);
s32 func_000A4180(s32, void **);
void func_001024B4(void *, void *);
s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
}

struct VidPlayer_FFD38 {
    bool f00;
    u8 pad01[3];
    s32 f04;
    void *f08;
    void *f0C;
    void *f10;
    void *f14;
    u32 f18[6];
    u32 f30[6];
    void *f48;
    void *f4C;
    void *f50;
    void *f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    void *f64;
    void *f68;
    void *f6C;
    u32 f70;
    u32 f74;
    u32 f78;
    u32 f7C;
    s32 f80;
    s32 f84;
    u32 f88;
    u32 f8C;
    BufRef_FFD38 f90;
    void *f94;
    void *f98;
    s32 f9C;
    s32 fA0;
    s32 fA4;
    u32 fA8;
    u32 fAC;
    u8 fB0[0x28];
    s32 fD8;
    s32 fDC;
    u32 fE0;
    u32 fE4;

    VidPlayer_FFD38(VidSrc_FFD38 **src, s32 flags);
};
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
extern "C" s32 D_00126A0C;
#endif

#if FW_VERSION <= 152
VidPlayer_FFD38::VidPlayer_FFD38(VidSrc_FFD38 **src, s32 flags) {
    VidSrc_FFD38 *vsrc = *src;
    f80 = 4;
    f84 = 0x12C;
    f00 = 0;
    f04 = 0;
    f08 = 0;
    f0C = 0;
    f10 = 0;
    f14 = 0;
    f48 = 0;
    f4C = 0;
    f50 = 0;
    f54 = 0;
    f58 = 0;
    f5C = 0;
    f60 = 0;
    f64 = 0;
    f68 = 0;
    f6C = 0;
    f70 = 0;
    f74 = 0;
    f78 = 0;
    f7C = 0;
    f88 = 0;
    f8C = 0;
    ((void (*)(void *, void *)) func_001024B4)(&f90, vsrc);
    u8 *srcData = (*src)->data8;
    fA4 = 1;
    f94 = 0;
    f98 = 0;
    f9C = 0;
    fA0 = 0;
    fA8 = 0;
    fAC = 0;
    fD8 = 0;
    fDC = 0;
    fE0 = 0;
    fE4 = 0;
#if FW_VERSION >= 150
    D_00126A0C++;
#endif
    if (func_00120A50(fB0, srcData) != 0) return;
    if (func_001213A0(fB0, 0, 0) != 0) return;
    if (func_00167DA0(fB0, &fE0) != 0) return;
    if (func_00167DF8(fB0, &fE4) != 0) return;
    s32 dim[2];
    if (func_001682E4(fB0, dim) != 0) return;
    fD8 = dim[0];
    fDC = dim[1];
    f84 = (s32) ((float) (u32) (fE4 - fE0) * 0.000333f + 0.5f);
    s32 w = fD8;
    s32 h = fDC;
    if (w == 0 || h == 0) return;
    u32 pkts;
    sceMpegQueryStreamSize((*src)->data8, &pkts);
    pkts = (pkts + 0x7FF) >> 11;
    if (pkts >= 0x264) pkts = 0x263;
    s32 rbMem = sceMpegRingbufferQueryMemSize(pkts);
    f4C = sce_paf_private_malloc(rbMem);
    if (f4C == 0) return;
    f0C = sce_paf_private_malloc(0x2C);
    if (f0C == 0) return;
    sceMpegRingbufferConstruct(f0C, pkts, f4C, rbMem, (void *) func_00101370, this);
    s32 mpMem = sceMpegQueryMemSize(0);
    f48 = sce_paf_private_malloc(mpMem);
    if (f48 == 0) return;
    f08 = sce_paf_private_malloc(4);
    if (f08 == 0) return;
    sceMpegCreate(f08, f48, mpMem, f0C, w, 0, 0);
    f10 = sceMpegRegistStream(f08, 0, 0);
    if (f10 == 0) return;
    f14 = sceMpegRegistStream(f08, 1, 0);
    if (f14 == 0) return;
    f50 = sceMpegMallocAvcEsBuf(f08);
    if (f50 == 0) return;
    sceMpegInitAu(f08, f50, f18);
    sceMpegQueryAtracEsSize(f08, &f58, &f5C);
    f54 = sce_paf_private_memalign(0x40, f58);
    if (f54 == 0) return;
    sceMpegInitAu(f08, f54, f30);
    f60 = 1;
    if (flags & 1) {
        void *x = ::operator new(0x24);
        ((void (*)(void *, s32, s32)) func_00101AC0)(x, w, h);
        f64 = x;
        if (__builtin_expect(x == 0, 1)) return;
    }
    if (flags & 0x10) {
        void *x = ::operator new(0x28);
        func_00101F40(x, f5C, 0);
        f68 = x;
        if (x == 0) return;
    }
    f6C = func_0015A4BC(0);
    if (f6C == 0) return;
    if (sceGimPictureReallocImage(f6C, 3, w, h, 1, 1, (void *) 0x04000000) == 0) return;
    float *crop = ((float *(*)(void *)) sceGimPictureGetImageCrop)(f6C);
    if (crop != 0) {
        float dx = 1.0f / (float) w;
        float dy = 1.0f / (float) h;
        float nc[4];
        nc[0] = dx * 0.5f;
        nc[1] = dy * 0.5f;
        nc[2] = crop[2] - dx;
        nc[3] = crop[3] - dy;
        sceGimPictureSetImageCrop(f6C, nc);
    }
    u8 *data = f90.ptr->data8;
    s32 off;
    sceMpegQueryStreamOffset(f08, data, &off);
    sceMpegQueryStreamSize(data, &f9C);
    f94 = data;
    f9C /= 2048;
    f98 = data + off;
    fA0 = 0;
    f04 = sceKernelCreateThread(D_0019BCDC, (void *) func_000A4180, 0x1F, 0x4000, 0, 0);
    if (f04 <= 0) return;
    f00 = 1;
    D_001A5C84 = 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000FFD38);

INCLUDE_ASM("nonmatchings/paf_0FEF54", func_0010028C);
#endif

#if FW_VERSION < 200
extern "C" void sceMpegFreeAvcEsBuf(void *, void *);
extern "C" void sceMpegUnRegistStream(void *, void *);
extern "C" void sceMpegDelete(void *);
extern "C" void sceMpegRingbufferDestruct(void *);
struct Obj_A3AC8 {
    u8 pad00[8];
    void *mpeg;
    void *ring;
    void *strm10;
    void *strm14;
    u8 pad18[0x30];
    void *unk48;
    void *unk4C;
    void *esBuf;
    void *unk54;
    u8 pad58[0xC];
    void *unk64;
    void *unk68;
    void *unk6C;
    u8 pad70[0x20];
    void *unk90;
    void Update();

    M2C_UNK Method();
};
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern "C" s32 D_00126A0C;
#endif
void Obj_A3AC8::Update() {
#if FW_VERSION >= 150
    if (D_00126A0C != 0) D_00126A0C--;
#endif
    func_0015A5E4((s32) this->unk6C);
    func_00101C14((Unk_func_00101BC4_0 *) this->unk64);
    func_001020E4((Unk_func_00102094_0 *) this->unk68);
    if (this->mpeg != 0) {
        if (this->esBuf != 0) sceMpegFreeAvcEsBuf(this->mpeg, this->esBuf);
        if (this->unk54 != 0) sce_paf_private_free(this->unk54);
        if (this->strm10 != 0) sceMpegUnRegistStream(this->mpeg, this->strm10);
        if (this->strm14 != 0) sceMpegUnRegistStream(this->mpeg, this->strm14);
        sceMpegDelete(this->mpeg);
    }
    sce_paf_private_free(this->mpeg);
    sce_paf_private_free(this->unk48);
    if (this->ring != 0) sceMpegRingbufferDestruct(this->ring);
    sce_paf_private_free(this->ring);
    sce_paf_private_free(this->unk4C);
    *(bool *) &D_001A5C84 = false;
    if (this->unk90 != 0) ((paf::MiconPointee *)this->unk90)->Release();
}
#endif

#if FW_VERSION < 200
struct Mov_100918 { M2C_UNK Method(); };
#endif

#if FW_VERSION < 200
M2C_UNK Obj_A3AC8::Method() {
#if FW_VERSION >= 150
    if (D_00126A0C != 0) D_00126A0C--;
#endif
    func_0015A5E4((s32) this->unk6C);
    func_00101C14((Unk_func_00101BC4_0 *) this->unk64);
    func_001020E4((Unk_func_00102094_0 *) this->unk68);
    if (this->mpeg != 0) {
        if (this->esBuf != 0) sceMpegFreeAvcEsBuf(this->mpeg, this->esBuf);
        if (this->unk54 != 0) sce_paf_private_free(this->unk54);
        if (this->strm10 != 0) sceMpegUnRegistStream(this->mpeg, this->strm10);
        if (this->strm14 != 0) sceMpegUnRegistStream(this->mpeg, this->strm14);
        sceMpegDelete(this->mpeg);
    }
    sce_paf_private_free(this->mpeg);
    sce_paf_private_free(this->unk48);
    if (this->ring != 0) sceMpegRingbufferDestruct(this->ring);
    sce_paf_private_free(this->ring);
    sce_paf_private_free(this->unk4C);
    *(bool *) &D_001A5C84 = false;
    if (this->unk90 != 0) ((paf::MiconPointee *)this->unk90)->Release();
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00100918);
#endif

#if FW_VERSION < 200
extern "C" s32 sceKernelStartThread(s32, s32, void *);
extern "C" void func_00100A50(s32 *p);

void func_00100A50(s32 *p) {
    if (p != 0 && p[1] > 0) {
        s32 a = (s32)p;
        sceKernelStartThread(p[1], 4, &a);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00100A50);
#endif

#if FW_VERSION < 282
void func_00100A88(struct Unk_func_00100A88_0 *arg0) {
    if (arg0 != NULL) {
        if (arg0->unk0 != 0) {
            arg0->unk0 = 0;
            func_00101C84(arg0->unk64);
            func_00102168(arg0->unk68);
        }
        if (arg0->unk4 != 0) {

        } else {
            func_00100918(arg0);
            operator delete((void *) (arg0));
        }
    }
}
#else
void func_00100A88(struct Unk_func_00100A88_0 *arg0) {
    if (arg0 != NULL) {
        if (arg0->unk0 != 0) {
            arg0->unk0 = 0U;
            func_00101C84(arg0->unkB4);
            func_00102168(arg0->unkB8);
        }
        if (arg0->unk4 != 0) {

        } else {
            func_00100918(arg0);
            operator delete((void *) (arg0));
        }
    }
}
#endif

#if FW_VERSION < 200
struct CropRect_100AF4 {
    float u, v, su, sv;
};

extern "C" void sceGimPictureSetImagePixels(s32, s32, s32, void *);
extern "C" void sceGuTexOffset(float, float);
extern "C" void sceGuTexScale(float, float);
extern "C" void func_00101DF8(void *);
extern "C" void *func_00101D94(void *);
extern "C" CropRect_100AF4 D_00138B78;

struct VidObj_100AF4 {
    bool active;
    u8 pad01[0x63];
    void *f64;
    s32 f68;
    s32 f6C;
    void *f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 f88;
    void * Step(s32 step);
};

void * VidObj_100AF4::Step(s32 step) {
    if (this == 0 || !this->active) {
        return 0;
    }
    void *cur = this->f70;
    this->f78 -= step;
    if (this->f78 <= 0) {
        if (cur != 0) {
            func_00101DF8(this->f64);
        }
        void *next = func_00101D94(this->f64);
        if (next != 0 && this->f64 != 0) {
            this->f70 = next;
            sceGimPictureSetImagePixels(this->f6C, 0, 0, next);
        }
        s32 rem = this->f78;
        this->f78 = rem + 2;
        if (this->f7C == 3) {
            if (this->f80 > 0) {
                this->f88 -= this->f80;
                if (this->f88 <= 0) {
                    this->f78 = rem + 3;
                    this->f88 += this->f84;
                }
            } else {
                this->f88 += this->f80;
                if (this->f88 <= 0) {
                    this->f78 = rem + 1;
                    this->f88 += this->f84;
                }
            }
        }
    }
    this->f74 += step;
    if (cur != 0) {
        sceGimPictureActivate(this->f6C);
        CropRect_100AF4 *crop = (CropRect_100AF4 *)sceGimPictureGetImageCrop(this->f6C);
        if (crop == 0) {
            crop = &D_00138B78;
        }
        sceGuTexOffset(crop->u, crop->v);
        sceGuTexScale(crop->su, crop->sv);
    }
    return cur;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00100AF4);
#endif

#if FW_VERSION < 282
u8 func_00100C44(struct Unk_func_00100C44_0 *arg0, s32 arg1) {
    u8 var_v1;

    var_v1 = 0;
    if (arg0 != NULL) {
        if (arg1 == 0) {
            var_v1 = arg0->unk0;
        } else if ((((arg1 & 0xF) == 0) || (var_v1 = 1, (arg0->unk70 == 0))) && ((var_v1 = 1, ((arg1 & 0xF0) == 0)) || (arg0->unk60 != 0))) {
            var_v1 = 0;
        }
    }
    return var_v1;
}
#else
u8 func_00100C44(struct Unk_func_00100C44_0 *arg0, s32 arg1) {
    u8 var_v1;

    var_v1 = 0;
    if (arg0 != NULL) {
        if (arg1 == 0) {
            var_v1 = arg0->unk0;
        } else if ((((arg1 & 0xF) == 0) || (var_v1 = 1, (arg0->unkC0 == 0))) && ((var_v1 = 1, ((arg1 & 0xF0) == 0)) || (arg0->unkB0 != 0))) {
            var_v1 = 0;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION < 282
void func_00100C90(struct Unk_func_00100C90_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unkA4 = arg1;
    }
}
#else
void func_00100C90(struct Unk_func_00100C90_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unkF4 = arg1;
    }
}
#endif

#if FW_VERSION == 100
void func_00100CA0(struct Unk_func_00100CA0_0 *arg0, float f) {
    if (arg0 != NULL) {
        func_00102278((char *) arg0->unk68, f);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00100CA0(struct Unk_func_00100CA0_0 *arg0) {
    if (arg0 != NULL) {
        func_00102278(arg0->unk68);
    }
}
#endif

#if FW_VERSION >= 282
void func_00100CA0(struct Unk_func_00100CA0_0 *arg0) {
    if (arg0 != NULL) {
        func_00102278(arg0->unkB8);
    }
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_000A4058(void *, float);
struct Mov_100CC0 {
    u8 pad0[0xA8];
    s32 fA8;
    s32 fAC;
    void Method(float a, float b);
};

void Mov_100CC0::Method(float a, float b) {
    if (this != 0) {
        this->fA8 = func_000A4058(this, a) / 2048;
        this->fAC = func_000A4058(this, b) / 2048;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00100CC0);
#endif

#if FW_VERSION < 270
s32 func_00100D2C(struct Unk_func_00100D2C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((struct PafMiconAudio *) arg0)->unkD8;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00100D2C);
#endif

#if FW_VERSION == 282
s32 func_00100D2C(struct Unk_func_00100D2C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk138;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 270
s32 func_00100D40(struct Unk_func_00100D40_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((struct PafMiconAudio *) arg0)->unkDC;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00100D40);
#endif

#if FW_VERSION == 282
s32 func_00100D40(struct Unk_func_00100D40_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk13C;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
extern "C" float func_00100D54(char *p) {
    float r = 0.0f;
    if (p != 0) {
        u32 a = *(u32 *)(p + 0x8C);
        if (a != 0) {
            u32 d = a - *(u32 *)(p + 0xE0);
            r = (float)d / 90000.0f;
        }
    }
    return r;
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
struct MovTime_100D54 {
    u8 pad00[0x8C];
    u32 f8C;
    u8 pad90[0xE0 - 0x90];
    u32 fE0;
    float GetTime();
};
float MovTime_100D54::GetTime() {
    float r = 0.0f;
    if (this != 0) {
        u32 a = this->f8C;
        if (a != 0) {
            u32 d = a - this->fE0;
            r = (float)d / 90000.0f;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00100D54);
#endif

#if FW_VERSION < 200
extern "C" {
s32 func_00167DA0(void *, u32 *);
s32 func_00167DF8(void *, u32 *);
s32 func_001683E0(void *, s32, void *);
}

struct MpegObj_A4058 {
    u8 pad[0x94];
    u32 unk94;
    u32 unk98;
    u32 unk9C;
    u8 padA0[0x10];
    u8 epB0[4];
};

struct EpEnt_A4058 {
    u32 pts;
    u32 pos;
};

struct Mov_A4058 : MpegObj_A4058 { s32 Method(float sec); };
#endif

#if FW_VERSION < 200
s32 Mov_A4058::Method(float sec) {
    if (this == NULL) {
        return 0;
    }
    u32 curOff = this->unk98 - this->unk94;
    u32 bestPos = curOff + (this->unk9C << 11);
    u32 startPts, curPts;
    void *ep = this->epB0;
    func_00167DA0(ep, &startPts);
    func_00167DF8(ep, &curPts);
    u32 targetPts = startPts + (s32)(sec * 90000.0f);
    u32 bestDiff = (curPts >= targetPts) ? (curPts - targetPts) : (targetPts - curPts);
    u32 bestSector = (bestPos - curOff) >> 11;
    s32 n = func_00168290((s32 *)ep);
    for (s32 i = 0; i < n; i++) {
        EpEnt_A4058 ent;
        func_001683E0(ep, i, &ent);
        u32 diff = (ent.pts >= targetPts) ? (ent.pts - targetPts) : (targetPts - ent.pts);
        if (diff < bestDiff) {
            bestDiff = diff;
            bestSector = ent.pos >> 11;
        }
    }
    return bestSector << 11;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000A4058);
#endif

#if FW_VERSION < 200
extern "C" {
extern u8 D_00139900[];
void *func_00101CE8(void *);
u8 *func_001021CC(void *);
s32 sceMpegRingbufferAvailableSize(void *);
s32 sceMpegRingbufferPut(void *, s32, s32);
s32 sceMpegGetAvcAu(void *, void *, void *, s32 *);
s32 sceMpegGetAtracAu(void *, void *, void *, s32 *);
s32 sceMpegAvcDecode(void *, void *, s32, void **, s32 *);
s32 sceMpegAtracDecode(void *, void *, void *, s32);
void sceKernelExitDeleteThread(s32);
}
#endif

#if FW_VERSION < 200
/* a repeated time stamp is skipped in 1.00, and taken as a wrap-around from 1.50 on */
#if FW_VERSION >= 150
#define PTS_SKIP_A4180(pts, last) ((pts) == 0xFFFFFFFF)
#define PTS_BACK_A4180(pts, last) ((pts) <= (last))
#else
#define PTS_SKIP_A4180(pts, last) ((pts) == 0xFFFFFFFF || (pts) == (last))
#define PTS_BACK_A4180(pts, last) ((pts) < (last))
#endif
extern "C" s32 func_000A4180(s32 args, void **argp) {
    VidPlayer_FFD38 *self = (VidPlayer_FFD38 *) *argp;
    s32 mask = 0;
    s32 width = self->fD8;
    if (((s32 (*)(void *)) func_00101CB8)(self->f64) != 0) {
        mask = 1;
    }
    if (((s32 (*)(void *)) func_0010219C)(self->f68) != 0) {
        mask |= 2;
    }
    s32 ready = 0;
    u32 lastVidPts = 0;
    u32 lastAudPts = 0;
    s32 frameCnt = 0;
    s32 syncFlags = 0;
    s32 syncBase = 0;
    s32 prevDiff = 0xFFFF;
    s32 avcAttr;
    s32 atracAttr;
    void *picBuf;
    s32 picNum;

    while (self->f00 != 0) {
        s32 avail = sceMpegRingbufferAvailableSize(self->f0C);
        if (avail > 0) {
            sceMpegRingbufferPut(self->f0C, 0x20, avail);
        }
        if ((ready ^ 1) & 1) {
            if (sceMpegGetAvcAu(self->f08, self->f10, self->f18, &avcAttr) == 0) {
                ready |= 1;
                u32 pts = self->f18[1];
                if (PTS_SKIP_A4180(pts, lastVidPts)) {
                    self->f8C += 0xBBB;
                } else {
                    self->f8C = pts;
                    if (PTS_BACK_A4180(pts, lastVidPts) && mask == 3) {
                        syncFlags |= 1;
                        self->f84 = frameCnt;
                        frameCnt = 0;
                        self->f7C |= 1;
                        if (syncFlags == 3) {
                            syncFlags = 0;
                            s32 diff = syncBase - self->f74;
                            if (prevDiff != 0xFFFF) {
                                if (diff >= -6) {
                                    self->f80 += ((diff - prevDiff) * 255) / 256 + diff / 4;
                                } else {
                                    self->f80 += diff * 2 - prevDiff;
                                }
                            }
                            prevDiff = diff;
                        }
                        syncBase = self->f74;
                    }
                    lastVidPts = pts;
                }
                frameCnt++;
            }
        }
        if ((ready & 2) == 0) {
            if (sceMpegGetAtracAu(self->f08, self->f14, self->f30, &atracAttr) == 0) {
                ready |= 2;
                u32 pts = self->f30[1];
                if (PTS_SKIP_A4180(pts, lastAudPts)) {
                } else {
                    if (PTS_BACK_A4180(pts, lastAudPts) && mask == 3) {
                        syncFlags |= 2;
                        self->f60 = 1;
                        self->f7C |= 2;
                        if (syncFlags == 3) {
                            syncFlags = 0;
                            s32 diff = self->f74 - syncBase;
                            if (prevDiff != 0xFFFF) {
                                if (diff < 7) {
                                    self->f80 += ((diff - prevDiff) * 255) / 256 + diff / 4;
                                } else {
                                    self->f80 += diff * 2 - prevDiff;
                                }
                            }
                            prevDiff = diff;
                        }
                        syncBase = self->f74;
                    }
                    lastAudPts = pts;
                }
            }
        }
        s32 sel = mask & ready;
        if (sel == 3) {
            sel = (((s32 (*)(void *)) func_00101CCC)(self->f64) * 33 < ((s32 (*)(void *)) func_001021B0)(self->f68) * 46) ? 1 : 2;
        }
        switch (sel) {
        case 0:
            sceKernelDelayThread(1000);
            break;
        case 1:
            ready &= ~1;
            picBuf = ((void *(*)(void *)) func_00101CE8)(self->f64);
            if (picBuf == 0) {
                goto done;
            }
            sceMpegAvcDecode(self->f08, self->f18, width, &picBuf, &picNum);
            ((void (*)(void *)) func_00101D50)(self->f64);
            if ((mask & 2) == 0) {
                while (sceMpegGetAtracAu(self->f08, self->f14, self->f30, &atracAttr) == 0) {
                }
            }
            break;
        case 2:
            ready &= ~2;
            if (self->f60 != 0) {
                sceMpegAtracDecode(self->f08, self->f30, D_00139900, self->f60);
                self->f60 = 0;
            } else {
                void *abuf = ((void *(*)(void *)) func_001021CC)(self->f68);
                if (abuf == 0) {
                    goto done;
                }
                sceMpegAtracDecode(self->f08, self->f30, abuf, 0);
                ((void (*)(void *)) func_00102234)(self->f68);
            }
            if ((mask ^ 1) & 1) {
                while (sceMpegGetAvcAu(self->f08, self->f10, self->f18, &avcAttr) == 0) {
                }
            }
            break;
        }
    }
done:
    ((void (*)(void *)) func_00100918)(self);
    ::operator delete(self);
    sceKernelExitDeleteThread(0);
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000A4180);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00100DB0);

INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00100EE0);
#endif

#if FW_VERSION < 200
struct Obj_101370 {
    u8 pad[0x98];
    u8 *buf98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    static s32 Read(u8 *dst, s32 n, Obj_101370 *self);
};

s32 Obj_101370::Read(u8 *dst, s32 n, Obj_101370 *self) {
    s32 pos = self->unkA0;
    s32 copied = 0;
    for (s32 i = 0; i < n; i++) {
        if (pos == self->unkAC) {
            if (self->unkA8 < pos) pos = self->unkA8;
        }
        if (pos >= self->unk9C) {
            if (self->unkA4 == 0) break;
            pos = 0;
        }
        sce_paf_private_memcpy(dst, self->buf98 + (pos << 11), 0x800);
        dst += 0x800;
        copied++;
        pos++;
    }
    self->unkA0 = pos;
    return copied;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00101370);
#endif

#if FW_VERSION < 200
extern const char D_0019BCEC[];
extern u8 D_001A5C85;
extern "C" s32 func_00102510(void *, void *);
extern "C" s32 sceAtracSetDataAndGetID(void *, s32);
extern "C" void func_00101F40(void *, s32, s32);
extern "C" s32 func_0010189C(s32, void *);
extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
struct Buf_A4700 { u8 pad[8]; void *data; s32 padC; s32 size; };
struct Obj_A4700 {
    bool unk00;
    s32 thid;
    s32 atracId;
    void *buf0C;
    void *buf10;
    bool unk14;
    void *unk18;
    s32 unk1C;
    void Proc1(Buf_A4700 **a1, u32 flags);
    void Proc2(Buf_A4700 **a1, u32 flags);
};

void Obj_A4700::Proc1(Buf_A4700 **a1, u32 flags) {
    func_00102494(&this->unk1C, 0);
    this->unk00 = false;
    this->thid = 0;
    this->atracId = 0;
    this->buf0C = 0;
    this->buf10 = 0;
    this->unk14 = false;
    this->unk18 = 0;
    func_00102510(&this->unk1C, *a1);
    this->atracId = sceAtracSetDataAndGetID((*a1)->data, (*a1)->size);
    if (this->atracId < 0) return;
    sceAtracSetLoopNum(this->atracId, -1);
    this->buf0C = (void *) sce_paf_private_memalign(0x40, 0x4000);
    if (this->buf0C == 0) return;
    this->buf10 = (void *) sce_paf_private_memalign(0x40, 0x4000);
    if (this->buf10 == 0) return;
    if ((flags & 0x20) != 0) {
        void *q = ::operator new(0x28);
        func_00101F40(q, 0x2000, 1);
        this->unk18 = q;
        if (q == 0) return;
    }
    this->thid = sceKernelCreateThread(D_0019BCEC, (void *) func_0010189C, 0x1E, 0x4000, 0, 0);
    if (this->thid > 0) {
        this->unk00 = true;
        D_001A5C85 = 1;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000A4700);
#endif

#if FW_VERSION < 200
void Obj_A4700::Proc2(Buf_A4700 **a1, u32 flags) {
    func_00102494(&this->unk1C, 0);
    this->unk00 = false;
    this->thid = 0;
    this->atracId = 0;
    this->buf0C = 0;
    this->buf10 = 0;
    this->unk14 = false;
    this->unk18 = 0;
    func_00102510(&this->unk1C, *a1);
    this->atracId = sceAtracSetDataAndGetID((*a1)->data, (*a1)->size);
    if (this->atracId < 0) return;
    sceAtracSetLoopNum(this->atracId, -1);
    this->buf0C = (void *) sce_paf_private_memalign(0x40, 0x4000);
    if (this->buf0C == 0) return;
    this->buf10 = (void *) sce_paf_private_memalign(0x40, 0x4000);
    if (this->buf10 == 0) return;
    if ((flags & 0x20) != 0) {
        void *q = ::operator new(0x28);
        func_00101F40(q, 0x2000, 1);
        this->unk18 = q;
        if (q == 0) return;
    }
    this->thid = sceKernelCreateThread(D_0019BCEC, (void *) func_0010189C, 0x1E, 0x4000, 0, 0);
    if (this->thid > 0) {
        this->unk00 = true;
        D_001A5C85 = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00101578);
#endif

#if FW_VERSION < 200
extern u8 D_001A5C85;
extern "C" void func_000A4978(char *p);

void func_000A4978(char *p) {
    ((void(*)(void *))func_001020E4)(*(void **)(p + 0x18));
    ((void(*)(s32))sceAtracReleaseAtracID)(*(s32 *)(p + 8));
    sce_paf_private_free(*(void **)(p + 0xC));
    sce_paf_private_free(*(void **)(p + 0x10));
    paf::MiconPointee *m = *(paf::MiconPointee **)(p + 0x1C);
    D_001A5C85 = 0;
    if (__builtin_expect(m != 0, 0)) m->Release();
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_000A4978);
#endif

#if FW_VERSION < 200
struct Mov_101718 {
    u8 pad0[8];
    s32 atracId;
    void *bufC;
    void *buf10;
    s32 pad14;
    s32 f18;
    paf::MiconPointee *f1C;
    void Method();
};

void Mov_101718::Method() {
    ((void(*)(s32))func_001020E4)(this->f18);
    ((s32(*)(s32))sceAtracReleaseAtracID)(this->atracId);
    sce_paf_private_free(this->bufC);
    sce_paf_private_free(this->buf10);
    paf::MiconPointee *o = this->f1C;
    D_001A5C85 = 0;
    if (__builtin_expect(o != 0, 0))
        o->Release();
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_00101718);
#endif

#if FW_VERSION < 200
extern "C" s32 sceKernelStartThread(s32, s32, void *);
extern "C" void func_0010177C(s32 *p);

void func_0010177C(s32 *p) {
    if (p != 0 && p[1] > 0) {
        s32 a = (s32)p;
        sceKernelStartThread(p[1], 4, &a);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_0010177C);
#endif

void func_001017B4(struct Unk_func_001017B4_0 *arg0) {
    if (arg0 != NULL) {
        if (arg0->unk0 != 0) {
            arg0->unk0 = 0U;
            func_00102168(arg0->unk18);
        }
        if (arg0->unk4 != 0) {

        } else {
#if FW_VERSION == 100
            ((Mov_101718 *)(arg0))->Method();
#else
            func_00101718(arg0);
#endif
            operator delete((void *) (arg0));
        }
    }
}

u8 func_00101818(struct Unk_func_00101818_0 *arg0, s32 arg1) {
    u8 var_v1;

    var_v1 = 0;
    if (arg0 != NULL) {
        if (arg1 == 0) {
            var_v1 = arg0->unk0;
        } else {
            var_v1 = 1;
            if (((arg1 & 0xF0) == 0) || (arg0->unk14 == 0)) {
                var_v1 = 0;
            }
        }
    }
    return var_v1;
}

#if FW_VERSION >= 151
void func_00101850(struct Unk_func_00101850_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        sceAtracSetLoopNum(arg0->unk8, (arg1 == 0) ? 0 : -1);
    }
}
#else
void func_00101850(struct Unk_func_00101850_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        s32 t = arg1 == 0;
        sceAtracSetLoopNum(arg0->unk8, t - 1);
    }
}
#endif

#if FW_VERSION == 100
void func_0010187C(struct Unk_func_0010187C_0 *arg0, float f) {
    if (arg0 != NULL) {
        func_00102278((char *) arg0->unk18, f);
    }
}
#else
void func_0010187C(struct Unk_func_0010187C_0 *arg0) {
    if (arg0 != NULL) {
        func_00102278(arg0->unk18);
    }
}
#endif

#if FW_VERSION < 200
extern "C" s32 sceAtracDecodeData(s32, u8 *, u32 *, s32 *, s32 *);
extern "C" void sceKernelExitDeleteThread(s32);
extern "C" u8 *func_001021CC(void *);

struct AtracObj_10189C {
    bool running;
    u8 pad01[7];
    s32 id08;
    u8 *buf0C;
    u8 *tmp10;
    bool decoded14;
    u8 pad15[3];
    Unk_func_00102234_0 *ring18;
};

extern "C" s32 func_0010189C(s32 argsize, void *argp) {
    AtracObj_10189C *self = *(AtracObj_10189C **)argp;
    u32 samples = 0;
    s32 end = (self->ring18 == 0);
    s32 remain = 0;
    u32 acc = 0;
    while (self->running) {
        if (end != 0) {
            sceKernelDelayThread(1000);
        } else {
            sceAtracDecodeData(self->id08, self->buf0C, &samples, &end, &remain);
            self->decoded14 = true;
            samples *= 4;
            u8 *src = self->buf0C;
            while (acc + samples >= 0x2000) {
                u32 chunk = 0x2000 - acc;
                u8 *dst = func_001021CC(self->ring18);
                if (dst == 0) {
                    break;
                }
                sce_paf_private_memcpy(dst, self->tmp10, acc);
                sce_paf_private_memcpy(dst + acc, src, chunk);
                func_00102234(self->ring18);
                src += chunk;
                acc = 0;
                samples -= chunk;
            }
            sce_paf_private_memcpy(self->tmp10 + acc, src, samples);
            acc += samples;
        }
    }
#if FW_VERSION == 100
    ((Mov_101718 *)(self))->Method();
#else
    func_00101718(self);
#endif
    ::operator delete((void *)(self));
    sceKernelExitDeleteThread(0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0FEF54", func_0010189C);
#endif

#if FW_VERSION < 260
void func_000A4CC0(struct Unk_func_00101AC0_0 *arg0, s32 arg1, s32 arg2) {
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
#endif
