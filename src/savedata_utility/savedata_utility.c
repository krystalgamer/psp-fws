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
    func_0000FDD4((s32) D_000205B0->host, D_000205AC, "page_listdata");
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F190);

void func_0000015C(void) {
    func_0000FDD4((s32) D_000205B0->host, D_000205AC, D_0001F190);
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
        ((M2C_UNK (*)(s32))((SuVt *)(D_000205B0->vptr))->fn0C)((s32) D_000205B0);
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
    SuDlgParam *param;
    {
        paf::View::Argument arg = ((paf::View *) D_000205AC)->GetArg(D_0001F240);
        param = (SuDlgParam *) (s32) arg;
        SuMem_00000464 &s = *(SuMem_00000464 *) arg.str;
        s.~SuMem_00000464();
    }
    if (param != 0 && param->mode >= 8) {
        param->result = 0x80110300;
    } else {
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
        Class_000243B0 *dlg = new Class_000243B0();
        D_000205B0 = (SuPageCtx *) dlg;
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
    s32 p = (s32) D_000205B0;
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
s32 func_000008A4(SuStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk10;
    if (temp_v0 == 0) {

    } else {
        func_0000BCF0(temp_v0, 0);
    }
    if (arg0->unk18 == 0) {

    } else {
        func_00008E40(arg0->unk18);
        func_00008E24(arg0->unk18);
    }
    if (arg0->unk24 != 0) {
        ((paf::PhXmList *) (arg0->unk24))->paf::PhXmList::SetItemNum(0);
    }
    return func_000124D0((SuUtilFlags *)arg0) != 0;
}
#endif

#if FW_VERSION == 100
extern const char D_0001F254[0x14] = "dialog";

s32 SuPageCtx::StartJob(s32 arg1, s32 arg2) {
    void *o;
    if (((C10654 *)this)->Init(arg1, arg2) == 0) {
        return 0;
    }
    ((VStr *) ((u8 *) this + 4))->Assign(D_0001F254);
    this->unk54 = (void *) arg2;
    o = new Class_000250F0((s32) this, true, true);
    this->unk24 = o;
    if (o == 0) {
        return 0;
    }
    o = new Class_00024FA8((s32) this, 0);
    this->pageMgr = o;
    if (o == 0) {
        return 0;
    }
    o = new Class_0001F6D0((s32) this);
    this->unk2C = o;
    if (o == 0) {
        return 0;
    }
    func_0000C69C(0);
    o = new Class_00024F10((s32) this, (s32) this->jobMgr);
    this->unk14 = (s32) o;
    return o != 0;
}

s32 func_00000850(SuStateObj *arg0) {
    if (arg0->unk20 != 0) {
        func_00007320((struct Su7320Obj *)arg0->unk20, 0);
    }
    if (arg0->unk28 != 0) {
        func_00008E40(arg0->unk28);
        func_00008E24(arg0->unk28);
    }
    return func_000175D0(arg0) != 0;
}
#endif

#if FW_VERSION == 271
s32 func_000008C0(void *arg0) {
    return ((SdSaveParam *)((SuJobCtx *)arg0)->unk50)->mode;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_000008C0(void *arg0) {
    return ((SdSaveParam *)((SuPageCtx *)(arg0))->unk58)->mode;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000B14);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 250 && FW_VERSION < 271)
s32 func_000008C0(void *arg0) {
    return ((SdSaveParam *)((SuPageCtx *)(arg0))->unk54)->mode;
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
void func_00000B14(SuPageCtx *arg0) {
    if (((SuStateObj *)((SuStateObj *)arg0)->unk0C)->unk38 != 0) {
        func_000124E0((s32) arg0, 2);
    } else {
        func_000124E0((s32) arg0, 0);
        func_00012E04(((SuStateObj *)arg0)->unk0C, (s32) &func_00001DE0, (s32) arg0, 0x8010300B);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00000B14(SuPageCtx *arg0) {
    if (func_0000ABD8(arg0->jobMgr) != 0) {
        func_000124E0((s32) arg0, 2);
    } else {
        func_000124E0((s32) arg0, 0);
        func_0000ADC4((s32) arg0->jobMgr, (s32) &func_00001DE0, (s32) arg0, 0x8010300B);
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

s32 func_00000D74(SuUtil1C_271 *arg0) {
    return arg0->unk1C;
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
void func_00000B14(SuPageCtx *arg0) {
    func_00001438(arg0, 0x8010300B);
}
#endif

#if FW_VERSION == 100
s32 func_000008EC(SdSaveParam *o, u8 *out) {
    if (o == 0) return -1;
    if (o->mode < 6) {
        s32 err = func_00013D7C((const char *) ((u8 *)o + 0x64));
        if (err < 0) return err;
    }
    if (o->mode == 2 || o->mode == 0) {
        SuMem_00000464 s;
        s32 r = ((SuEntryTable *)((u8 *)o + 0x3C))->ReadEntryName((s32) ((u8 *)o + 0x4C), (VStr *) &s);
        if (r < 0) return r;
        if (func_0000998C((s32) s.unk0) == 0) return 0x80102101;
        r = func_00013970(s.unk0, (const char *) ((u8 *)o + 0x64));
        if (r <= 0) {
            if (r == -1) return 0x80103008;
            return 0x80102005;
        }
        if (func_00013A48((s32) s.unk0) <= 0) return 0x80102006;
    }
    if ((o->mode & 1) && o->mode < 6) goto get_flag;
check:
    if ((o->mode & 1) && o->mode < 6) {
        if (o->mode == 3) {
            void *p = o->newData;
            if (p != 0 && ((SuStateObj *)p)->unk0C != 0) return 0x80103008;
        }
        if (o->icon0.path != 0) return 0x80103008;
        if (o->icon1.path != 0) return 0x80103008;
        if (o->pic1.path != 0) return 0x80103008;
        if (o->snd0.path != 0) return 0x80103008;
    }
    return 0;
get_flag:
    *out = func_00006B04((s32) o);
    goto check;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000BEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000C00);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000212F8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000243F0);
#endif

#if FW_VERSION == 102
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

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000243B0);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000EA8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000DC4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00000EA8(void) {
    SuAppCtx *temp_s1;
    void **temp_s0;
    void **temp_v0;

    temp_s1 = (SuAppCtx *)D_000205B0;
    func_00013C30(temp_s1->strMap, 0, (s32) "page_listdata");
    func_00013C30(temp_s1->strMap, 2, (s32) "savedata_title_text");
    func_00013C30(temp_s1->strMap, 3, (s32) "detail_text");
    func_00013C30(temp_s1->strMap, 4, (s32) "detail_sub_text");
    func_00013C30(temp_s1->strMap, 5, (s32) "mini_title_name");
    func_00013C30(temp_s1->strMap, 6, (s32) "mini_size");
    func_00013C30(temp_s1->strMap, 7, (s32) "mini_makedate");
    func_00013C30(temp_s1->strMap, 8, (s32) "empty_space");
    temp_s0 = ((SuUtil60_260 *)temp_s1)->unk60;
    if (temp_s0 != NULL) {
        SuHost *host = (SuHost *)((SuStateObj *)temp_s1)->unk10;
        ((M2C_UNK (*)(void **, s32))((SuVt *)(*temp_s0))->fn24)(temp_s0, (s32)host->GetView20());
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000D40);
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

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000F90);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F304);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001040);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024438);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024448);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024458);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00020200);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00021454);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024468);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility", func_00000F88);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001230);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_00001470(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00001478(SuWidget * arg0, SuEventArg *arg1_) {
    SuAppCtx *temp_s0;
    void **temp_a0;

    temp_s0 = (SuAppCtx *)D_000205B0;
    if (temp_s0 != 0) {
        if (arg1_->code != -1) {
            func_00013DD0(temp_s0->widgetMap, arg0->unk1CC);
            func_00013F4C((Obj13F4C *)temp_s0->widgetMap, arg0->unk1CC, arg1_->code);
            temp_a0 = temp_s0->pageMgr;
            ((M2C_UNK (*)(void **, void *))((SuVt *)(*temp_a0))->fn0C)(temp_a0, arg0);
            func_000084B0((s32) temp_s0->pageMgr, (s32) arg0);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001478(SuWidget * arg0, SuEventArg *arg1_) {
    SuAppCtx *temp_s0;
    void **temp_a0;

    temp_s0 = (SuAppCtx *)D_000205B0;
    if (temp_s0 != 0) {
        if (arg1_->code != -1) {
            func_00013DD0(temp_s0->widgetMap, arg0->unk1CC);
            func_00013F4C((Obj13F4C *)temp_s0->widgetMap, arg0->unk1CC, arg1_->code);
            temp_a0 = temp_s0->pageMgr;
            ((M2C_UNK (*)(void **, void *))((SuVt *)(*temp_a0))->fn0C)(temp_a0, arg0);
            func_0000819C((s32) temp_s0->pageMgr, (s32) arg0);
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
s32 func_000015A4(SdPreviewLoader *arg0) {
    s32 var_a0;
    u8 temp_v1;

    var_a0 = 0x80101008;
    temp_v1 = ((SuUtilFlags *)((SuPageCtx *)arg0->owner)->jobMgr)->unk24;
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
s32 func_000015F0(SdPreviewLoader *arg0) {
    u8 f = ((SuUtilFlags *)((SuPageCtx *)arg0->owner)->jobMgr)->unk24;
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

void func_00001668(SuStateObj *arg0, s32 arg1) {
    SdSaveParam *temp_v0;

    temp_v0 = (SdSaveParam *)(((SuUtil54_271 *)arg0->unk04)->unk54);
    if (temp_v0 != NULL) {
        temp_v0->result = arg1;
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
void func_00001B00(SuPageWrap *arg0) {
    func_0000BE0C(arg0->owner->unk08, 0x80101001, (s32) func_00001470);
    arg0->owner->unk58 = 1;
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
void func_00001DE8(SuPageWrap *arg0) {
    func_0000BE0C(arg0->owner->unk08, 0x8010100C, (s32) func_00001470);
    arg0->owner->unk58 = 7;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001E30);

void func_00001EA0(SuUtilFlags *arg0, s32 arg1, s8 arg2, s8 arg3) {
    arg0->unk04 = (void **)arg1;
    arg0->unk08 = arg2;
    arg0->unk09 = arg3;
    arg0->vptr = &D_000272C0;
}

void func_00001EBC(SuUtilFlags *arg0, s32 arg1, s8 arg2, s8 arg3) {
    arg0->unk04 = (void **)arg1;
    arg0->unk08 = arg2;
    arg0->unk09 = arg3;
    arg0->vptr = &D_000272C0;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001ED8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00001F68);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002114);
#endif

#if FW_VERSION == 250
void func_00002114(SuUtilFlags *arg0, VWStr *arg1) {
    SuHost *temp_a0;
    void **temp_a0_2;

    temp_a0 = (SuHost *)((SuStateObj *)arg0->unk04)->unk10;
    arg1->Assign((const u16 *) scePaf_BB3CBD19((s32)temp_a0->GetView20(), &D_00026BC4, -1));
    temp_a0_2 = arg0->unk04;
    func_00003F08(((s32 (*)(void **))((SuVt *)(*temp_a0_2))->fn10)(temp_a0_2));
    func_0001D04C(0x20000);
}
#endif

#if FW_VERSION == 271
void func_00002198(SuPageWrap *arg0, VWStr * arg1) {
    arg1->Assign((const u16 *) ((s32) arg0->owner->view04->paf::View::GetString((char const*) (&D_00026BDC))));
}
#endif

#if FW_VERSION == 260
void func_00002198(SuPageWrap *arg0, VWStr * arg1) {
    SuHost *temp_a0;

    temp_a0 = arg0->owner->host10;
    arg1->Assign((const u16 *) ((s32) temp_a0->GetView20()->paf::View::GetString((char const*) (&D_00026BDC))));
}
#endif

#if FW_VERSION == 250
void func_00002198(SuPageWrap *arg0, VWStr * arg1) {
    SuHost *temp_a0;

    temp_a0 = arg0->owner->host10;
    arg1->Assign((const u16 *) scePaf_BB3CBD19((s32)temp_a0->GetView20(), &D_00026BDC, -1));
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000021EC(M2C_UNK **arg0, s32 arg1) {
    func_00001EA0((SuUtilFlags *)arg0, arg1, 1, 0);
    *arg0 = &D_00027258;
}

void func_00002224(M2C_UNK **arg0, s32 arg1) {
    func_00001EA0((SuUtilFlags *)arg0, arg1, 1, 0);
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
    func_00001EA0((SuUtilFlags *)arg0, arg1, 0, 1);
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
void func_00002CD0(SuPageWrap *arg0, s32 arg1) {
    func_0000B634(arg1, arg0->owner->unk54);
}
#endif

#if FW_VERSION == 250
void func_00002CD0(SuPageWrap *arg0, s32 arg1) {
    func_0000B580_v250(arg1, arg0->owner->unk54);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002CF4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002D7C);

void func_00002E54(SuUtilFlags *arg0, s32 arg1, s8 arg2) {
    arg0->unk04 = (void **)arg1;
    arg0->unk09 = arg2;
    arg0->vptr = &D_00027188;
    arg0->unk08 = 0;
    sce_paf_private_memset((s32) ((u8 *)arg0 + 0xC), 0, 0x10);
    arg0->unk1C = 0;
}

void func_00002EA0(SuUtilFlags *arg0, s32 arg1, s8 arg2) {
    arg0->unk04 = (void **)arg1;
    arg0->unk09 = arg2;
    arg0->vptr = &D_00027188;
    arg0->unk08 = 0;
    sce_paf_private_memset((s32) ((u8 *)arg0 + 0xC), 0, 0x10);
    arg0->unk1C = 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002EEC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002F7C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_000031E8);
#endif

#if FW_VERSION == 250
void func_000031E8(SuUtilFlags *arg0, VWStr *arg1) {
    SuHost *temp_a0;
    void **temp_a0_2;

    temp_a0 = (SuHost *)((SuStateObj *)arg0->unk04)->unk10;
    arg1->Assign((const u16 *) scePaf_BB3CBD19((s32)temp_a0->GetView20(), &D_00026D04, -1));
    temp_a0_2 = arg0->unk04;
    func_00003F08(((s32 (*)(void **))((SuVt *)(*temp_a0_2))->fn10)(temp_a0_2));
    func_0001D04C(0x20000);
}
#endif

#if FW_VERSION == 271
void func_0000326C(SuPageWrap *arg0, VWStr * arg1) {
    arg1->Assign((const u16 *) ((s32) arg0->owner->view04->paf::View::GetString((char const*) (&D_00026D1C))));
}
#endif

#if FW_VERSION == 260
void func_0000326C(SuPageWrap *arg0, VWStr * arg1) {
    SuHost *temp_a0;

    temp_a0 = arg0->owner->host10;
    arg1->Assign((const u16 *) ((s32) temp_a0->GetView20()->paf::View::GetString((char const*) (&D_00026D1C))));
}
#endif

#if FW_VERSION == 250
void func_0000326C(SuPageWrap *arg0, VWStr * arg1) {
    SuHost *temp_a0;

    temp_a0 = arg0->owner->host10;
    arg1->Assign((const u16 *) scePaf_BB3CBD19((s32)temp_a0->GetView20(), &D_00026D1C, -1));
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
void func_00003724(SuPageCtx *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if (arg0 != NULL) {
        temp_v0 = ((SuUtil54_271 *)arg0)->unk58;
        ((SuUtil54_271 *)arg0)->unk58 = 0;
        ((SuUtil54_271 *)arg0)->unk5C = temp_v0;
        ((M2C_UNK (*)())((SuVt *)(arg0->vptr))->fn0C)();
        temp_a0 = ((SuUtil54_271 *)arg0)->unk64;
        ((M2C_UNK (*)(void **))((SuVt *)(*temp_a0))->fn30)(temp_a0);
    }
}
#endif

#if FW_VERSION == 250
void func_00003724(SuPageCtx *arg0) {
    void **temp_a0;

    if (arg0 != NULL) {
        ((SuStateObj *)arg0)->unk58 = 0;
        ((M2C_UNK (*)())((SuVt *)(arg0->vptr))->fn0C)();
        temp_a0 = ((SuUtilFlags *)arg0)->unk60;
        ((M2C_UNK (*)(void **))((SuVt *)(*temp_a0))->fn30)(temp_a0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003770);

INCLUDE_ASM("nonmatchings/savedata_utility", func_0000387C);

void func_000038E8(M2C_UNK **arg0, s32 arg1) {
    func_00002E54((SuUtilFlags *)arg0, arg1, 0);
    *arg0 = &D_00027120;
}

void func_0000391C(M2C_UNK **arg0, s32 arg1) {
    func_00002E54((SuUtilFlags *)arg0, arg1, 0);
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
    func_00002E54((SuUtilFlags *)arg0, arg1, 1);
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
void func_000057D8(SuPageWrap *arg0, VWStr * arg1) {
    arg1->Assign((const u16 *) ((s32) arg0->owner->view04->paf::View::GetString((char const*) (&D_00026E70))));
}
#endif

#if FW_VERSION == 260
void func_000057D8(SuPageWrap *arg0, VWStr * arg1) {
    SuHost *temp_a0;

    temp_a0 = arg0->owner->host10;
    arg1->Assign((const u16 *) ((s32) temp_a0->GetView20()->paf::View::GetString((char const*) (&D_00026E70))));
}
#endif

#if FW_VERSION == 250
void func_000057D8(SuPageWrap *arg0, VWStr * arg1) {
    SuHost *temp_a0;

    temp_a0 = arg0->owner->host10;
    arg1->Assign((const u16 *) scePaf_BB3CBD19((s32)temp_a0->GetView20(), &D_00026E70, -1));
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
void func_00005E30(SuPageWrap *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) arg0->owner->view04->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) arg0->owner, 0);
    }
    func_00001B00((SuPageWrap *)(arg0));
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00005E30(SuPageWrap *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    temp_a0 = arg0->owner->host10;
    temp_v0 = ((s32) temp_a0->GetView20()->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) arg0->owner, 0);
    }
    func_00001B00((SuPageWrap *)(arg0));
}
#endif

#if FW_VERSION == 271
void func_00005E9C(SuPageWrap *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) arg0->owner->view04->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) arg0->owner, 0);
    }
    func_00001B48((s32) arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00005E9C(SuPageWrap *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    temp_a0 = arg0->owner->host10;
    temp_v0 = ((s32) temp_a0->GetView20()->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) arg0->owner, 0);
    }
    func_00001B48((s32) arg0);
}
#endif

#if FW_VERSION == 271
void func_00005F08(SuPageWrap *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) arg0->owner->view04->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) arg0->owner, 0);
    }
    func_00001C40((s32) arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00005F08(SuPageWrap *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    temp_a0 = arg0->owner->host10;
    temp_v0 = ((s32) temp_a0->GetView20()->paf::View::PageRoot((char const*) (&D_00026AAC)));
    if (temp_v0 != 0) {
        func_00005F30(temp_v0, (s32) arg0->owner, 0);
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
        var_v1 = func_00011B44(((s32 (*)(void **))((SuVt *)(*arg0))->fn10)(arg0), 0, 0x800, 0, 0);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 250
s32 func_00006B7C(void **arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = func_000119A0_v250(((s32 (*)(void **))((SuVt *)(*arg0))->fn10)(arg0), 0, 0x800, 0, 0);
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

#if FW_VERSION >= 102 && FW_VERSION < 282
Str_000015CC::~Str_000015CC() {
    if (this->buf != (u16 *)&PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00006DC8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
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

void func_00006FC0(SuStateObj *arg0) {
    func_00007758(arg0->unk04);
}

Class_00027328_4::~Class_00027328_4() {
}

void func_00007014(SuStateObj *arg0) {
    func_00007A68(arg0->unk04);
}

void func_00007030(M2C_UNK **arg0) {
    *arg0 = &D_00027328;
    operator delete((void *) (arg0));
}

Class_00027328_2::~Class_00027328_2() {
}

void func_000070A0(SuStateObj *arg0) {
    func_00007758(arg0->unk04);
}

Class_00027328_5::~Class_00027328_5() {
}

void func_000070F4(SuStateObj *arg0) {
    func_00007A68(arg0->unk04);
}

void func_00007110(M2C_UNK **arg0) {
    *arg0 = &D_00027328;
    operator delete((void *) (arg0));
}

void func_00007138(M2C_UNK **arg0) {
    *arg0 = &D_00027328;
}

void func_00007148(SuUtilFlags *arg0) {
    arg0->unk1D = 0;
    arg0->unk20 = 0;
    func_00007A68((s32)arg0->unk04);
}

Class_00027328_6::~Class_00027328_6() {
}

void func_000071A4(SuUtilFlags *arg0) {
    arg0->unk1D = 0;
    arg0->unk20 = 0;
    func_00007758((s32)arg0->unk04);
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

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00001054);

void func_00001290(struct Unk_func_00001290_0 *arg0, struct Unk_func_00001290_1 *arg1) {
    s32 temp_s0;
    struct Unk_vt_func_00001290_temp_a0 **temp_a0;

    temp_s0 = D_00025B10;
    if (temp_s0 != 0) {
        if (arg1->unkC != -1) {
            func_00013DD0((s32)((SuPageCtx *)temp_s0)->host, arg0->unk1CC);
            func_00013F4C((Obj13F4C *)((SuPageCtx *)temp_s0)->host, arg0->unk1CC, arg1->unkC);
            temp_a0 = (struct Unk_vt_func_00001290_temp_a0 **)((SuStateObj *)temp_s0)->unk10;
            (*temp_a0)->unkC(temp_a0, arg0);
            func_0000CD18(((SuStateObj *)temp_s0)->unk10, (s32) arg0);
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

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024494);
#endif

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

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002248);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000023E4);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002454);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000244A4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000244C4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000244D8);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000244F0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000024F0);

INCLUDE_ASM("nonmatchings/savedata_utility", func_000026C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00021554);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000244F4);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024508);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024524);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024548);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002456C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002738);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002C9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002838);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002910);

