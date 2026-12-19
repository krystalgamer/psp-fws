/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000000);
#endif

#if FW_VERSION < 250
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_00025AF0;
extern crt_func_t *D_00025704;
extern char D_00024274[];
extern char D_00025AF4[];
extern void *D_00024270[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_00025AF0)
        return;
    while ((f = *D_00025704)) {
        D_00025704++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_00024274);
    D_00025AF0 = 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000024);
#endif

#if FW_VERSION < 250
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_00024274, D_00025AF4);
    if (D_00024270[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00024270);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00000440(*arg1);
    return 0;
}

#if FW_VERSION < 282
s32 module_stop(void) {
    func_0001E7AC();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_0000015C(void) {
    func_0000FDD4(*(s32 *) (D_000205B0 + 0x1C), D_000205AC, "page_listdata");
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F190);

void func_0000015C(void) {
    func_0000FDD4(*(s32 *) (D_000205B0 + 0x1C), D_000205AC, D_0001F190);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000015C);
#endif

#if FW_VERSION < 282
void func_00000190(void) {
    func_00000B14((void *) D_000205B0);
}

u8 func_000001B4(void) {
    return D_000205B4;
}
#endif

#if FW_VERSION < 271
s32 func_000001C0(void) {
    if (D_000205B0 == 0) {

    } else {
        M2C_FIELD(*(void **)(D_000205B0), M2C_UNK (**)(s32), 0xC)(D_000205B0);
        func_000003B8(D_000205AC);
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 module_stop(void) {
    func_00023820();
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024310);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024314);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024324);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002433C);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024350);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024368);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024374);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024380);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024398);
#endif

#if FW_VERSION >= 351
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024660);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000243B0_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000243C4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000243E4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024428);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002442C);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024440);
#endif

#if FW_VERSION >= 351
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024708);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024458_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000245B0);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000245B4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000245C0);
#endif

#if FW_VERSION >= 351
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000248AC);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000245FC_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024624);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024634);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002467C);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024264);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000247B4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024270);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024274);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000015C);

void func_000001B4(void) {
    func_00000B34((void *) D_00025B10);
}

u8 func_000001D8(void) {
    return D_00025B14;
}
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024288);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002429C);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000242B4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000242CC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000242D8);

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F200);
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000242E8);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000242FC);

#if FW_VERSION == 100
extern "C" const char D_0001F230[16] = "system_plugin";
extern "C" const char D_0001F240[20] = "common_dialog_param";

/* module start: hook the system plugin, read the dialog parameters and create the dialog */
void func_000001E4(paf::View *view) {
    D_000205AC = (s32) view;
    paf::View *sys = (paf::View *) paf::View::Find(D_0001F230);
    if (sys != 0) {
        SuViewHooks *hooks = (SuViewHooks *) sys->GetInterface(1);
        if (hooks != 0) {
            hooks->unk1C(view);
            hooks->unk20(view);
        }
    }
    SuDlgParam *param = (SuDlgParam *) (s32) SuViewGetArg((paf::View *) D_000205AC, D_0001F240);
    if (param != 0 && param->mode >= 8) {
        param->result = 0x80110300;
    } else {
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
        Class_000243B0 *dlg = new Class_000243B0();
        D_000205B0 = (s32) dlg;
        if (__builtin_expect(dlg != 0, 1)) {
            if (dlg->vfunc08(view, param) == 0) goto fail;
            view->SetEventHandler(D_00020478);
            view->SetInterface(1, D_00020468);
            return;
        }
    fail:
        s32 mode = param->mode;
        if (mode == 2 || mode == 4) {
            param->result = 0x8011030B;
        } else if (mode == 3 || mode == 5) {
            param->result = 0x8011038B;
        } else if ((u32) (mode - 6) < 2) {
            param->result = 0x8011034B;
        }
    }
    D_000205B5 = 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_000001E4);
#endif

#if FW_VERSION < 282
void func_000003B8(s32 arg0) {
    if ((D_000205B5 == 0) && (D_000205B0 != 0)) {
        D_000205B4 = 1;
    }
}
#else
void func_000003D8(void) {
    if ((D_00025B15 == 0) && (D_00025B10 != 0)) {
        D_00025B14 = 1;
    }
}
#endif

#if FW_VERSION == 100
void func_00000404(void) {
    s32 p = D_000205B0;
    if (p != 0) {
        (*(void (**)(s32)) (*(s32 *) p + 4))(p);
    }
    paf::PhAppear::ShadowRender()->SetStyle(6, 9);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000404);
#endif

#if FW_VERSION < 350
void func_00000440(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00025774));
}
#else
void func_00000440(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00025CE8));
}
#endif

SuMem_00000464::~SuMem_00000464() {
    if (this->unk0 != &PRX_ZERO) {
        sce_paf_private_free2(this->unk0);
    }
}

#if FW_VERSION == 100
Class_000243B0::Class_000243B0() : unk58(0) {
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000494);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000004D8);
#endif

#if FW_VERSION < 150
Class_000243B0::~Class_000243B0() {
    delete unk2C;
    delete unk20;
    if (unk14 != NULL) {
        unk14->mC();
    }
    delete unk24;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", _ZN14Class_000243B0D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility", _ZN14Class_000243B0D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility", _ZN14Class_000243B0D0Ev);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000784);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001FD08);


INCLUDE_ASM("nonmatchings/savedata_utility", func_0000088C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility", _ZN14Class_000212F8D2Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility", _ZN23Class_000212F8_b2_b2_b2D2Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility", _ZN14Class_000212F8D1Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility", _ZN23Class_000212F8_b2_b2_b2D1Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility", _ZN14Class_000212F8D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility", _ZN23Class_000212F8_b2_b2_b2D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000820);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000798);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_000008A4);
#endif

#if FW_VERSION == 271
s32 func_000008A4(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_v0 == 0) {

    } else {
        func_0000BCF0(temp_v0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {

    } else {
        func_00008E40(M2C_FIELD(arg0, s32 *, 0x18));
        func_00008E24(M2C_FIELD(arg0, s32 *, 0x18));
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        ((paf::PhXmList *) (M2C_FIELD(arg0, s32 *, 0x24)))->paf::PhXmList::SetItemNum(0);
    }
    return func_000124D0(arg0) != 0;
}
#endif

#if FW_VERSION == 100
extern const char D_0001F254[0x14] = "dialog";

s32 func_00000748(void *self, s32 arg1, s32 arg2) {
    void *o;
    if (func_00010654(self, arg1, arg2) == 0) {
        return 0;
    }
    ((VStr *) ((u8 *) self + 4))->Assign(D_0001F254);
    M2C_FIELD(self, s32 *, 0x54) = arg2;
    o = new Class_000250F0((s32) self, true, true);
    M2C_FIELD(self, void **, 0x24) = o;
    if (o == 0) {
        return 0;
    }
    o = new Class_00024FA8((s32) self, 0);
    M2C_FIELD(self, void **, 0x20) = o;
    if (o == 0) {
        return 0;
    }
    o = new Class_0001F6D0((s32) self);
    M2C_FIELD(self, void **, 0x2C) = o;
    if (o == 0) {
        return 0;
    }
    func_0000C69C(0);
    o = new Class_00024F10((s32) self, M2C_FIELD(self, s32 *, 0x18));
    M2C_FIELD(self, void **, 0x14) = o;
    return o != 0;
}

#if FW_VERSION == 100
s32 func_00000850(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_00007320(M2C_FIELD(arg0, s32 *, 0x20), 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_00008E40(M2C_FIELD(arg0, s32 *, 0x28));
        func_00008E24(M2C_FIELD(arg0, s32 *, 0x28));
    }
    return func_000175D0(arg0) != 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000850);
#endif
#endif

#if FW_VERSION == 271
s32 func_000008C0(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0x30);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_000008C0(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0x30);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000B14);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 250 && FW_VERSION < 271)
s32 func_000008C0(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x30);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000914);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000920);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000B14);
#endif

#if FW_VERSION == 250
void func_00000B14(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x38) != 0) {
        func_000124E0((s32) arg0, 2);
    } else {
        func_000124E0((s32) arg0, 0);
        func_00012E04((s32) M2C_FIELD(arg0, void **, 0xC), (s32) &func_00001DE0, (s32) arg0, 0x8010300B);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00000B14(void *arg0) {
    if (func_0000ABD8(M2C_FIELD(arg0, void **, 0x18)) != 0) {
        func_000124E0((s32) arg0, 2);
    } else {
        func_000124E0((s32) arg0, 0);
        func_0000ADC4((s32) M2C_FIELD(arg0, void **, 0x18), (s32) &func_00001DE0, (s32) arg0, 0x8010300B);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000BB8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00000BE8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000243C4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00000C8C(void *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (func_000008C0(arg0) == 7) {
        var_a2 = func_00018A4C((s32) arg0, arg1);
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00000CE4);

s32 func_00000D74(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_271_M4));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000009A8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", _ZN14Class_00024390D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility", _ZN14Class_00024390D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility", _ZN14Class_00024390D0Ev);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00000800);

s32 func_00000A78(struct Unk_func_00000A78_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk10;
    if (temp_v0 == 0) {

    } else {
        func_0000BCEC(temp_v0, 0);
    }
    if (arg0->unk18 == 0) {

    } else {
        func_000113C4(arg0->unk18);
        func_000113AC(arg0->unk18);
    }
    if (arg0->unk24 != 0) {
        ((paf::PhXmList *) (arg0->unk24))->paf::PhXmList::SetItemNum(0);
    }
    return func_000175D0(arg0) != 0;
}

s32 func_00000B08(struct Unk_func_00000B08_0 *arg0) {
    return arg0->unk50->unk30;
}
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
void func_00000B14(void *arg0) {
    func_00001438(arg0, 0x8010300B);
}
#endif

#if FW_VERSION == 100
s32 func_000008EC(s32 a, void *b) {
    u8 *o = (u8 *) a;
    u8 *out = (u8 *) b;
    if (o == 0) return -1;
    if (M2C_FIELD(o, s32 *, 0x30) < 6) {
        s32 err = func_00013D7C((const char *) (o + 0x64));
        if (err < 0) return err;
    }
    if (M2C_FIELD(o, s32 *, 0x30) == 2 || M2C_FIELD(o, s32 *, 0x30) == 0) {
        SuMem_00000464 s;
        s32 r = func_00009A44(o + 0x3C, (s32) (o + 0x4C), (VStr *) &s);
        if (r < 0) return r;
        if (func_0000998C((s32) s.unk0) == 0) return 0x80102101;
        r = func_00013970(s.unk0, (const char *) (o + 0x64));
        if (r <= 0) {
            if (r == -1) return 0x80103008;
            return 0x80102005;
        }
        if (func_00013A48((s32) s.unk0) <= 0) return 0x80102006;
    }
    if ((M2C_FIELD(o, s32 *, 0x30) & 1) && M2C_FIELD(o, s32 *, 0x30) < 6) goto get_flag;
check:
    if ((M2C_FIELD(o, s32 *, 0x30) & 1) && M2C_FIELD(o, s32 *, 0x30) < 6) {
        if (M2C_FIELD(o, s32 *, 0x30) == 3) {
            void *p = M2C_FIELD(o, void **, 0x5C4);
            if (p != 0 && M2C_FIELD(p, s32 *, 0xC) != 0) return 0x80103008;
        }
        if (M2C_FIELD(o, s32 *, 0x590) != 0) return 0x80103008;
        if (M2C_FIELD(o, s32 *, 0x5A0) != 0) return 0x80103008;
        if (M2C_FIELD(o, s32 *, 0x5B0) != 0) return 0x80103008;
        if (M2C_FIELD(o, s32 *, 0x5C0) != 0) return 0x80103008;
    }
    return 0;
get_flag:
    *out = func_00006B04((s32) o);
    goto check;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_000008EC);
#endif

#if FW_VERSION < 250
VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen((s32) s);
    }
    return Assign(s, n);
}

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
void func_00000BEC(s32 arg0) {
    s32 o;
    s32 a;

    func_00009F14(*(void **) (D_000205B0 + 0x14), (paf::PhWidget *) arg0, (s32) func_00001700, D_000205B0);
    ((void (*)(s32, s32, s32)) func_0001732C)(D_000205B0, arg0, D_000205B0);
    func_00008E24(*(s32 *) (D_000205B0 + 0x28));
    o = *(s32 *) (D_000205B0 + 0x1C);
    a = *(s32 *) (D_000205B0 + 0x24);
    func_00008974(a, arg0, (*(s32 (**)(s32)) (*(s32 *) o + 0x30))(o));
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000BEC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000C00);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000212F8);
#endif

