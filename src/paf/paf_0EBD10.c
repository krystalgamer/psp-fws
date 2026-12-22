/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

Class_0019AB08::~Class_0019AB08() {
}

void paf::PhModel::SetTextureImage(paf::SurfaceRCPtr<paf::Surface> const& cxxp1, int cxxp2) {
    struct Unk_scePaf_22B0D7D8_0 *arg0 = (struct Unk_scePaf_22B0D7D8_0 *) this;
#if FW_VERSION == 100
    func_00102B50((void *) arg0->unk1E8, (void *) &cxxp1, (u32) cxxp2);
#else
    func_00102B50(arg0->unk1E8);
#endif
}

void paf::PhModel::GetTextureImage(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {
    struct Unk_scePaf_FCABD0E7_0 *arg0 = (struct Unk_scePaf_FCABD0E7_0 *) this;
#if FW_VERSION == 100
    func_00102CFC((void *) arg0->unk1E8, (void *) &cxxp1, (u32) cxxp2);
#else
    func_00102CFC(arg0->unk1E8);
#endif
}

void paf::PhModel::SetTexturePalette(paf::SurfaceRCPtr<paf::Surface> const& cxxp1, int cxxp2, float cxxp3) {
    struct Unk_scePaf_CA8CDF32_0 *arg0 = (struct Unk_scePaf_CA8CDF32_0 *) this;
    func_00102D38(arg0->unk1E8);
}

void paf::PhModel::GetTexturePalette(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {
    struct Unk_scePaf_EE10AEF1_0 *arg0 = (struct Unk_scePaf_EE10AEF1_0 *) this;
#if FW_VERSION == 100
    func_00102FCC((void *) arg0->unk1E8, (void *) &cxxp1, (u32) cxxp2);
#else
    func_00102FCC(arg0->unk1E8);
#endif
}

void paf::PhModel::SetModel(void* cxxp1, int cxxp2) {
    struct Unk_scePaf_E15A64EA_0 *arg0 = (struct Unk_scePaf_E15A64EA_0 *) this;
#if FW_VERSION == 100
    func_00103008((char *) arg0->unk1E8, (s32) cxxp1);
#else
    func_00103008(arg0->unk1E8);
#endif
}

void func_000EBDD4(struct Unk_func_000EBDD4_0 *arg0) {
    func_0010308C(arg0->unk1E8);
}

void paf::PhModel::GetMotionCount() const {
    struct Unk_scePaf_4C5F6657_0 *arg0 = (struct Unk_scePaf_4C5F6657_0 *) this;
    func_00103094(arg0->unk1E8);
}

void paf::PhModel::SetCurrentMotion(int cxxp1, float cxxp2) {
    struct Unk_scePaf_6A772BF7_0 *arg0 = (struct Unk_scePaf_6A772BF7_0 *) this;
#if FW_VERSION == 100
    func_001030B0((char *) arg0->unk1E8, (void *) cxxp1, cxxp2);
#else
    func_001030B0(arg0->unk1E8);
#endif
}

void paf::PhModel::GetCurrentMotion() const {
    struct Unk_scePaf_8CDEDC6F_0 *arg0 = (struct Unk_scePaf_8CDEDC6F_0 *) this;
    func_00103104(arg0->unk1E8);
}

void paf::PhModel::SetFrame(float cxxp1) {
    struct Unk_scePaf_CFAF88AB_0 *arg0 = (struct Unk_scePaf_CFAF88AB_0 *) this;
    func_00103120(arg0->unk1E8);
}

void paf::PhModel::GetFrame() const {
    struct Unk_scePaf_DFB912CB_0 *arg0 = (struct Unk_scePaf_DFB912CB_0 *) this;
    func_0010313C(arg0->unk1E8);
}

void paf::PhModel::SetFrameRate(float cxxp1) {
    struct Unk_scePaf_D34D0B82_0 *arg0 = (struct Unk_scePaf_D34D0B82_0 *) this;
    func_00103158(arg0->unk1E8);
}

void func_000EBE98(struct Unk_func_000EBE98_0 *arg0) {
    func_00103174(arg0->unk1E8);
}

void paf::PhModel::SetFrameLoop(float cxxp1, float cxxp2) {
    struct Unk_scePaf_BAA76FDE_0 *arg0 = (struct Unk_scePaf_BAA76FDE_0 *) this;
    func_00103190(arg0->unk1E8);
}

void func_000EBED0(struct Unk_func_000EBED0_0 *arg0) {
    func_001031AC(arg0->unk1E8);
}

void paf::PhModel::SetFrameRepeat(int cxxp1) {
    struct Unk_scePaf_6CF44237_0 *arg0 = (struct Unk_scePaf_6CF44237_0 *) this;
#if FW_VERSION == 100
    func_001031C8((u8 *) arg0->unk1E8, cxxp1);
#else
    func_001031C8(arg0->unk1E8);
#endif
}

void func_000EBF08(struct Unk_func_000EBF08_0 *arg0) {
    func_001031E4(arg0->unk1E8);
}

void func_000EBF24(struct Unk_func_000EBF24_0 *arg0) {
    func_00103200(arg0->unk1E8);
}

void paf::PhModel::SetPatchDivide(int cxxp1) {
    struct Unk_scePaf_6B678D44_0 *arg0 = (struct Unk_scePaf_6B678D44_0 *) this;
#if FW_VERSION == 100
    func_00103208((u8 *) arg0->unk1E8, cxxp1);
#else
    func_00103208(arg0->unk1E8);
#endif
}

s32 func_000EBF5C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4808 != arg1) {
        var_v0 = func_000EFBA8(arg0, arg1);
    }
    return var_v0;
}

