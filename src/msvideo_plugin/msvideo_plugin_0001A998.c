/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001A998);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001AB14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001AC04);

extern char D_00063988[];

struct W1ACD8 {
    void (**vt)(void *, void *);
};

struct Arg1ACD8 {
    s32 unk0;
    s32 name;
    s32 c_str() const { return name; }
};

struct Obj1ACD8 {
    u8 pad0[0x34];
    W1ACD8 *w34;
    W1ACD8 *w38;
    W1ACD8 *w3C;
    W1ACD8 *w40;
    W1ACD8 *w44;
};

M2C_UNK func_0001ACD8(s32 a0, s32 a1, s32 a2, s32 a3) {
    Obj1ACD8 *self = (Obj1ACD8 *)a0;
    Arg1ACD8 *arg1 = (Arg1ACD8 *)a1;
    if (sce_paf_private_strcmp(arg1->c_str(), (s32)D_00063988) == 0) {
        W1ACD8 *w;
        if (__builtin_expect((w = self->w34) != 0, 0)) {
            w->vt[0x14](w, &D_0004DF90);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w38) != 0, 0)) {
            w->vt[0x14](w, &D_0004DF90);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w3C) != 0, 0)) {
            w->vt[0x14](w, &D_0004DF90);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w40) != 0, 0)) {
            w->vt[0x14](w, &D_0004DF90);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w44) != 0, 0)) {
            w->vt[0x14](w, &D_0004DF90);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
    }
}

M2C_UNK func_0001AE34(s32 a0, s32 a1, M2C_UNK a2, M2C_UNK a3) {
    Obj1ACD8 *self = (Obj1ACD8 *)a0;
    Arg1ACD8 *arg1 = (Arg1ACD8 *)a1;
    if (sce_paf_private_strcmp(arg1->c_str(), (s32)D_00063988) == 0) {
        W1ACD8 *w;
        if (__builtin_expect((w = self->w34) != 0, 0)) {
            w->vt[0x14](w, &D_0004DFA0);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w38) != 0, 0)) {
            w->vt[0x14](w, &D_0004DFA0);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w3C) != 0, 0)) {
            w->vt[0x14](w, &D_0004DFA0);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w40) != 0, 0)) {
            w->vt[0x14](w, &D_0004DFA0);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
        if (__builtin_expect((w = self->w44) != 0, 0)) {
            w->vt[0x14](w, &D_0004DFA0);
            _ZN3paf9PhHandler11KillTimerCBEi((void **)w, 0x1000002);
        }
    }
}

#if FW_VERSION == 100
struct Sub15F8C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45();
    virtual s32 vB8(s32, s32);
};
struct Obj15F8C {
    u8 pad0[0x30];
    Sub15F8C *unk30;
    u8 pad34[0x2C];
    paf::PhWidget *unk60;
    s32 unk64;
    s32 unk68;
    paf::PhWidget *unk6C;
    u8 unk70;
};
static inline void setVis15F8C(paf::PhWidget *w, bool v) {
    M2C_FIELD(w, bool *, 0x1FE) = v;
    M2C_FIELD(w, bool *, 0x1FF) = v;
    w->UpdateCameras();
}
extern "C" void func_00015F8C(Obj15F8C *arg0) {
    if (arg0->unk60 != 0) {
        setVis15F8C(arg0->unk60, true);
    }
    if (arg0->unk6C != 0) {
        setVis15F8C(arg0->unk6C, false);
    }
    if (arg0->unk30 != 0) {
        arg0->unk30->vB8(0, 0);
    }
    arg0->unk70 = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_00015F8C);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_00016020);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001B0D4);

extern "C" s32 func_0001FB04(s32 a, s32 b);
extern "C" void q_sei(s32 t, s32 a, float f, s32 b) __asm__("_ZN3paf12PhDispatcher14SetEventIgnoreEifb");