#if FW_VERSION == 271


#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000243F0);
#endif

#if FW_VERSION < 103
void func_00000C78(s32 a, SuEvent8 *ev) {
    if (!((ev->flags >> 8) & 0x80)) {
        func_00001438((void *) D_000205B0, 0x80103009);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000C78);
#endif

#if FW_VERSION >= 282
void func_00000B34(struct Unk_func_00000B34_0 *arg0) {
    if (arg0->unkC->unk38 != 0) {
        func_000175E0((s32) arg0, 2);
    } else {
        func_000175E0((s32) arg0, 0);
        func_00012848((s32) arg0->unkC, (s32) &func_00001438, (s32) arg0, 0, 0x8010300B);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00000B9C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00000BCC);

s32 func_00000C70(struct Unk_func_00000B08_0 *arg0, struct Unk_func_00000C70_1 *arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (func_00000B08(arg0) == 7) {
        var_a2 = func_00017598(arg0, arg1);
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00000CC8);

s32 func_00000D58(struct Unk_func_00000D58_0 *arg0) {
    return arg0->unk18;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00000D60);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00000E40);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024390);

#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000243B0);
#endif

#if FW_VERSION == 100

void func_00000EA8(void) {
    s32 temp_s0;

    temp_s0 = D_000205B0;
    func_00013C30(M2C_FIELD(temp_s0, s32 *, 0x30), 0, (s32) "page_listdata");
    func_00013C30(M2C_FIELD(temp_s0, s32 *, 0x30), 2, (s32) "savedata_title_text");
    func_00013C30(M2C_FIELD(temp_s0, s32 *, 0x30), 3, (s32) "detail_text");
    func_00013C30(M2C_FIELD(temp_s0, s32 *, 0x30), 4, (s32) "detail_sub_text");
    func_00013C30(M2C_FIELD(temp_s0, s32 *, 0x30), 5, (s32) "mini_title_name");
    func_00013C30(M2C_FIELD(temp_s0, s32 *, 0x30), 6, (s32) "mini_size");
    func_00013C30(M2C_FIELD(temp_s0, s32 *, 0x30), 7, (s32) "mini_makedate");
    func_00001040((void *) temp_s0, func_000008C0((void *) temp_s0));
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000EA8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000DC4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00000EA8(void) {
    s32 temp_s1;
    void **temp_s0;
    void **temp_v0;

    temp_s1 = D_000205B0;
    func_00013C30(M2C_FIELD(temp_s1, s32 *, 0x24), 0, (s32) "page_listdata");
    func_00013C30(M2C_FIELD(temp_s1, s32 *, 0x24), 2, (s32) "savedata_title_text");
    func_00013C30(M2C_FIELD(temp_s1, s32 *, 0x24), 3, (s32) "detail_text");
    func_00013C30(M2C_FIELD(temp_s1, s32 *, 0x24), 4, (s32) "detail_sub_text");
    func_00013C30(M2C_FIELD(temp_s1, s32 *, 0x24), 5, (s32) "mini_title_name");
    func_00013C30(M2C_FIELD(temp_s1, s32 *, 0x24), 6, (s32) "mini_size");
    func_00013C30(M2C_FIELD(temp_s1, s32 *, 0x24), 7, (s32) "mini_makedate");
    func_00013C30(M2C_FIELD(temp_s1, s32 *, 0x24), 8, (s32) "empty_space");
    temp_s0 = M2C_FIELD(temp_s1, void ***, (0x60 + LAYOUT_260_P4));
    if (temp_s0 != NULL) {
        temp_v0 = M2C_FIELD(temp_s1, void ***, 0x10);
        M2C_FIELD(*temp_s0, M2C_UNK (**)(void **, s32), 0x24)(temp_s0, M2C_FIELD(*temp_v0, s32 (**)(void **), 0x20)(temp_v0));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000D40);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000D7C);

s32 func_00000E3C(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        temp_v0 = func_00000F90(arg0, func_000008C0(arg0));
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
            var_v1 = func_00001FF4(arg0);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000E3C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000F7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000F80);
#endif

#if FW_VERSION == 100
struct Su0EA4 {
    u8 pad0[0x14];
    void *unk14;
    void *unk18;
    u8 pad1C[0x35];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};
extern "C" void func_00000EA4(s32 err, void *arg1, s32 job, s32 res) {
    Su0EA4 *o = (Su0EA4 *) arg1;
    void *j = o->unk18;
    func_00012714(j, job, 3);
    if (o->unk51 != 0) return;
    if (err != 0) return;
    if (res < 0) {
        if (res == (s32) 0x80101001) {
            o->unk58 = 1;
            void *m = o->unk14;
            func_0000A190(m, func_00001A98(0x80101001), (void *) func_00001438);
            return;
        }
        o->unk58 = 7;
        void *m = o->unk14;
        func_0000A190(m, func_00001A98(res), (void *) func_00001438);
        return;
    }
    s32 r = func_000020E0(o, 0, res);
    if (r < 0) {
        o->unk58 = 7;
        void *m = o->unk14;
        func_0000A190(m, func_00001A98(r), (void *) func_00001438);
        return;
    }
    s32 m = func_000008C0(o);
    if (m == 2 || m == 3) {
        o->unk58 = 4;
    }
}
#endif

#if FW_VERSION == 100
struct SdInner_0F90 {
    u8 pad[4];
    u8 unk04;
    u8 pad2[0x17];
    u8 unk1C;
};

struct SdObj_0F90 {
    u8 pad[0x14];
    s32 unk14;
    u8 pad2[0xC];
    SdInner_0F90 *unk24;
};

s32 func_00000F90(void *arg0, s32 mode) {
    SdObj_0F90 *self = (SdObj_0F90 *) arg0;
    SdInner_0F90 *p = self->unk24;
    s32 r;

    if (!p->unk04) {
        r = 0x80101001;
    } else {
        switch ((u32) mode) {
        case 3:
        case 5:
        case 6:
        case 7: {
            u8 f = p->unk1C;
            if ((f >> 2) & 1) {
                r = 0x80101008;
                break;
            }
            if ((f & 1) == 0) {
                if ((f >> 1) & 1) {
                    r = 0x80101009;
                    break;
                }
            }
        }
        case 2:
        case 4:
            r = 0;
            break;
        default:
            func_0000A190(self->unk14, 0x80103008, (s32) func_00001438);
            r = 0;
            break;
        }
    }
    return r;
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000F90);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F304);

struct SdView1040 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd1040 { u8 pad0[0x1C]; SdView1040 *unk1C; };
extern "C" const char D_0001F308[24] = "msgsavedata_cmn_load";
extern "C" const char D_0001F320[20] = "tex_infobar_icon";
extern "C" const char D_0001F334[24] = "msgsavedata_cmn_save";
extern "C" const char D_0001F34C[20] = "msgshare_opt_del";
extern "C" u16 D_0001F304[];
extern "C" void sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *title, const u16 *text);

/* info bar: title text for the dialog mode and the info bar icon */
extern "C" void func_00001040(void *arg0, u32 mode) {
    Sd1040 *o = (Sd1040 *) arg0;
    paf::View *v = o->unk1C->GetView();
    struct { VWStr s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001F304);
    switch (mode) {
    case 2:
    case 4:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001F308, -1));
        break;
    case 3:
    case 5:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001F334, -1));
        break;
    case 6:
    case 7:
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_0001F34C, -1));
        break;
    default:
        goto done;
    }
    sceVshCommonGui_D4353F96(v->GetTexture(D_0001F320), sp.s.buf, D_0001F304);
done:
    ((Str_000015CC *) &sp)->~Str_000015CC();
}
#elif FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F304);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001040);
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024438);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024448);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024458);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00020200);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00021454);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024468);
#endif

#if FW_VERSION == 100
extern const float D_0001F3B0;
struct SdXm0F88 { u8 pad0[0x20]; void *unk20; u8 pad24[0x14]; paf::PhXmList *unk38; };
extern "C" void func_00000F88(paf::PhWidget *w) {
    SdXm0F88 *o = (SdXm0F88 *) D_000205B0;
    paf::PhXmList *l = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    void *t = o->unk20;
    o->unk38 = l;
    func_0000F38C(t, M2C_FIELD(l, s32 *, 0x334));
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetItemNum(0);
    paf::PhXmList *y = o->unk38;
    y->vfunc54(1, 0.0f);
    y->KillTimerCB(0x1000003);
    paf::PhXmList *z = o->unk38;
    z->ShowFade(D_0001F3B0, 1, 0);
}
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F3B0);
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000F88);
#endif

#if FW_VERSION == 100
struct SdView1230 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd1230 { u8 pad0[0x1C]; SdView1230 *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; paf::PhWidget *unk38; };
struct SdItem1230 { u8 pad0[0xC]; s32 id; };
extern "C" char D_00024438[], D_00024448[], D_00024458[];
extern "C" s32 func_00016830(void *list, s32 id, void *tbl);

extern "C" void func_00001230(void *arg0, SdItem1230 *item) {
    Sd1230 *o = (Sd1230 *) D_000205B0;
    if (func_000008C0(o) == 2) return;
    if (func_00008F10(o->unk28) > 0) {
        o->unk38->SetStyle(item->id << 16, 0x19, 0);
        {
            paf::PhWidget *l = o->unk38;
            l->SetTexture(o->unk1C->GetView()->GetTexture(D_00024438), item->id << 16);
        }
        o->unk38->SetStyle((item->id << 16) | 7, 0x19, 0);
        {
            paf::PhWidget *l = o->unk38;
            l->SetTexture(o->unk1C->GetView()->GetTexture(D_00024448), (item->id << 16) | 7);
        }
        o->unk38->SetStyle((item->id << 16) | 0xE, 0x19, 0);
        {
            paf::PhWidget *l = o->unk38;
            l->SetTexture(o->unk1C->GetView()->GetTexture(D_00024458), (item->id << 16) | 0xE);
        }
    }
    func_00016830(o->unk20, item->id, o->unk28);
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001230);
#endif