s32 func_000EBF88(void) {
    return D_001A4808;
}

const char *paf::PhNumSpin::WidgetType() {
    return (const char *) D_001A4808;
}

#if FW_VERSION == 100
struct SRender_NumSpin {
    void *vt;
    s32 f4, f8, fC, f10;
    SRender_NumSpin() : vt(&D_0016EE58), f4(1), f8(1), fC(0x1110140), f10(0) {}
};
struct Alloc_NS1 { Alloc_NS1() {} ~Alloc_NS1() {} };
struct Alloc_NS2 { Alloc_NS2() {} ~Alloc_NS2() {} };
struct Alloc_NS3 { Alloc_NS3() {} ~Alloc_NS3() {} };
struct Sub_NS_6B4 {
    u8 pad[0x10];
    Sub_NS_6B4(const Alloc_NS1 &a = Alloc_NS1());
};
struct Sub_NS_6C4 {
    u8 pad[0x10];
    Sub_NS_6C4(const Alloc_NS2 &a = Alloc_NS2());
};
struct Sub_NS_6E4 {
    u8 pad[0x10];
    Sub_NS_6E4(const Alloc_NS3 &a = Alloc_NS3());
};
class PhNumSpin_Base {
public:
    u8 pad[0x674 - 4];
    PhNumSpin_Base(void *p, void *a);
    virtual void key_anchor();
};
class PhNumSpin_Ctor : public PhNumSpin_Base {
public:
    bool f674;
    bool f675;
    u8 f676;
    u8 f677;
    SRender_NumSpin sr;
    u8 pad2[0x28];
    Sub_NS_6B4 f6B4;
    Sub_NS_6C4 f6C4;
    Sub_NS_6C4 f6D4;
    Sub_NS_6E4 f6E4[2];
    PhNumSpin_Ctor(void *p, void *a);
    virtual void key_anchor();
};
PhNumSpin_Ctor::PhNumSpin_Ctor(void *p, void *a) : PhNumSpin_Base(p, a), f674(0), f675(0), f676(2), sr() {}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000EBFA0);