extern "C" void func_0001B1F4(s32 x, s32 a1) {
    s32 t;
    if (D_0007E584 != 0 && (t = M2C_FIELD(D_0007E584, s32 *, 0x7C)) != 0) {
        if (func_0001FB04(t, a1) != 0) {
            if (!(M2C_FIELD(M2C_FIELD(D_0007E584, s32 *, 0x7C), s32 *, 4) & 5)) {
                s32 e = M2C_FIELD(D_0007E584, s32 *, 0x24);
                if (e != 0) q_sei(e, 0, 0.0f, 1);
            }
        }
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001B278);

void func_0001B35C(void *arg0, s32 arg1, void *arg2) {
    void *temp_a0;

    if (!(((u32) M2C_FIELD(arg2, u32 *, 8) >> 8) & 0x80)) {
        temp_a0 = M2C_FIELD(arg0, void **, 0x7C);
        if ((temp_a0 == NULL) || !(M2C_FIELD(temp_a0, s32 *, 4) & 5)) {
            func_000004F8();
            func_00001200();
        }
    }
}

extern "C" void func_0001A998(s32, s32);
extern "C" void func_0001B3AC(s32 a0, s32 a1);

extern "C" void func_0001B3AC(s32 a0, s32 a1) {
    if (__builtin_expect(a1 != 0, 1)) {
        func_0001A998(a1, a0);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_000163EC);

void func_0001644C(void) {
    func_000163EC(1, 0xFFFF);
}

s32 func_0001B4C4(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E590;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x30)));
        func_0001B578((s32 *) temp_v0, arg0);
        D_0007E590 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_000164D0(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00063B98, 0, 0);
    a[0] = (s32)&D_00063BC8;
    *(s32 *)((u8 *)a + 0x20) = 0;
    *(u8 *)((u8 *)a + 0x24) = 0;
    *(s32 *)((u8 *)a + 0x28) = 0;
    *(s32 *)((u8 *)a + 0x2c) = 0;
}

void func_0001B578(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00063B98, 0, 0);
    a[0] = (s32)&D_00063BC8;
    *(s32 *)((u8 *)a + 0x20) = 0;
    *(u8 *)((u8 *)a + 0x24) = 0;
    *(s32 *)((u8 *)a + 0x28) = 0;
    *(s32 *)((u8 *)a + 0x2c) = 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063B68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063B98);

#if FW_VERSION == 100
namespace paf {
class PhText {
public:
    static const char *WidgetType();
};
}
struct Wgt1B5C8 {
    virtual bool IsInherit(const char *);
};

extern const char s_msgbox_text[0x1C] = "msvideo_msgbox_text";

extern "C" void func_0001B5C8(void *arg0) {
    paf::PhWidget *w = M2C_FIELD(arg0, paf::PhWidget **, 0x14);
    if (__builtin_expect(w != NULL, 0)) {
        M2C_FIELD(arg0, paf::PhWidget **, 0x20) =
            (__builtin_expect(w->FindChild(s_msgbox_text, 0) != NULL, 0) &&
             ((Wgt1B5C8 *)M2C_FIELD(arg0, paf::PhWidget **, 0x14)->FindChild(s_msgbox_text, 0))->IsInherit(paf::PhText::WidgetType()))
            ? M2C_FIELD(arg0, paf::PhWidget **, 0x14)->FindChild(s_msgbox_text, 0)
            : NULL;
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001B5C8);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001B674);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001B730);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001B830);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_000168B0);

s32 func_0001BA0C(struct Unk_func_0001BA0C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 != 0) {
        ((vsh::MessageDialog *) (temp_v0))->vsh::MessageDialog::HideDelete();
        arg0->unk2C = 0;
    }
    arg0->unk20 = 0;
    return 1;
}

void func_0001BA50(void) {
    if (D_0007E590 != NULL) {
        D_0007E590->unk2C = 0;
    }
}

Class_00063BC8::~Class_00063BC8() {
    D_0007E590 = NULL;
}

s32 func_0001BAD4(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E594;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x34)));
        func_0001BB90((s32 *) temp_v0, arg0);
        D_0007E594 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_00016AE0(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00063BF8, 1, 3);
    a[0] = (s32)&D_00063C38;
    *(s32 *)((u8 *)a + 0x2c) = -1;
    *(s32 *)((u8 *)a + 0x20) = 0;
    *(s32 *)((u8 *)a + 0x24) = 0;
    *(s32 *)((u8 *)a + 0x28) = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
}

void func_0001BB90(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_00063BF8, 1, 3);
    a[0] = (s32)&D_00063C38;
    *(s32 *)((u8 *)a + 0x2c) = -1;
    *(s32 *)((u8 *)a + 0x20) = 0;
    *(s32 *)((u8 *)a + 0x24) = 0;
    *(s32 *)((u8 *)a + 0x28) = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063BC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063BF8);

#if FW_VERSION == 100
extern "C" void _ZN3vsh30SetButtonNavigationString_BackEPKw(void *, s32);
struct Obj_1BBE8 {
    u8 pad[0x14];
    paf::PhWidget *w14;
    u8 pad18[0xC];
    paf::PhWidget *w24;
};
extern "C" void func_0001BBE8(Obj_1BBE8 *self) {
    {
        Str_00006A14 tmp;
        _ZN3vsh31SetButtonNavigationString_EnterEPKw(&tmp, _ZN3vsh15GetString_EnterE6Locale(-1));
    }
    {
        Str_00006A14 tmp;
        _ZN3vsh30SetButtonNavigationString_BackEPKw(&tmp, vsh::GetString_Back((Locale)-1));
    }
    if (self->w14 != 0) {
        self->w24 = self->w14->FindChild("msvideo_model_msgbox_plane", 0);
    }
}
extern const u32 k_vthdr_47EE8[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001BBE8);
#endif