#if FW_VERSION < 250
void func_00001470(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00001478(void *arg0, void *arg1) {
    s32 temp_s0;
    void **temp_a0;

    temp_s0 = D_000205B0;
    if (temp_s0 != 0) {
        if (M2C_FIELD(arg1, s32 *, 0xC) != -1) {
            func_00013DD0(M2C_FIELD(temp_s0, s32 *, (0x2C + LAYOUT_250_M12 + LAYOUT_271_M4)), M2C_FIELD(arg0, s32 *, 0x1CC));
            func_00013F4C(M2C_FIELD(temp_s0, s32 *, (0x2C + LAYOUT_250_M12 + LAYOUT_271_M4)), M2C_FIELD(arg0, s32 *, 0x1CC), M2C_FIELD(arg1, s32 *, 0xC));
            temp_a0 = M2C_FIELD(temp_s0, void ***, (0x20 + LAYOUT_250_M12 + LAYOUT_271_M4));
            M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, void *), 0xC)(temp_a0, arg0);
            func_000084B0((s32) M2C_FIELD(temp_s0, void ***, (0x20 + LAYOUT_250_M12 + LAYOUT_271_M4)), (s32) arg0);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001478(void *arg0, void *arg1) {
    s32 temp_s0;
    void **temp_a0;

    temp_s0 = D_000205B0;
    if (temp_s0 != 0) {
        if (M2C_FIELD(arg1, s32 *, 0xC) != -1) {
            func_00013DD0(M2C_FIELD(temp_s0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x1CC));
            func_00013F4C(M2C_FIELD(temp_s0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x1CC), M2C_FIELD(arg1, s32 *, 0xC));
            temp_a0 = M2C_FIELD(temp_s0, void ***, 0x20);
            M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, void *), 0xC)(temp_a0, arg0);
            func_0000819C((s32) M2C_FIELD(temp_s0, void ***, 0x20), (s32) arg0);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00001478(void *arg0, void *arg1) {
    s32 temp_s0;
    void **temp_a0;

    temp_s0 = D_000205B0;
    if (temp_s0 != 0) {
        if (M2C_FIELD(arg1, s32 *, 0xC) != -1) {
            if (M2C_FIELD(temp_s0, s32 *, 0x58) >= 3) {
                func_00013DD0(M2C_FIELD(temp_s0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x1CC));
                func_00013F4C(M2C_FIELD(temp_s0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x1CC), M2C_FIELD(arg1, s32 *, 0xC));
                temp_a0 = M2C_FIELD(temp_s0, void ***, 0x20);
                M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, void *), 0xC)(temp_a0, arg0);
                func_0000819C((s32) M2C_FIELD(temp_s0, void ***, 0x20), (s32) arg0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001610);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001418);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001470);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001DE0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000014D8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001554);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_000015A4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_000015A4(void *arg0) {
    s32 var_a0;
    u8 temp_v1;

    var_a0 = 0x80101008;
    temp_v1 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x18), u8 *, 0x24);
    if (((temp_v1 >> 2) & 1) == 0) {
        var_a0 = 0x80101005;
        if ((temp_v1 & 1) == 0) {
            var_a0 = (((temp_v1 >> 1) & 1) == 0) ? 0 : 0x80101009;
        }
    }
    return var_a0;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_000015F0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_000015F0(void *arg0) {
    u8 f = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x18), u8 *, 0x24);
    s32 ret = 0x80101008;

    if (((f >> 2) & 1) == 0) {
        ret = 0x80101009;
        if ((f & 1) || ((f >> 1) & 1) == 0) {
            ret = 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000163C);

void func_00001668(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, (0x54 + LAYOUT_271_M4));
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x1C) = arg1;
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001680);

void func_000016F0(s32 arg0) {
    func_00001680(arg0);
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000170C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001794);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001848);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026AAC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000244E4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026ABC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026ADC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026AF0);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026B08);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026B0C);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026B20);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026B3C);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026B60);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00025B9C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026B84);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026B9C);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026BC4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026BDC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026BF4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026C10);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026C28);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026C4C);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026C60);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026C80);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026CA4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00025CDC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026CC8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00025D1C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026CE4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026D04);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026D1C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000247A4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026D34);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026D54);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026D74);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026D90);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026DB0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026DC4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026DE4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026DF8);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026E18);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00025E78);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026E38);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026E50);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026E70);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001838);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001898);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000190C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001940);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000019E0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001B00);
#endif

#if FW_VERSION == 250
void func_00001B00(void *arg0) {
    func_0000BE0C(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8), 0x80101001, (s32) func_00001470);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x58) = 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001B48);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001C40);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001D28);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001E18);
#endif

#if FW_VERSION == 250
void func_00001DE8(void *arg0) {
    func_0000BE0C(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8), 0x8010100C, (s32) func_00001470);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x58) = 7;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001E30);

void func_00001EA0(void *arg0, s32 arg1, s8 arg2, s8 arg3) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s8 *, 8) = arg2;
    M2C_FIELD(arg0, s8 *, 9) = arg3;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000272C0;
}

void func_00001EBC(void *arg0, s32 arg1, s8 arg2, s8 arg3) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s8 *, 8) = arg2;
    M2C_FIELD(arg0, s8 *, 9) = arg3;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000272C0;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001ED8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001F68);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002114);
#endif

#if FW_VERSION == 250
void func_00002114(void *arg0, s32 arg1) {
    void **temp_a0;
    void **temp_a0_2;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void ***, 4), void ***, 0x10);
    ((VWStr *) arg1)->Assign((const u16 *) scePaf_BB3CBD19(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0), &D_00026BC4, -1));
    temp_a0_2 = M2C_FIELD(arg0, void ***, 4);
    func_00003F08(M2C_FIELD(*temp_a0_2, s32 (**)(void **), 0x10)(temp_a0_2));
    func_0001D04C(0x20000);
}
#endif

#if FW_VERSION == 271
void func_00002198(void *arg0, s32 arg1) {
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4)))->paf::View::GetString((char const*) (&D_00026BDC))));
}
#endif

#if FW_VERSION == 260
void func_00002198(void *arg0, s32 arg1) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x10);
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0)))->paf::View::GetString((char const*) (&D_00026BDC))));
}
#endif

#if FW_VERSION == 250
void func_00002198(void *arg0, s32 arg1) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x10);
    ((VWStr *) arg1)->Assign((const u16 *) scePaf_BB3CBD19(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0), &D_00026BDC, -1));
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000021EC(M2C_UNK **arg0, s32 arg1) {
    func_00001EA0(arg0, arg1, 1, 0);
    *arg0 = &D_00027258;
}

void func_00002224(M2C_UNK **arg0, s32 arg1) {
    func_00001EA0(arg0, arg1, 1, 0);
    *arg0 = &D_00027258;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000225C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002314);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000024E0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000025E0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_000025CC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000026BC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000276C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000279C);

void func_00002854(M2C_UNK **arg0, s32 arg1) {
    func_00001EA0(arg0, arg1, 0, 1);
    *arg0 = &D_000271F0;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000288C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000029BC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002B3C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002C5C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002B44);
#endif

#if FW_VERSION == 260
void func_00002CD0(void *arg0, s32 arg1) {
    func_0000B634(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x54));
}
#endif

#if FW_VERSION == 250
void func_00002CD0(void *arg0, s32 arg1) {
    func_0000B580_v250(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x54));
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002CF4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002D7C);

void func_00002E54(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s8 *, 9) = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00027188;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    sce_paf_private_memset((s32) (arg0 + 0xC), 0, 0x10);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
}

void func_00002EA0(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s8 *, 9) = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00027188;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    sce_paf_private_memset((s32) (arg0 + 0xC), 0, 0x10);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002EEC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002F7C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_000031E8);
#endif

#if FW_VERSION == 250
void func_000031E8(void *arg0, s32 arg1) {
    void **temp_a0;
    void **temp_a0_2;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void ***, 4), void ***, 0x10);
    ((VWStr *) arg1)->Assign((const u16 *) scePaf_BB3CBD19(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0), &D_00026D04, -1));
    temp_a0_2 = M2C_FIELD(arg0, void ***, 4);
    func_00003F08(M2C_FIELD(*temp_a0_2, s32 (**)(void **), 0x10)(temp_a0_2));
    func_0001D04C(0x20000);
}
#endif

#if FW_VERSION == 271
void func_0000326C(void *arg0, s32 arg1) {
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4)))->paf::View::GetString((char const*) (&D_00026D1C))));
}
#endif

#if FW_VERSION == 260
void func_0000326C(void *arg0, s32 arg1) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x10);
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0)))->paf::View::GetString((char const*) (&D_00026D1C))));
}
#endif

#if FW_VERSION == 250
void func_0000326C(void *arg0, s32 arg1) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x10);
    ((VWStr *) arg1)->Assign((const u16 *) scePaf_BB3CBD19(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0), &D_00026D1C, -1));
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_000032C8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000032C0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003370);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_000034C0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000035C4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00003724(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, (0x58 + LAYOUT_271_M4));
        M2C_FIELD(arg0, s32 *, (0x58 + LAYOUT_271_M4)) = 0;
        M2C_FIELD(arg0, s32 *, (0x5C + LAYOUT_271_M4)) = temp_v0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(), 0xC)();
        temp_a0 = M2C_FIELD(arg0, void ***, (0x64 + LAYOUT_271_M4));
        M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 0x30)(temp_a0);
    }
}
#endif

#if FW_VERSION == 250
void func_00003724(void *arg0) {
    void **temp_a0;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(), 0xC)();
        temp_a0 = M2C_FIELD(arg0, void ***, 0x60);
        M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 0x30)(temp_a0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003770);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000387C);

void func_000038E8(M2C_UNK **arg0, s32 arg1) {
    func_00002E54(arg0, arg1, 0);
    *arg0 = &D_00027120;
}

void func_0000391C(M2C_UNK **arg0, s32 arg1) {
    func_00002E54(arg0, arg1, 0);
    *arg0 = &D_00027120;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003950);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003A10);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003B5C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003CC8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003E10);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003E88);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003F08_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003FDC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000411C);

void func_00004228(M2C_UNK **arg0, s32 arg1) {
    func_00002E54(arg0, arg1, 1);
    *arg0 = &D_000270B8;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000425C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000438C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004514);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004424);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000467C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000459C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004808);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004890);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004A18);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004854);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004B10);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004BEC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004C74);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004DE4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004EFC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004FB0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005010);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005070);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005100);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000052A0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_00005068);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_00005380);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00005444);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005728);
#endif

#if FW_VERSION == 271
void func_000057D8(void *arg0, s32 arg1) {
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4)))->paf::View::GetString((char const*) (&D_00026E70))));
}
#endif

#if FW_VERSION == 260
void func_000057D8(void *arg0, s32 arg1) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x10);
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0)))->paf::View::GetString((char const*) (&D_00026E70))));
}
#endif