void func_00002A50(paf::PhWidget * h, s32 a, s32 b, SuPageCtx *o) {
    if (func_0000BA10(o->pageMgr->unk58)) {
        if (func_0000BA10(o->pageMgr->unk5C) && h) {
            o->pageMgr->v10(h);
            SuListPage *page = o->pageMgr;
            func_00008210(page);
            ((SuWidgetV *) h)->KillTimerV(0x32);
        }
    }
}

extern "C" s32 func_000026C0(SuPageCtx *);
extern "C" s32 func_00009010(SuTable10 *, s32, s32);

void func_00002AD8(SuPageCtx *arg0) {
#if FW_VERSION == 100
    arg0->SetupList();
#else
    func_000026C0(arg0);
#endif
}

void func_00002AF4(s32 arg0) {
    func_00002738(arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002B10(SuStateObj *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_00008E9C(arg0->unk28, (s32) &func_000023B8, arg1), 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00002B10(SuStateObj *arg0, s32 arg1) {
    return __builtin_allegrex_min(func_00008E9C(arg0->unk28, (s32) &func_00001F04, arg1), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002B34);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00002C84);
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

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002458C);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000245A4);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_000245CC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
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

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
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

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002474C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F584);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00020408);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00020050);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F598);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002167C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0002168C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00002DA8);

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

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_000038C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003CCC);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003E04);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_000039A8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004070);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F5DC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F5EC);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F604);

INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F608);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_00024764);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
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

#if FW_VERSION >= 102 && FW_VERSION < 250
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

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_00001D3C(s32 arg0) {
    func_00002DA8(arg0);
}

INCLUDE_ASM("nonmatchings/savedata_utility", func_00003DF0);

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

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_00003F08(s32 arg0) {
    func_00003C60(arg0);
}
#endif

#if FW_VERSION == 271
s32 func_00008754(SuStateObj *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = arg1 >> 5;
    var_v0 = 0;
    if ((arg0->unk04 - 1) >= arg1) {
        var_v0 = (((SuUtilBitset *)arg0)->bits[temp_v0] >> (arg1 - (temp_v0 << 5))) & 1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_00008754(SuStateObj *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = arg1 >> 5;
    var_v0 = 0;
    if ((arg0->unk08 - 1) >= arg1) {
        var_v0 = (((SuUtilBitset *)arg0)->bits[temp_v0] >> (arg1 - (temp_v0 << 5))) & 1;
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

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003F24);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_000046F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004530);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00003FF8);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004040);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004758);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004808);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004918);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_000041B8);
#endif

#if FW_VERSION == 102
void func_00004A10(s32 arg0, s32 arg1) {
    _ZN14Class_00025288C2Ei(arg0, arg1);
    ((SuUtilFlags *)arg0)->vptr = &D_0001F6D0;
    ((SuUtilFlags *)arg0)->unk10 = 1;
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
void func_00002084(struct Unk_func_00002084_0 * arg0, VWStr *arg1) {
    void **temp_a0;

    arg1->Assign((const u16 *) ((s32) ((paf::View *) (((SuStateObj *)arg0->unk4)->unk04))->paf::View::GetString((char const*) (&D_000245CC))));
    temp_a0 = arg0->unk4;
    func_000082A4(((s32 (*)(void **))((SuVt *)(*temp_a0))->fn10)(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00002084(struct Unk_func_00002084_0 * arg0, VWStr *arg1) {
    struct Unk_vt_func_00002084_temp_a0 **temp_a0;

    arg1->Assign((const u16 *) ((s32) ((paf::View *) (((SuStateObj *)arg0->unk4)->unk04))->paf::View::GetString((char const*) (&D_000245CC))));
    temp_a0 = arg0->unk4;
    func_000082A4((*temp_a0)->unk10(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282
void func_000020F4(struct Unk_func_000020F4_0 * arg0, VWStr *arg1) {
    arg1->Assign((const u16 *) ((s32) ((paf::View *) (arg0->unk4->unk4))->paf::View::GetString((char const*) (&D_000245E4))));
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
void func_000030D4(struct Unk_func_000030D4_0 * arg0, VWStr *arg1) {
    void **temp_a0;

    arg1->Assign((const u16 *) ((s32) ((paf::View *) (((SuStateObj *)arg0->unk4)->unk04))->paf::View::GetString((char const*) (&D_00024734))));
    temp_a0 = arg0->unk4;
    func_000082A4(((s32 (*)(void **))((SuVt *)(*temp_a0))->fn10)(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_000030D4(struct Unk_func_000030D4_0 * arg0, VWStr *arg1) {
    struct Unk_vt_func_000030D4_temp_a0 **temp_a0;

    arg1->Assign((const u16 *) ((s32) ((paf::View *) (((SuStateObj *)arg0->unk4)->unk04))->paf::View::GetString((char const*) (&D_00024734))));
    temp_a0 = arg0->unk4;
    func_000082A4((*temp_a0)->unk10(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282
void func_00003144(struct Unk_func_00003144_0 * arg0, VWStr *arg1) {
    arg1->Assign((const u16 *) ((s32) ((paf::View *) (arg0->unk4->unk4))->paf::View::GetString((char const*) (&D_0002474C))));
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

void func_00005510(struct Unk_func_00005510_0 * arg0, VWStr *arg1) {
    arg1->Assign((const u16 *) ((s32) ((paf::View *) (arg0->unk4->unk4))->paf::View::GetString((char const*) (&D_000248A0))));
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
    this->unk18 = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    this->unk1D = 1;
}
#endif

#if FW_VERSION == 102
Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    this->unk10 = 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
Class_0001F6D0::~Class_0001F6D0() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004318);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_000098C4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00006484);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004418);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004498);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004C88);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005080);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00005168);

void func_00005738(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xDC);
    arg0->paf::PhHandler::KillTimerCB(0xCC);
}

void func_0000576C(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xC9);
    arg0->paf::PhHandler::KillTimerCB(0xCA);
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

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/savedata_utility", D_0001F658);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility", D_000217AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility", func_00004528);

INCLUDE_ASM("nonmatchings/savedata_utility", func_00004898);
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