INCLUDE_ASM("nonmatchings/paf_0EBD10", _ZN3paf9PhNumSpinC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION == 100
extern "C" {
void func_000ED8F8(void *);
void func_000ED948(void *);
}
struct M_EC168_678 {
    void *vt;
    u8 pad[0x38];
    ~M_EC168_678() { vt = &D_0016EE58; }
};
struct M_EC168_6B4 {
    u8 pad[0x10];
    ~M_EC168_6B4() { func_000ED8F8(this); }
};
struct M_EC168_6C4 {
    u8 pad[0x10];
    ~M_EC168_6C4() { func_000ED948(this); }
};
struct M_EC168_6E4 {
    u8 pad[0x10];
    ~M_EC168_6E4() { func_000E1730((PafPtrArray *) this); }
};
class PhNumSpin_Dtor : public Class_0019B2A8 {
public:
    u8 pad[0x674 - sizeof(Class_0019B2A8)];
    u8 f674;
    u8 pad675[3];
    M_EC168_678 m678;
    M_EC168_6B4 m6B4;
    M_EC168_6C4 m6C4;
    M_EC168_6C4 m6D4;
    M_EC168_6E4 m6E4[2];
    virtual ~PhNumSpin_Dtor();
    virtual void key_anchor();
};
PhNumSpin_Dtor::~PhNumSpin_Dtor() {
    if (f674 != 0) {
        void **arr = (void **) ((u8 *) this + 0x68C);
        for (s32 i = 0; i < 10; i++) {
            func_000CE0A8(arr[i]);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000EC168);

INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000EC220);

INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000EC2D8);
#endif

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019AA10);

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019AA20);

#if FW_VERSION < 250 || FW_VERSION == 282
#endif

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019AAF8);

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019AB08);


#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0012F0EC);
#endif

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019ABDC);

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019ABE0);

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019ABE4);

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019ABE8);

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019ABEC);

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019ABF0);

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019ABF4);

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019ABF8);

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019ABFC);

INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019AC00);

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019A814);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0EBD10", D_0019AC04);
#endif

#if FW_VERSION == 100
extern "C" {
void func_000F0C3C(void *);
}

static inline vec4 mkv_EC398(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

struct LblV_EC398 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual s32 v20(const vec4 &);
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual s32 SetAnim(s32 id, float dur, float delay, s32 ease, const vec4 &val);

    void SetPos(const vec4 &p, void *parent) {
        ((paf::PhWidget *)this)->SetPos_ontimer(p, (paf::PhWidget *)parent);
        ((paf::PhHandler *)this)->KillTimerCB(0x01000001);
    }
    void SetColor(const vec4 &c) {
        v20(c);
        ((paf::PhHandler *)this)->KillTimerCB(0x01000002);
    }
};

template <typename T>
struct Arr_EC398 {
    T *data;
    u32 count;
    u32 cap;
    u32 pad;
    T &operator[](u32 i) { return data[i]; }
    u32 size() const { return count; }
};

struct PhNumSpin_EC398 {
    u8 p0[0x333];
    u8 f333;
    u8 p334[4];
    s32 f338;
    u8 p33C[8];
    s32 f344;
    s32 f348;
    s8 f34C;
    u8 p34D[3];
    u32 f350;
    float f354;
    float f358;
    u8 p35C[0x319];
    bool f675;
    u8 p676[0x16];
    void *f68C[10];
    Arr_EC398<float> f6B4;
    Arr_EC398<u8> f6C4;
    Arr_EC398<u8> f6D4;
    Arr_EC398<LblV_EC398 *> f6E4[2];
};