#if FW_VERSION == 250
void func_000057D8(void *arg0, s32 arg1) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x10);
    ((VWStr *) arg1)->Assign((const u16 *) scePaf_BB3CBD19(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0), &D_00026E70, -1));
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000582C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_000058B8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000058D4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005974);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00005ACC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005BAC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005CB0);
#endif

#if FW_VERSION == 271
void func_00005E30(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4)))->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) M2C_FIELD(arg0, void **, 4), 0);
    }
    func_00001B00(arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00005E30(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x10);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0)))->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) M2C_FIELD(arg0, void **, 4), 0);
    }
    func_00001B00(arg0);
}
#endif

#if FW_VERSION == 271
void func_00005E9C(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4)))->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) M2C_FIELD(arg0, void **, 4), 0);
    }
    func_00001B48((s32) arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00005E9C(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x10);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0)))->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) M2C_FIELD(arg0, void **, 4), 0);
    }
    func_00001B48((s32) arg0);
}
#endif

#if FW_VERSION == 271
void func_00005F08(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4)))->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) M2C_FIELD(arg0, void **, 4), 0);
    }
    func_00001C40((s32) arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00005F08(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x10);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0)))->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) M2C_FIELD(arg0, void **, 4), 0);
    }
    func_00001C40((s32) arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00005F74);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000600C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00006118);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00006150);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00006244);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00006410);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00006528);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00006560);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00006680);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00006800);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000068AC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00006820);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000068E4_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000691C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000069D8);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026F18);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026F80);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00026FE8);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00027050);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000270B8);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00027120);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00027188);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000271F0);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00027258);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000272C0);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00027328);







#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024DF0);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000263E0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00027388);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_00006B7C(void **arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = func_00011B44(M2C_FIELD(*arg0, s32 (**)(void **), 0x10)(arg0), 0, 0x800, 0, 0);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 250
s32 func_00006B7C(void **arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = func_000119A0_v250(M2C_FIELD(*arg0, s32 (**)(void **), 0x10)(arg0), 0, 0x800, 0, 0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00006BE4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00006CE4);

VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION == 100
void func_00001518(s32 a)
{
    void *g = (void *) D_000205B0;
    s32 idx;
    void *j;
    Class_00025348 *l;

    if (M2C_FIELD(g, s32 *, 0x58) >= 3) {
        goto go;
    }
    return;
go:
    if (func_000008C0(g) == 4) {
        l = M2C_FIELD(g, Class_00025348 **, 0x20);
        idx = -1;
        if (M2C_FIELD(M2C_FIELD(g, void **, 0x38), s32 *, 0x330) != 0) {
            idx = M2C_FIELD(M2C_FIELD(g, void **, 0x38), s32 *, 0x33C);
        }
        j = func_00016C7C(l, idx);
        if (j != 0 && M2C_FIELD(M2C_FIELD(j, void **, 0x1C), s32 *, 0x10) == 2) {
            return;
        }
    }
    func_0000A25C(a);
    func_00003B24(g, func_000008C0(g));
}
#endif

#if FW_VERSION < 282
Str_000015CC::~Str_000015CC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00006DC8);
#endif

#if FW_VERSION < 250
VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION < 282
VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00006F18(M2C_UNK **arg0) {
    *arg0 = &D_00027328;
}

Class_00027328_2::Class_00027328_2() {
    operator delete((void *) (this));
}

Class_00027328::~Class_00027328() {
}

void func_00006FC0(void *arg0) {
    func_00007758(M2C_FIELD(arg0, s32 *, 4));
}

Class_00027328_4::~Class_00027328_4() {
}

void func_00007014(void *arg0) {
    func_00007A68(M2C_FIELD(arg0, s32 *, 4));
}

void func_00007030(M2C_UNK **arg0) {
    *arg0 = &D_00027328;
    operator delete((void *) (arg0));
}

Class_00027328_2::~Class_00027328_2() {
}

void func_000070A0(void *arg0) {
    func_00007758(M2C_FIELD(arg0, s32 *, 4));
}

Class_00027328_5::~Class_00027328_5() {
}

void func_000070F4(void *arg0) {
    func_00007A68(M2C_FIELD(arg0, s32 *, 4));
}

void func_00007110(M2C_UNK **arg0) {
    *arg0 = &D_00027328;
    operator delete((void *) (arg0));
}

void func_00007138(M2C_UNK **arg0) {
    *arg0 = &D_00027328;
}

void func_00007148(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_00007A68(M2C_FIELD(arg0, s32 *, 4));
}

Class_00027328_6::~Class_00027328_6() {
}

void func_000071A4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_00007758(M2C_FIELD(arg0, s32 *, 4));
}

Class_00027328_7::~Class_00027328_7() {
}

Class_00027328_8::~Class_00027328_8() {
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00007238);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000744C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00007548);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000076E4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00007758);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000078C0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00007928);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00007A68);
#endif

#if FW_VERSION == 100
namespace vsh {
int Infobar_Close();
}
extern "C" void func_00000D7C(void);
extern "C" void _ZN3paf8PhXmList9HideItemsEff(void *, f32, f32);

struct Sub1C_1700 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *v24();
};

struct Sub54_1700 {
    u8 pad0[0x1C];
    s32 err1C;
};

struct Obj1700 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    u8 pad4[0x10];
    void *m14;
    void *m18;
    Sub1C_1700 *m1C;
    u8 pad20[0xC];
    s32 m2C;
    u8 pad30[8];
    paf::PhXmList *list38;
    u8 pad3C[0x18];
    Sub54_1700 *m54;
    s32 state58;
};

extern "C" void func_00001700(void *arg0, s32 *ev) {
    static const char kPageListData[] = "page_listdata";
    Obj1700 *self = (Obj1700 *)arg0;
    if (self == 0) {
        return;
    }
    switch (*ev) {
        case (s32)0x80101001:
        case (s32)0x80101003:
            switch (self->state58) {
                case 0:
                    func_0000A190(self->m14, 0x80101001, (s32)func_00001438);
                    break;
                case 1:
                    break;
                case 2:
                case 3:
                case 4:
                case 5: {
                    func_000142C4(3, false);
                    func_0000C824(self->m2C);
                    paf::PhXmList *list = self->list38;
                    ((u8 *)list)[0x1FE] = 0;
                    ((u8 *)list)[0x1FF] = 0;
                    ((paf::PhWidget *)list)->UpdateCameras();
                    paf::PhWidget *root = (paf::PhWidget *)self->m1C->v24()->PageRoot(kPageListData);
                    if (__builtin_expect(root != 0, 0)) {
                        func_00004974(root, self, false);
                        func_0000A940(root, self, (u8)0);
                    }
                    self->v0C();
                    func_0000A190(self->m14, 0x80101003, (s32)func_00001438);
                    if (self->state58 != 5) {
                        self->state58 = 1;
                    }
                    break;
                }
                case 6: {
                    s32 m = func_000008C0(self);
                    if (m >= 2) {
                        if (m < 6) {
                            func_000142C4(2, false);
                            vsh::Infobar_Close();
                            paf::PhWidget *root = (paf::PhWidget *)self->m1C->v24()->PageRoot(kPageListData);
                            if (__builtin_expect(root != 0, 0)) {
                                func_00004974(root, self, false);
                                func_0000A940(root, self, (u8)0);
                            }
                            s32 err = func_00001CA4(0, func_000008C0(self));
                            self->m54->err1C = err;
                            ((void (*)(void *, s32))func_000015C0)(self, 0);
                        } else if (m < 8) {
                            func_0000C824(self->m2C);
                            func_0000A190(self->m14, 0x80101003, (s32)func_00001438);
                            self->state58 = 1;
                        }
                    }
                    break;
                }
                case 7: {
                    func_0000C824(self->m2C);
                    _ZN3paf8PhXmList9HideItemsEff(self->list38, 0.0f, 0.0f);
                    paf::PhWidget *root = (paf::PhWidget *)self->m1C->v24()->PageRoot(kPageListData);
                    if (root != 0) {
                        func_0000A290((s32)root);
                        func_00004974(root, self, false);
                        func_0000A940(root, self, (u8)0);
                    }
                    func_0000A190(self->m14, 0x80101003, (s32)func_00001438);
                    self->state58 = 1;
                    break;
                }
            }
            break;
        case (s32)0x80101004:
            if (self->state58 == 0) {
                func_0000C824(self->m2C);
                self->state58 = 0;
                self->v0C();
                func_00000D7C();
            } else if (self->state58 == 1) {
                func_0000C824(self->m2C);
                self->state58 = 0;
                self->v0C();
                func_00000D7C();
            }
            break;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001054);

void func_00001290(struct Unk_func_00001290_0 *arg0, struct Unk_func_00001290_1 *arg1) {
    s32 temp_s0;
    struct Unk_vt_func_00001290_temp_a0 **temp_a0;

    temp_s0 = D_00025B10;
    if (temp_s0 != 0) {
        if (arg1->unkC != -1) {
            func_00013DD0(M2C_FIELD(temp_s0, s32 *, 0x1C), arg0->unk1CC);
            func_00013F4C(M2C_FIELD(temp_s0, s32 *, 0x1C), arg0->unk1CC, arg1->unkC);
            temp_a0 = M2C_FIELD(temp_s0, void ***, 0x10);
            (*temp_a0)->unkC(temp_a0, arg0);
            func_0000CD18((s32) M2C_FIELD(temp_s0, void ***, 0x10), (s32) arg0);
        }
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000131C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000013AC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001404);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001438);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000146C);

void func_000014E8(struct Unk_vt_func_000014E8_arg0 **arg0, M2C_UNK arg1) {
    func_0000A290(arg1);
    func_000142C4(2, 0);
    vsh::Infobar_Close((bool) 0);
    (*arg0)->unk50(arg0, 0);
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001538);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000157C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000015C0);
#endif

#if FW_VERSION == 100
void func_000015C0(void *arg0) {
    func_0000FE18(M2C_FIELD(arg0, void **, 0x1C));
    D_000205B4 = 0;
}

