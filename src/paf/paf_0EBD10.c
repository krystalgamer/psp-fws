/* compiler[100]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

Class_0019AB08::~Class_0019AB08() {
}

void paf::PhModel::SetTextureImage(paf::SurfaceRCPtr<paf::Surface> const& cxxp1, int cxxp2) {
#if FW_VERSION == 100
    func_00102B50((void *) ((s32) this->appear), (void *) &cxxp1, (u32) cxxp2);
#else
    func_00102B50(((s32) this->appear));
#endif
}

void paf::PhModel::GetTextureImage(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {
#if FW_VERSION == 100
    func_00102CFC((void *) ((s32) this->appear), (void *) &cxxp1, (u32) cxxp2);
#else
    func_00102CFC(((s32) this->appear));
#endif
}

void paf::PhModel::SetTexturePalette(paf::SurfaceRCPtr<paf::Surface> const& cxxp1, int cxxp2, float cxxp3) {
    func_00102D38(((s32) this->appear));
}

void paf::PhModel::GetTexturePalette(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {
#if FW_VERSION == 100
    func_00102FCC((void *) ((s32) this->appear), (void *) &cxxp1, (u32) cxxp2);
#else
    func_00102FCC(((s32) this->appear));
#endif
}

void paf::PhModel::SetModel(void* cxxp1, int cxxp2) {
#if FW_VERSION == 100
    func_00103008((char *) ((s32) this->appear), (s32) cxxp1);
#else
    func_00103008(((s32) this->appear));
#endif
}

void func_000EBDD4(struct Unk_func_000EBDD4_0 *arg0) {
    func_0010308C((struct PafGmoAppear *) arg0->unk1E8);
}

void paf::PhModel::GetMotionCount() const {
    func_00103094((struct PafGmoAppear *) this->appear);
}

void paf::PhModel::SetCurrentMotion(int cxxp1, float cxxp2) {
#if FW_VERSION == 100
    func_001030B0((char *) ((s32) this->appear), (void *) cxxp1, cxxp2);
#else
    func_001030B0(((s32) this->appear));
#endif
}

void paf::PhModel::GetCurrentMotion() const {
    func_00103104((struct PafGmoAppear *) this->appear);
}

void paf::PhModel::SetFrame(float cxxp1) {
    func_00103120((struct PafGmoAppear *) this->appear);
}

void paf::PhModel::GetFrame() const {
    func_0010313C((struct PafGmoAppear *) this->appear);
}

void paf::PhModel::SetFrameRate(float cxxp1) {
    func_00103158((struct PafGmoAppear *) this->appear);
}

void func_000EBE98(struct Unk_func_000EBE98_0 *arg0) {
    func_00103174((struct PafGmoAppear *) arg0->unk1E8);
}

void paf::PhModel::SetFrameLoop(float cxxp1, float cxxp2) {
    func_00103190((struct PafGmoAppear *) this->appear);
}

void func_000EBED0(struct Unk_func_000EBED0_0 *arg0) {
    func_001031AC((struct PafGmoAppear *) arg0->unk1E8);
}

void paf::PhModel::SetFrameRepeat(int cxxp1) {
#if FW_VERSION == 100
    func_001031C8((u8 *) ((s32) this->appear), cxxp1);
#else
    func_001031C8(((s32) this->appear));
#endif
}

void func_000EBF08(struct Unk_func_000EBF08_0 *arg0) {
    func_001031E4((struct PafGmoAppear *) arg0->unk1E8);
}

void func_000EBF24(struct Unk_func_000EBF24_0 *arg0) {
    func_00103200((struct PafGmoAppear *) arg0->unk1E8);
}

void paf::PhModel::SetPatchDivide(int cxxp1) {
#if FW_VERSION == 100
    func_00103208((u8 *) ((s32) this->appear), cxxp1);
#else
    func_00103208(((s32) this->appear));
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

#if FW_VERSION < 200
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
#if FW_VERSION == 100
    u8 f676;
#else
    bool f676;
#endif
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
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
PhNumSpin_Ctor::PhNumSpin_Ctor(void *p, void *a) : PhNumSpin_Base(p, a), f674(0), f675(0), f676(2), sr() {}
#else
PhNumSpin_Ctor::PhNumSpin_Ctor(void *p, void *a) : PhNumSpin_Base(p, a), f674(0), f675(0), f676(0), sr() {}
#endif
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000EBFA0);

INCLUDE_ASM("nonmatchings/paf_0EBD10", _ZN3paf9PhNumSpinC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION < 200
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
struct M_EC168_6E4 : public PafPtrArray {
    u8 pad8[8];
    ~M_EC168_6E4() { func_000E1730(this); }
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

#if FW_VERSION < 200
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

struct LblV_EC398 : public paf::PhWidget {
    void SetPos(const vec4 &p, void *parent) {
        SetPos_ontimer(p, (paf::PhWidget *)parent);
        KillTimerCB(0x01000001);
    }
    void SetColor(const vec4 &c) {
        vfunc50(c);
        KillTimerCB(0x01000002);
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

struct PhNumSpin100 {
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
    u8 pad04[0x20C];
    vec4 f210;
    u8 pad220[0x100];
    float sizeX320;
    u8 pad324[0xE];
    u8 f332;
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
    u8 p35C[0x314];
    Child_ECE64 *child670;
    u8 pad674;
    bool f675;
    bool f676;
    u8 p677[0x15];
    s32 f68C[10];
    Arr_EC398<float> f6B4;
    Arr_EC398<u8> f6C4;
    Arr_EC398<u8> f6D4;
    Arr_EC398<LblV_EC398 *> f6E4[2];
    void UpdateDigits();
    s32 SetStyleBool(u32 key, s32 prop, bool val);
    s32 SetStyleInt(u32 key, s32 prop, s32 val);
    s32 SetStyleFloat(u32 key, s32 prop, float val);
    s32 SetStyleVec4(u32 key, s32 prop, const vec4 &val);
    s32 ResetStyle(s32 prop, u32 key);
    void SetColor(const vec4 &col);
    int SetVisibleDigit(int n);
};
#endif

#if FW_VERSION == 100
void PhNumSpin100::UpdateDigits() {
    if (this->f348 != this->f344) {
        s32 prevVal = this->f348;
        if (prevVal == -1) {
            prevVal = this->f338;
        }
        s32 curVal = this->f344;
        u32 prevDigits = this->f6E4[0].size();
        u32 curDigits = this->f6E4[0].size();
        float totalWidth = this->f354;
        if (this->f675) {
            prevDigits = 0;
            {
                s32 v = this->f348;
                for (u32 i = 0; i < this->f6B4.size(); i++) {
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
                s32 v = this->f344;
                for (u32 i = 0; i < this->f6B4.size(); i++) {
                    v /= 10;
                    totalWidth += this->f6B4[i];
                    curDigits++;
                    if (v == 0) {
                        break;
                    }
                }
            }
        }
        float x;
        if (this->f350 & 1) {
            x = totalWidth;
        } else if (this->f350 & 2) {
            x = 0.0f;
        } else {
            x = totalWidth * 0.5f;
        }
        for (u32 i = 0; i < this->f6E4[0].size(); i++) {
            u8 base = this->f6C4[i];
            u8 prevD = prevVal % base;
            u8 curD = curVal % base;
            x -= this->f6B4[i];
            if (prevD != curD || i >= prevDigits || this->f348 == -1) {
                u8 oldSlot = this->f6D4[i];
                u8 newSlot = this->f6D4[i] ^ 1;
                ((void (*)(void *, s32))func_0008A928)(this->f6E4[newSlot][i], this->f68C[curD]);
                if (this->f333 != 0) {
                    vec4 pos = ((paf::PhWidget *)this->f6E4[oldSlot][i])->GetPos((paf::PhWidget *)0, mkv_EC398(0.0f, 0.0f, 0.0f, 1.0f));
                    pos.y = 0.0f;
                    this->f6E4[oldSlot][i]->SetPos(pos, 0);
                    pos.y = 10.0f * (float)this->f34C;
                    this->f6E4[oldSlot][i]->SetAnim(0x01000001, this->f358, 0.0f, 4, pos);
                    this->f6E4[newSlot][i]->SetPos(mkv_EC398(x, -10.0f * (float)this->f34C, 0.0f, 1.0f), 0);
                    this->f6E4[newSlot][i]->SetAnim(0x01000001, this->f358, 0.0f, 4, mkv_EC398(x, 0.0f, 0.0f, 1.0f));
                    this->f6E4[oldSlot][i]->SetAnim(0x01000002, this->f358, 0.0f, 4, mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
                    this->f6E4[newSlot][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
                    this->f6E4[newSlot][i]->SetAnim(0x01000002, this->f358, 0.0f, 4, mkv_EC398(1.0f, 1.0f, 1.0f, 1.0f));
                } else {
                    this->f6E4[newSlot][i]->SetPos(mkv_EC398(x, 0.0f, 0.0f, 1.0f), 0);
                    this->f6E4[oldSlot][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
                    this->f6E4[newSlot][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 1.0f));
                }
                this->f6D4[i] = newSlot;
            } else {
                if (prevDigits != curDigits) {
                    this->f6E4[this->f6D4[i]][i]->SetPos(mkv_EC398(x, 0.0f, 0.0f, 1.0f), 0);
                }
            }
            if (i >= curDigits) {
                this->f6E4[this->f6D4[i]][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
            }
            u8 b2 = this->f6C4[i];
            prevVal /= b2;
            curVal /= b2;
        }
    }
    func_000F0C3C(this);
}
#else
#if FW_VERSION < 200
void PhNumSpin100::UpdateDigits() {
    if (this->f348 != this->f344) {
        s32 prevVal = (this->f348 == -1) ? this->f338 : this->f348;
        s32 curVal = this->f344;
        u32 prevDigits = this->f6E4[0].size();
        u32 curDigits = this->f6E4[0].size();
        float totalWidth = this->f354;
        if (this->f676) {
            prevDigits = 0;
            {
                s32 v = this->f348;
                for (u32 i = 0; i < this->f6B4.size(); i++) {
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
                s32 v = this->f344;
                for (u32 i = 0; i < this->f6B4.size(); i++) {
                    v /= 10;
                    totalWidth += this->f6B4[i];
                    curDigits++;
                    if (v == 0) {
                        break;
                    }
                }
            }
        }
        float x;
        x = 0.0f;
        switch (this->f350 & 0xF) {
        case 0:
            x = totalWidth * 0.5f;
            break;
        case 1:
            x = totalWidth;
            break;
        }
        for (u32 i = 0; i < this->f6E4[0].size(); i++) {
            u8 base = this->f6C4[i];
            u8 prevD = prevVal % base;
            u8 curD = curVal % base;
            x -= this->f6B4[i];
            if (prevD != curD || i >= prevDigits || this->f348 == -1) {
                u8 oldSlot = this->f6D4[i];
                u8 newSlot = this->f6D4[i] ^ 1;
                ((void (*)(void *, s32))func_0008A928)(this->f6E4[newSlot][i], this->f68C[curD]);
                if (this->f333 != 0) {
                    vec4 pos = ((paf::PhWidget *)this->f6E4[oldSlot][i])->GetPos((paf::PhWidget *)0, mkv_EC398(0.0f, 0.0f, 0.0f, 1.0f));
                    pos.y = 0.0f;
                    this->f6E4[oldSlot][i]->SetPos(pos, 0);
                    pos.y = 5.0f * (float)this->f34C;
                    this->f6E4[oldSlot][i]->SetAnim(0x01000001, this->f358, 0.0f, 4, pos);
                    this->f6E4[newSlot][i]->SetPos(mkv_EC398(x, -5.0f * (float)this->f34C, 0.0f, 1.0f), 0);
                    this->f6E4[newSlot][i]->SetAnim(0x01000001, this->f358, 0.0f, 4, mkv_EC398(x, 0.0f, 0.0f, 1.0f));
                    this->f6E4[oldSlot][i]->SetAnim(0x01000002, this->f358, 0.0f, 4, mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
                    this->f6E4[newSlot][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
                    this->f6E4[newSlot][i]->SetAnim(0x01000002, this->f358, 0.0f, 4, mkv_EC398(1.0f, 1.0f, 1.0f, 1.0f));
                } else {
                    this->f6E4[newSlot][i]->SetPos(mkv_EC398(x, 0.0f, 0.0f, 1.0f), 0);
                    this->f6E4[oldSlot][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
                    this->f6E4[newSlot][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 1.0f));
                }
                this->f6D4[i] = newSlot;
            } else {
                if (prevDigits != curDigits) {
                    this->f6E4[this->f6D4[i]][i]->SetPos(mkv_EC398(x, 0.0f, 0.0f, 1.0f), 0);
                }
            }
            if (i >= curDigits) {
                this->f6E4[this->f6D4[i]][i]->SetColor(mkv_EC398(1.0f, 1.0f, 1.0f, 0.0f));
            }
            u8 b2 = this->f6C4[i];
            prevVal /= b2;
            curVal /= b2;
        }
    }
    func_000F0C3C(this);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000EC398);
#endif
#endif

#if FW_VERSION < 200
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
    u8 pad0[0x675];
    u8 dirty;
    u8 state;
    u8 pad677[0x9];
    SubECA00 sub;
    void Method_000ECA00();
};
#endif

#if FW_VERSION < 200
void ObjECA00::Method_000ECA00() {
#if FW_VERSION == 100
    u8 st = state;
    if (st < 2) {
        if (st == 0) {
            state = 1;
        } else {
            Vec3_ECA00 zero;
            zero.x = 0.0f;
            zero.y = 0.0f;
            zero.z = 0.0f;
            sceGumPushMatrix();
            sceGumScale(&zero);
            state = 2;
            SubECA00 *s = &sub;
            for (s32 i = 0; i < 10; i++) {
                Vec4_ECA00 col;
                col.x = 1.0f;
                col.y = 1.0f;
                col.z = 1.0f;
                col.w = 1.0f;
                s->children[i]->vt->render(s->children[i], this, &col);
                if (func_000D0574((struct Unk_func_000D0574_0 *) s->children[i]) == 0) {
                    state = 1;
                }
            }
            sceGumPopMatrix();
        }
    }
#else
    if (dirty != 0) {
        Vec3_ECA00 zero;
        zero.x = 0.0f;
        zero.y = 0.0f;
        zero.z = 0.0f;
        sceGumPushMatrix();
        sceGumScale(&zero);
        dirty = 0;
        SubECA00 *s = &sub;
        for (s32 i = 0; i < 10; i++) {
            Vec4_ECA00 col;
            col.x = 1.0f;
            col.y = 1.0f;
            col.z = 1.0f;
            col.w = 1.0f;
            s->children[i]->vt->render(s->children[i], this, &col);
            if (func_000D0574((struct Unk_func_000D0574_0 *) s->children[i]) == 0) {
                dirty = 1;
            }
        }
        sceGumPopMatrix();
    }
#endif
    func_000F0D20((s32) this);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECA00);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00090F74(char *a0, s32 a1, bool a2);
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern "C" s32 func_00097E48(char *, s32, bool);
#endif
extern "C" s32 func_00090F74(char *a0, s32 a1, bool a2) {
    if (a1 == 0x32) {
        a0[FW_VERSION >= 150 ? 0x676 : 0x675] = a2;
        return 0;
    }
#if FW_VERSION >= 150
    return func_00097E48(a0, a1, a2);
#else
    return ((s32 (*)(char *, s32, bool))func_000F0E3C)(a0, a1, a2);
#endif
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_00090F74);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECAD0);
#endif

#if FW_VERSION < 200
struct VecF_ECB18 {
    float *data;
    u32 count;
    u32 size() const { return count; }
    float &operator[](u32 i) { return data[i]; }
};
struct WidgetECB18 {
    void **vt;
};
struct ObjECB18 : public paf::PhSpin {
    u8 pad674[0x40];
    VecF_ECB18 vec;
    s32 Method_000ECB18(s32 style, float val);
};

s32 ObjECB18::Method_000ECB18(s32 style, float val) {
    if (style != 0x33) {
        return paf::PhWidget::SetStyle(style, val);
    }
    if (val > 0.0f) {
        for (u32 i = 1; i < vec.size(); i++) {
            vec[i] = val;
        }
        float w = val * (float) (vec.size() - 1);
        unk354 = w;
        if (unk320.x == 0.0f) {
            vec4 tmp(w + 44.0f, 0.0f, 0.0f, 1.0f);
            text->vfunc74(0x12, tmp);
        }
        ((void (*)(void *)) (*(void ***) this)[0xC8 / 4])(this);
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

#if FW_VERSION < 200
extern "C" s32 func_000F0F6C(void *, u32, s32, bool);
extern "C" s32 func_000F1080(void *, u32, s32, s32);
extern "C" s32 func_000F1194(void *, u32, s32, float);
extern "C" s32 func_000F129C(void *, u32, s32, const vec4 &);
extern "C" s32 func_000F14FC(void *, s32, u32);
extern "C" s32 func_000CE728(s32, s32, bool);

s32 PhNumSpin100::SetStyleBool(u32 key, s32 prop, bool val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000F0F6C(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, bool))func_000CE728)(this->f68C[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, bool))func_000CE728)(this->f68C[i], prop, val);
            }
            return r;
    }
    return func_000F0F6C(this, key, prop, val);
}

s32 PhNumSpin100::SetStyleInt(u32 key, s32 prop, s32 val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000F1080(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, s32))func_000CE7E4)(this->f68C[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, s32))func_000CE7E4)(this->f68C[i], prop, val);
            }
            return r;
    }
    return func_000F1080(this, key, prop, val);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECC98);

INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECD7C);
#endif

#if FW_VERSION < 200
s32 PhNumSpin100::SetStyleFloat(u32 key, s32 prop, float val) {
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    s32 idx = (s32)(key >> 16);
    if (prop == 0x33) {
        if (idx < 0 || idx >= (s32)this->f6B4.count) return 0;
        this->f6B4[idx] = val;
        this->f354 = 0.0f;
        for (u32 i = 0; i < this->f6B4.count; i++) {
            this->f354 += this->f6B4[i];
        }
        if (this->sizeX320 == 0.0f) {
            vec4 v(this->f354 + 44.0f, 0.0f, 0.0f, 1.0f);
            this->child670->SetStyle74(0x12, v);
        }
        this->vC8();
        return 0;
    }
    if (idx < 0 || idx >= 10) return func_000F1194(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, float))func_000CE8C4)(this->f68C[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, float))func_000CE8C4)(this->f68C[i], prop, val);
            }
            return r;
    }
    return func_000F1194(this, key, prop, val);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ECE64);
#endif

#if FW_VERSION < 200
s32 PhNumSpin100::SetStyleVec4(u32 key, s32 prop, const vec4 &val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000F129C(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, const vec4 &))func_000CE9D0)(this->f68C[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, const vec4 &))func_000CE9D0)(this->f68C[i], prop, val);
            }
            return r;
    }
    return func_000F129C(this, key, prop, val);
}

s32 PhNumSpin100::ResetStyle(s32 prop, u32 key) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000F14FC(this, prop, key);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32))func_000CECE4)(this->f68C[idx], prop);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32))func_000CECE4)(this->f68C[i], prop);
            }
            return r;
    }
    return func_000F14FC(this, prop, key);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ED018);

INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ED100);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
struct Kf_0EBD10 { float v; };
extern "C" const Kf_0EBD10 D_0012F144 = {1.0f};
#endif

void PhNumSpin100::SetColor(const vec4 &col) {
#if FW_VERSION == 100
    this->f210 = clamp4(col, 0.0f, D_0012F144.v);
#else
    this->f210 = clamp4(col, 0.0f, 1.0f);
#endif
    if (this->f332 != 0) {
        for (s32 i = 0; i < 10; i++) {
            func_000CEE18(this->f68C[i], 0, (s32) &col);
        }
    }
}
#endif

#if FW_VERSION <= 152
struct Str_91600 {
    u16 *ptr;
    u32 len;
    u8 pad8[0x18];
    Str_91600(const u16 *s) : ptr((u16 *)&D_001ABCF4), len(0) { func_0000C480((s32)this, s); }
    ~Str_91600() { ((void (*)(void *))func_0000C450)(this); }
};
struct SRender_91600 : public paf::PhSRender {
    SRender_91600(s32 mode = 0x1110140) {
        vt = &D_0016EE58;
        f4 = 1;
        f8 = 1;
        fC = mode;
        f10 = 0;
    }
};
struct AppearDigit_91600 {
    void *vt;
    void *f4;
    SRender_91600 sr;
    paf::PhSText *stext;
    bool owned;
    AppearDigit_91600(paf::PhSText *st) : f4(0) {
        vt = &D_0019BC18;
        paf::PhSText *t = st;
        if (st == 0) {
            t = new paf::PhSText(&sr, 0);
        }
        stext = t;
        owned = (st == 0);
    }
};
#if FW_VERSION == 100
extern "C" const u16 *D_00138A68[10];
#define NUMSPIN_DIGITS D_00138A68
#elif FW_VERSION == 150
extern "C" const u16 *D_001263D8[10];
#define NUMSPIN_DIGITS D_001263D8
#elif FW_VERSION == 151
extern "C" const u16 *D_00124558[10];
#define NUMSPIN_DIGITS D_00124558
#elif FW_VERSION == 152
extern "C" const u16 *D_00126DF8[10];
#define NUMSPIN_DIGITS D_00126DF8
#endif
extern "C" int func_000F1840(paf::PhNumSpin *, int, int, bool);
extern "C" void func_000F18E8(paf::PhNumSpin *);

int paf::PhNumSpin::Create(int minValue, int maxValue, bool c, int digits, PhSText **texts, const int *maxTbl) {
    if (digits < 0) {
        return -1;
    }
    int ret = func_000F1840(this, minValue, maxValue, c);
    if (ret != 0) {
        return ret;
    }
    if (digits != 0 && maxTbl != 0) {
        this->digitMax.Resize(digits);
        for (int i = 0; i < digits; i++) {
            this->digitMax[i] = maxTbl[i];
        }
    } else {
        if (digits == 0) {
            digits = 1;
            for (int v = maxValue / 10; v > 0; v /= 10) {
                digits++;
            }
        }
        this->digitMax.Resize(digits);
        for (int i = 0; i < digits; i++) {
            this->digitMax[i] = 10;
        }
    }
    this->widths.Resize(digits);
    this->widths[0] = 0.0f;
    for (int i = 1; i < digits; i++) {
        this->widths[i] = 11.0f;
    }
    this->shown.Resize(digits);
    for (int i = 0; i < digits; i++) {
        this->shown[i] = 0;
    }
    this->unk354 = (float)(digits - 1) * 11.0f;
#if FW_VERSION == 100
    this->unk676 = 0;
#endif
    if (texts == 0) {
        this->ownDigitTexts = true;
#if FW_VERSION >= 150
        this->unk675 = true;
#endif
    }
    if (this->unk320.x == 0.0f) {
        this->text->vfunc74(0x12, vec4(this->unk354 + 44.0f, 0.0f, 0.0f, 1.0f));
    }
    for (int i = 0; i < 10; i++) {
        this->digitTexts[i] = texts != 0 ? texts[i] : new PhSText(&this->digitRender, 0);
        this->digitTexts[i]->SetStyle(0xE, 0x30);
        this->digitTexts[i]->SetStyle(0xF, 0x70);
        this->digitTexts[i]->SetStyle(0x1B, 7.605f);
        this->digitTexts[i]->SetStyle(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        this->digitTexts[i]->SetStyle(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        this->digitTexts[i]->SetColor(0, this->color);
        Str_91600 str(NUMSPIN_DIGITS[i]);
        this->digitTexts[i]->SetText(&str);
    }
    for (int j = 0; j < 2; j++) {
        this->labels[j].Resize(digits);
    }
    for (int i = digits - 1; i >= 0; i--) {
        for (int j = 0; j < 2; j++) {
            this->labels[j][i] = new PhLabelText(this, (PhAppear *)new AppearDigit_91600(this->digitTexts[0]));
            this->labels[j][i]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
            this->labels[j][i]->SetVisible(1, this->metaAlpha);
        }
    }
    func_000F18E8(this);
    this->AlignText();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", _ZN3paf9PhNumSpin6CreateEiibiPPNS_7PhSTextEPKi);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION < 200
int PhNumSpin100::SetVisibleDigit(int n) {
    if (this->f332 == 0) {
        return -1;
    }
    if (n <= 0 || n > (s32)this->f6E4[0].size()) {
        return -1;
    }
    for (s32 j = 0; j < 2; j++) {
        for (s32 i = 0; i < n; i++) {
            paf::PhWidget *w = (paf::PhWidget *)this->f6E4[j][i];
            *((u8 *)w + 0x1FE) = 1;
            *((u8 *)w + 0x1FF) = 1;
            w->UpdateCameras();
        }
        for (s32 i = n; i < (s32)this->f6E4[j].size(); i++) {
            paf::PhWidget *w = (paf::PhWidget *)this->f6E4[j][i];
            *((u8 *)w + 0x1FE) = 0;
            *((u8 *)w + 0x1FF) = 0;
            w->UpdateCameras();
        }
    }
    return 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0EBD10", _ZN3paf9PhNumSpin15SetVisibleDigitEi);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0EBD10", _ZN3paf9PhNumSpin15SetShadowRenderEPNS_9PhSRenderE);
#else
#if FW_VERSION == 100
extern "C" const float D_0012F158;
extern "C" const float D_0012F15C;
#endif
struct V4_ED864 { float x, y, z, w; };
struct VT_ED864 { char pad[0x74]; void (*f)(void *, s32, V4_ED864 *); };
struct O_ED864 { VT_ED864 *vt; };
extern "C" void func_000ED864(char *p);
#endif

#if FW_VERSION < 200
extern "C" void func_000ED864(char *p) {
    float v = 0.0f;
    u32 fl = *(u32 *)(p + 0x350);
#if FW_VERSION == 100
    if (fl & 1) {
        v = *(float *)(p + 0x354) * D_0012F158;
    } else if (fl & 2) {
        v = -*(float *)(p + 0x354) * D_0012F158;
    }
    V4_ED864 t;
    t.x = v; t.y = 0; t.z = 0; t.w = D_0012F15C;
#else
    switch (fl & 0xF) {
    case 1:
        v = *(float *)(p + 0x354) * 0.5f;
        break;
    case 2:
        v = -*(float *)(p + 0x354) * 0.5f;
        break;
    }
    V4_ED864 t;
    t.x = v; t.y = 0; t.z = 0; t.w = 1.0f;
#endif
    O_ED864 *o = *(O_ED864 **)(p + 0x670);
    o->vt->f(o, 16, &t);
}

#if FW_VERSION == 100
extern "C" const float D_0012F158 = 0.5f;
extern "C" const float D_0012F15C = 1.0f;
extern "C" const u32 D_0012F160[2] = {0, 0};
#else
extern "C" const u32 D_0012F160_150[2] = {0, 0};
#endif
#else
INCLUDE_ASM("nonmatchings/paf_0EBD10", func_000ED864);
#endif