extern "C" void func_000EC398(PhNumSpin_EC398 *self) {
    if (self->f348 != self->f344) {
        s32 prevVal = self->f348;
        if (prevVal == -1) {
            prevVal = self->f338;
        }
        s32 curVal = self->f344;
        u32 prevDigits = self->f6E4[0].size();
        u32 curDigits = self->f6E4[0].size();
        float totalWidth = self->f354;
        if (self->f675) {
            prevDigits = 0;
            {
                s32 v = self->f348;
                for (u32 i = 0; i < self->f6B4.size(); i++) {
                    v /= 10;
                    prevDigits++;
                    if (v == 0) {
                        break;
                    }
                }
            }
            curDigits = 0;
            totalWidth = 0.0f;
            {
                s32 v = self->f344;
                for (u32 i = 0; i < self->f6B4.size(); i++) {
                    v /= 10;
                    totalWidth += self->f6B4[i];
                    curDigits++;
                    if (v == 0) {
                        break;
                    }
                }
            }
        }
        float x;
        if (self->f350 & 1) {
            x = totalWidth;
        } else if (self->f350 & 2) {
            x = 0.0f;
        } else {
            x = totalWidth * 0.5f;
        }
        for (u32 i = 0; i < self->f6E4[0].size(); i++) {
            u8 base = self->f6C4[i];
            u8 prevD = prevVal % base;
            u8 curD = curVal % base;
            x -= self->f6B4[i];
            if (prevD != curD || i >= prevDigits || self->f348 == -1) {
                u8 oldSlot = self->f6D4[i];
                u8 newSlot = self->f6D4[i] ^ 1;
                ((void (*)(void *, s32))func_0008A928)(self->f6E4[newSlot][i], (s32)self->f68C[curD]);
                if (self->f333 != 0) {
                    vec4 pos = ((paf::PhWidget *)self->f6E4[oldSlot][i])->GetPos((paf::PhWidget *)0, mkv_EC398(0.0f, 0.0f, 0.0f, 1.0f));
                    pos.y = 0.0f;
                    self->f6E4[oldSlot][i]->SetPos(pos, 0);
                    pos.y = 10.0f * (float)self->f34C;
                    self->f6E4[oldSlot][i]->SetAnim(0x01000001, self->f358, 0.0f, 4, pos);
                    self->f6E4[newSlot][i]->SetPos(mkv_EC398(x, -10.0f * (float)self->f34C, 0.0f, 1.0f), 0);
                    self->f6E4[newSlot][i]->SetAnim(0x01000001, self->f358, 0.0f, 4, mkv_EC398(x, 0.0f, 0.0f, 1.0f));
                    self->f6E4[oldSlot][i]->SetAnim(0x01000002, self->f358, 0.0f, 4, mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
                    self->f6E4[newSlot][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
                    self->f6E4[newSlot][i]->SetAnim(0x01000002, self->f358, 0.0f, 4, mkv_EC398(1.0f, 1.0f, 1.0f, 1.0f));
                } else {
                    self->f6E4[newSlot][i]->SetPos(mkv_EC398(x, 0.0f, 0.0f, 1.0f), 0);
                    self->f6E4[oldSlot][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
                    self->f6E4[newSlot][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 1.0f));
                }
                self->f6D4[i] = newSlot;
            } else {
                if (prevDigits != curDigits) {
                    self->f6E4[self->f6D4[i]][i]->SetPos(mkv_EC398(x, 0.0f, 0.0f, 1.0f), 0);
                }
            }
            if (i >= curDigits) {
                self->f6E4[self->f6D4[i]][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
            }
            u8 b2 = self->f6C4[i];
            prevVal /= b2;
            curVal /= b2;
        }
    }
    func_000F0C3C(self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000EC398);
#endif

#if FW_VERSION == 100
extern "C" void sceGumPushMatrix(void);
extern "C" void sceGumScale(const void *);
extern "C" void sceGumPopMatrix(void);
extern "C" void func_000F0D20(s32);

struct Vec3_ECA00 { float x, y, z; };
struct Vec4_ECA00 { float x, y, z, w; };
struct VtECA00 {
    void *f00, *f04;
    void (*render)(void *, void *, Vec4_ECA00 *);
};
struct ChildECA00 {
    VtECA00 *vt;
};
struct SubECA00 {
    u8 pad[0xC];
    ChildECA00 *children[10];
};
struct ObjECA00 {
    u8 pad0[0x676];
    u8 state;
    u8 pad677[0x9];
    SubECA00 sub;
};

extern "C" void func_000ECA00(s32 arg0) {
    ObjECA00 *self = (ObjECA00 *) arg0;
    u8 st = self->state;
    if (st < 2) {
        if (st == 0) {
            self->state = 1;
        } else {
            Vec3_ECA00 zero;
            zero.x = 0.0f;
            zero.y = 0.0f;
            zero.z = 0.0f;
            sceGumPushMatrix();
            sceGumScale(&zero);
            self->state = 2;
            SubECA00 *sub = &self->sub;
            for (s32 i = 0; i < 10; i++) {
                Vec4_ECA00 col;
                col.x = 1.0f;
                col.y = 1.0f;
                col.z = 1.0f;
                col.w = 1.0f;
                sub->children[i]->vt->render(sub->children[i], self, &col);
                if (func_000D0574((struct Unk_func_000D0574_0 *) sub->children[i]) == 0) {
                    self->state = 1;
                }
            }
            sceGumPopMatrix();
        }
    }
    func_000F0D20(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECA00);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00090F74(char *a0, s32 a1, bool a2);
extern "C" s32 func_00090F74(char *a0, s32 a1, bool a2) {
    if (a1 == 0x32) {
        a0[0x675] = a2;
        return 0;
    }
    return ((s32 (*)(char *, s32, bool))func_000F0E3C)(a0, a1, a2);
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_00090F74);
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECAD0);
#endif

#if FW_VERSION == 100
struct VecF_ECB18 {
    float *data;
    u32 count;
    u32 size() const { return count; }
    float &operator[](u32 i) { return data[i]; }
};
struct WidgetECB18 {
    void **vt;
};
struct ObjECB18 {
    void **vt;
    u8 pad04[0x31C];
    float f320;
    u8 pad324[0x30];
    float f354;
    u8 pad358[0x318];
    WidgetECB18 *f670;
    u8 pad674[0x40];
    VecF_ECB18 vec;
};

extern "C" s32 func_000ECB18(s32 arg0, s32 style, float val) {
    ObjECB18 *self = (ObjECB18 *) arg0;
    if (style != 0x33) {
        return ((paf::PhWidget *) self)->SetStyle(style, val);
    }
    if (val > 0.0f) {
        for (u32 i = 1; i < self->vec.size(); i++) {
            self->vec[i] = val;
        }
        float w = val * (float) (self->vec.size() - 1);
        self->f354 = w;
        if (self->f320 == 0.0f) {
            vec4 tmp(w + 44.0f, 0.0f, 0.0f, 1.0f);
            ((void (*)(void *, s32, const vec4 &)) self->f670->vt[0x74 / 4])(self->f670, 0x12, tmp);
        }
        ((void (*)(void *)) self->vt[0xC8 / 4])(self);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECB18);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000EC980);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECC4C);
#endif

#if FW_VERSION == 100
struct PhNumSpin_ECC98 {
    u8 pad0[0x68C];
    s32 arr[10];
};
extern "C" s32 func_000F0F6C(void *, u32, s32, bool);
extern "C" s32 func_000F1080(void *, u32, s32, s32);
extern "C" s32 func_000F129C(void *, u32, s32, const vec4 &);
extern "C" s32 func_000F14FC(void *, s32, u32);
extern "C" s32 func_000CE728(s32, s32, bool);

extern "C" s32 func_000ECC98(PhNumSpin_ECC98 *self, u32 key, s32 prop, bool val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000F0F6C(self, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, bool))func_000CE728)(self->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, bool))func_000CE728)(self->arr[i], prop, val);
            }
            return r;
    }
    return func_000F0F6C(self, key, prop, val);
}