#if FW_VERSION == 100
void func_00001438(void *arg0, u32 err) {
    void *g = (void *) D_000205B0;
    M2C_FIELD(M2C_FIELD(g, void **, 0x54), s32 *, 0x1C) = func_00001CA4(err, func_000008C0(arg0));
    func_0000ADC4((s32) M2C_FIELD(arg0, void **, 0x18), (s32) func_000015C0, (s32) arg0, 0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001438);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00001A98(s32 err) {
    if ((err & 0x80100000) == 0x80100000) {
        return err;
    }
    switch (err) {
        case (s32)0x80000202:
        case (s32)0x80010002:
        case (s32)0x80082009:
        case (s32)0x8008400B:
            return 0x80102005;
        case (s32)0x8000021C:
            return 0x80101002;
        case (s32)0x80020321:
        case (s32)0x80020328:
            return 0x80101001;
        case 0:
        case (s32)0x80081001:
            return err;
        case (s32)0x80081002:
            return 0x80101002;
        case (s32)0x80081003:
            return 0x80101003;
        case (s32)0x80081005:
            return 0x80101005;
        case (s32)0x80082001:
        case (s32)0x80082002:
        case (s32)0x8008200B:
        case (s32)0x80082101:
            return 0x80102000;
        case (s32)0x80083001:
        case (s32)0x80083002:
        case (s32)0x80083003:
        case (s32)0x80083004:
        case (s32)0x8008300B:
            return 0x80102006;
        case (s32)0x80083014:
        case (s32)0x80083015:
        case (s32)0x8008400D:
            return 0x80103008;
        case (s32)0x800002FF:
            return 0x8010300A;
        case (s32)0x80000209:
        case (s32)0x8000020D:
        case (s32)0x80000211:
        case (s32)0x80000216:
        case (s32)0x80000218:
        default:
            return 0x8010300A;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001A98);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00001CA4(u32 err, s32 mode) {
    u32 ret = 0;
    if (err == 0) {
        return 0;
    }
    if (err == 0x8010300B) {
        return 2;
    }
    if (mode == 1 || mode == 3 || mode == 5) {
        switch (err) {
            case 0x80101001: ret = 0x80110381; break;
            case 0x80101003: ret = 0x80110382; break;
            case 0x80101002: ret = 0x80110383; break;
            case 0x80101005: ret = 0x80110384; break;
            case 0x80101008:
            case 0x80101009: ret = 0x80110385; break;
            case 0x80103008: ret = 0x80110388; break;
            case 0x80101081:
            case 0x80101083:
            case 0x8010108A: ret = 0x80110389; break;
            case 0x80101088: ret = 0x8011038A; break;
            case 0x80103009: ret = 1; break;
            default: return 0x8011038B;
        }
    } else if (mode == 0 || mode == 2 || mode == 4) {
        switch (err) {
            case 0x80101001: ret = 0x80110301; break;
            case 0x80101003: ret = 0x80110302; break;
            case 0x80082101: ret = 0x80110305; break;
            case 0x80102006: ret = 0x80110306; break;
            case 0x80102005:
            case 0x80102101: ret = 0x80110307; break;
            case 0x80103008: ret = 0x80110308; break;
            case 0x80103009: ret = 1; break;
            default: return 0x8011030B;
        }
    } else if (mode == 6 || mode == 7) {
        switch (err) {
            case 0x80101001: ret = 0x80110341; break;
            case 0x80101003: ret = 0x80110342; break;
            case 0x80082101: ret = 0x80110345; break;
            case 0x80101008:
            case 0x80101009: ret = 0x80110345; break;
            case 0x80102005:
            case 0x80102101: ret = 0x80110347; break;
            case 0x80103008: ret = 0x80110348; break;
            case 0x80103009: ret = 1; break;
            default: return 0x8011034B;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001CA4);
#endif

#if FW_VERSION == 100
s32 func_00001FF4(void *self) {
    u8 b = 0;
    s32 r = func_000008EC(*(s32 *) ((u8 *) self + 0x54), &b);
    if (r < 0) {
        return func_00001A98(r);
    }
    u8 *p = *(u8 **) ((u8 *) self + 0x24);
    u8 c = b;
    p[0x29] = c;
    switch (func_000008C0(self)) {
    case 2:
        return func_000021DC(self);
    case 3:
        return func_00002454(self);
    case 4:
        return func_000026C0(self);
    case 5:
        return func_00002860(self);
    case 6:
        return ((s32 (*)(void *)) func_00002AD8)(self);
    case 7:
        return ((s32 (*)(void *)) func_00002B10)(self);
    default:
        return 0x80103008;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001FF4);
#endif

s32 func_000020E0(void *self, s32 a, s32 b)
{
    switch (func_000008C0(self)) {
    case 2:
        return func_00002248(self, a, b);
    case 3:
        return func_000024F0(self, a, b);
    case 4:
        return ((s32 (*)(void *, s32, s32)) func_00002738)(self, a, b);
    case 5:
        return func_00002910(self, a, b);
    case 6:
        return ((s32 (*)(void *, s32, s32)) func_00002AF4)(self, a, b);
    case 7:
        return func_00002B34(self, a, b);
    default:
        return 0x80103008;
    }
}

s32 func_000021DC(void *arg0) {
    s32 temp_a1;
    s32 var_v0;
    s32 var_v1;

    func_0000F38C(M2C_FIELD(arg0, void **, 0x20), 1);
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x54);
    var_v0 = func_00009288(M2C_FIELD(arg0, s32 *, 0x28), temp_a1 + 0x3C, temp_a1 + 0x4C, 1);
    if ((var_v0 < 0) || (var_v0 = func_0000C0F8(M2C_FIELD(arg0, void **, 0x20), 0, M2C_FIELD(arg0, s32 *, 0x28)), var_v1 = 0, (var_v0 < 0))) {
        var_v1 = var_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
void func_000015EC(struct Unk_func_000015EC_0 *arg0, s32 arg1) {
    struct Unk_func_000015EC_temp_v0 *temp_v0;

    temp_v0 = arg0->unk4->unk50;
    if (temp_v0 != NULL) {
        temp_v0->unk1C = arg1;
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001604);

void func_00001674(void) {
    func_00001604();
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001690);

void func_00001718(struct Unk_func_00001718_0 *arg0, s32 arg1) {
    struct Unk_func_00000B08_0 *temp_a0;

    temp_a0 = arg0->unk4;
    temp_a0->unk4E = 1;
    func_00000B9C(arg0->unk4, func_00000BCC(arg1, func_00000B08(temp_a0)));
    if (arg0->unk9 == 0) {

    } else {
        ((paf::View *) (((void *) paf::View::Find((char const*) ("system_plugin")))))->paf::View::PlaySound((char const*) ("snd_cancel"));
    }
    func_00012848(arg0->unk4->unkC, (s32) func_0000181C, (s32) arg0->unk4, 0, 0);
}

void func_000017BC(struct Unk_func_000017BC_0 *arg0, M2C_UNK arg1) {
    struct Unk_func_00000B08_0 *temp_a0;

    temp_a0 = arg0->unk4;
    temp_a0->unk4E = 1;
    func_00000B9C(arg0->unk4, func_00000BCC(arg1, func_00000B08(temp_a0)));
    func_0000181C(arg0->unk4, 0);
}
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024494);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001700);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001FE8C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001AA0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001B88);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001BBC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001B14);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001438);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001C0C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001CC4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001FB0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000233C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000023B8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000023E4_v102);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002600);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000026FC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility", func_000024F0_v102);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001FEDC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility", func_000025EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000017DC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00021494);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001BD8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001C4C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001C80);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001D20);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001DE0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001E88);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001F04);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001F30);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000203C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002138);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000214E8);
#endif

#if FW_VERSION == 100
struct SdView2248 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct Sd2248 { u8 pad0[0x1C]; SdView2248 *unk1C; void *unk20; u8 pad24[4]; void *unk28; s32 unk2C; u8 pad30[8]; paf::PhXmList *unk38; };
extern "C" const char D_0001F434[28] = "msgsavedata_cmn_load_ask";
extern const float D_00024508;
extern const float D_00024524;

/* load mode: fill the list, focus the stored item and ask before loading */
s32 func_00002248(void *self, s32 a, s32 b) {
    Sd2248 *o = (Sd2248 *) self;
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    {
        paf::PhXmList *l = o->unk38;
        l->SetItemNum(func_00008F10(o->unk28));
    }
    {
        float t = D_00024508;
        o->unk38->ShowFade(t, 1, 0);
    }
    paf::PhXmList *l = o->unk38;
    Class_00025348 *t = (Class_00025348 *) o->unk20;
    func_00004318(o, func_00016C7C(t, M2C_FIELD(l, s32 *, 0x330) != 0 ? M2C_FIELD(l, s32 *, 0x33C) : -1));
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_00024494);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, D_00024524, func_0000A720, o);
    }
    const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001F434, -1);
    struct { VWStr s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(msg);
    func_0000C784(o->unk2C, M2C_FIELD(page, s32 *, 0x1D0), (s32) &sp, 0, (s32) func_000023E4, 2, 0, (s32) o);
    func_000142C4(3, 1);
    ((Str_000015CC *) &sp)->~Str_000015CC();
    return 0;
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002248);
#endif
#if FW_VERSION < 250

#if FW_VERSION == 100
void func_000023E4(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        func_000142C4(3, 0);
        func_0000C860(M2C_FIELD(arg1, void **, 0x2C));
        if (arg0 == 0) {
            func_00002DA8((s32) arg1);
        } else {
            func_00001438(arg1, 0x80103009);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_000023E4);
#endif

#if FW_VERSION == 100
s32 func_00002454(void *self)
{
    s32 r;
    s32 p;

    func_0000F38C(M2C_FIELD(self, void **, 0x20), 1);
    p = M2C_FIELD(self, s32 *, 0x54);
    r = func_00001A98(func_00009288(M2C_FIELD(self, s32 *, 0x28), p + 0x3C, p + 0x4C, 1));
    if (r < 0 && r != 0x80102101) {
        return r;
    }
    if (r == 0x80102101) {
        p = M2C_FIELD(self, s32 *, 0x54);
        func_00009288(M2C_FIELD(self, s32 *, 0x28), p + 0x3C, p + 0x4C, 0);
        return 2;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002454);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000244A4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000244C4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000244D8);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000244F0);
#endif

#if FW_VERSION == 100
extern "C" const char D_0001F454[28] = "msgsavedata_cmn_save_ask";
extern "C" const char D_0001F470[32] = "msgsavedata_cmn_overwrite_ask";
extern "C" u16 D_000244F0[];
extern const float D_00024548;
extern const float D_0002456C;

/* save mode: one new-data item, then ask to save (mode 2) or to overwrite (mode 1) */
s32 func_000024F0(void *self, s32 a, s32 b) {
    Sd2248 *o = (Sd2248 *) self;
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    o->unk38->SetItemNum(1);
    {
        float t = D_00024548;
        o->unk38->ShowFade(t, 1, 0);
    }
    func_0000C370(o->unk20, b == 1);
    paf::PhWidget *page = (paf::PhWidget *) o->unk1C->GetView()->PageRoot((const char *) &D_00024494);
    if (page != 0) {
        page->KillTimerCB(0xCA);
        page->SetInterval(0xCA, D_0002456C, func_0000A720, o);
    }
    struct { VWStr s; s32 pad[6]; } sp;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_000244F0);
    if (b == 1) {
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001F470, -1));
    } else if (b == 2) {
        sp.s.Assign((const u16 *) scePaf_BB3CBD19((s32) o->unk1C->GetView(), (M2C_UNK *) D_0001F454, -1));
    }
    if (page != 0) {
        func_000142C4(3, 1);
        func_0000C784(o->unk2C, M2C_FIELD(page, s32 *, 0x1D0), (s32) &sp, 0, (s32) func_000041B8, 2, 0, (s32) o);
    }
    ((Str_000015CC *) &sp)->~Str_000015CC();
    return 0;
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000024F0);
#endif
#if FW_VERSION < 250