extern "C" void func_0001BC68(s32 a0, s32 *a1) {
    if (__builtin_expect(a0 == 0, 1)) {
        ((volatile s32 *)a1)[11] = 0;
        func_0001BF00(a1);
    } else {
        a1[11] = 1;
        func_0001BF00(a1);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001BCA0);

void func_00016E14(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {

    } else {
        func_0001BF00((s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001BF00);

s32 func_0001BFF8(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    return 1;
}

Class_00063C38::~Class_00063C38() {
    D_0007E594 = 0;
}

s32 func_0001C08C(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E598;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x110)));
        func_0001C1FC((s32 *) temp_v0, arg0, arg1);
        D_0007E598 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_00017044);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001C1FC);

#if FW_VERSION == 100
extern char D_00063EB0[];
extern s32 D_0007E598;
struct Obj63EB0 {
    void *vt;
    u8 pad4[0x84];
    paf::SurfaceRCPtr<paf::Surface> arr1[13];
    paf::SurfaceRCPtr<paf::Surface> arr2[13];
    __attribute__((always_inline)) ~Obj63EB0() {
        vt = D_00063EB0;
        D_0007E598 = 0;
    }
};

extern "C" void _ZN14Class_00063EB0D2Ev(Obj63EB0 *a0) {
    a0->~Obj63EB0();
    a0->vt = &D_00062138;
    _ZN14Class_00062640D2Ev((s32)a0);
}

extern "C" void _ZN14Class_00063EB0D1Ev(Obj63EB0 *a0) {
    a0->~Obj63EB0();
    a0->vt = &D_00062138;
    _ZN14Class_00062640D2Ev((s32)a0);
}

extern "C" void _ZN14Class_00063EB0D0Ev(s32 a0_) {
    Obj63EB0 *a0 = (Obj63EB0 *)a0_;
    a0->~Obj63EB0();
    a0->vt = &D_00062138;
    _ZN14Class_00062640D2Ev((s32)a0);
    operator delete(a0);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", _ZN14Class_00063EB0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", _ZN14Class_00063EB0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", _ZN14Class_00063EB0D0Ev);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063C38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063C68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001C5D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001C8A4);

extern "C" void UpdCam(void *) __asm__("_ZN3paf8PhWidget13UpdateCamerasEv");
extern "C" void KillT(void *, int) __asm__("_ZN3paf9PhHandler11KillTimerCBEi");

extern "C" void func_0001CBB4(char *a) {
    char *o = *(char **)(a + 0x24);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam(o);
    }
    o = *(char **)(a + 0x28);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam(o);
    }
    o = *(char **)(a + 0x50);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam(o);
    }
    o = *(char **)(a + 0x14);
    if (__builtin_expect(o != 0, 0)) KillT(o, 0x3000002);
}

void func_0001CC60(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else if (D_0007E598 != 0) {
        func_0001CBB4(D_0007E598);
    }
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063CE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063CF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063CF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D0C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D24);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D3C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063D9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063DB4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063DC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001CCA0);

s32 func_0001CD74(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001CDA0);

void func_0001CE70(s32 arg0) {
    func_0001D38C();
    func_0001D8E4(arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001CE9C);

extern "C" void func_00018054_v100(s32 a0, s32 a1) __asm__("func_00018054");

void func_00018054_v100(s32 a0, s32 a1) {
    s32 o = a0;
    s32 v = a1;
    if (func_0001D1BC() != 0) *(s32 *)(o + 0xF0) = v;
}

void func_0001D17C(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else if (D_0007E598 != 0) {
        func_0001CE70(D_0007E598);
    }
}

extern "C++" { vec4 operator+(vec4 const &, vec4 const &); }
extern const float d_k65 __asm__("D_00048148");
extern const float d_k1 __asm__("D_0004814C");
extern "C" void ms_18294(char *, int) __asm__("func_00018294");
extern "C" s32 ms_1D1BC(s32 b0, s32 k) __asm__("func_0001D1BC");

extern "C" s32 ms_1D1BC(s32 b0, s32 k) {
    char *self = (char *) b0;
    float f = 0.0f;
    int idx;
    switch (k) {
    case 0: idx = 0; break;
    case 1: idx = 0xB; break;
    case 2: idx = 1; break;
    case 3: f = d_k65; idx = 3; break;
    case 4: f = d_k65; idx = 4; break;
    case 5: f = d_k65; idx = 5; break;
    case 6: f = d_k65; idx = 6; break;
    case 7: f = d_k65; idx = 7; break;
    case 8: f = d_k65; idx = 8; break;
    case 9: idx = 2; break;
    case 10: idx = 9; break;
    case 11: idx = 0xA; break;
    case 12: idx = 0xC; break;
    default: return 0;
    }
    paf::PhWidget *w = M2C_FIELD(self, paf::PhWidget **, 0x74);
    if (w != 0) {
        if (idx >= 0) {
            char *p = self + idx * 4;
            M2C_FIELD(*(void **) w, s32 (**)(void *, void *, int), 0xA8)(w, p + 0x88, 0);
            M2C_FIELD(*M2C_FIELD(self, void ***, 0x74), s32 (**)(void *, void *, int), 0xA8)(M2C_FIELD(self, void **, 0x74), p + 0xBC, 3);
            M2C_FIELD(self, paf::PhWidget **, 0x74)->SetPos(*(vec4 *) (self + 0x100) + vec4(f, 0.0f, 0.0f, d_k1));
            w = M2C_FIELD(self, paf::PhWidget **, 0x74);
        }
        ((char *) w)[0x1FE] = 1;
        ((char *) w)[0x1FF] = 1;
        w->UpdateCameras();
    }
    ms_18294(self, k);
    return 1;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063E08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063E28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063E44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063E60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063E7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063E80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063E84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00063E88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00048138);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_0004813C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00048140);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001A998", D_00048144);