extern "C" s32 func_000ECD7C(PhNumSpin_ECC98 *self, u32 key, s32 prop, s32 val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000F1080(self, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, s32))func_000CE7E4)(self->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, s32))func_000CE7E4)(self->arr[i], prop, val);
            }
            return r;
    }
    return func_000F1080(self, key, prop, val);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECC98);

INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECD7C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000F1194(void *, u32, s32, float);

struct Child_ECE64 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70();
    virtual s32 SetStyle74(s32, const vec4 &);
};

struct FloatArr_ECE64 {
    float *data;
    s32 count;
    inline float &operator[](s32 i) { return *(data + i); }
};

struct NumSpin_ECE64 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4();
    virtual void vC8();
    u8 pad04[0x31C];
    float sizeX320;
    u8 pad324[0x30];
    float totalW354;
    u8 pad358[0x318];
    Child_ECE64 *child670;
    u8 pad674[0x18];
    s32 texts68C[10];
    FloatArr_ECE64 widths6B4;
};

extern "C" s32 func_000ECE64(NumSpin_ECE64 *self, u32 key, s32 prop, float val) {
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    s32 idx = (s32)(key >> 16);
    if (prop == 0x33) {
        if (idx < 0 || idx >= self->widths6B4.count) return 0;
        self->widths6B4[idx] = val;
        self->totalW354 = 0.0f;
        for (u32 i = 0; i < (u32)self->widths6B4.count; i++) {
            self->totalW354 += self->widths6B4[i];
        }
        if (self->sizeX320 == 0.0f) {
            vec4 v(self->totalW354 + 44.0f, 0.0f, 0.0f, 1.0f);
            self->child670->SetStyle74(0x12, v);
        }
        self->vC8();
        return 0;
    }
    if (idx < 0 || idx >= 10) return func_000F1194(self, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, float))func_000CE8C4)(self->texts68C[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, float))func_000CE8C4)(self->texts68C[i], prop, val);
            }
            return r;
    }
    return func_000F1194(self, key, prop, val);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECE64);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000ED018(PhNumSpin_ECC98 *self, u32 key, s32 prop, const vec4 &val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000F129C(self, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, const vec4 &))func_000CE9D0)(self->arr[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, const vec4 &))func_000CE9D0)(self->arr[i], prop, val);
            }
            return r;
    }
    return func_000F129C(self, key, prop, val);
}