#if FW_VERSION == 100
s32 func_000026C0(void *self)
{
    s32 n;
    s32 lim;
    void *p = M2C_FIELD(self, void **, 0x54);

    n = func_00009688(M2C_FIELD(self, s32 *, 0x28), (u8 *) p + 0x3C, M2C_FIELD(p, s32 *, 0x60));
    if (n == 0) {
        return 0x80102101;
    }
    if (n < 0) {
        return n;
    }
    lim = M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x334);
    if (n < lim) {
        func_0000F38C(M2C_FIELD(self, void **, 0x20), n);
    } else {
        func_0000F38C(M2C_FIELD(self, void **, 0x20), lim);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_000026C0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00021554);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000244F4);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024508);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024524);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024548);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002456C);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_0001F4A0;
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F4A0);
struct XmL2738 : paf::PhWidget {
    void SetItemType(int, int) __asm__("_ZN3paf8PhXmList11SetItemTypeEii");
    void SetItemNum(int) __asm__("_ZN3paf8PhXmList10SetItemNumEi");
    void FocusIn(float) __asm__("_ZN3paf8PhXmList7FocusInEf");
    void BlinkStart(float) __asm__("_ZN3paf8PhXmList10BlinkStartEf");
};
struct Sd2738 { u8 pad[0x1C]; paf::View *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; XmL2738 *unk38; u8 pad3C[0x1C]; s32 unk58; };
s32 func_00002738(s32 a) {
    Sd2738 *o = (Sd2738 *) a;
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_00008F10(o->unk28);
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(*(float *) &D_0001F4A0, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
    s32 pg = v->PageRoot((char const *) &D_00024494);
    if (pg) {
        void *w = o->unk20;
        ((void (*)(void *, s32)) (*(void ***) w)[4])(w, pg);
        func_00008210(o->unk20);
        func_000142C4(3, 1);
        o->unk58 = 4;
    }
    return 0;
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002738);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002C9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002838);
#endif

#if FW_VERSION == 100
s32 func_00002860(void *self)
{
    s32 n;
    s32 idx;
    void *p = M2C_FIELD(self, void **, 0x54);
    void *x;

    n = func_000093A4(M2C_FIELD(self, s32 *, 0x28), (u8 *) p + 0x3C, M2C_FIELD(p, s32 *, 0x60));
    x = M2C_FIELD(self, void **, 0x24);
    if (M2C_FIELD(x, u8 *, 0x29) != 0 && M2C_FIELD(x, s32 *, 0x20) == 1) {
        n = func_00008AA0(x);
    }
    func_00007ED4(M2C_FIELD(self, void **, 0x20));
    if (n > 0) {
        idx = M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x334);
        if (n < idx) {
            func_0000F38C(M2C_FIELD(self, void **, 0x20), n);
        } else {
            func_0000F38C(M2C_FIELD(self, void **, 0x20), idx);
        }
        return 0;
    }
    if (n == 0) {
        return 0x80102101;
    }
    return n;
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
extern const float D_0001F4A4;
extern const float D_0001F4A8;
s32 func_00002910(void *self, s32 a, s32 b) {
    Sd2738 *o = (Sd2738 *) self;
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_00008F10(o->unk28);
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001F4A4, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_00024494);
    if (__builtin_expect(pg != 0, 0)) {
        pg->KillTimerCB(0x32);
        pg->SetInterval(0x32, D_0001F4A8, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002A50, o);
    }
    func_000142C4(3, 1);
    o->unk58 = 4;
    return 0;
}

extern const float D_0001F4A4 = 200.0f;
extern const float D_0001F4A8 = 16.0f;
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002910);
#endif

void func_00002A50(paf::PhWidget *h, s32 a, s32 b, void *o) {
    void *p = M2C_FIELD(o, void **, 0x20);
    if (func_0000BA10(M2C_FIELD(p, void **, 0x58))) {
        if (func_0000BA10(M2C_FIELD(M2C_FIELD(o, void **, 0x20), void **, 0x5C)) && h) {
            register void *w __asm__("$6") = M2C_FIELD(o, void **, 0x20);
            (*(void (**)(void *, void *))(*(u8 **) w + 0x10))(w, h);
            func_00008210(M2C_FIELD(o, void **, 0x20));
            ((SuWidgetV *) h)->KillTimerV(0x32);
        }
    }
}

void func_00002AD8(s32 arg0) {
    func_000026C0(arg0);
}

void func_00002AF4(s32 arg0) {
    func_00002738(arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002B10(void *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_00008E9C(M2C_FIELD(arg0, s32 *, 0x28), (s32) &func_000023B8, arg1), 0);
}
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00002B10(void *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_00008E9C(M2C_FIELD(arg0, s32 *, 0x28), arg1), 0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002B10);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00002B10(void *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_00008E9C(M2C_FIELD(arg0, s32 *, 0x28), (s32) &func_00001F04, arg1), 0);
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
extern const float D_0001F4AC;
s32 func_00002B34(void *self, s32 a, s32 b) {
    Sd2738 *o = (Sd2738 *) self;
    s32 n = func_00008F10(o->unk28);
    s32 m = M2C_FIELD(o->unk38, s32 *, 0x334);
    if (n < m) {
        void *t = o->unk20;
        func_0000F38C(t, func_00008F10(o->unk28));
    } else {
        func_0000F38C(o->unk20, m);
    }
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 cnt = func_00008F10(o->unk28);
    l->SetItemNum(cnt);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001F4AC, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    void *w = M2C_FIELD(o, void **, 0x18);
    s32 job = Job_Start(0, (s32 *) func_00002C84, o, -1, -1, (s32 *) func_00002CD0);
    func_000126C0(w, job);
    func_00012714(M2C_FIELD(o, void **, 0x18), job, 2);
    return 0;
}

extern const float D_0001F4AC = 200.0f;
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002B34);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002C84);
#endif

#if FW_VERSION == 100
s32 func_00002C84(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = func_00009010(M2C_FIELD(arg0, s32 *, 0x28), 0, 0x800);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000311C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002D00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002E00);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00007D38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00002F68(void) {
    D_000225C4 = 0;
}
#endif

#if FW_VERSION == 100
struct Su2CD0Host {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};
struct Su2CD0W20 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10(void *);
};
struct Su2CD0 {
    u8 pad0[0x18];
    void *unk18;
    Su2CD0Host *unk1C;
    Su2CD0W20 *unk20;
    u8 pad24[0x2D];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};
void func_00002CD0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    Su2CD0 *o = (Su2CD0 *)arg1;
    void *root;
    void *j = o->unk18;
    func_00012714(j, arg2, 3);
    if (o->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    if (arg3 < 0) {
        o->unk58 = 7;
    } else {
        func_000142C4(3, 1);
        root = o->unk1C->GetView()->PageRoot((const char *)&D_00024494);
        if (root != NULL) {
            goto has_root;
        }
    }
    o->unk58 = 4;
    return;
has_root:
    o->unk20->v10(root);
    func_00008210(o->unk20);
    o->unk58 = 4;
}
#endif

#if FW_VERSION != 100
#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002458C);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000245A4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000245CC);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F4DC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F4F4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00020384);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000203A4);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001FFCC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001FFEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000215FC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002161C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F514);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F534);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000245E4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000245FC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024618);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024630);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024644);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024664);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024688);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000246AC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000246D0);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000246EC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024714);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024734);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002474C);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F584);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00020408);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00020050);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 250)
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F598);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002167C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002168C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F5B8);

void func_00002DA8(s32 arg0) {
    void **o = M2C_FIELD(arg0, void ***, 0x1C);
    s32 page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot((const char *) &D_0002458C);

    if (page != 0) {
        ((paf::PhWidget *) page)->SetInterval(0x1F4, D_0001F5B8, func_00002E18, (void *) arg0);
    }
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002DA8);
#endif

#if FW_VERSION < 250

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002E18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000357C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility", func_000036D0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000036D8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003728);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility", func_000037F0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000037F8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003848);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003950);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000032F0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000368C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_utility", func_000030FC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003498);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
void func_000038C8(s32 a0, void *arg1) {
    void **o;
    s32 page;
    s32 st;

    if (arg1 == NULL) {
        return;
    }
    func_0000C860(M2C_FIELD(arg1, void **, 0x2C));
    o = M2C_FIELD(arg1, void ***, 0x1C);
    page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot((const char *) &D_0002458C);
    if (page == 0) {
        return;
    }
    st = func_000008C0(arg1);
    if (st < 2) {
        return;
    }
    switch (st) {
    case 2:
    case 3:
    case 4:
    case 5:
        func_0000A290(page);
        func_000142C4(2, 0);
        vsh::Infobar_Close();
        func_00001438(arg1, 0);
        break;
    case 6:
    case 7:
        func_00013DD0(M2C_FIELD(arg1, s32 *, 0x2C), page);
        func_000142C4(3, 1);
        func_000039A8((s32) arg1);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_000038C8);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003CCC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003E04);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern const float D_0001F5D4;
extern const float D_0001F5D8;
struct Sd39A8 {
    u8 pad[0x14];
    void *unk14;
    u8 pad18[8];
    u8 *unk20;
    u8 pad24[4];
    void *unk28;
    u8 *unk2C;
    u8 pad30[8];
    XmL2738 *unk38;
    u8 pad3C[0x1C];
    s32 unk58;
};

void func_000039A8(s32 a) {
    Sd39A8 *o = (Sd39A8 *) a;
    func_0000C860(o->unk2C);
    if (func_00008F10(o->unk28) == 0) {
        func_000142C4(1, 0);
        void *h = o->unk14;
        o->unk58 = 7;
        func_0000A190(h, 0x80102101, (s32) func_00001438);
        return;
    }
    float f = D_0001F5D4;
    float g = D_0001F5D8;
    o->unk38->ShowFade(f, 1, 0);
    ((paf::PhXmList *) o->unk38)->SetOtherItemAlpha(g, f, 0.0f);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    u8 *w5 = o->unk20;
    o->unk2C[0x10] = 1;
    M2C_FIELD(w5, s32 *, 0x54) = -1;
    func_00008210(w5);
    o->unk58 = 4;
}

extern const float D_0001F5D4 = 200.0f;
extern const float D_0001F5D8 = 1.0f;
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_000039A8);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004070);
#endif

#if FW_VERSION == 100
void func_00003AA0(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if (arg0 != NULL) {
        func_0000C860(M2C_FIELD(arg0, void **, 0x2C));
        func_000142C4(3, 1);
        temp_a0 = M2C_FIELD(arg0, void ***, 0x1C);
        temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_0002458C)));
        if (temp_v0 != 0) {
            func_0000A940((paf::PhWidget *) temp_v0, (void *) arg0, 0);
        }
        func_000039A8((s32) arg0);
    }
}
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F5DC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F5EC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F604);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F608);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024764);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024784);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00020104);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004118);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000421C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003EAC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024E58);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00027400);

#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003FB4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000808C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003B24);
#endif

