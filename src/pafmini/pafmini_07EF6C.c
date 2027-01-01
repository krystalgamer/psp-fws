/* lang: c++ */
/* compiler[151,152]: 1.8.3 */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: twin of paf_0EBD10.c */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAFMINI_OWN_func_00049FE8
#define PAFMINI_OWN_func_0004A290
#define PAFMINI_OWN_func_0004BE34
#define PAFMINI_OWN_func_0005AB94
#include "pafmini_decls.h"

/* as in paf_decls.h */
struct Unk_func_000D0574_0 {
    u8 pad00[0x8];
    s32 f08;
    u8 f0C;
    u8 pad0D[0x3];
    float f10;
    u8 pad14[0xC];
    vec4 f20;
    s32 f30;
    u8 pad34[0xC];
    PhSTextStyle_100 f40;
    u8 pad7C[0x34];
    u8 fB0;
    u8 padB1[0x2F];
    u8 fE0;
    u8 padE1[0x3F];
    float f120;
    float f124;
    float f128;
    u8 pad12C[0x4];
    float f130;
    u8 pad134[0xC];
    u16 f140;
    u8 pad142[0x2];
    u32 f144;
    u8 pad148[0x4];
    float f14C;
    float f150;
    float f154;
    s32 f158;
    u32 f15C;
    u8 f160;
    u8 pad161[0x3];
    s32 f164;
    float f168;
    PhSTextDeq_100 dq;
    PhSTextExtra_100 extra;
    u8 pad180[0x4];
    u32 f184;
    s32 unk188;
};

extern M2C_UNK D_00106CA8;

struct PafPtrArray { void *data; int count; };
extern "C" M2C_UNK func_0004A290(s32);
extern "C" s32 func_0004BE34(struct Unk_func_000D0574_0 *arg0);
extern "C" void func_0005AB94(struct PafPtrArray *);

s32 func_00064000(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E126C != arg1) {
        var_v0 = func_00067C4C(arg0, arg1);
    }
    return var_v0;
}

s32 func_0006402C(void) {
    return D_000E126C;
}

const char *paf::PhNumSpin::WidgetType() {
    return (const char *) D_000E126C;
}

struct SRender_NumSpin {
    void *vt;
    s32 f4, f8, fC, f10;
    SRender_NumSpin() : vt(&D_000D1930), f4(1), f8(1), fC(0x1110140), f10(0) {}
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
    bool f676;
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

PhNumSpin_Ctor::PhNumSpin_Ctor(void *p, void *a) : PhNumSpin_Base(p, a), f674(0), f675(0), f676(0), sr() {}

extern "C" {
void func_0006599C(void *);
void func_000659EC(void *);
}
struct M_EC168_678 {
    void *vt;
    u8 pad[0x38];
    ~M_EC168_678() { vt = &D_000D1930; }
};
struct M_EC168_6B4 {
    u8 pad[0x10];
    ~M_EC168_6B4() { func_0006599C(this); }
};
struct M_EC168_6C4 {
    u8 pad[0x10];
    ~M_EC168_6C4() { func_000659EC(this); }
};
struct M_EC168_6E4 : public PafPtrArray {
    u8 pad8[8];
    ~M_EC168_6E4() { func_0005AB94(this); }
};
class PhNumSpin_Dtor : public Class_000D93A0 {
public:
    u8 pad[0x674 - sizeof(Class_000D93A0)];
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
            func_00049968(arr[i]);
        }
    }
}

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8BE8);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8BF8);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_00105D50);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8CD0);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8CD4);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8CD8);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8CDC);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8CE0);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8CE4);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8CE8);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8CEC);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8CF0);

INCLUDE_RODATA("nonmatchings/pafmini_07EF6C", D_000D8CF4);

extern "C" {
void func_00068CE0(void *);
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
                ((void (*)(void *, s32))func_0007686C)(this->f6E4[newSlot][i], this->f68C[curD]);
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
    func_00068CE0(this);
}

extern "C" void sceGumPushMatrix(void);
extern "C" void sceGumScale(const void *);
extern "C" void sceGumPopMatrix(void);
extern "C" void func_00068DC4(s32);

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

void ObjECA00::Method_000ECA00() {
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
            if (func_0004BE34((struct Unk_func_000D0574_0 *) s->children[i]) == 0) {
                dirty = 1;
            }
        }
        sceGumPopMatrix();
    }
    func_00068DC4((s32) this);
}

extern "C" s32 func_0007CAD0(char *a0, s32 a1, bool a2);

extern "C" s32 func_00068EE0(char *, s32, bool);
extern "C" s32 func_0007CAD0(char *a0, s32 a1, bool a2) {
    if (a1 == 0x32) {
        a0[FW_VERSION >= 150 ? 0x676 : 0x675] = a2;
        return 0;
    }
    return func_00068EE0(a0, a1, a2);
}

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