extern "C" s32 func_000ED100(PhNumSpin_ECC98 *self, s32 prop, u32 key) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000F14FC(self, prop, key);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32))func_000CECE4)(self->arr[idx], prop);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32))func_000CECE4)(self->arr[i], prop);
            }
            return r;
    }
    return func_000F14FC(self, prop, key);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ED018);

INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ED100);
#endif

#if FW_VERSION == 100
extern "C" vec4 _Z6clamp4RK4vec4ff(const vec4 &, float, float);
struct PhNumSpin_9156C {
    u8 p0[0x210];
    vec4 f210;
    u8 p1[0x112];
    u8 f332;
    u8 p2[0x359];
    s32 f68C[10];
};
struct Kf_0EBD10 { float v; };
extern "C" const Kf_0EBD10 D_0012F144 = {1.0f};
extern "C" void func_0009156C(PhNumSpin_9156C *self, const vec4 &col) {
    self->f210 = _Z6clamp4RK4vec4ff(col, 0.0f, D_0012F144.v);
    if (self->f332 != 0) {
        for (s32 i = 0; i < 10; i++) {
            func_000CEE18(self->f68C[i], 0, (s32) &col);
        }
    }
}
#elif FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_0009156C);
#endif

INCLUDE_ASM("nonmatchings/paf_0EBD10", _ZN3paf9PhNumSpin6CreateEiibiPPNS_7PhSTextEPKi);

int paf::PhNumSpin::SetDigitMaxTbl(int const *tbl) {
    int r = -1;
    u32 i;

    if (*((u8 *) this + 0x332) != 0) {
        if (tbl != 0) {
            PafArray<u8> *digits = (PafArray<u8> *) ((u8 *) this + 0x6C4);

            for (i = 0; i < (u32) digits->count; i++) {
                (*(PafArray<u8> *) ((u8 *) this + 0x6C4))[i] = *tbl++;
            }
            r = 0;
        }
    }
    return r;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0EBD10", _ZN3paf9PhNumSpin15SetVisibleDigitEi);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0EBD10", _ZN3paf9PhNumSpin15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION == 100
extern const u32 d_ED864a[1] __asm__("D_0012F158") = {0x3F000000};
extern const u32 d_ED864b[3] __asm__("D_0012F15C") = {0x3F800000, 0, 0};
extern const float k_ED864a __asm__("D_0012F158");
extern const float k_ED864b __asm__("D_0012F15C");
struct V4_ED864 { float x, y, z, w; };
struct VT_ED864 { char pad[0x74]; void (*f)(void *, s32, V4_ED864 *); };
struct O_ED864 { VT_ED864 *vt; };
extern "C" void func_000ED864(char *p);
extern "C" void func_000ED864(char *p) {
    float v = 0.0f;
    u32 fl = *(u32 *)(p + 0x350);
    if (fl & 1) {
        v = *(float *)(p + 0x354) * k_ED864a;
    } else if (fl & 2) {
        v = -*(float *)(p + 0x354) * k_ED864a;
    }
    V4_ED864 t;
    t.x = v; t.y = 0; t.z = 0; t.w = k_ED864b;
    O_ED864 *o = *(O_ED864 **)(p + 0x670);
    o->vt->f(o, 16, &t);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ED864);
#endif