extern const u32 d_ka[1] __asm__("D_00048148") = {0x40D00000};
extern const u32 d_kb[1] __asm__("D_0004814C") = {0x3F800000};

void func_0001828C(void) {

}

void func_00018294(s32 arg0) {

}

extern "C" void UpdCam(void *) __asm__("_ZN3paf8PhWidget13UpdateCamerasEv");
extern "C" void func_0001D38C_x(void *arg0) __asm__("func_0001D38C");

void func_0001D38C_x(void *arg0) {
    void *temp_v0 = M2C_FIELD(arg0, void **, 0x74);
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        M2C_FIELD(temp_v0, s8 *, 0x1FE) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x1FF) = 0;
        UpdCam(temp_v0);
    }
    M2C_FIELD(arg0, s32 *, 0xF0) = -1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_000182E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001A998", func_0001D61C);

void func_0001870C(s32 a0, s32 *a1) { if (a1[7] == 2) { s32 o = D_0007E598; if (o) func_0001D8E4(o); } }

void func_0001D894(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else {
        if (M2C_FIELD(arg0, u8 *, 0x1FE) != 0) {
            M2C_FIELD(arg0, s8 *, 0x1FF) = 0;
            M2C_FIELD(arg0, u8 *, 0x1FE) = 0U;
        } else {
            M2C_FIELD(arg0, u8 *, 0x1FE) = 1U;
            M2C_FIELD(arg0, s8 *, 0x1FF) = 1;
        }
        ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateCameras();
    }
}

extern "C" void UpdCam(void *) __asm__("_ZN3paf8PhWidget13UpdateCamerasEv");
extern "C" void KillT(void *, int) __asm__("_ZN3paf9PhHandler11KillTimerCBEi");

extern "C" M2C_UNK func_0001D8E4(s32 a0_) {
    char *a0 = (char *)a0_;
    char *o = *(char **)(a0 + 0x78);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam(o);
        char *t = *(char **)(a0 + 0x84);
        if (t) KillT(t, 0x3000005);
    }
}

extern "C" void q_a(void *, void *) __asm__("func_00019404");
extern "C" void q_b(void *, void *) __asm__("func_00040AE8");
extern "C" u8 D_00063F38[];
extern "C" u8 D_00063EE0[];
extern "C" void q_f(s32 *a0, s32 a1) __asm__("func_000187F8");

extern "C" void q_f(s32 *a0, s32 a1) {
    s32 tmp[4];
    a0[0] = (s32) D_00063F38;
    a0[1] = a1;
    a0[2] = 0;
    q_a(a0 + 3, tmp);
    void *p = operator new(0xAC8);
    q_b(p, D_00063EE0);
    a0[7] = (s32) p;
}

extern "C" void q_a(void *, void *) __asm__("func_00019404");
extern "C" void q_b(void *, void *) __asm__("func_00040AE8");
extern "C" u8 D_00063F38[];
extern "C" u8 D_00063EE0[];
extern "C" void q_g(s32 *a0, s32 a1) __asm__("func_0001D9C0");

extern "C" void q_g(s32 *a0, s32 a1) {
    s32 tmp[4];
    a0[0] = (s32) D_00063F38;
    a0[1] = a1;
    a0[2] = 0;
    q_a(a0 + 3, tmp);
    void *p = operator new(0xAC8);
    q_b(p, D_00063EE0);
    a0[7] = (s32) p;
}
#endif