extern "C" s32 func_00069010(void *, u32, s32, bool);
extern "C" s32 func_00069124(void *, u32, s32, s32);
extern "C" s32 func_00069238(void *, u32, s32, float);
extern "C" s32 func_00069340(void *, u32, s32, const vec4 &);
extern "C" s32 func_000695A0(void *, s32, u32);
extern "C" s32 func_00049FE8(s32, s32, bool);

s32 PhNumSpin100::SetStyleBool(u32 key, s32 prop, bool val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069010(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, bool))func_00049FE8)(this->f68C[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, bool))func_00049FE8)(this->f68C[i], prop, val);
            }
            return r;
    }
    return func_00069010(this, key, prop, val);
}

s32 PhNumSpin100::SetStyleInt(u32 key, s32 prop, s32 val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069124(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, s32))func_0004A0A4)(this->f68C[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, s32))func_0004A0A4)(this->f68C[i], prop, val);
            }
            return r;
    }
    return func_00069124(this, key, prop, val);
}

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
    if (idx < 0 || idx >= 10) return func_00069238(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, float))func_0004A184)(this->f68C[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, float))func_0004A184)(this->f68C[i], prop, val);
            }
            return r;
    }
    return func_00069238(this, key, prop, val);
}

s32 PhNumSpin100::SetStyleVec4(u32 key, s32 prop, const vec4 &val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_00069340(this, key, prop, val);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32, const vec4 &))func_0004A290)(this->f68C[idx], prop, val);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32, const vec4 &))func_0004A290)(this->f68C[i], prop, val);
            }
            return r;
    }
    return func_00069340(this, key, prop, val);
}

s32 PhNumSpin100::ResetStyle(s32 prop, u32 key) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= 10) return func_000695A0(this, prop, key);
    switch (cmd) {
        case 9:
            return ((s32 (*)(s32, s32))func_0004A5A4)(this->f68C[idx], prop);
        case 10:
            for (s32 i = 0; i < 10; i++) {
                r |= ((s32 (*)(s32, s32))func_0004A5A4)(this->f68C[i], prop);
            }
            return r;
    }
    return func_000695A0(this, prop, key);
}

void PhNumSpin100::SetColor(const vec4 &col) {
    this->f210 = clamp4(col, 0.0f, 1.0f);
    if (this->f332 != 0) {
        for (s32 i = 0; i < 10; i++) {
            func_0004A6D8(this->f68C[i], 0, (s32) &col);
        }
    }
}

#if FW_VERSION <= 152
struct Str_91600 {
    u16 *ptr;
    u32 len;
    u8 pad8[0x18];
    Str_91600(const u16 *s) : ptr((u16 *)&D_000E6034), len(0) { func_000340C4((s32)this, s); }
    ~Str_91600() { ((void (*)(void *))func_0000A8F8)(this); }
};
struct SRender_91600 : public paf::PhSRender {
    SRender_91600(s32 mode = 0x1110140) {
        vt = &D_000D1930;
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
        vt = &D_00106CA8;
        paf::PhSText *t = st;
        if (st == 0) {
            t = new paf::PhSText(&sr, 0);
        }
        stext = t;
        owned = (st == 0);
    }
};
#if FW_VERSION == 151
extern "C" const u16 *D_000FA9A4[10];
#define NUMSPIN_DIGITS D_000FA9A4
#elif FW_VERSION == 152
extern "C" const u16 *D_000FC764[10];
#define NUMSPIN_DIGITS D_000FC764
#else
extern "C" const u16 *D_000FC724[10];
#define NUMSPIN_DIGITS D_000FC724
#endif
extern "C" int func_000698E4(paf::PhNumSpin *, int, int, bool);
extern "C" void func_0006998C(paf::PhNumSpin *);

int paf::PhNumSpin::Create(int minValue, int maxValue, bool c, int digits, PhSText **texts, const int *maxTbl) {
    if (digits < 0) {
        return -1;
    }
    int ret = func_000698E4(this, minValue, maxValue, c);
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
    if (texts == 0) {
        this->ownDigitTexts = true;
        this->unk675 = true;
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
    func_0006998C(this);
    this->AlignText();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_07EF6C", _ZN3paf9PhNumSpin6CreateEiibiPPNS_7PhSTextEPKi);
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

struct V4_ED864 { float x, y, z, w; };
struct VT_ED864 { char pad[0x74]; void (*f)(void *, s32, V4_ED864 *); };
struct O_ED864 { VT_ED864 *vt; };
extern "C" void func_00065908(char *p);

extern "C" void func_00065908(char *p) {
    float v = 0.0f;
    u32 fl = *(u32 *)(p + 0x350);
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
    O_ED864 *o = *(O_ED864 **)(p + 0x670);
    o->vt->f(o, 16, &t);
}

extern "C" const u32 k_vthdr_0D8D50[3] = {0, 0, 0};