#if FW_VERSION == 100
extern "C" void func_00004040(s32 arg0, void *arg1, s32 arg2, s32 arg3);
extern M2C_UNK D_0001F5EC;
struct ScopedVWStr {
    VWStr s;
    s32 pad[6];
    ~ScopedVWStr() { ((Str_000015CC *)this)->~Str_000015CC(); }
};
struct ViewHost {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};
void func_00003C60(s32 arg0) {
    if (M2C_FIELD((void *)arg0, s32 *, 0x58) >= 3) {
        goto run;
    }
    return;
run:
    switch (func_000008C0((void *)arg0)) {
    case 5: {
        void *w18 = M2C_FIELD((void *)arg0, void **, 0x18);
        s32 job = Job_Start(0, (M2C_UNK *)&func_00003FF8, (void *)arg0, -1, -1, (M2C_UNK *)&func_00004040);
        func_000126C0(w18, job);
        func_00012714(M2C_FIELD((void *)arg0, void **, 0x18), job, 2);
        return;
    }
    case 6:
    case 7: {
        void *root = M2C_FIELD((void *)arg0, ViewHost **, 0x1C)->GetView()->PageRoot(D_0001F5DC);
        if (root != NULL) {
            void **v1c = M2C_FIELD((void *)arg0, void ***, 0x1C);
            s32 txt = scePaf_BB3CBD19(M2C_FIELD(*v1c, s32 (**)(void **), 0x24)(v1c), &D_0001F5EC, -1);
            struct { VWStr s; s32 pad[6]; } sp;
            sp.s.buf = (u16 *)&PRX_ZERO;
            sp.s.len = 0;
            sp.s.Assign((const u16 *)txt);
            func_0000C784(M2C_FIELD((void *)arg0, s32 *, 0x2C), M2C_FIELD(root, s32 *, 0x1D0), (s32)&sp, 0, (s32)&func_00003F24, 2, 1, arg0);
            ((Str_000015CC *)&sp)->~Str_000015CC();
        }
        return;
    }
    default:
        func_00002DA8(arg0);
        return;
    }
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003C60);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000247A4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000247C0);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000247E0);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000247F4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024808);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024828);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024848);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024868);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024880);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000248A0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000181C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000187C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000018B0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001950);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001A70);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001AC0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001BA8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001C90);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
Class_00027400::~Class_00027400() {
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001D3C);
#endif

#if FW_VERSION < 250
void func_00001D3C(s32 arg0) {
    func_00002DA8(arg0);
}

#if FW_VERSION == 100
extern const float D_0001F650;
extern "C" void func_00003DF0(void *o) {
    void **v;
    void *r;
    u8 *x;
    s32 idx;
    paf::PhWidget *pg;
    if (o == 0) return;
    idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0 ? M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C) : -1;
    if (idx < 0) return;
    r = func_00016C7C(M2C_FIELD(o, Class_00025348 **, 0x20), idx);
    if (r == 0) return;
    x = M2C_FIELD(r, u8 **, 0x1C);
    if (x == 0) return;
    func_00004418(o, (M2C_FIELD(x, s32 *, 0x10) ^ 3) != 0);
    v = M2C_FIELD(o, void ***, 0x1C);
    pg = ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageRoot(D_0001F5DC);
    if (pg != 0) {
        if (M2C_FIELD(x, s32 *, 0x10) == 3) {
            func_00004E20(pg, o);
        } else {
            pg->KillTimerCB(0xCA);
            float t = D_0001F650;
            pg->SetInterval(0xCA, t, func_0000A720, o);
        }
    }
    func_00003C60((s32) o);
}
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F650);
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003DF0);
#endif

void func_00003EEC(s32 arg0) {
    func_00003C60(arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000816C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000081C4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00008234);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00008320);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00027400);

#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00008488);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000867C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003F08);
#endif

#if FW_VERSION < 250
void func_00003F08(s32 arg0) {
    func_00003C60(arg0);
}
#endif

#if FW_VERSION == 271
s32 func_00008754(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = arg1 >> 5;
    var_v0 = 0;
    if ((M2C_FIELD(arg0, s32 *, 4) - 1) >= arg1) {
        var_v0 = ((u32) M2C_FIELD(((temp_v0 * 4) + arg0), u32 *, 0x14) >> (arg1 - (temp_v0 << 5))) & 1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_00008754(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = arg1 >> 5;
    var_v0 = 0;
    if ((M2C_FIELD(arg0, s32 *, 8) - 1) >= arg1) {
        var_v0 = ((u32) M2C_FIELD(((temp_v0 * 4) + arg0), u32 *, 0x14) >> (arg1 - (temp_v0 << 5))) & 1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00008790);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000087F4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000897C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00008A14);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00008DA8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000091C4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000091FC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00009294);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000094C8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00009774);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000043C4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F654);

void func_00003F24(s32 a0, void *arg1) {
    s32 x = M2C_FIELD(arg1, s32 *, 0x2C);

    func_0000C860((void *) x);
    if (a0 != 0) {
        void **o = M2C_FIELD(arg1, void ***, 0x1C);
        s32 page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot(D_0001F5DC);

        if (page != 0) {
            func_0000D154(page, arg1, 0);
            ((paf::PhWidget *) page)->SetTimeout(0x1F6, D_0001F654, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003FDC, arg1);
        }
    } else if (arg1 != NULL) {
        func_00002DA8((s32) arg1);
    }
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003F24);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_000046F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004530);
#endif

#if FW_VERSION == 100
void func_00003FDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000039A8(arg3);
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
s32 func_00003FF8(void *arg0) {
    s32 idx = -1;
    void *q = M2C_FIELD(arg0, void **, 0x38);
    void *l = M2C_FIELD(arg0, void **, 0x20);
    void *r;

    if (M2C_FIELD(q, s32 *, 0x330) != 0) {
        idx = M2C_FIELD(q, s32 *, 0x33C);
    }
    r = func_00016C7C(l, idx);
    return func_0000998C(M2C_FIELD(M2C_FIELD(r, void **, 0x1C), s32 *, 4)) ? 1 : 2;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003FF8);
#endif

#if FW_VERSION == 100
extern const u16 D_0001F604[];
extern M2C_UNK D_0001F608;
extern M2C_UNK D_00024784;
extern "C" void func_00004040(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    Su0EA4 *o = (Su0EA4 *)arg1;
    void *j = o->unk18;
    func_00012714(j, arg2, 3);
    if (o->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    struct { VWStr s; s32 pad[6]; } sp;
    void *root;
    sp.s.buf = (u16 *)&PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001F604);
    if (arg3 == 1) {
        paf::View *view = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_00024784, -1);
        sp.s.Assign((const u16 *)txt);
    } else if (arg3 == 2) {
        if (func_000008C0(arg1) == 5) {
            func_00002DA8((s32)arg1);
            goto cleanup;
        }
        paf::View *view = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_0001F608, -1);
        sp.s.Assign((const u16 *)txt);
    }
    root = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView()->PageRoot(D_0001F5DC);
    if (root != NULL) {
        goto show_dlg;
    }
cleanup:
    ((Str_000015CC *)&sp)->~Str_000015CC();
    return;
show_dlg:
    func_0000C784(M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(root, s32 *, 0x1D0), (s32)&sp, 0, (s32)&func_000041B8, 2, 0, (s32)arg1);
    goto cleanup;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004040);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004758);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004808);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004918);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
void func_000041B8(s32 arg0, void *arg1) {
    func_000142C4(3, 0);
    func_0000C860(M2C_FIELD(arg1, void **, 0x2C));
    if (arg0 == 0) {
        func_00002DA8((s32) arg1);
    } else {
        func_00001438(arg1, 0x80103009);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_000041B8);
#endif
#endif

#if FW_VERSION == 100
void func_00004220(s32 arg0, s32 arg1) {
    _ZN14Class_00025288C2Ei(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0001F6D0;
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
}
#endif

#if FW_VERSION == 102
void func_00004A10(s32 arg0, s32 arg1) {
    _ZN14Class_00025288C2Ei(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0001F6D0;
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004B44);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001D7C);

void func_00001DF0(struct Unk_func_00001DF0_0 *arg0, s32 arg1, s8 arg2, s8 arg3) {
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unk9 = arg3;
    arg0->unk0 = &D_00024CE8;
}

void func_00001E0C(struct Unk_func_00001E0C_0 *arg0, s32 arg1, s8 arg2, s8 arg3) {
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unk9 = arg3;
    arg0->unk0 = &D_00024CE8;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001E28);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001EB4);
#endif

#if FW_VERSION >= 350
void func_00002084(struct Unk_func_00002084_0 *arg0, s32 arg1) {
    void **temp_a0;

    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(arg0->unk4, s32 *, 4)))->paf::View::GetString((char const*) (&D_000245CC))));
    temp_a0 = arg0->unk4;
    func_000082A4(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x10)(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00002084(struct Unk_func_00002084_0 *arg0, s32 arg1) {
    struct Unk_vt_func_00002084_temp_a0 **temp_a0;

    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(arg0->unk4, s32 *, 4)))->paf::View::GetString((char const*) (&D_000245CC))));
    temp_a0 = arg0->unk4;
    func_000082A4((*temp_a0)->unk10(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282
void func_000020F4(struct Unk_func_000020F4_0 *arg0, s32 arg1) {
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (arg0->unk4->unk4))->paf::View::GetString((char const*) (&D_000245E4))));
}

void func_00002134(struct Unk_func_00001DF0_0 *arg0, s32 arg1) {
    func_00001DF0(arg0, arg1, 1, 0);
    arg0->unk0 = &D_00024C80;
}

void func_0000216C(struct Unk_func_00001DF0_0 *arg0, s32 arg1) {
    func_00001DF0(arg0, arg1, 1, 0);
    arg0->unk0 = &D_00024C80;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_000021A4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000225C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002404);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002504);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000025D0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002624);

void func_000026EC(struct Unk_func_00001DF0_0 *arg0, s32 arg1) {
    func_00001DF0(arg0, arg1, 0, 1);
    arg0->unk0 = &D_00024C18;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002724);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002854);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000029C8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002AE8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002B48);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002B94);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002C2C);

void func_00002D04(struct Unk_func_00002D04_0 *arg0, s32 arg1, s8 arg2) {
    arg0->unk4 = arg1;
    arg0->unk9 = arg2;
    arg0->unk0 = &D_00024BB0;
    arg0->unk8 = 0;
    sce_paf_private_memset((s32) ((u8 *)arg0 + 0xC), 0, 0x10);
    arg0->unk1C = 0;
}

void func_00002D50(struct Unk_func_00002D50_0 *arg0, s32 arg1, s8 arg2) {
    arg0->unk4 = arg1;
    arg0->unk9 = arg2;
    arg0->unk0 = &D_00024BB0;
    arg0->unk8 = 0;
    sce_paf_private_memset((s32) ((u8 *)arg0 + 0xC), 0, 0x10);
    arg0->unk1C = 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002D9C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002E28);
#endif

#if FW_VERSION >= 350
void func_000030D4(struct Unk_func_000030D4_0 *arg0, s32 arg1) {
    void **temp_a0;

    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(arg0->unk4, s32 *, 4)))->paf::View::GetString((char const*) (&D_00024734))));
    temp_a0 = arg0->unk4;
    func_000082A4(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x10)(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_000030D4(struct Unk_func_000030D4_0 *arg0, s32 arg1) {
    struct Unk_vt_func_000030D4_temp_a0 **temp_a0;

    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(arg0->unk4, s32 *, 4)))->paf::View::GetString((char const*) (&D_00024734))));
    temp_a0 = arg0->unk4;
    func_000082A4((*temp_a0)->unk10(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282
void func_00003144(struct Unk_func_00003144_0 *arg0, s32 arg1) {
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (arg0->unk4->unk4))->paf::View::GetString((char const*) (&D_0002474C))));
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003184);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000032BC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000033C0);

