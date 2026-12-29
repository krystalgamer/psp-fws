/* lang: c++ */
/* cflags[150]: -O2 */
/* cst[150]: unmerged */
/* cflags[151]: -O2 */
/* cst[151]: unmerged */
/* cflags[152]: -O2 */
/* cst[152]: unmerged */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
void func_000E960C(M2C_UNK **arg0) {
    *arg0 = &D_0019A890;
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION < 250
s32 func_000E9634(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47D8 != arg1) {
        var_v0 = func_0008A944(arg0, arg1);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
s32 func_000E9634(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47D8 != arg1) {
        var_v0 = func_000E445C(arg0, arg1);
    }
    return var_v0;
}
#endif

#if FW_VERSION < 250 || FW_VERSION == 282
s32 func_000E9660(void) {
    return D_001A47D8;
}
#endif

const char *paf::PhMenuList::WidgetType() {
    return (const char *) D_001A47D8;
}

INCLUDE_RODATA("nonmatchings/paf_0E960C", D_0019A6AC);

INCLUDE_RODATA("nonmatchings/paf_0E960C", D_0019A6C0);

INCLUDE_RODATA("nonmatchings/paf_0E960C", D_0019A798);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0E960C", D_00192BA0);

INCLUDE_RODATA("nonmatchings/paf_0E960C", D_00192BA8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0E960C", D_0019A7A0);

INCLUDE_RODATA("nonmatchings/paf_0E960C", D_0019A7A8);
#endif

INCLUDE_RODATA("nonmatchings/paf_0E960C", D_0019A7B8);


#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0E960C", D_00192C90);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0E960C", D_0019A890);
#endif

INCLUDE_RODATA("nonmatchings/paf_0E960C", D_0019A89C);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0E960C", D_0019A8A8);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0E960C", D_0019A4B8);

INCLUDE_ASM("nonmatchings/paf_0E960C", func_000E93AC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/paf_0E960C", D_00192CA8);

INCLUDE_ASM("nonmatchings/paf_0E960C", _ZN3paf10PhMenuListC2EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/paf_0E960C", D_0011C7B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C24C8(void *, void *);
extern "C" void func_0008A498(void *, void *, void *);

struct Vec4_ML {
    float x, y, z, w;
    Vec4_ML() {}
    Vec4_ML(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_ML {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    PhSRender_ML() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhSText_ML {
    u8 pad[0x3C0];
    PhSText_ML(void *r) { func_000C24C8(this, r); }
};

struct PhAppear_Base_ML {
    void *id;
    PhSRender_ML r;
    u8 pad1C[4];
    virtual void key_anchor();
    PhAppear_Base_ML(void *a1) : id(a1), r() {}
};

struct AppearText_ML : public PhAppear_Base_ML {
    PhSText_ML t0;
    virtual void key_anchor();
    AppearText_ML(void *a1) : PhAppear_Base_ML(a1), t0(&r) {}
};

struct PhLabelText_ML : public paf::PhWidget {
    void SetScale(const Vec4_ML &v) {
        vfunc50(*(const vec4 *)&v);
        KillTimerCB(0x1000002);
    }
    void SetAlpha(float a) {
        vfunc54(a, true);
        KillTimerCB(0x1000003);
    }
};

struct PhList_ML {
    virtual void key_anchor();
    u8 pad4[0x204];
    float f208;
    u8 pad20C[0x370 - 0x20C];
    Vec4_ML f370;
    Vec4_ML f380;
    u8 pad390[0x6B0 - 0x390];
    void *f6B0;
    u8 pad6B4[0x6C8 - 0x6B4];
    PhList_ML(paf::PhWidget *p, paf::PhAppear *a);
};

struct PhMenuList_Ctor : public PhList_ML {
    bool f6C8;
    bool f6C9;
    u8 pad6CA[2];
    s32 f6CC;
    s32 f6D0;
    s32 f6D4;
    float f6D8[10];
    PhLabelText_ML *f700;
    virtual void key_anchor();
    PhMenuList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear);
};

PhMenuList_Ctor::PhMenuList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhList_ML(parent, appear),
      f6C8(false), f6C9(false), f6CC(-1), f6D0(0), f6D4(0) {
    f6D8[0] = 0.0f; f6D8[1] = 0.0f; f6D8[2] = 0.0f; f6D8[3] = 0.0f; f6D8[4] = 0.0f;
    f6D8[5] = 0.0f; f6D8[6] = 0.0f; f6D8[7] = 0.0f; f6D8[8] = 0.0f; f6D8[9] = 0.0f;
    void *mem = ::operator new(0x330);
    AppearText_ML *app = new AppearText_ML(0);
    func_0008A498(mem, f6B0, app);
    f700 = (PhLabelText_ML *)mem;
    f370 = Vec4_ML(0.5f, 0.5f, 0.5f, 1.0f);
    f380 = Vec4_ML(0.9f, 0.9f, 0.9f, 1.0f);
    f700->vfunc6C(0xF, 0x20);
    {
        Vec4_ML v(0.0f, 6.0f, 0.0f, 1.0f);
        f700->vfunc74(0x10, *(const vec4 *)&v);
    }
    f700->vfunc6C(0x19, 1);
    f700->vfunc68(0xD, false);
    f700->SetScale(Vec4_ML(1.0f, 1.0f, 1.0f, 0.0f));
    f700->SetAlpha(f208);
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E960C", func_000E9678);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 200 && FW_VERSION < 250)
INCLUDE_ASM("nonmatchings/paf_0E960C", func_0008E964);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0E960C", _ZN3paf10PhMenuListC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0E960C", func_000E979C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0E960C", _ZN3paf10PhMenuListD2Ev);
#endif