void func_00003520(struct Unk_func_00003520_0 *arg0) {
    s32 temp_v0;
    struct Unk_vt_func_00003520_temp_a0 **temp_a0;

    if (arg0 != NULL) {
        temp_v0 = arg0->unk54;
        arg0->unk54 = 0;
        arg0->unk58 = temp_v0;
        arg0->unk0->unkC();
        temp_a0 = arg0->unk60;
        (*temp_a0)->unk30(temp_a0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003574);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003680);

void func_000036EC(struct Unk_func_00002D04_0 *arg0, s32 arg1) {
    func_00002D04(arg0, arg1, 0);
    arg0->unk0 = &D_00024B48;
}

void func_00003720(struct Unk_func_00002D04_0 *arg0, s32 arg1) {
    func_00002D04(arg0, arg1, 0);
    arg0->unk0 = &D_00024B48;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003754);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003814);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000394C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003AA4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003BEC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003CDC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003DAC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003EC0);

void func_00003FE0(struct Unk_func_00002D04_0 *arg0, s32 arg1) {
    func_00002D04(arg0, arg1, 1);
    arg0->unk0 = &D_00024AE0;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004014);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004144);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024920);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_000042C0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004428);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004494);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000045A0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004620);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004768);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004858);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004930);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000049B8);
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/savedata_utility", func_000049DC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004AFC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004BFC);
#endif

#if FW_VERSION >= 351
INCLUDE_ASM("nonmatchings/savedata_utility", func_000049DC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004CB0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004D10);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004D70);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004DFC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004FAC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000506C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000517C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005474);

void func_00005510(struct Unk_func_00005510_0 *arg0, s32 arg1) {
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (arg0->unk4->unk4))->paf::View::GetString((char const*) (&D_000248A0))));
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005550);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000055F8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005714);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000057E0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000058D0);

void func_00005A4C(struct Unk_func_00005A4C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (arg0->unk4->unk4))->paf::View::PageRoot((char const*) (&D_00024494)));
    if (temp_v0 != 0) {
        func_0000AAC8(temp_v0, (s32) arg0->unk4, 0);
    }
    func_00001A70((s32) arg0);
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005AA4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005AFC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005B54);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005BEC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005CE8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005D20);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005E14);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005FBC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000060D4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000610C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000622C);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000063A0);
#endif

#if FW_VERSION == 103 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000644C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    M2C_FIELD(this, s8 *, 0x18) = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    M2C_FIELD(this, s8 *, 0x1D) = 1;
}
#endif

#if FW_VERSION < 103
Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    M2C_FIELD(this, s8 *, 0x10) = 1;
}
#endif

#if FW_VERSION < 282
Class_0001F6D0::~Class_0001F6D0() {
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
s32 func_00004318(void *self, void *job) {
    s32 ret = 0;
    if (self != 0 && M2C_FIELD(self, u8 *, 0x51) == 0) {
        void **o = M2C_FIELD(self, void ***, 0x1C);
        paf::PhWidget *w = M2C_FIELD(self, paf::PhWidget **, 0x38);
        paf::View *view = (paf::View *) M2C_FIELD(*o, void *(**)(void **), 0x24)(o);
        void *item = M2C_FIELD(job, void **, 0x1C);
        s32 kind = M2C_FIELD(item, s32 *, 0x10);
        void *p = job;
        if (kind == 2) {
            func_0000D674(view, w, M2C_FIELD(job, s32 *, 0x10));
        } else {
            u8 x;
            u8 lim = M2C_FIELD(self, u8 *, 0x50);
            if (lim != 0 && (x = M2C_FIELD(item, u8 *, 0xA30)) != 0 && x > lim) {
                func_0000D88C(view, w, M2C_FIELD(job, s32 *, 0x10));
            } else {
                if (kind == 3) {
                    void *r = M2C_FIELD(M2C_FIELD(self, void **, 0x20), void **, 0x58);
                    if (r != 0) {
                        p = r;
                    }
                }
                func_0000DAA4(view, w, M2C_FIELD(job, s32 *, 0x10), (u8 *) p + 0x24);
            }
        }
        ret = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004318);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_000098C4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00006484);
#else
#if FW_VERSION == 100
s32 func_00004418(void *o, u8 flag)
{
    s32 idx;
    void *r;
    Class_00025348 *l;
    if (o != 0 && M2C_FIELD(o, u8 *, 0x51) == 0) {
        if (flag != 0) {
            idx = -1;
            l = M2C_FIELD(o, Class_00025348 **, 0x20);
            if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
                idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
            }
            r = func_00016C7C(l, idx);
        } else {
            r = M2C_FIELD(M2C_FIELD(o, void **, 0x20), void **, 0x5C);
            if (r == 0) {
                return 0;
            }
        }
        func_00004318(o, r);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004418);
#endif

#if FW_VERSION == 100
void func_00004498(paf::PhWidget *w, paf::PhTimer *t, int a, void *o)
{
    s32 idx;
    Class_00025348 *l;

    if (o != 0) {
        if (M2C_FIELD(o, u8 *, 0x51) == 0) {
            l = M2C_FIELD(o, Class_00025348 **, 0x20);
            idx = -1;
            if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
                idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
            }
            if (func_0000BA10(func_00016C7C(l, idx)) != 0) {
                func_00004528(w, o);
                w->KillTimerCB(0xDC);
            }
        } else {
            w->KillTimerCB(0xDC);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004498);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004C88);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005080);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005168);

void func_00005738(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xDC);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xCC);
}

void func_0000576C(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xC9);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xCA);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_0000A648);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000057A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00005B80);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00005C7C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00005C8C_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00005DA8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002648C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002178C);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F658);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000217AC);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
struct ViewHost4528 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};

struct SdItem4528 {
    u8 pad0[0x10];
    s32 id;
    s32 unk14;
    u8 pad18[4];
    void *info;
};

struct SdInfo4528 {
    u8 pad0[0x10];
    s32 type;
    u16 title[0x80];
    s32 titleLen;
    u16 detail[0x400];
    s32 detailLen;
    u16 subTitle[0x80];
    s32 subTitleLen;
};

struct SdMgr4528 {
    u8 pad0[0x58];
    SdItem4528 *defItem;
};

struct SdList4528 : public paf::PhXmList {
    inline s32 GetFocus() const {
        return M2C_FIELD(this, s32 *, 0x330) != 0 ? M2C_FIELD(this, s32 *, 0x33C) : -1;
    }
};

struct SdCtx4528 {
    u8 pad0[0x1C];
    ViewHost4528 *host;
    SdMgr4528 *mgr;
    u8 pad24[0x0C];
    SuKeyTable *keys;
    u8 pad34[4];
    SdList4528 *list;
    u8 pad3C[0x15];
    u8 unk51;
};

struct VAlloc4528 {
    inline ~VAlloc4528() {}
};

struct WStr4528 {
    u16 *buf;
    s32 len;
    s32 unk8;
    inline WStr4528(const u16 *src, const VAlloc4528 &a = VAlloc4528()) {
        buf = (u16 *)&PRX_ZERO;
        len = 0;
        ((VWStr *)this)->Assign(src);
    }
    inline ~WStr4528() {
        ((Str_000015CC *)this)->~Str_000015CC();
    }
};

extern "C" {
extern const char D_0001F658[];
s32 func_00014E34(void *, void *, s32);
s32 func_0000DDA0(void *, void *, s32);
}

extern "C" s32 func_00004528(void *w_v, void *o_v) {
    paf::PhWidget *w = (paf::PhWidget *)w_v;
    SdCtx4528 *o = (SdCtx4528 *)o_v;
    if (o == 0) return 0;
    if (o->unk51 != 0) return 0;

    SdMgr4528 *l = o->mgr;
    s32 idx = o->list->GetFocus();
    SdItem4528 *item = (SdItem4528 *)func_00016C7C((Class_00025348 *)l, idx);
    SdInfo4528 *info = (SdInfo4528 *)item->info;
    if (info == 0) return 0;

    if (info->type == 3) {
        SdItem4528 *def = o->mgr->defItem;
        if (def == 0) return 1;
        ((paf::PhWidget *)o->list)->vfunc6C((item->id << 16) | 0x30, 1);
        const u16 *txt = ((SdInfo4528 *)def->info)->title;
        if (txt != 0) {
            paf::PhWidget *list = (paf::PhWidget *)o->list;
            WStr4528 s(txt);
            list->vfuncB0(&s, (item->id << 16) | 4);
        } else {
            paf::View *v = o->host->GetView();
            paf::PhWidget *list = (paf::PhWidget *)o->list;
            const u16 *t2 = (const u16 *)scePaf_BB3CBD19((s32)v, (M2C_UNK *)"msgsavedata_cmn_new", -1);
            WStr4528 s(t2);
            list->vfuncB0(&s, (item->id << 16) | 4);
        }
        func_00004974(w, o, true);
        return 1;
    }

    if (func_00014E34(o, info, item->id) != 0 || func_0000DDA0(o, info, item->id) != 0) {
        func_00004974(w, o, true);
        return 1;
    }

    {
        paf::PhWidget *c = (paf::PhWidget *)w->FindChild((const char *)func_00013CDC(o->keys, 2), 0);
        if (c != 0 && info->subTitleLen > 0) {
            WStr4528 s(info->subTitle);
            c->vfuncB0(&s, 0);
        }
    }
    {
        paf::PhWidget *c = (paf::PhWidget *)w->FindChild((const char *)func_00013CDC(o->keys, 3), 0);
        if (c != 0 && info->detailLen > 0) {
            WStr4528 s(info->detail);
            c->vfuncB0(&s, 0);
        }
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = o->host->GetView()->GetTexture(D_0001F658);
        bool has = tex.ptr != 0;
        if (has) {
            o->list->SetTexture(tex, (item->id << 16) | 0xA);
        }
    }
    if (info->titleLen > 0) {
        paf::PhWidget *list = (paf::PhWidget *)o->list;
        WStr4528 s(info->title);
        list->vfuncB0(&s, (item->id << 16) | 4);
    }
    w->KillTimerCB(0xC8);
    {
        float dt = D_00024E28;
        w->SetInterval(0xC8, dt, func_00004898, o);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004528);
#endif

#if FW_VERSION == 100
void func_00004898(paf::PhWidget *w, paf::PhTimer *t, int a, void *o) {
    s32 r;
    void *c;

    if (M2C_FIELD(o, u8 *, 0x51) != 0 || func_0000ABD8(M2C_FIELD(o, void **, 0x18)) != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    r = func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 2);
    if (__builtin_expect(r != 0, 1)) {
        c = w->FindChild((const char *) r, 0);
        if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
            return;
        }
    }
    r = func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 3);
    if (__builtin_expect(r != 0, 1)) {
        c = w->FindChild((const char *) r, 0);
        if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
            return;
        }
    }
    func_00004974(w, o, 1);
    w->KillTimerCB(0xC8);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004898);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_000064BC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00006578);
#endif

#if FW_VERSION >= 350
s32 func_0000671C(struct Unk_vt_func_0000671C_arg0 **arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = func_00011584((*arg0)->unk10((void **) arg0), 0, 0x800, 0, 0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_0000671C(struct Unk_vt_func_0000671C_arg0 **arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = func_00011584((*arg0)->unk10(arg0), 0, 0x800, 0, 0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00006784);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00006880);
#endif

#endif
