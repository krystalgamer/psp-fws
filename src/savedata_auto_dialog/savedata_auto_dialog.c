/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_0001C1E0;
extern crt_func_t *D_0001B5F4;
extern char D_0001AB10[];
extern char D_0001C1E4[];
extern void *D_0001AB0C[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_0001C1E0)
        return;
    while ((f = *D_0001B5F4)) {
        D_0001B5F4++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_0001AB10);
    D_0001C1E0 = 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_0001AB10, D_0001C1E4);
    if (D_0001AB0C[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_0001AB0C);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000000AC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000010C);
#endif

#if FW_VERSION == 100
s32 module_start(s32 arg0, s32 *arg1) __asm__("module_start");
s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00000518(*arg1);
    return 0;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", module_start);
#endif

#if FW_VERSION < 201
s32 module_stop(void) {
    func_0001EB8C();
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", module_stop);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 module_stop(void) {
    func_00049D88();
    func_0001275C();
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", module_reboot_before);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 module_reboot_before(void) {
    func_000128C8();
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000188);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000194_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000228);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000002A4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_000002A4(s32 arg0) {
    func_000008F0(arg0);
    D_0004E3E4 = 1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000015C(void) {
    func_00000A10();
}
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000015C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000015C(void) {
    sce_paf_private_malloc();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000002EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000002EC(void) {
    func_00013B14(0, (s32) func_000002A4, D_0001C670, -1, -1, (s32) func_0000015C);
}
#endif

#if FW_VERSION == 201
void func_00000178(void) {
    func_00012A64();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00000178(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000178(void) {
    sce_paf_private_memalign();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000358);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00000358(void) {
    func_00000188();
    func_000002EC();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000037C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000037C(void) {
    func_0003B4A8();
    func_0003B83C();
    func_00013A10();
    sceKernelCheckCallback();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000003B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000003B0(void) {
    func_00000178();
    func_00000228();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000003D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000004F0);

void func_00000194(void) {
    func_0003B238();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000194(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000005B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000005B0(s32 arg0, s32 arg1) {
    func_0003B2BC(arg0, arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000005CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000005E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000001B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000474);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000884);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00000884(void) {
    if (D_0004E3EC == 0) {

    } else {
        func_00013B14(0, (s32) &func_000005E8, D_0004E3EC, -1, -1, (s32) &func_00000474);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000510);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000067C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000680);
#endif

#if FW_VERSION == 100
void func_000002B4(s32 arg0, void *arg1, s32 arg2, s32 err) {
    if (err < 0) {
        M2C_FIELD(arg1, s32 *, 0x1C) = func_00002140(func_00001F34(err), M2C_FIELD(arg1, s32 *, 0x30));
    } else {
        M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    }
    D_00020A00 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000002B4);
#endif

#if FW_VERSION == 100
void func_00000304(void) {
    Job_Start(0, func_0000015C, D_00020A04, -1, -1, (s32 (*)(s32)) func_000002B4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000408);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00000340(void) {
    D_00010839 = 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00000340(void) {
    D_000214A9 = 1;
}
#endif

#if FW_VERSION == 100
void func_00000340(void) {
    D_00020A00 = 0;
}
#endif

#if FW_VERSION < 282
u8 func_0000034C(void) {
    return (u8) D_00020A00;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000008F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000A10);
#endif

#if FW_VERSION >= 282
void func_0000010C(void) {
    func_00017684();
}

s32 module_start(void) {
    func_00014270();
    func_00000000();
    func_000004D8(0, 0);
    return 0;
}

s32 module_stop(void) {
    func_0001A5C8();
    func_000142AC();
    return 0;
}

s32 module_reboot_before(void) {
    func_00014418();
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000001A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000238);

s32 func_000002B4(s32 arg0) {
    func_00000944(arg0);
    D_0001C204 = 1;
    return 0;
}

void func_000002E0(void) {
    func_00000A5C();
}
#endif

#if FW_VERSION == 100
s32 func_000002FC(void) {
    func_000004DC(D_000209FC);
    return 0;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000002FC);
#endif

#if FW_VERSION == 100
void func_0000037C(paf::View *view) {
    D_000209FC = (s32) view;
    paf::View *sys = (paf::View *) paf::View::Find("system_plugin");
    if (sys != 0) {
        SuViewHooks *hooks = (SuViewHooks *) sys->GetInterface(1);
        if (hooks != 0) {
            hooks->unk1C(view);
            hooks->unk20(view);
        }
    }
    D_00020A04 = (s32) SaViewGetArg((paf::View *) D_000209FC, "common_dialog_param");
    SuDlgParam *param = (SuDlgParam *) D_00020A04;
    if (param != 0 && param->mode < 0) {
        param->result = 0x80110300;
        D_00020A01 = 1;
    }
    view->SetInterface(1, D_00020898);
    sce_paf_private_memset(&D_00020A08, 0, sizeof(D_00020A08));
    D_00020A08.unk0 = (void *) func_0000BBF8;
    D_00020A08.unk4 = (void *) func_0000BC14;
    D_00020A08.unk8 = (void *) func_0000BC30;
    D_00020A08.printf = (s32 (*)(const char *, ...)) sce_paf_private_printf;
    func_0001151C((s32) &D_00020A08);
    func_0001156C(5, 0x800);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000037C);
#endif

#if FW_VERSION < 201
void func_000004DC(s32 arg0) {
    if (D_00020A01 == 0) {
        D_00020A00 = 1;
    }
}
#endif

#if FW_VERSION < 282
void func_000004FC(void) {
    func_00011710();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000AF0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000BCC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004A60C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000C6C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000CE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000F0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000FD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000010B4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000010B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001158);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001214);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000012D8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004A60C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004A61C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000142C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000017A4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001888);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00001888(void) {
    return 0x200000;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001890);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000019C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001B48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001C7C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001D68);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001E28);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001FC0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001FB8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001EF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002094);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000021BC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000023F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000025A4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000234C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000225C);
#endif

#if FW_VERSION < 201
void func_00000518(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_000208A8));
}

Str_0000053C::~Str_0000053C() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000008FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000954);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000A1C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004A638);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000101B4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000101C0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000101C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000A78);

s32 func_00000AD8(void) {
    return D_0001083C * D_00010848;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002648);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000027C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000297C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002A10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002ADC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000AF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000258C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002694);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000299C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002A04);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002C84);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002A90);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002B1C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002B8C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AB80);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002BF0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003248);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000032B8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002FFC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003050);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000281C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004A668);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002B38);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002F30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003020);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000309C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003884);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003A5C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00003A5C(void *arg0, s32 arg1) {
    func_00003ABC(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004024);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003A8C);
#endif

#if FW_VERSION == 250
void func_00003A8C(void *arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_v1;

    if (arg0 != NULL) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 8);
        temp_a1 = arg1 - temp_v1;
        if (M2C_FIELD(arg0, s32 *, 0xC) < temp_a1) {
            M2C_FIELD(arg0, s32 *, 0xC) = temp_a1;
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_v1 - arg1);
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003ABC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00003ABC(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {

        } else {
            func_00004024((s32) arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + arg1);
    }
}
#endif

#if FW_VERSION == 250
void func_00003ABC(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {

        } else {
            func_00003A8C(arg0, arg1);
        }
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + arg1);
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003B14);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00003B14(void *arg0, s32 arg1) {
    func_00003ABC(arg0, arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003B30);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000041AC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003BDC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003C14);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003C50);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003D78);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003E28);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00003E28(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000141C8();
    var_v1 = 0x80101008;
    if (temp_v0 != 1) {
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
            var_v1 = 0x80101005;
            if (func_00014148() != 1) {
                var_v1 = ((func_000050D4() ^ 1) != 0) ? 0 : 0x80101009;
            }
        }
    }
    return var_v1;
}

void func_00004200(s32 arg0) {
    D_0001C6A4 = arg0;
}

s32 func_0000420C(void) {
    return D_0001C6A4;
}

s32 func_00004218(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x38) >= 2U) {
            func_00004200(1);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004264);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004334);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003E90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003EBC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004A738);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003F64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004004);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000047F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000489C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004038);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004054);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004724);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004794);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000047F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004834);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004878);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000048BC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004D70);
#endif

#if FW_VERSION == 250
s32 func_00004900(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x5C4);
        var_v1 = 0;
        if (temp_v0 != 0) {
            var_v1 = func_0000494C(temp_v0, 4, 0);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000494C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004BD8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B130);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004D00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004DA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004E04);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005344);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004E78_v250);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000040B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000040C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000040EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000041D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000042B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004420);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004F30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000051B8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004474);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000046E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000046E0(s32 arg0) {
    func_000051B8(arg0, 6);
}

void func_000052B4(s32 arg0) {
    func_000051B8(arg0, 8);
}
#endif

#if FW_VERSION == 271
s32 func_000052D0(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x5EC) >= 4U) {
            func_00004200(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 260
s32 func_000052D0(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x5EC) >= 3U) {
            func_00004200(0x30);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 250
s32 func_000052D0(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x5EC) >= 3U) {
            func_00004200(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000531C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005418);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000544C);
#endif

#if FW_VERSION == 250 || FW_VERSION == 271
s32 func_00005508(void *arg0) {
    s32 var_v1;
    u32 *temp_v0;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, u32 **, 0x5F4);
        var_v1 = 0;
        if ((temp_v0 != NULL) && ((u32) *temp_v0 >= 0x801U)) {
            func_00004200(0x31);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 260
s32 func_00005508(void *arg0) {
    s32 var_v1;
    u32 *temp_v0;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, u32 **, 0x5F4);
        var_v1 = 0;
        if ((temp_v0 != NULL) && ((u32) *temp_v0 >= 0x801U)) {
            func_00004200(0x32);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000555C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000055C0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004720);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004748);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005C44);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005DBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000B6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000CA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000DB4);
#endif

#if FW_VERSION == 100
Class_0001F5F8_2::Class_0001F5F8_2() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000056C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000059C);

Class_0001F5F8::~Class_0001F5F8() {
}
#endif

#if FW_VERSION == 100
Class_0001F5F8_2::~Class_0001F5F8_2() {
}

s32 func_00000654(void *arg0) {
    s32 r;

    if ((r = func_0000E870(arg0)) < 0) {
        if (M2C_FIELD(arg0, s32 *, 0xA34) != 0) {
            func_0000A734(M2C_FIELD(arg0, s32 *, 0xA34));
            M2C_FIELD(arg0, s32 *, 0xA34) = 0;
        }
        return r;
    }
    func_0000A734(M2C_FIELD(arg0, s32 *, 0xA34));
    M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000654);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000007C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000908);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_000006BC(s32 x, s32 y) {
    s32 fd = func_00014BE0((const char *) x, 0);
    s32 neg = fd < 0;
    s32 z = fd == 0;
    s32 r;
    if (z | neg) {
        return fd;
    }
    r = func_0000189C(y, 0);
    if (r < 0) {
        func_0000A734(fd);
        return r;
    }
    r = func_000007A0(y, fd, x, 0, 0);
    if (r < 0) {
        func_0000A734(fd);
        return r;
    }
    func_0000A734(fd);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000006BC);
#endif

void func_00000784(void *arg0, s32 arg1) {
    func_000006BC(M2C_FIELD(arg0, s32 *, 4), arg1);
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000007A0);
#endif

#if FW_VERSION < 103
void func_00000974(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg0, u8 *, (0xA30 + LAYOUT_102_P16)) = (u8) M2C_FIELD(arg1, u8 *, 0x500);
    }
    func_0000EA3C((s32) arg0, (s32) arg1);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000974);
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
void func_0000099C(void *o, void *x, u16 *src) {
    void *p = M2C_FIELD(x, void **, 0x5C4);
    if (p != 0 && M2C_FIELD(p, char **, 0x10) != 0 && *M2C_FIELD(p, char **, 0x10) != 0) {
        s32 n = sce_paf_private_strlen(M2C_FIELD(p, char **, 0x10));
        s32 r = func_0000EB74(M2C_FIELD(M2C_FIELD(x, void **, 0x5C4), char **, 0x10), n, (u16 *) ((u8 *) o + 0x14), 0x80);
        M2C_FIELD(o, s32 *, 0x114) = r;
        if (r <= 0) {
            M2C_FIELD(o, u16 *, 0x14) = 0;
        }
        return;
    }
    M2C_FIELD(o, s32 *, 0x114) = func_000013A8(o, (u16 *) ((u8 *) o + 0x14), src, 0x80);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000099C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000C48);
#endif

#if FW_VERSION == 100
s32 func_00000A2C(void *self, void *p)
{
    s32 r = func_00000FCC(M2C_FIELD(self, s32 *, 4));

    if (r != 0) {
        goto err;
    }
    func_00000974(self, (u8 *) p + 0x80);
    return M2C_FIELD(p, s32 *, 0x78);
err:
    if (r == 0x80083015) {
        return 0x80103008;
    }
    return r;
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
s32 func_00000A9C(s32 a, u8 *obj, u32 d, u32 *mask) {
    s32 n;
    s32 total = 0;
    n = 0;
    *mask = 0;
    if (func_00000D2C(a, obj + 0x584, 0, d, &n) == 0) {
        *mask |= 1;
        total = n;
    }
    if (func_00000D2C(a, obj + 0x594, 1, d, &n) == 0) {
        *mask |= 2;
        total += n;
    }
    if (func_00000D2C(a, obj + 0x5A4, 2, d, &n) == 0) {
        *mask |= 4;
        total += n;
    }
    if (func_00000D2C(a, obj + 0x5B4, 3, d, &n) == 0) {
        *mask |= 8;
        total += n;
    }
    return total;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000A9C);
#endif
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004AD4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004C34);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
u32 func_00004C34(void *arg0, u32 arg1) {
    u32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 4) != 0)) {
        var_v1 = (u32) ((M2C_FIELD(arg0, s32 *, 8) + arg1) - 1) / arg1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005FDC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000060E0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000D2C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004D54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004E20);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004E78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004F68);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005218);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000052C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000054AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000056CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005728);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004A79C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004A7A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005814);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005A0C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00005A0C(s32 arg0) {
    func_00005218(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005A28);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005B84);
#endif

#if FW_VERSION == 271
s32 func_00005B84(s32 arg0) {
    return (arg0 & 1) + __builtin_allegrex_ext(arg0, 1, 1) + __builtin_allegrex_ext(arg0, 2, 1) + __builtin_allegrex_ext(arg0, 3, 1);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006FDC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005BB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005E1C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006130);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_00000BC0(s32 a, u8 *obj, u32 d, u32 *mask) {
    s32 n;
    s32 total = 0;
    n = 0;
    *mask = 0;
    if (func_00000DE0(a, obj + 0x584, 0, d, &n) == 0) {
        *mask |= 1;
        total = n;
    }
    if (func_00000DE0(a, obj + 0x594, 1, d, &n) == 0) {
        *mask |= 2;
        total += n;
    }
    if (func_00000DE0(a, obj + 0x5A4, 2, d, &n) == 0) {
        *mask |= 4;
        total += n;
    }
    if (func_00000DE0(a, obj + 0x5B4, 3, d, &n) == 0) {
        *mask |= 8;
        total += n;
    }
    return total;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000BC0);
#endif

u32 func_00000CE4(s32 arg0, void *arg1, u32 arg2) {
    s32 temp_v1;
    u32 var_a3;

    var_a3 = 0;
    if ((((arg0 == 0) | (arg1 == NULL)) == 0) && (M2C_FIELD(arg1, s32 *, 0) != 0)) {
        temp_v1 = M2C_FIELD(arg1, s32 *, 4);
        if (temp_v1 != 0) {
            var_a3 = (u32) ((temp_v1 + arg2) - 1) / arg2;
        }
    }
    return var_a3;
}

#if FW_VERSION == 100
s32 func_00000D2C(s32 a, void *b, s32 type, u32 d, s32 *out) {
    s32 tmp = 0;
    s32 r = func_00012000((const char *) a, type, &tmp);
    s32 n;
    *out = 0;
    if (r >= 0) {
        return 1;
    }
    if (r == 0x80000202 || r == 0x80010002) {
        n = func_00000CE4(a, b, d);
        *out = n;
        return n < 1 ? 2 : 0;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000D2C);
#endif

#if FW_VERSION == 100
s32 func_00000DE0(s32 a, void *b, s32 type, u32 d, s32 *out) {
    s32 tmp = 0;
    u32 q = 0;
    s32 r;
    if (M2C_FIELD(b, s32 *, 0) != 0 && M2C_FIELD(b, s32 *, 8) != 0) {
        if (func_00012000((const char *) a, type, &tmp) < 0) {
            *out = 0;
        }
    }
    if (tmp != 0) {
        q = (tmp + d - 1) / d;
    }
    r = func_00000CE4(a, b, d);
    if (r == 0) {
        return -1;
    }
    *out = r - q;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000DE0);
#endif
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
s32 func_00000EB0(s32 a0, s32 a1, u32 n, u32 m, u32 *out) {
    u32 v = 0;
    u32 c = 0;
    s32 r = func_00008724(a0, a1, (s32)&v);
    if (r < 0) {
        *out = 0;
        if (r != 0x80000202) {
            return r;
        }
    }
    if (v != 0) {
        c = (v + n - 1) / n;
    }
    *out = (m + n - 1) / n - c;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000EB0);
#endif
#endif

#if FW_VERSION < 201
extern "C" s32 func_00000F60(void *a, s32 *b, s32 c) {
    s32 r = 0x80103008;
    if (b) {
        if (b[0] && b[1]) {
            r = func_000162D8((const char *) a, (s32 *) b, c);
            if (r >= 0) {
                goto zero;
            }
        } else {
            r = 0x80103008;
            if (b[3] == 0) {
zero:
                r = 0;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020174);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001244);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000015B0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000FCC);
#endif

#if FW_VERSION < 150
s32 func_000013A8(void *arg0, u16 *dst, u16 *src, u32 size) {
    s32 n = size >> 1;
    s32 i = 0;

    while (src[i] != 0 | i < n) {
        dst[i] = src[i];
        i++;
    }
    if (i == n) {
        return 0;
    }
    return i;
}
#endif

#if FW_VERSION < 201
s32 func_00001414(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001AF8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001DE4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002290);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002298);
#endif

#if FW_VERSION == 100
void Class_0001F5F8_2::Print() {
    sce_paf_private_printf("CFileSdUtil\n");
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000141C);
#endif

#if FW_VERSION == 100
Class_000201C8_v102::Class_000201C8_v102() {
    this->unk58 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000143C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001470);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN19Class_000201C8_v102D2Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN19Class_000201C8_v102D1Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN19Class_000201C8_v102D0Ev);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F5F0);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F5F8);
#endif

#if FW_VERSION == 100
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001A70);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001B78);
#endif

#if FW_VERSION == 100
Class_000201C8_v102::~Class_000201C8_v102() {
    delete unk2C;
    delete unk20;
    if (unk14 != NULL) {
        unk14->mC();
    }
    delete unk24;
}

#if FW_VERSION == 100
extern const char D_0001F608[];
extern "C" s32 func_00010A34(void *, s32, s32);
s32 func_000016F8(void *self, s32 arg1, s32 arg2) {
    void *o;
    if (func_00010A34(self, arg1, arg2) == 0) {
        return 0;
    }
    ((VStr *) ((u8 *) self + 4))->Assign(D_0001F608);
    M2C_FIELD(self, s32 *, 0x54) = arg2;
    o = new Class_0001FE08((s32) self, true, true);
    M2C_FIELD(self, void **, 0x24) = o;
    if (o == 0) {
        return 0;
    }
    o = new Class_0001F9F8((s32) self, 0);
    M2C_FIELD(self, void **, 0x20) = o;
    if (o == 0) {
        return 0;
    }
    o = new Class_0001F790((s32) self);
    M2C_FIELD(self, void **, 0x2C) = o;
    if (o == 0) {
        return 0;
    }
    func_0000CA7C(0);
    o = new Class_0001F988_2((s32) self, M2C_FIELD(self, s32 *, 0x18));
    M2C_FIELD(self, void **, 0x14) = o;
    return o != 0;
}

extern const char D_0001F608[16] = "dialog";
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000016F8);
#endif

s32 func_00001800(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_00004AF4(M2C_FIELD(arg0, s32 *, 0x20), 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_00009220(M2C_FIELD(arg0, s32 *, 0x28));
        func_00009204(M2C_FIELD(arg0, s32 *, 0x28));
    }
    return func_00010BE4(arg0) != 0;
}
#endif

#if FW_VERSION < 150
s32 func_00001870(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, (0x54 + LAYOUT_102_P4)), s32 *, 0x30);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001870);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001BF4);
#endif

#if FW_VERSION < 150
void func_0000187C(s32 arg0) {
    func_00001EC8(arg0, 0x8010300B);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000189C);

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

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000201C8_v102);
#endif

#if FW_VERSION == 102
#endif

#if FW_VERSION == 103

#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F618);
#endif

#if FW_VERSION == 100
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001B9C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020210);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002234);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000022EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002320);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001EA4);
#endif

#if FW_VERSION == 100
void func_00001EA4(void *arg0) {
    func_000101F8(M2C_FIELD(arg0, void **, 0x1C));
    D_00020A24 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000022D0);
#endif

#if FW_VERSION == 100
void func_00001EC8(void *arg0, u32 err) {
    void *g = (void *) D_00020A20;
    M2C_FIELD(M2C_FIELD(g, void **, 0x54), s32 *, 0x1C) = func_00002140(err, func_00001870(arg0));
    func_0000B1A4((s32) M2C_FIELD(arg0, void **, 0x18), (s32) func_00001EA4, (s32) arg0, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001EC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002458);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002744);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002AD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002B4C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001F34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002140);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F658);

void func_00002490(void) {
    func_000101B4(*(void **) (D_00020A20 + 0x1C), D_00020A1C, (s32) D_0001F658);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000024C4);
#endif

#if FW_VERSION == 100
void func_000024C4(void) {
    func_0000187C(D_00020A20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000024E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000617C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000790C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006258);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000074D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007510);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007A88);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006300);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000637C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006448);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000079F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000064E4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007C08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006638);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000066AC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
M2C_UNK *func_000066AC(void) {
    return &D_00082BA0;
}
#endif

#if FW_VERSION < 150
u8 func_000024E8(void) {
    return D_00020A24;
}

s32 func_000024F4(void) {
    if (D_00020A20 == 0) {

    } else {
        M2C_FIELD(*(void **)(D_00020A20), M2C_UNK (**)(s32), 0xC)(D_00020A20);
        func_000026EC(D_00020A1C);
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
void func_00000338(void) {
}

void func_00000340(void) {
    func_000001A4();
    func_000002FC();
}

void func_00000364(void) {
    func_00015304();
    func_00015698();
    func_000149A0();
    sceKernelCheckCallback();
}

void func_00000398(void) {
    func_00000338();
    func_00000238();
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000003BC);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AEA4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AEA8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AEB8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AED0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AEDC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AEEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF04);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF1C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF34);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF48);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF70);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AFB4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AFBC);
#endif

#if FW_VERSION >= 351
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B2D8);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B028_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B040);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B044);
#endif

#if FW_VERSION >= 351
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B2F8);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B048_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B050);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AAFC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B0A0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AB0C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AB10);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000004D8);

void func_0000057C(void) {
    func_00015094();
}

void func_00000598(void) {
    func_00015118();
}

void func_000005B4(void) {
    func_000152DC();
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000005D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000007FC);

void func_000008D8(void) {
    if (D_0001C208 == 0) {

    } else {
        func_00014AA4(0, (s32) &func_000005D0, D_0001C208, -1, -1, (s32) &func_000007FC);
    }
}

void func_00000928(void) {
    D_0001C21D = 1;
}

u8 func_00000938(void) {
    return D_0001B5F8;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000944);

void func_00000A5C(void) {
}

void func_00000A64(void) {
    func_000080B4();
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000A80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000B38);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000C18);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000C98);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000EDC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00000FA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001068);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000110C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000011F4);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001ABBC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001358);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000016E4);

s32 func_000017C8(void) {
    return 0x200000;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000017D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001910);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001A8C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001C3C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001D30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00001F94);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002060);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000213C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002304);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002414);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000024A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002658);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000272C);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001ABD0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001ABDC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001ABE8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001ABF0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002788);

s32 func_000027E8(void) {
    return D_0001C220 * D_0001C22C;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002804);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000287C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002A30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002AC4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002B90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002C44);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002CAC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002D38);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002DE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002E58);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AC00);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F6D8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F6EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002540);

void func_000026EC(s32 arg0) {
    if ((D_00020A25 == 0) && (D_00020A20 != 0)) {
        D_00020A24 = 1;
    }
}

void func_00002718(void) {
    s32 p = D_00020A20;
    if (p != 0) {
        (*(void (**)(s32)) (*(s32 *) p + 4))(p);
    }
    paf::PhAppear::ShadowRender()->SetStyle(6, 9);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000276C);
#endif

#if FW_VERSION == 100
void func_0000276C(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00020930));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002790);
#endif

#if FW_VERSION == 100
Class_0001F790::Class_0001F790(s32 arg1) : Class_0001FFC8(arg1) {
    this->unk10 = 1;
}
#endif

#if FW_VERSION == 102
Class_0001F790::Class_0001F790(s32 arg1) : Class_0001FFC8((int) (arg1)) {
    M2C_FIELD(this, s8 *, 0x10) = 1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000027C8);
#endif

#if FW_VERSION < 150
Class_0001F790::~Class_0001F790() {
}

#if FW_VERSION == 100
extern "C" void func_0000DE84(s32, void **, s32, u8 *);
s32 func_00002888(void *self, void *job) {
    s32 ret = 0;
    if (self != 0 && M2C_FIELD(self, u8 *, 0x51) == 0) {
        void **o = M2C_FIELD(self, void ***, 0x1C);
        paf::PhWidget *w = M2C_FIELD(self, paf::PhWidget **, 0x38);
        paf::View *view = (paf::View *) M2C_FIELD(*o, void *(**)(void **), 0x24)(o);
        void *item = M2C_FIELD(job, void **, 0x1C);
        s32 kind = M2C_FIELD(item, s32 *, 0x10);
        void *p = job;
        if (kind == 2) {
            func_0000DA54((s32) view, (void **) w, M2C_FIELD(job, s32 *, 0x10));
        } else {
            u8 x;
            u8 lim = M2C_FIELD(self, u8 *, 0x50);
            if (lim != 0 && (x = M2C_FIELD(item, u8 *, 0xA30)) != 0 && x > lim) {
                func_0000DC6C((s32) view, (void **) w, M2C_FIELD(job, s32 *, 0x10));
            } else {
                if (kind == 3) {
                    void *r = M2C_FIELD(M2C_FIELD(self, void **, 0x20), void **, 0x58);
                    if (r != 0) {
                        p = r;
                    }
                }
                func_0000DE84((s32) view, (void **) w, M2C_FIELD(job, s32 *, 0x10), (u8 *) p + 0x24);
            }
        }
        ret = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002888);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00002888(void *self, void *job);
extern "C" s32 func_00002988(void *o, u8 flag)
{
    s32 idx;
    void *r;
    Class_00020098Ex *l;
    if (o != 0 && M2C_FIELD(o, u8 *, 0x51) == 0) {
        if (flag != 0) {
            idx = -1;
            l = M2C_FIELD(o, Class_00020098Ex **, 0x20);
            if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
                idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
            }
            r = func_0000FC80(l, idx);
        } else {
            r = M2C_FIELD(M2C_FIELD(o, Class_00020098Ex **, 0x20), void **, 0x5C);
            if (r == 0) {
                return 0;
            }
        }
        func_00002888(o, r);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002988);
#endif
#endif

#if FW_VERSION == 100
void func_00002A08(paf::PhWidget *w, paf::PhTimer *t, int a, void *o)
{
    s32 idx;
    Class_00020098 *l;

    if (o != 0) {
        if (M2C_FIELD(o, u8 *, 0x51) == 0) {
            l = M2C_FIELD(o, Class_00020098 **, 0x20);
            idx = -1;
            if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
                idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
            }
            if (func_0000BDF0(func_0000FC80(l, idx)) != 0) {
                func_00002A98(w, o);
                w->KillTimerCB(0xDC);
            }
        } else {
            w->KillTimerCB(0xDC);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002A08);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F71C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002A98);

#if FW_VERSION == 100
void func_00002E08(paf::PhWidget *w, paf::PhTimer *t, int a, void *o) {
    s32 r;
    void *c;

    if (M2C_FIELD(o, u8 *, 0x51) != 0 || func_0000AFB8(M2C_FIELD(o, void **, 0x18)) != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    r = func_0000C5D0(M2C_FIELD(o, SuKeyTable **, 0x30), 2);
    if (__builtin_expect(r != 0, 1)) {
        c = w->FindChild((const char *) r, 0);
        if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
            return;
        }
    }
    r = func_0000C5D0(M2C_FIELD(o, SuKeyTable **, 0x30), 3);
    if (__builtin_expect(r != 0, 1)) {
        c = w->FindChild((const char *) r, 0);
        if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
            return;
        }
    }
    func_00002EE4((s32) w, (s32) o, 1);
    w->KillTimerCB(0xC8);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002E08);
#endif
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F73C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F744);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F758);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F770);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002EE4);

void func_00003328(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xDC);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xCC);
}

void func_0000335C(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xC9);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xCA);
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000206C4);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003390);
#endif

#if FW_VERSION == 100
struct SdAuto372C_38 {
    u8 pad[0x330]; s32 unk330; u8 pad2[8]; s32 unk33C;
    inline s32 GetFocus() { return unk330 != 0 ? unk33C : -1; }
};
struct SdAuto372C_Item { u8 pad[0x10]; s32 unk10; };
struct SdAuto372C_20 { u8 pad[0x50]; SdAuto372C_Item *unk50; };
struct SdAuto372C {
    u8 pad0[0x20];
    SdAuto372C_20 *unk20;
    u8 pad24[0x14];
    SdAuto372C_38 *unk38;
    u8 pad3C[0x15];
    u8 unk51;
};
extern "C" void func_00003390(void *, void *);
extern "C" void func_0000372C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    SdAuto372C *o = (SdAuto372C *) arg;
    if (o == 0) {
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    void *c = o->unk20;
    SdAuto372C_Item *item = (SdAuto372C_Item *) func_0000FC80(c, o->unk38->GetFocus());
    if (item == 0) {
        w->KillTimerCB(0xCA);
        return;
    }
    s32 id1 = item->unk10;
    if (id1 == o->unk38->GetFocus()) {
        SdAuto372C_Item *item2 = o->unk20->unk50;
        if (item2 == 0) {
            w->KillTimerCB(0xCA);
            return;
        }
        s32 id2 = item2->unk10;
        if (id2 != o->unk38->GetFocus()) {
            return;
        }
        if (func_0000BDF0(item2) != 0 && func_0000BDF0(item) != 0) {
            func_00003390(w, o);
            w->KillTimerCB(0xCA);
        }
    }
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000372C);
#endif

#if FW_VERSION == 100
extern "C" void func_00003820(paf::PhWidget *w, paf::PhTimer *t, int a, void *o) {
    if (o != 0) {
        if (M2C_FIELD(o, u8 *, 0x51) == 0) {
            Class_00020098Ex *l = M2C_FIELD(o, Class_00020098Ex **, 0x20);
            s32 idx = -1;
            void *item;
            void *c;
            s32 r;
            void *ent;
            if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
                idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
            }
            item = func_0000FC80(l, idx);
            ent = M2C_FIELD(item, void **, 0x1C);
            r = func_0000C5D0(M2C_FIELD(o, SuKeyTable **, 0x30), 5);
            if (__builtin_expect(r != 0, 1)) {
                c = w->FindChild((const char *) r, 0);
                if ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1) {
                    return;
                }
            }
            if (M2C_FIELD(ent, s32 *, 0x10) != 3) {
                r = func_0000C5D0(M2C_FIELD(o, SuKeyTable **, 0x30), 7);
                if (__builtin_expect(r != 0, 1)) {
                    c = w->FindChild((const char *) r, 0);
                    if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
                        return;
                    }
                }
            }
            func_00003924((s32) w, (s32) o, 1);
            w->KillTimerCB(0xC9);
        } else {
            w->KillTimerCB(0xC9);
        }
    }
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003820);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000206F8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000206FC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020700);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020704);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003924);

Str_00003AAC::~Str_00003AAC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000042A8);
#endif

#if FW_VERSION < 150
void _ZN3paf12SurfaceRCPtrINS_7SurfaceEEC1EPS1_(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_00003B4C> *) arg0)->AddRef();
}
#endif

#if FW_VERSION == 103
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

#if FW_VERSION < 150
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000447C);
#endif

#if FW_VERSION < 103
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

#if FW_VERSION == 100
Class_0001F988_2::Class_0001F988_2(s32 arg1, s32 arg2) : Class_0001FE30(arg1, arg2) {
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003C20);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003C50);

Class_0001F988::~Class_0001F988() {
}
#endif

#if FW_VERSION == 100
Class_0001F988_2::~Class_0001F988_2() {
}
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003D08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F790);
#endif

#if FW_VERSION == 100
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003DE0);

void Arr_00004210::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

#if FW_VERSION == 100
VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004264);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_0001FA18_2::Class_0001FA18_2(s32 arg1, s32 arg2) : Class_000200B8(arg1, arg2) {
}
#endif

#if FW_VERSION == 100
Class_0001FA18::Class_0001FA18(s32 arg1, s32 arg2) : Class_000200B8_2(arg1, arg2) {
}

Class_0001FA18::~Class_0001FA18() {
    Clear();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN16Class_0001FA18_2D2Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN16Class_0001FA18_2D1Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN16Class_0001FA18_2D0Ev);
#endif

#if FW_VERSION == 100
s32 func_00004470(void *self, SuTable10 *t)
{
    VStr *name;
    void *w;

    func_0000E7E0(M2C_FIELD(self, s32 *, 0x1C));
    name = (VStr *) (M2C_FIELD(self, u8 **, 0x1C) + 4);
    name->Assign((const char *) func_00009C9C(t, M2C_FIELD(self, s32 *, 0x10)));
    func_0000BD58(self, 2);
    w = (void *) M2C_FIELD(M2C_FIELD(self, void **, 4), s32 *, 0x18);
    M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (void (*)()) func_00004518, (s32) self, -1, -1, (s32 (*)(s32)) func_000045D0);
    func_0000AFC4(w, M2C_FIELD(self, s32 *, 0xC));
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004470);
#endif

#if FW_VERSION == 100
s32 func_00004518(Class_000200B8_2 *o, s32 job)
{
    if (func_00001870(M2C_FIELD(o, void **, 4)) == 5) {
        if (func_00009A4C(M2C_FIELD(M2C_FIELD(o, void **, 4), void **, 0x28), M2C_FIELD(o, s32 *, 0x10)) == 0) {
            o->LoadTexture();
            func_0000BD58(o, 4);
            if (o->unk1C == 0) {
                return -1;
            }
            func_00007824(o->unk1C, 3);
            return 0;
        }
    }
    if (Job_isCanceled(job) == 0) {
        return func_0000EFD4(o, job);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004518);
#endif

#if FW_VERSION < 150
void func_000045D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000F0B0(arg0, arg1, arg2, arg3);
}

#if FW_VERSION == 100
extern "C" void func_0000B084(void *, s32, s32);
s32 func_000045EC(void *o) {
    s32 k = M2C_FIELD(o, s32 *, 0x14);
    void *p;
    void *q;
    s32 r;
    if (k == -1 && M2C_FIELD(o, s32 *, 8) != 1) {
        return 0;
    }
    if (k != -1) {
        M2C_FIELD(o, s32 *, 0x10) = k;
        M2C_FIELD(o, s32 *, 0x14) = -1;
    }
    func_0000E7E0(M2C_FIELD(o, s32 *, 0x1C));
    p = M2C_FIELD(o, void **, 4);
    q = (u8 *) M2C_FIELD(o, void **, 0x1C) + 4;
    ((VStr *) q)->Assign((const char *) func_00009C9C(M2C_FIELD(p, SuTable10 **, 0x28), M2C_FIELD(o, s32 *, 0x10)));
    func_0000BD58(o, 2);
    p = M2C_FIELD(o, void **, 4);
    r = M2C_FIELD(p, s32 *, 0x18);
    M2C_FIELD(o, s32 *, 0xC) = Job_Start(0, (void (*)()) func_00004518, (s32) o, -1, -1, (s32 (*)(s32)) func_000045D0);
    func_0000AFC4((void *) r, M2C_FIELD(o, s32 *, 0xC));
    func_0000B084(M2C_FIELD(M2C_FIELD(o, void **, 4), void **, 0x18), M2C_FIELD(o, s32 *, 0xC), 3);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000045EC);
#endif
#endif

#if FW_VERSION == 100
Class_0001F9F8::Class_0001F9F8(s32 owner, s32 arg2) : Class_00020098(owner, arg2) {
    unk58 = 0;
    unk5C = 0;
    unk50 = 0;
    unk60 = 0;
    unk64 = 0;
    unk68 = 0;
    func_00004A04(this, owner, arg2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004F90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000474C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005078);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN16Class_0001F9F8_2D2Ev);
#endif

#if FW_VERSION == 100
Class_0001F9F8::~Class_0001F9F8() {
    if (unk50 != 0) {
        delete (UnkPolyObj *) unk50;
        unk50 = 0;
    }
    if (unk58 != 0) {
        delete (UnkPolyObj *) unk58;
        unk58 = 0;
    }
    if (unk5C != 0) {
        delete (UnkPolyObj *) unk5C;
        unk5C = 0;
    }
    if (unk60 != 0) {
        delete[] (char *) unk60;
        unk60 = 0;
    }
    unk64 = 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000487C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN16Class_0001F9F8_2D1Ev);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000493C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN16Class_0001F9F8_2D0Ev);
#endif

#if FW_VERSION == 100
void func_00004A04(Class_0001F9F8 *o, s32 owner, s32 c)
{
    func_0000F678(o, owner, c);
    o->unk50 = (s32) new Class_0001FDE0(owner);
    if (func_00001870((void *) owner) == 5) {
        o->unk58 = (s32) new Class_000200B8_2(owner, 0);
        func_0000EF10((void *) o->unk58, (s32) new Class_0001F5F8_2());
        o->unk5C = (s32) new Class_000200B8_2(owner, 0);
        func_0000EF10((void *) o->unk5C, (s32) new Class_0001F5F8_2());
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004A04);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005434);
#endif

#if FW_VERSION == 100
extern "C" void func_0000F6C0(void *, s32);
struct Sd4AF4Del {
    virtual ~Sd4AF4Del();
};
struct Sd4AF4Obj {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[0x14];
    Sd4AF4Del *unk50;
    s32 unk54;
    Sd4AF4Del *unk58;
    Sd4AF4Del *unk5C;
    u8 *unk60;
    s32 unk64;
};
void func_00004AF4(s32 arg0, s32 arg1) {
    Sd4AF4Obj *self = (Sd4AF4Obj *)arg0;
    if (self->unk50 != NULL) {
        delete self->unk50;
        self->unk50 = NULL;
    }
    if (self->unk58 != NULL) {
        delete self->unk58;
        self->unk58 = NULL;
    }
    if (self->unk5C != NULL) {
        delete self->unk5C;
        self->unk5C = NULL;
    }
    if (self->unk60 != NULL) {
        delete[] self->unk60;
        self->unk60 = NULL;
    }
    self->unk64 = 0;
    func_0000F6C0(self, arg1);
    self->unk50 = (Sd4AF4Del *)new Class_0001FDE0((s32)self->unk38);
    if (func_00001870(self->unk38) == 5) {
        self->unk58 = (Sd4AF4Del *)new Class_000200B8_2((s32)self->unk38, 0);
        func_0000EF10(self->unk58, (s32)new Class_0001F5F8_2());
        self->unk5C = (Sd4AF4Del *)new Class_000200B8_2((s32)self->unk38, 0);
        func_0000EF10(self->unk5C, (s32)new Class_0001F5F8_2());
    }
    self->unk54 = -1;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F988);
#endif

#if FW_VERSION == 100
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#endif

#if FW_VERSION == 100
void func_00004C6C(s32 arg0, s32 arg1)
{
    ((paf::PhWidget *) arg1)->KillTimerCB(0x6F);
    ((paf::PhWidget *) arg1)->SetTimeout(0x6F, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004CF8, (void *) arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004C6C);
#endif

#if FW_VERSION < 150
void func_00004CC4(void *d, void *a) {
    if (a != 0) {
        func_00004CF8(a, 0, 0, d);
    }
}
#endif

#if FW_VERSION == 100
void func_00004CF8(void *a, s32 b, s32 c, void *d) {
    void *x;

    if (d == 0) {
        return;
    }
    x = M2C_FIELD(d, void **, 0x38);
    if (x == 0) {
        return;
    }
    if (M2C_FIELD(x, u8 *, 0x51) != 0) {
        return;
    }
    if (func_0000AFB8(M2C_FIELD(x, void **, 0x18)) != 0) {
        return;
    }
    ((paf::PhWidget *) a)->SetInterval(0x70, 16.0f, func_00004D74, d);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004CF8);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004D74);

#if FW_VERSION == 100
extern "C" void func_00005438(void *, void *);
struct Sd4EB0Vtable {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
struct Sd4EB0Item {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    void *unk1C;
};
struct Sd4EB0Obj {
    virtual void v0();
    virtual void v4();
    virtual s32 v8();
    u8 pad4[8];
    VList list;
    u8 pad14[0x24];
    void *unk38;
    u8 pad3C[0x14];
    void *unk50;
};
s32 func_00004EB0(void *arg0, M2C_UNK arg1, s32 arg2) {
    Sd4EB0Obj *self = (Sd4EB0Obj *)arg0;
    self->v8();
    VList::iterator it = self->list.end();
    VList::iterator end = self->list.end();
    VList::iterator beg = self->list.begin();
    if (end != beg) {
        VList::iterator next = beg;
        ++next;
        self->list.splice(self->list.end(), self->list, beg, next, 1);
    }
    it = self->list.end();
    it.node = it.node->prev;
    func_0000BD60(it.node->value, (s32)arg1, 1);
    func_0000E7E0((s32)((Sd4EB0Item *)it.node->value)->unk1C);
    void *p1c = ((Sd4EB0Item *)it.node->value)->unk1C;
    const char *s = (const char *)func_00009C9C((SuTable10 *)arg2, (s32)arg1);
    ((VStr *)((u8 *)p1c + 4))->Assign(s);
    func_0000BD58(it.node->value, 4);
    s32 r = ((Sd4EB0Vtable *)((Sd4EB0Item *)it.node->value)->unk1C)->vC();
    if (r < 0) {
        func_0000BD58(it.node->value, 0x10);
    } else {
        func_00005438(self->unk38, it.node->value);
        func_0000BD58(it.node->value, 8);
    }
    Sd4EB0Item *item = (Sd4EB0Item *)it.node->value;
    void *w50 = self->unk50;
    func_0000BFB4(w50, self->unk38, M2C_FIELD(item->unk1C, void **, 4), item->unk10);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004EB0);
#endif

#if FW_VERSION == 100
extern const char D_0001F9B0[];
extern "C" s32 func_0000CC48(void *, void *, s32, s32);
struct SdAuto501C_1C { void **vt; paf::View *v24() { return ((paf::View *(*)(SdAuto501C_1C *)) vt[0x24/4])(this); } };
struct SdAuto501C_20 { u8 pad[0x60]; u8 *unk60; s32 unk64; };
struct SdAuto501C { u8 pad[0x1C]; SdAuto501C_1C *unk1C; SdAuto501C_20 *unk20; };
struct SdAuto501C_5 { u8 pad[0x24]; paf::SurfaceRCPtr<Rc_00003B4C> tex; };
struct SdAuto501C_6 { s32 unk0; s32 unk4; s32 unk8; };
extern "C" s32 func_0000501C(SdAuto501C *o, SdAuto501C_5 *dst, SdAuto501C_6 *info) {
    if (o == 0) return 0;
    paf::View *v = o->unk1C->v24();
    if (info != 0 && info->unk0 != 0 && info->unk4 != 0) {
        if (func_0000CC48(o, &dst->tex, info->unk0, info->unk8) != 0) {
            return 1;
        }
    }
    if (o->unk20->unk60 != 0) {
        delete[] o->unk20->unk60;
        o->unk20->unk60 = 0;
    }
    o->unk20->unk64 = 0;
    dst->tex = (Rc_00003B4C *) v->GetTexture(D_0001F9B0).ptr;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000501C);
#endif

#if FW_VERSION == 100
s32 func_00005148(void *o, u8 flag) {
    void *q = M2C_FIELD(o, void **, 0x38);
    void *p = M2C_FIELD(q, void **, 0x38);
    Class_00020098Ex *c = M2C_FIELD(q, Class_00020098Ex **, 0x20);
    s32 idx;
    void *obj;
    s32 job;
    idx = M2C_FIELD(p, s32 *, 0x330) != 0 ? M2C_FIELD(p, s32 *, 0x33C) : -1;
    obj = func_0000FC80(c, idx);
    if (obj == 0) {
        return 0;
    }
    func_0000BD58(obj, 2);
    job = flag ? Job_Start(0, (void (*)()) func_000052F4, (s32) o, -1, -1, (s32 (*)(s32)) func_000055E0) : Job_Start(0, (void (*)()) func_00005208, (s32) o, -1, -1, (s32 (*)(s32)) func_000055E0);
    func_0000AFC4(M2C_FIELD(M2C_FIELD(o, void **, 0x38), void **, 0x18), job);
    M2C_FIELD(obj, s32 *, 0xC) = job;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005148);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00008ADC(s32, s32);
extern "C" s32 func_00005208(void *a0) {
    void *q = M2C_FIELD(a0, void **, 0x38);
    s32 idx = -1;
    Class_00020098Ex *l = M2C_FIELD(q, Class_00020098Ex **, 0x20);
    if (M2C_FIELD(M2C_FIELD(q, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(q, void **, 0x38), s32 *, 0x33C);
    }
    void *r = func_0000FC80(l, idx);
    if (r == 0) {
        return -1;
    }
    void *u = M2C_FIELD(r, void **, 0x1C);
    func_00007824(u, 3);
    func_0000BD58(r, 4);
    SuTable10 *tb = M2C_FIELD(q, SuTable10 **, 0x28);
    void *w = M2C_FIELD(r, void **, 0x1C);
    ((VStr *) ((u8 *) w + 4))->Assign((const char *) func_00009C9C(tb, 0));
    func_0000501C(q, r, M2C_FIELD(q, s32 *, 0x54) + 0x584);
    func_00000974(u, (void *) (M2C_FIELD(q, s32 *, 0x54) + 0x80));
    func_0000BD58(r, 8);
    func_00008ADC(M2C_FIELD(a0, s32 *, 0x50), M2C_FIELD(q, s32 *, 0x54));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005208);
#endif

#if FW_VERSION == 100
extern "C" void func_00005438(void *, void *);
struct Sd52F4Vtable {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
struct Sd52F4Item {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    void *unk1C;
};
struct Sd52F4Obj {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[0x14];
    void *unk50;
};
extern "C" s32 func_000052F4(void *arg0, s32 arg1) {
    Sd52F4Obj *self = (Sd52F4Obj *)arg0;
    void *o = self->unk38;
    void *xm = M2C_FIELD(o, void **, 0x38);
    void *w20 = M2C_FIELD(o, void **, 0x20);
    s32 idx = -1;
    if (M2C_FIELD(xm, s32 *, 0x330) != 0) {
        idx = M2C_FIELD(xm, s32 *, 0x33C);
    }
    Sd52F4Item *item = (Sd52F4Item *)func_0000FC80((Class_00020098Ex *)w20, idx);
    if (item == NULL) {
        return -1;
    }
    func_0000E7E0((s32)item->unk1C);
    void *p1c = item->unk1C;
    const char *s = (const char *)func_00009C9C((SuTable10 *)M2C_FIELD(o, void **, 0x28), item->unk10);
    ((VStr *)((u8 *)p1c + 4))->Assign(s);
    if (Job_isCanceled(arg1) != 0) {
        return 0;
    }
    func_0000BD58(item, 4);
    s32 r = ((Sd52F4Vtable *)item->unk1C)->vC();
    if (r < 0) {
        func_0000BD58(item, 0x10);
    } else {
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
        func_00005438(self->unk38, item);
        func_0000BD58(item, 8);
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
    }
    void *p1c2 = item->unk1C;
    s32 id = item->unk10;
    void *w50 = self->unk50;
    func_0000C088((s32)w50, (s32)self->unk38, M2C_FIELD(p1c2, void **, 4), id);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000052F4);
#endif

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F9A8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F9AC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F9B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005438);

#if FW_VERSION == 100
void func_000055E0(s32 a, void *self, s32 job, s32 flag) {
    void *q;
    void *p;
    s32 idx;
    void *obj;
    Class_00020098Ex *c;
    func_0000B084(M2C_FIELD(M2C_FIELD(self, void **, 0x38), void **, 0x18), job, 3);
    q = M2C_FIELD(self, void **, 0x38);
    if (M2C_FIELD(q, u8 *, 0x51) != 0) {
        return;
    }
    if (a != 0) {
        return;
    }
    c = M2C_FIELD(q, Class_00020098Ex **, 0x20);
    p = M2C_FIELD(q, void **, 0x38);
    idx = M2C_FIELD(p, s32 *, 0x330) != 0 ? M2C_FIELD(p, s32 *, 0x33C) : -1;
    obj = func_0000FC80(c, idx);
    if (obj == 0) {
        func_0000BD58(0, 0x10);
        return;
    }
    if (flag == 0) {
        func_0000BD58(obj, 8);
    } else {
        func_0000BD58(obj, 0x10);
    }
    func_00002888(M2C_FIELD(self, void **, 0x38), (s32) obj);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000055E0);
#endif

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000056A8);

#if FW_VERSION == 100
static inline void ListPushFront5854(VList *l, void *p) {
    func_00005CE8(l, &p);
}
static inline void ListPushBack5854(VList *l, void *p) {
    func_00005D68(l, &p);
}

extern "C" s32 func_00005854(Class_00020098Ex *o, s32 pos) {
    VList *l = &o->list;
    if (l->count < o->unk3C) {
        Class_0001F5F8_2 *a = new Class_0001F5F8_2();
        if (a == 0) {
            return 0;
        }
        Class_000200B8_2 *p = new Class_0001FA18(o->owner, (s32) func_00002888);
        if (p == 0) {
            return 0;
        }
        func_0000BD60(p, pos, 1);
        func_0000EF10(p, (s32) a);
        s32 idx = -1;
        if (M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x330) != 0) {
            idx = M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x33C);
        }
        if (pos < idx) {
            ListPushFront5854(l, p);
        } else {
            ListPushBack5854(l, p);
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005854);
#endif

#if FW_VERSION == 100
struct SuWidgetV : paf::PhWidget { void KillTimerV(int id) __asm__("_ZN3paf9PhHandler11KillTimerCBEi"); };
extern "C" void func_00002EE4(s32, s32, s32);
extern const float D_0001F9A8;
s32 func_00005970(s32 a0, s32 a1) {
    void *arg0 = (void *) a0;
    void *arg1 = (void *) a1;
    s32 x = M2C_FIELD(arg1, s32 *, 0x1CC);
    func_00002EE4(x, M2C_FIELD(arg0, s32 *, 0x38), 0);
    ((paf::PhWidget *) arg1)->KillTimerCB(0xCC);
    ((SuWidgetV *) arg1)->KillTimerV(0x6E);
    ((paf::PhWidget *) arg1)->SetTimeout(0x6E, D_0001F9A8, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00005A50, arg0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005970);
#endif

void func_000059E4(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void ***, 0x1C);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_0001F9E0)));
    if (temp_v0 == 0) {

    } else {
        func_00005A50(temp_v0, 0, 0, (s32) arg0);
    }
}

#if FW_VERSION == 100
extern "C" void func_00005A50(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    void *s = M2C_FIELD(arg, void **, 0x38);
    if (M2C_FIELD(s, u8 *, 0x51) != 0) {
        return;
    }
    s32 idx;
    if (func_0000AFB8(M2C_FIELD(s, void **, 0x18)) != 0) {
        return;
    }
    idx = -1;
    void *l = M2C_FIELD(s, void **, 0x38);
    if (M2C_FIELD(l, s32 *, 0x330) != 0) {
        idx = M2C_FIELD(l, s32 *, 0x33C);
    }
    SuEntry34 *e = func_00009C9C(M2C_FIELD(s, SuTable10 **, 0x28), idx);
    func_0000BFB4(M2C_FIELD(arg, void **, 0x50), s, e, idx);
    float f = D_0001F9AC;
    w->SetInterval(0x65, f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000C378, M2C_FIELD(arg, void **, 0x50));
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) M2C_FIELD(s, void **, 0x1C))[9])(M2C_FIELD(s, void **, 0x1C));
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_0001F9E0);
    if (pg != 0) {
        pg->KillTimerCB(0xDC);
        pg->SetInterval(0xDC, f, func_00002A08, s);
        pg->KillTimerCB(0xCC);
        pg->SetInterval(0xCC, f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000D718, s);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005A50);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000064F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000042A8);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005B90);

void func_00005C50(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<Rc_00003B4C> *) arg0)->AddRef();
}
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION < 150
void func_00005CE8(VList *l, void *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    void **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    n->prev = l->head;
    l->count++;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}

void func_00005D68(VList *l, void *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    void **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    l->count++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}

void func_00005DE8(s32 arg0) {
    s32 o;
    s32 a;

    func_0000A2F4(*(void **) (D_00020A20 + 0x14), (paf::PhWidget *) arg0, (s32) func_00001B9C, D_00020A20);
    ((void (*)(s32, s32, s32)) func_00010930)(D_00020A20, arg0, D_00020A20);
    func_00009204(*(s32 *) (D_00020A20 + 0x28));
    o = *(s32 *) (D_00020A20 + 0x1C);
    a = *(s32 *) (D_00020A20 + 0x24);
    func_00008D54(a, arg0, (*(s32 (**)(s32)) (*(s32 *) o + 0x30))(o));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005E74);
#endif

#if FW_VERSION == 100
void func_00005E74(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else {
        func_00001EC8(D_00020A20, 0x80103009);
    }
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F9E0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001F9F8);
#endif

#if FW_VERSION == 100
#endif

#if FW_VERSION == 103
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FA18);
#endif

#if FW_VERSION == 100
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000205F0);
#endif

#if FW_VERSION == 100
void func_00005EB4(void) {
    s32 temp_s0;

    temp_s0 = D_00020A20;
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 0, (s32) "page_listdata");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 2, (s32) "savedata_title_text");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 3, (s32) "detail_text");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 4, (s32) "detail_sub_text");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 5, (s32) "mini_title_name");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 6, (s32) "mini_size");
    func_0000C524(M2C_FIELD(temp_s0, s32 *, 0x30), 7, (s32) "mini_makedate");
    func_0000623C(temp_s0, func_00001870((void *) temp_s0));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005EB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006838);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005F78);

s32 func_00006038(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        temp_v0 = func_0000618C(arg0, func_00001870(arg0));
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
            var_v1 = func_000067C8(arg0);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006038);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000069F0);
#endif

#if FW_VERSION == 100
struct SdAuto60A0 {
    u8 pad0[0x14];
    void *unk14;
    void *unk18;
    u8 pad1C[0x35];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};
extern "C" void func_000060A0(s32 err, SdAuto60A0 *o, s32 job, s32 res) {
    void *j = o->unk18;
    func_0000B084(j, job, 3);
    if (o->unk51 != 0) return;
    if (err != 0) return;
    if (res < 0) {
        if (res == (s32) 0x80101001) {
            o->unk58 = 1;
            void *m = o->unk14;
            func_0000A570(m, (s32) func_00001F34(0x80101001), (s32) func_00001EC8);
            return;
        }
        o->unk58 = 7;
        void *m = o->unk14;
        func_0000A570(m, (s32) func_00001F34(res), (s32) func_00001EC8);
        return;
    }
    s32 r = func_000068B4(o, 0, res);
    if (r < 0) {
        o->unk58 = 7;
        void *m = o->unk14;
        func_0000A570(m, (s32) func_00001F34(r), (s32) func_00001EC8);
        return;
    }
    s32 m = func_00001870(o);
    if (m == 2 || m == 3) {
        o->unk58 = 4;
    }
}
#endif

#if FW_VERSION == 100
struct SdInner_618C {
    u8 pad[4];
    u8 unk04;
    u8 pad2[0x17];
    u8 unk1C;
};

struct SdObj_618C {
    u8 pad[0x14];
    void *unk14;
    u8 pad2[0xC];
    SdInner_618C *unk24;
};

extern "C" s32 func_0000618C(void *arg0, s32 mode) {
    SdObj_618C *self = (SdObj_618C *) arg0;
    SdInner_618C *p = self->unk24;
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
            func_0000A570(self->unk14, 0x80103008, (s32) func_00001EC8);
            r = 0;
            break;
        }
    }
    return r;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000618C);
#endif

#if FW_VERSION < 150

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FAB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000623C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FB30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FB40);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FB50);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020AE8);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern const float D_0001FB60;
struct SdXm6360 { u8 pad0[0x20]; void *unk20; u8 pad24[0x14]; paf::PhXmList *unk38; };
extern "C" void func_00006360(paf::PhWidget *w) {
    SdXm6360 *o = (SdXm6360 *) D_00020A20;
    paf::PhXmList *l = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    void *t = o->unk20;
    o->unk38 = l;
    func_0000F76C(t, M2C_FIELD(l, s32 *, 0x334));
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetItemNum(0);
    paf::PhXmList *y = o->unk38;
    y->vfunc54(1, 0.0f);
    y->KillTimerCB(0x1000003);
    paf::PhXmList *z = o->unk38;
    z->ShowFade(D_0001FB60, 1, 0);
}
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FB60);
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006360);
#endif

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000642C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002EBC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000032FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000336C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000034F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000035E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003660);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003ED0);

void func_000040A8(struct Unk_func_000040A8_0 *arg0, s32 arg1) {
    func_00004140(arg0, arg1);
    arg0->unk20 = (s32) (arg0->unk20 + 1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000040D8);

void func_00004140(struct Unk_func_000040A8_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (arg0->unk24 != 0) {

        } else {
            func_000040D8();
        }
        arg0->unk14 = (s32) (arg0->unk14 + arg1);
    }
}

void func_00004198(struct Unk_func_000040A8_0 *arg0, s32 arg1) {
    func_00004140(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000041B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004260);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004388);

s32 func_00004504(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000098BC();
    var_v1 = 0x80101008;
    if (temp_v0 != 1) {
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
            var_v1 = 0x80101005;
            if (func_0000983C() != 1) {
                var_v1 = ((func_00009918() ^ 1) != 0) ? 0 : 0x80101009;
            }
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
void func_0000456C(M2C_UNK arg0) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000456C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006674);
#endif

#if FW_VERSION == 100
void func_00006674(void *arg0, void *arg1) {
    s32 temp_s0;
    void **temp_a0;

    temp_s0 = D_00020A20;
    if (temp_s0 != 0) {
        if (M2C_FIELD(arg1, s32 *, 0xC) != -1) {
            if (M2C_FIELD(temp_s0, s32 *, 0x58) >= 3) {
                func_0000C6BC(M2C_FIELD(temp_s0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x1CC));
                func_0000C82C(M2C_FIELD(temp_s0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x1CC), M2C_FIELD(arg1, s32 *, 0xC));
                temp_a0 = M2C_FIELD(temp_s0, void ***, 0x20);
                M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, void *), 0xC)(temp_a0, arg0);
                func_00005970((s32) M2C_FIELD(temp_s0, void ***, 0x20), (s32) arg0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007064);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000070CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000070F8);
#endif

#if FW_VERSION == 100
void func_00006714(s32 a)
{
    void *g = (void *) D_00020A20;
    s32 idx;
    void *j;
    Class_00020098Ex *l;

    if (M2C_FIELD(g, s32 *, 0x58) >= 3) {
        goto go;
    }
    return;
go:
    if (func_00001870(g) == 4) {
        l = M2C_FIELD(g, Class_00020098Ex **, 0x20);
        idx = -1;
        if (M2C_FIELD(M2C_FIELD(g, void **, 0x38), s32 *, 0x330) != 0) {
            idx = M2C_FIELD(M2C_FIELD(g, void **, 0x38), s32 *, 0x33C);
        }
        j = func_0000FC80(l, idx);
        if (j != 0 && M2C_FIELD(M2C_FIELD(j, void **, 0x1C), s32 *, 0x10) == 2) {
            return;
        }
    }
    func_00003328(a);
    func_000082F8(g, func_00001870(g));
}

s32 func_000067C8(void *self) {
    u8 b = 0;
    s32 r = func_0000189C(*(s32 *) ((u8 *) self + 0x54), &b);
    if (r < 0) {
        return (s32) func_00001F34(r);
    }
    u8 *p = *(u8 **) ((u8 *) self + 0x24);
    u8 c = b;
    p[0x29] = c;
    switch (func_00001870(self)) {
    case 2:
        return func_000069B0(self);
    case 3:
        return func_00006C28(self);
    case 4:
        return func_00006E94(self);
    case 5:
        return func_00007034(self);
    case 6:
        return ((s32 (*)(void *)) func_00004D0C)(self);
    case 7:
        return ((s32 (*)(void *)) func_000072E4)(self);
    default:
        return 0x80103008;
    }
}
#endif

#if FW_VERSION < 150
s32 func_000068B4(void *self, s32 a, s32 b)
{
    switch (func_00001870(self)) {
    case 2:
        return func_00006A1C(self, a, b);
    case 3:
        return func_00006CC4(self, a, b);
    case 4:
        return ((s32 (*)(void *, s32, s32)) func_00006F0C)(self, a, b);
    case 5:
        return func_000070E4(self, a, b);
    case 6:
        return ((s32 (*)(void *, s32, s32)) func_00004D50)(self, a, b);
    case 7:
        return func_00007308(self, a, b);
    default:
        return 0x80103008;
    }
}
#endif

#if FW_VERSION == 100
s32 func_000069B0(void *arg0) {
    s32 temp_a1;
    s32 var_v0;
    s32 var_v1;

    func_0000F76C(M2C_FIELD(arg0, void **, 0x20), 1);
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x54);
    var_v0 = func_00009668(M2C_FIELD(arg0, s32 *, 0x28), temp_a1 + 0x3C, temp_a1 + 0x4C, 1);
    if ((var_v0 < 0) || (var_v0 = func_00004EB0(M2C_FIELD(arg0, void **, 0x20), 0, M2C_FIELD(arg0, s32 *, 0x28)), var_v1 = 0, (var_v0 < 0))) {
        var_v1 = var_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000069B0);
#endif

#if FW_VERSION >= 282
s32 func_00004578(void) {
    return D_0001C234;
}

s32 func_00004584(struct Unk_func_00004584_0 *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) arg0->unk38 >= 2U) {
            func_0000456C(1);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000045D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000046A0);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001ACB8);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006A1C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006BB8);
#endif

#if FW_VERSION == 100
void func_00006BB8(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        func_0000CAE4(3, 0);
        func_0000CC40(M2C_FIELD(arg1, void **, 0x2C));
        if (arg0 == 0) {
            func_0000757C((s32) arg1);
        } else {
            func_00001EC8((s32) arg1, 0x80103009);
        }
    }
}

s32 func_00006C28(void *self)
{
    s32 r;
    s32 p;

    func_0000F76C(M2C_FIELD(self, void **, 0x20), 1);
    p = M2C_FIELD(self, s32 *, 0x54);
    r = (s32) func_00001F34(func_00009668(M2C_FIELD(self, s32 *, 0x28), p + 0x3C, p + 0x4C, 1));
    if (r < 0 && r != 0x80102101) {
        return r;
    }
    if (r == 0x80102101) {
        p = M2C_FIELD(self, s32 *, 0x54);
        func_00009668(M2C_FIELD(self, s32 *, 0x28), p + 0x3C, p + 0x4C, 0);
        return 2;
    }
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006C28);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FBD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006CC4);
#endif

#if FW_VERSION == 100
s32 func_00006E94(void *self)
{
    s32 n;
    s32 lim;
    void *p = M2C_FIELD(self, void **, 0x54);

    n = func_00009A68(M2C_FIELD(self, s32 *, 0x28), (u8 *) p + 0x3C, M2C_FIELD(p, s32 *, 0x60));
    if (n == 0) {
        return 0x80102101;
    }
    if (n < 0) {
        return n;
    }
    lim = M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x334);
    if (n < lim) {
        func_0000F76C(M2C_FIELD(self, void **, 0x20), n);
    } else {
        func_0000F76C(M2C_FIELD(self, void **, 0x20), lim);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006E94);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FC10);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FC14);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FC18);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FC1C);

#if FW_VERSION == 100
extern M2C_UNK D_0001ACB8;
struct XmL2738 : paf::PhWidget {
    void SetItemType(int, int) __asm__("_ZN3paf8PhXmList11SetItemTypeEii");
    void SetItemNum(int) __asm__("_ZN3paf8PhXmList10SetItemNumEi");
    void FocusIn(float) __asm__("_ZN3paf8PhXmList7FocusInEf");
    void BlinkStart(float) __asm__("_ZN3paf8PhXmList10BlinkStartEf");
};
struct Sd2738 { u8 pad[0x1C]; paf::View *unk1C; void *unk20; u8 pad24[4]; void *unk28; u8 pad2C[0xC]; XmL2738 *unk38; u8 pad3C[0x1C]; s32 unk58; };
s32 func_00006F0C(s32 a) {
    Sd2738 *o = (Sd2738 *) a;
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_000092F0(o->unk28);
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(200.0f, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
    s32 pg = v->PageRoot((char const *) &D_0001ACB8);
    if (pg) {
        void *w = o->unk20;
        ((void (*)(void *, s32)) (*(void ***) w)[4])(w, pg);
        func_000059E4(o->unk20);
        func_0000CAE4(3, 1);
        o->unk58 = 4;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006F0C);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000079B0);
#endif

#if FW_VERSION == 100
s32 func_00007034(void *self)
{
    s32 n;
    s32 idx;
    void *p = M2C_FIELD(self, void **, 0x54);
    void *x;

    n = func_00009784(M2C_FIELD(self, s32 *, 0x28), (u8 *) p + 0x3C, M2C_FIELD(p, s32 *, 0x60));
    x = M2C_FIELD(self, void **, 0x24);
    if (M2C_FIELD(x, u8 *, 0x29) != 0 && M2C_FIELD(x, s32 *, 0x20) == 1) {
        n = func_00008E80(x);
    }
    func_000056A8(M2C_FIELD(self, void **, 0x20));
    if (n > 0) {
        idx = M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x334);
        if (n < idx) {
            func_0000F76C(M2C_FIELD(self, void **, 0x20), n);
        } else {
            func_0000F76C(M2C_FIELD(self, void **, 0x20), idx);
        }
        return 0;
    }
    if (n == 0) {
        return 0x80102101;
    }
    return n;
}
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern const float D_0001FC24;
extern const float D_0001FC28;
s32 func_000070E4(void *self, s32 a, s32 b) {
    Sd2738 *o = (Sd2738 *) self;
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 n = func_000092F0(o->unk28);
    l->SetItemNum(n);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001FC24, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) o->unk1C)[9])(o->unk1C);
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_0001ACB8);
    if (__builtin_expect(pg != 0, 0)) {
        pg->KillTimerCB(0x32);
        pg->SetInterval(0x32, D_0001FC28, func_00007224, o);
    }
    func_0000CAE4(3, 1);
    o->unk58 = 4;
    return 0;
}

extern const float D_0001FC24 = 200.0f;
extern const float D_0001FC28 = 16.0f;
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000070E4);
#endif

#if FW_VERSION == 100
void func_00007224(paf::PhWidget *h, paf::PhTimer *a, int b, void *o) {
    void *p = M2C_FIELD(o, void **, 0x20);
    if (func_0000BDF0(M2C_FIELD(p, void **, 0x58))) {
        if (func_0000BDF0(M2C_FIELD(M2C_FIELD(o, void **, 0x20), void **, 0x5C)) && h) {
            register void *w __asm__("$6") = M2C_FIELD(o, void **, 0x20);
            (*(void (**)(void *, void *))(*(u8 **) w + 0x10))(w, h);
            func_000059E4(M2C_FIELD(o, void **, 0x20));
            ((SuWidgetV *) h)->KillTimerV(0x32);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007224);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004784);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004824);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000048AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004950);

s32 func_00004BDC(struct Unk_func_00004BDC_0 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00007824() >= 2) {
        var_v1 = 0x80103002;
        if (arg0 != NULL) {
            var_v1 = 0;
            if (arg0->unk64 != 0) {
                var_v1 = func_00004824(&arg0->unk64);
            }
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004C3C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004CB8);
#endif

#if FW_VERSION < 150
void func_00004D0C(s32 arg0) {
    func_00006E94(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004D0C);
#endif

#if FW_VERSION < 150
void func_00004D50(s32 arg0) {
    func_00006F0C(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004D50);
#endif

#if FW_VERSION == 100
s32 func_000072E4(void *arg0) {
    return __builtin_allegrex_min(func_0000927C(M2C_FIELD(arg0, s32 *, 0x28)), 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000072E4);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern const float D_0001FC2C;
extern "C" void func_000074A4(s32 arg0, void *arg1, s32 arg2, s32 arg3);
s32 func_00007308(void *self, s32 a, s32 b) {
    Sd2738 *o = (Sd2738 *) self;
    s32 n = func_000092F0(o->unk28);
    s32 m = M2C_FIELD(o->unk38, s32 *, 0x334);
    if (n < m) {
        void *t = o->unk20;
        func_0000F76C(t, func_000092F0(o->unk28));
    } else {
        func_0000F76C(o->unk20, m);
    }
    o->unk38->SetItemType(7, 0xFFFF);
    o->unk38->SetVisible(1, 0.0f);
    XmL2738 *l = o->unk38;
    s32 cnt = func_000092F0(o->unk28);
    l->SetItemNum(cnt);
    XmL2738 *w2 = o->unk38;
    w2->ShowFade(D_0001FC2C, 1, 0);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    void *w = M2C_FIELD(o, void **, 0x18);
    s32 job = (s32) Job_Start(0, (void (*)()) func_00007458, (s32) o, -1, -1, (s32 (*)(s32)) func_000074A4);
    func_0000AFC4(w, job);
    func_0000B084(M2C_FIELD(o, void **, 0x18), job, 2);
    return 0;
}

extern const float D_0001FC2C = 200.0f;
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007308);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007458);
#endif

#if FW_VERSION == 100
s32 func_00007458(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = func_000093F0(M2C_FIELD(arg0, s32 *, 0x28), 0, 0x800);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007E30);
#endif

#if FW_VERSION == 100
struct Sd74A4Host {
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
struct Sd74A4W20 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10(void *);
};
struct Sd74A4 {
    u8 pad0[0x18];
    void *unk18;
    Sd74A4Host *unk1C;
    Sd74A4W20 *unk20;
    u8 pad24[0x2D];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};
extern "C" void func_000074A4(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    Sd74A4 *o = (Sd74A4 *)arg1;
    void *root;
    void *j = o->unk18;
    func_0000B084(j, arg2, 3);
    if (o->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    if (arg3 < 0) {
        o->unk58 = 7;
    } else {
        func_0000CAE4(3, 1);
        root = o->unk1C->GetView()->PageRoot((const char *)&D_0001ACB8);
        if (root != NULL) {
            goto has_root;
        }
    }
    o->unk58 = 4;
    return;
has_root:
    o->unk20->v10(root);
    func_000059E4(o->unk20);
    o->unk58 = 4;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FC30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FC40);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FC44);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FC5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FC74);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020C28);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020C48);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0002085C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0002087C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FC94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FCB4);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FCD4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FCEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FD04);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020CAC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000208E0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FD18);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FD38);

void func_0000757C(s32 arg0) {
    void **o = M2C_FIELD(arg0, void ***, 0x1C);
    s32 page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot((const char *) &D_0001FC30);

    if (page != 0) {
        ((paf::PhWidget *) page)->SetInterval(0x1F4, D_0001FD38, func_000075EC, (void *) arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000757C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000075EC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008290);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000083E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000083EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000843C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000085C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000085C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008618);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008664);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000078D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007C6C);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
namespace vsh {
int Infobar_Close();
}
void func_0000809C(s32 a0, void *arg1) {
    void **o;
    s32 page;
    s32 st;

    if (arg1 == NULL) {
        return;
    }
    func_0000CC40(M2C_FIELD(arg1, void **, 0x2C));
    o = M2C_FIELD(arg1, void ***, 0x1C);
    page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot((const char *) &D_0001FC30);
    if (page == 0) {
        return;
    }
    st = func_00001870(arg1);
    if (st < 2) {
        return;
    }
    switch (st) {
    case 2:
    case 3:
    case 4:
    case 5:
        func_0000335C(page);
        func_0000CAE4(2, 0);
        vsh::Infobar_Close();
        func_00001EC8(arg1, 0);
        break;
    case 6:
    case 7:
        func_0000C6BC(M2C_FIELD(arg1, s32 *, 0x2C), page);
        func_0000CAE4(3, 1);
        func_0000817C((s32) arg1);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000809C);
#endif

#if FW_VERSION == 100
struct Sd817C { u8 pad[0x14]; void *unk14; u8 pad18[8]; u8 *unk20; u8 pad24[4]; u8 *unk28; u8 *unk2C; u8 pad30[8]; XmL2738 *unk38; u8 pad3C[0x1C]; s32 unk58; };
extern const float D_0001FD54;
extern const float D_0001FD58;
void func_0000817C(s32 a) {
    Sd817C *o = (Sd817C *) a;
    func_0000CC40(o->unk2C);
    if (func_000092F0(o->unk28) == 0) {
        func_0000CAE4(1, 0);
        void *h = o->unk14;
        o->unk58 = 7;
        func_0000A570(h, 0x80102101, (s32) func_00001EC8);
        return;
    }
    float f = D_0001FD54;
    float g = D_0001FD58;
    o->unk38->ShowFade(f, 1, 0);
    ((paf::PhXmList *) o->unk38)->SetOtherItemAlpha(g, f, 0.0f);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    u8 *w5 = o->unk20;
    o->unk2C[0x10] = 1;
    M2C_FIELD(w5, s32 *, 0x54) = -1;
    func_000059E4(w5);
    o->unk58 = 4;
}
extern const float D_0001FD54 = 200.0f;
extern const float D_0001FD58 = 1.0f;
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000817C);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008D84);
#endif

#if FW_VERSION == 100
void func_00008274(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if (arg0 != NULL) {
        func_0000CC40(M2C_FIELD(arg0, void **, 0x2C));
        func_0000CAE4(3, 1);
        temp_a0 = M2C_FIELD(arg0, void ***, 0x1C);
        temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_0001FC30)));
        if (temp_v0 != 0) {
            func_00003924(temp_v0, (s32) arg0, 0);
        }
        func_0000817C((s32) arg0);
    }
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FD5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FD6C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FD84);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FD88);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FDA4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008E2C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008F30);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000082F8);
#endif

#if FW_VERSION == 100
extern "C" void func_00008814(s32 arg0, void *arg1, s32 arg2, s32 arg3);
extern M2C_UNK D_0001FD6C;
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
void func_00008434(s32 arg0) {
    if (M2C_FIELD((void *)arg0, s32 *, 0x58) >= 3) {
        goto run;
    }
    return;
run:
    switch (func_00001870((void *)arg0)) {
    case 5: {
        void *w18 = M2C_FIELD((void *)arg0, void **, 0x18);
        s32 job = Job_Start(0, (void (*)())&func_000087CC, (void *)arg0, -1, -1, (void (*)())&func_00008814);
        func_0000AFC4(w18, job);
        func_0000B084(M2C_FIELD((void *)arg0, void **, 0x18), job, 2);
        return;
    }
    case 6:
    case 7: {
        void *root = M2C_FIELD((void *)arg0, ViewHost **, 0x1C)->GetView()->PageRoot(D_0001FD5C);
        if (root != NULL) {
            void **v1c = M2C_FIELD((void *)arg0, void ***, 0x1C);
            s32 txt = scePaf_BB3CBD19(M2C_FIELD(*v1c, s32 (**)(void **), 0x24)(v1c), &D_0001FD6C, -1);
            struct { VWStr s; s32 pad[6]; } sp;
            sp.s.buf = (u16 *)&PRX_ZERO;
            sp.s.len = 0;
            sp.s.Assign((const u16 *)txt);
            func_0000CB64(M2C_FIELD((void *)arg0, s32 *, 0x2C), M2C_FIELD(root, s32 *, 0x1D0), (s32)&sp, 0, (s32)&func_000086F8, 2, 1, arg0);
            ((Str_00003AAC *)&sp)->~Str_00003AAC();
        }
        return;
    }
    default:
        func_0000757C(arg0);
        return;
    }
}

void func_00004D94(s32 arg0) {
    func_0000757C(arg0);
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008434);

void func_00004D94(s32 arg0) {
    func_0000757C(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004D94);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern const float D_0001FDD0;
extern "C" void func_00003390(void *pg, void *o);
extern "C" void func_0000372C(paf::PhWidget *w, paf::PhTimer *t, int id, void *o);
extern "C" void func_000085C4(void *o) {
    void **v;
    void *r;
    u8 *x;
    s32 idx;
    paf::PhWidget *pg;
    if (o == 0) return;
    idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0 ? M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C) : -1;
    if (idx < 0) return;
    r = func_0000FC80(M2C_FIELD(o, Class_00020098Ex **, 0x20), idx);
    if (r == 0) return;
    x = M2C_FIELD(r, u8 **, 0x1C);
    if (x == 0) return;
    func_00002988(o, (M2C_FIELD(x, s32 *, 0x10) ^ 3) != 0);
    v = M2C_FIELD(o, void ***, 0x1C);
    pg = ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageRoot(D_0001FD5C);
    if (pg != 0) {
        if (M2C_FIELD(x, s32 *, 0x10) == 3) {
            func_00003390(pg, o);
        } else {
            pg->KillTimerCB(0xCA);
            float t = D_0001FDD0;
            pg->SetInterval(0xCA, t, func_0000372C, o);
        }
    }
    func_00008434((s32) o);
}
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FDD0);
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000085C4);
#endif

void func_00004DD8(s32 arg0) {
    func_00008434(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004DD8);
#endif

#if FW_VERSION < 150
void func_000086DC(s32 arg0) {
    func_00008434(arg0);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FDD4);

void func_000086F8(s32 a0, void *arg1) {
    s32 x = M2C_FIELD(arg1, s32 *, 0x2C);

    func_0000CC40((void *) x);
    if (a0 != 0) {
        void **o = M2C_FIELD(arg1, void ***, 0x1C);
        s32 page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot(D_0001FD5C);

        if (page != 0) {
            func_0000D534(page, arg1, 0);
            ((paf::PhWidget *) page)->SetTimeout(0x1F6, D_0001FDD4, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000087B0, arg1);
        }
    } else if (arg1 != NULL) {
        func_0000757C((s32) arg1);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000086F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009404);
#endif

#if FW_VERSION == 100
void func_000087B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000817C(arg3);
}

s32 func_000087CC(void *arg0) {
    s32 idx = -1;
    void *q = M2C_FIELD(arg0, void **, 0x38);
    void *l = M2C_FIELD(arg0, void **, 0x20);
    void *r;

    if (M2C_FIELD(q, s32 *, 0x330) != 0) {
        idx = M2C_FIELD(q, s32 *, 0x33C);
    }
    r = func_0000FC80(l, idx);
    return func_00009D6C(M2C_FIELD(M2C_FIELD(r, void **, 0x1C), s32 *, 4)) ? 1 : 2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000087CC);
#endif

#if FW_VERSION == 100
extern const u16 D_0001FD84[];
extern M2C_UNK D_0001FD88;
extern M2C_UNK D_0001FDA4;
struct Sd8814 {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1C[0x35];
    u8 unk51;
};
extern "C" void func_00008814(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    Sd8814 *o = (Sd8814 *)arg1;
    void *j = o->unk18;
    func_0000B084(j, arg2, 3);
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
    sp.s.Assign(D_0001FD84);
    if (arg3 == 1) {
        paf::View *view = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_0001FDA4, -1);
        sp.s.Assign((const u16 *)txt);
    } else if (arg3 == 2) {
        if (func_00001870(arg1) == 5) {
            func_0000757C((s32)arg1);
            goto cleanup;
        }
        paf::View *view = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_0001FD88, -1);
        sp.s.Assign((const u16 *)txt);
    }
    root = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView()->PageRoot(D_0001FD5C);
    if (root != NULL) {
        goto show_dlg;
    }
cleanup:
    ((Str_00003AAC *)&sp)->~Str_00003AAC();
    return;
show_dlg:
    func_0000CB64(M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(root, s32 *, 0x1D0), (s32)&sp, 0, (s32)&func_0000898C, 2, 0, (s32)arg1);
    goto cleanup;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008814);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000898C);
#endif

#if FW_VERSION == 100
void func_0000898C(s32 arg0, void *arg1) {
    func_0000CAE4(3, 0);
    func_0000CC40(M2C_FIELD(arg1, void **, 0x2C));
    if (arg0 == 0) {
        func_0000757C((s32) arg1);
    } else {
        func_00001EC8((s32) arg1, 0x80103009);
    }
}

Class_0001FDE0::Class_0001FDE0(s32 arg1) : Class_0001FE90(arg1) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_0001FDE0::Class_0001FDE0(s32 arg1) : Class_0001FE90((int) (arg1)) {
}
#endif

#if FW_VERSION < 150
Class_0001FDE0::~Class_0001FDE0() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000980C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000098B0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001232C(void *, u32, s32);
struct Sd8ADC54 {
    u8 pad0[0x7C];
    u32 unk7C;
};
struct Sd8ADCInfo {
    u8 pad0[0xC];
    u32 unkC;
    u8 pad10[8];
    u32 unk18;
    u8 pad1C[4];
    s32 unk20;
    u8 pad24[5];
    u8 unk29;
};
struct Sd8ADCSub {
    u8 pad0[0x24];
    Sd8ADCInfo *unk24;
    u8 pad28[0x2C];
    Sd8ADC54 *unk54;
};
struct Sd8ADC {
    u8 pad0[4];
    Sd8ADCSub *unk4;
    u8 pad8[0x10];
    u32 unk18;
};
extern "C" s32 func_00008ADC(s32 arg0, s32 arg1) {
    Sd8ADC *self = (Sd8ADC *)arg0;
    Sd8ADCSub *sub = self->unk4;
    if (sub == NULL) {
        func_0000BD58(self, 0x10);
        return -1;
    }
    func_0000BD58(self, 4);
    Sd8ADCInfo *info = sub->unk24;
    s32 err;
    if (info->unk29 != 0) {
        switch (info->unk20) {
        case 0:
            err = 0x80101081;
            goto fail_calc;
        case 1:
            err = func_00008E80(info);
            if (err < 0) {
                info = sub->unk24;
                goto fail_calc;
            }
            break;
        case 2:
            err = 0x80101088;
            goto fail_calc;
        }
    }
    {
        void *p54 = sub->unk54;
        Sd8ADCInfo *i2 = self->unk4->unk24;
        err = func_0001232C(p54, i2->unk18 * i2->unkC, 1);
        if (err < 0) {
            self->unk18 = 0;
            func_0000BD58(self, 0x10);
            return err;
        }
        self->unk18 = err;
        func_0000BD58(self, 8);
        return 0;
    }
fail_calc:
    {
        u32 blk = info->unk18 * info->unkC;
        u32 a = (func_00012FC0() + blk - 1) / blk;
        u32 b = (sub->unk54->unk7C + blk - 1) / blk;
        self->unk18 = (a + b) * blk;
        func_0000BD58(self, 0x10);
        return err;
    }
}

Class_0001FE08::Class_0001FE08(s32 arg1, bool arg2, bool arg3) {
    unk8 = arg1;
    unk4 = 0;
    unk1C = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk18 = 0;
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk29 = 0;
    unk1D = (arg2 == 1) | ((arg3 == 1) << 1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008CAC);
#endif

#if FW_VERSION < 150
Class_0001FE08::~Class_0001FE08() {
}

#if FW_VERSION == 100
s32 func_00008D54(s32 a0, s32 a1, s32 a2) {
    u8 *arg0 = (u8 *)a0;
    paf::PhWidget *arg1 = (paf::PhWidget *)a1;
    void *arg2 = (void *)a2;
    if (arg2 != NULL && arg1 != NULL) {
        paf::PhEvent ev;
        if (arg0[0x1D] & 1) {
            ev.type = (ev.type & 0xFFFF0000) | 0x401;
            s32 r = M2C_FIELD(arg2, s32 (**)(void), 0x5C)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008FC8(arg1, &ev, arg0);
        }
        if (arg0[0x1D] & 2) {
            ev.type = (ev.type & 0xFFFF0000) | 0x400;
            s32 r = M2C_FIELD(arg2, s32 (**)(void), 0x58)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008FC8(arg1, &ev, arg0);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008D54);
#endif
#endif

#if FW_VERSION < 103
s32 func_00008E48(void *arg0, u32 arg1) {
    s32 var_v1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_v1 = 0;
    if (temp_v0 >= 2U) {
        var_v1 = arg1 < (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2));
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
s32 func_00009C9C_h(void *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FDE0);

#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
namespace paf { void Sleep(int); }
extern "C" s32 sceKernelSysClock2USec(void *clock, u32 *sec, u32 *usec);
s32 func_00008E80(void *o) {
    u32 t0[2];
    u32 t1[2];
    u32 s0, u0, s1, u1;
    s32 r;
    if (sceKernelGetSystemTime(t0) != 0) {
        r = -1;
        goto end;
    }
    sceKernelSysClock2USec(t0, &s0, &u0);
    for (;;) {
        if (M2C_FIELD(o, s32 *, 0x20) >= 2) {
            break;
        }
        if (sceKernelGetSystemTime(t1) != 0) {
            r = 0x80101081;
            goto end;
        }
        sceKernelSysClock2USec(t1, &s1, &u1);
        if ((s32) (s1 - s0) >= 0x3D) {
            r = 0x8010108A;
            goto end;
        }
        paf::Sleep(1000);
    }
    r = ((M2C_FIELD(o, s32 *, 0x24) & 0x10) ? 0x7FEFEF78 : 0) + 0x80101088;
end:
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008E80);
#endif
#endif

#if FW_VERSION == 100
s32 func_00008F64(void *arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0x20)) {
    case 0:
        r = 0x80101081;
        break;
    case 1:
        goto check;
    case 2:
        r = 0x80101081;
        break;
    default:
    check:
        r = (M2C_FIELD(arg0, s32 *, 0x24) & 0x10) ? 0 : 0x80101088;
        break;
    }
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009BC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009C2C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008FC8);

Class_0001FDF8::Class_0001FDF8() {
    Init();
}

Class_0001FDF8::~Class_0001FDF8() {
    Clear();
}
#endif

#if FW_VERSION == 100
void Class_0001FDF8::Init() {
    unk4 = 0;
    unk5 = 0;
    unk8 = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009204);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009220);
#endif

#if FW_VERSION == 100
s32 func_00009220(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 != 0) {
        var_v0 = _ZdaPv(var_v0);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    M2C_FIELD(arg0, s8 *, 4) = 0;
    return var_v0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 d927C(s32 a0, s32 arg1) __asm__("func_0000927C");
extern "C" s32 d927C(s32 a0, s32 arg1) {
    void *arg0 = (void *) a0;
    s32 r = func_000142A8(a0, arg1);
    M2C_FIELD(arg0, u8 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 8) = r;
    if (r > 0) {
        return 0;
    }
    if (r == 0) {
        return 0x80102101;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (r == 0x80081001) {
        return 0x80101001;
    }
    return 0x80102101;
}
#else
#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000927C);
#endif
#endif
#if FW_VERSION < 150

s32 func_000092F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_000092F8(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_a0 != 0) {
            var_v1 = temp_a0 + (arg1 * 0x34) + 0x20;
        }
    }
    return var_v1;
}

void func_00009338(void *t, s32 idx)
{
    u8 *e;

    if (idx < 0) {
        goto clr;
    }
    if (idx > M2C_FIELD(t, s32 *, 8)) {
        goto clr;
    }
    if (M2C_FIELD(t, u8 **, 0xC) == 0) {
        goto clr;
    }
    e = M2C_FIELD(t, u8 **, 0xC) + idx * 0x34;
    if (func_00011E08((const char *) e, e + 0x20) >= 0) {
        return;
    }
clr:
    sce_paf_private_memset(M2C_FIELD(t, u8 **, 0xC) + idx * 0x34 + 0x20, 0, 0x10);
}

s32 func_000093CC(s32 arg0, s32 arg1) {
    func_000094AC(arg0, 0, -1);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000093F0(void *self, s32 x, s32 n0)
{
    s32 n;
    s32 ret;
    SuEntry34 *buf;

    if (M2C_FIELD(self, SuEntry34 **, 0xC) != 0) {
        delete[] M2C_FIELD(self, SuEntry34 **, 0xC);
        M2C_FIELD(self, SuEntry34 **, 0xC) = 0;
    }
    n = n0 > M2C_FIELD(self, s32 *, 8) ? M2C_FIELD(self, s32 *, 8) : n0;
    buf = new SuEntry34[n];
    M2C_FIELD(self, SuEntry34 **, 0xC) = buf;
    ret = -100;
    if (buf != 0) {
        ret = func_00014398((u8 *) buf, n, x);
        if (ret >= 0) {
            M2C_FIELD(self, s32 *, 8) = n;
            M2C_FIELD(self, SuEntry34 **, 0x10) = M2C_FIELD(self, SuEntry34 **, 0xC);
            func_000093CC((s32) self, n);
            M2C_FIELD(self, u8 *, 5) = 1;
            ret = M2C_FIELD(self, s32 *, 8);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000093F0);
#endif

#if FW_VERSION == 100
s32 func_000094AC(s32 arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = M2C_FIELD(arg0, s32 *, 8);
    }
    func_0000BC4C(M2C_FIELD(arg0, char **, 0x10) + idx * 0x34, n, 0x34, func_0000950C);
    return M2C_FIELD(arg0, s32 *, 8);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000094AC);
#endif

#if FW_VERSION == 100
s32 func_0000950C(const char *a, const char *b) {
    s32 r;

    if ((r = func_000095B4(a + 0x20, b + 0x20)) != 0) {
        return r;
    }
    return func_00009568(a, b);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000950C);
#endif

#if FW_VERSION == 100
s32 func_00009568(const char *a, const char *b) {
    const char *p = a;

    do {
        s8 c = *p++;
        s8 d = *b++;

        if (c < d) {
            return 1;
        }
        if (c > d) {
            return -1;
        }
        if (c == 0) {
            return 0;
        }
    } while (p - a < 0x21);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009568);
#endif

#if FW_VERSION < 150
s32 func_000095B4(const char *a0, const char *b0)
{
    const u16 *p = (const u16 *) a0;
    const u16 *q = (const u16 *) b0;
    u32 a;
    u32 b;

    a = (p[0] << 16) | p[1];
    b = (q[0] << 16) | q[1];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[2] << 16) | p[3];
    b = (q[2] << 16) | q[3];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[4] << 16) | p[5];
    b = (q[4] << 16) | q[5];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    return 0;
}

#if FW_VERSION == 100
s32 func_00009668(s32 self_, s32 a, s32 b, M2C_UNK c) {
    void *self = (void *) self_;
    u8 buf[0x30];
    s32 r;
    r = func_000147F4(a, b, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    if (M2C_FIELD(self, u8 **, 0xC) != 0) {
        delete[] M2C_FIELD(self, u8 **, 0xC);
    }
    M2C_FIELD(self, u8 **, 0xC) = new u8[0x34];
    if (M2C_FIELD(self, u8 **, 0xC) == 0) {
        return -100;
    }
    sce_paf_private_memcpy(M2C_FIELD(self, u8 **, 0xC), buf, 0x20);
    sce_paf_private_memset(M2C_FIELD(self, u8 **, 0xC) + 0x20, 0, 0x10);
    M2C_FIELD(self, s32 *, 8) = 1;
    M2C_FIELD(self, u8 **, 0x10) = M2C_FIELD(self, u8 **, 0xC);
    if (func_00009D6C((s32) buf) == 0) {
        return 0x80102101;
    }
    func_00011E08((const char *) buf, M2C_FIELD(self, u8 **, 0xC) + 0x20);
    M2C_FIELD(self, u8 *, 5) = 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009668);
#endif

s32 func_0000974C(void *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xC);
    var_a2 = 0;
    if ((temp_v1 != 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        var_a2 = M2C_FIELD(((arg1 * 0x34) + temp_v1), s32 *, 0x30);
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009784);
#endif

#if FW_VERSION == 100
s32 func_00009A4C(void *arg0, s32 arg1) {
    u8 *p;

    p = M2C_FIELD(arg0, u8 **, 0x14);
    if (p == NULL) {
        return 0;
    }
    return p[arg1];
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009A4C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009A68);

SuEntry34 *func_00009C9C(SuTable10 *t, s32 i) {
    if (t->count < i) {
        return &D_0001FDE8;
    }
    return &t->items[i];
}

s32 func_00009CCC(void *o, s32 i) {
    char buf[0x20];
    s32 x = M2C_FIELD(o, s32 *, 8);
    s32 n;

    if (M2C_FIELD(o, char **, 0x10) == 0) {
        return -1;
    }
    n = sce_paf_private_strlen(M2C_FIELD(o, char **, 0x10) + i * 0x34);
    sce_paf_private_memcpy(buf, M2C_FIELD(o, char **, 0x10) + i * 0x34, n);
    buf[n] = 0;
    func_00009EF0(M2C_FIELD(o, s32 *, 0xC), x, buf);
    M2C_FIELD(o, s32 *, 8) = M2C_FIELD(o, s32 *, 8) - 1;
    return 0;
}

s32 func_00009D6C(s32 arg0) {
    return func_00014554(arg0) != 0;
}

s32 func_00009D8C(s32 a, s32 b) {
    char path[0x20];

    if (func_000147F4(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_00014554((s32) path) != 0;
}

s32 func_00009DC8(s32 arg0) {
    return func_000146CC(arg0) != 0;
}

s32 func_00009DE8(s32 a, s32 b) {
    char path[0x20];

    if (func_000147F4(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_000146CC((s32) path) != 0;
}

s32 func_00009E24(void *self, s32 x, VStr *out)
{
    char buf[0x20];
    s32 r;

    out->Assign((const char *) &D_0001FDE8);
    r = func_000147F4((s32) self, x, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    Str_0000053C tmp;
    ((VStr *) &tmp)->Assign(buf);
    *out = *(VStr *) &tmp;
    return 0;
}

s32 func_00009ECC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return __builtin_allegrex_min(func_000147F4(arg0, arg1, arg2, arg3), 0);
}

#if FW_VERSION == 100
struct SaveDirEntry {
    char name[0x34];
};
s32 func_00009EF0(s32 a, s32 b, const char *name) {
    SaveDirEntry *arr = (SaveDirEntry *)a;
    u32 i;
    for (i = 0; i < (u32)b; i++) {
        if (sce_paf_private_strcmp(arr[i].name, name) == 0) {
            i++;
            break;
        }
    }
    for (; i < (u32)b; i++) {
        sce_paf_private_memcpy(&arr[i - 1], &arr[i], 0x20);
    }
    b--;
    arr[b].name[0] = '\0';
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009EF0);
#endif

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}

Class_0001FE18::~Class_0001FE18() {
}
#endif

#if FW_VERSION == 100
struct VAlloc_0000A6C0 {
    ~VAlloc_0000A6C0() {}
};
void func_0000A6C0(void *self, const VAlloc_0000A6C0 &a) __asm__("func_0000A6C0");
Class_0001FE30::Class_0001FE30(s32 arg1, s32 arg2) {
    new ((char *) this + 4) Arr_0000A670(VAlloc_0000A670());
    func_0000A6C0((char *) this + 0x24, VAlloc_0000A6C0());
    unk38 = arg1;
    unk34 = arg2;
    unk18 = 0;
    unk1C = 0;
    ((Arr_00004210 *) ((char *) this + 4))->Clear();
    unk14 = 0;
    unk20 = 0;
    unk21 = 0;
    ((Arr_0000A670 *) ((char *) this + 0x24))->Clear();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A09C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A13C);
#endif

#if FW_VERSION == 100
Class_0001FE30::~Class_0001FE30() {
    void *temp_s1;

    temp_s1 = ((char *)this + 0x24);
    ((Arr_0000A670 *) temp_s1)->Clear();
    func_0000A6D0((s32) temp_s1);
    ((Arr_0000A670 *) ((char *) this + 4))->~Arr_0000A670();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 _ZN14Class_0001FE30D2Ev(s32 arg0) {
    s32 temp_s1;

    (*(void **)(arg0)) = &D_0001FE30;
    temp_s1 = arg0 + 0x24;
    func_0000A710(temp_s1);
    func_0000A6D0(temp_s1);
    return func_0000A680(arg0 + 4);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_0001FE30D1Ev);

s32 _ZN14Class_0001FE30D0Ev(s32 arg0) {
    s32 temp_s0;

    (*(void **)(arg0)) = &D_0001FE30;
    temp_s0 = arg0 + 0x24;
    func_0000A710(temp_s0);
    func_0000A6D0(temp_s0);
    func_0000A680(arg0 + 4);
    return _ZdlPv(arg0);
}
#endif

#if FW_VERSION < 150
void func_0000A2DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
}
#endif

#if FW_VERSION == 100
void func_0000A2F4(void *arg0, paf::PhWidget *w, s32 a2, s32 a3) {
    void *p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x24);
    w->SetCallBack(0x80004, func_00008FC8, p);
    M2C_FIELD(arg0, s32 *, 0x18) = a2;
    M2C_FIELD(arg0, s32 *, 0x1C) = a3;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A2F4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FDE0);

#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FDE8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FDF8);


INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FE08);
#endif

#if FW_VERSION == 100
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FE18);
#endif

#if FW_VERSION == 100
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern "C" void func_0000A434(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_0000A358(void *o, paf::PhWidget *w, s32 c) {
    SuElem20 e;
    void *p;
    func_0000A2DC(&e, (s32) w);
    p = (char *) o + 0x24;
    e.unk4 = M2C_FIELD(p, s32 *, 4) + 0x12C;
    e.unk10 = c;
    func_0000A764(p, &e);
    w->SetInterval(e.unk4, 16.0f, func_0000A434, M2C_FIELD(o, void **, 0x38));
}
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FE24);
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A358);
#endif

void func_0000A3D4(void *arg0, s32 arg1)
{
    Vec20 *v = (Vec20 *) ((u8 *) arg0 + 0x24);
    ((paf::PhWidget *) arg1)->KillTimerCB(v->back().unk4);
    func_0000A808(v);
    M2C_FIELD(arg0, u8 *, 0x20) = 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A434);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A564);
#endif

#if FW_VERSION == 100
void func_0000A564(s32 arg0, s32 arg1, s32 *arg2) {
    *arg2 = 2;
}

void func_0000A570(void *arg0, s32 arg1, s32 arg2) {
    Elem20 *e;

    M2C_FIELD(arg0, u8 *, 0x21) = 0;
    e = &((Vec20 *) ((u8 *) arg0 + 0x24))->back();
    e->unk8 = arg1;
    e->unkC = arg2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A570);
#endif

#if FW_VERSION == 100
void func_0000A59C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0000A84C((u8 *) arg0 + 4, &arg1);
        M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)(arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A59C);
#endif

#if FW_VERSION < 150
void func_0000A5F0(s32 arg0, void *arg1) {
    Elem20 *e = &((Vec20 *) ((u8 *) M2C_FIELD(arg1, void **, 0x14) + 0x24))->back();
    if (e->unkC != 0) {
        func_0000CAE4(2, 0);
        ((void (*)(s32, s32)) e->unkC)(e->unk10, e->unk8);
    }
    e->unk8 = 0;
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u8 *, 0x21) = 0;
}
#endif

#if FW_VERSION == 100
Arr_0000A670::Arr_0000A670(const VAlloc_0000A670 &) : data(NULL), count(0), capacity(0) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000A670(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION == 100
Arr_0000A670::~Arr_0000A670() {
    VArrElem *d = data;

    if (d != NULL) {
        s32 i;

        for (i = count - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(d);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A680);
#endif

#if FW_VERSION < 150
void func_0000A6C0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION == 100
void func_0000A6D0(s32 arg0) {
    void *data = M2C_FIELD(arg0, void **, 0);

    if (data != NULL) {
        s32 i;

        for (i = M2C_FIELD(arg0, s32 *, 4) - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(data);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A6D0);
#endif

#if FW_VERSION == 100
void Arr_0000A670::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A710);
#endif

#if FW_VERSION < 150
void func_0000A764(void *arr, const void *e)
{
    SuElem20 *slot;
    s32 n = M2C_FIELD(arr, s32 *, 4);

    if (M2C_FIELD(arr, s32 *, 8) < n + 1) {
        func_0000A8C8((s32) arr, M2C_FIELD(arr, s32 *, 8) + 10);
        n = M2C_FIELD(arr, s32 *, 4);
    }
    slot = M2C_FIELD(arr, SuElem20 **, 0) + n;
    if (slot != 0) {
        *slot = *(const SuElem20 *) e;
        n = M2C_FIELD(arr, s32 *, 4);
    }
    M2C_FIELD(arr, s32 *, 4) = n + 1;
}

void func_0000A808(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000A8C8((s32) arg0, temp_v1 - 0xA);
    }
}

void func_0000A84C(void *arr, const s32 *v) {
    if (M2C_FIELD(arr, s32 *, 8) < M2C_FIELD(arr, s32 *, 4) + 1) {
        func_0000A9C0(arr, M2C_FIELD(arr, s32 *, 8) + 10);
    }
    s32 *slot = &M2C_FIELD(arr, s32 **, 0)[M2C_FIELD(arr, s32 *, 4)];
    if (__builtin_expect(slot != 0, 1)) {
        *slot = *v;
    }
    M2C_FIELD(arr, s32 *, 4) = M2C_FIELD(arr, s32 *, 4) + 1;
}

#if FW_VERSION == 100
struct Vec20Full {
    Elem20 *data;
    s32 count;
    s32 cap;
};

void func_0000A8C8(s32 a0, s32 n) {
    Vec20Full *self = (Vec20Full *)a0;
    if (self->data == NULL) {
        self->data = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
        self->cap = n;
        return;
    }
    Elem20 *p = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
    Elem20 *old;
    s32 i = 0;
    if (i < self->count) {
        old = self->data;
        do {
            Elem20 *dst = &p[i];
            const Elem20 &src = old[i];
            if (dst != NULL) {
                *dst = src;
            }
            i++;
        } while (i < self->count);
    } else {
        old = self->data;
    }
    for (s32 j = 0; j < self->count; j++) {
        old[j].~Elem20();
    }
    sce_paf_private_free2(old);
    self->data = p;
    self->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A8C8);
#endif

#if FW_VERSION == 100
struct M67E { s32 v; ~M67E() {} };
struct M67A { M67E *data; s32 count; s32 capacity; };
extern "C" void func_0000A9C0(void *arg0, s32 n) {
    M67A *a = (M67A *) arg0;
    if (a->data == 0) {
        a->data = (M67E *) sce_paf_private_malloc2(n * 4);
        a->capacity = n;
        return;
    }
    M67E *nd = (M67E *) sce_paf_private_malloc2(n * 4);
    s32 i = 0;
    if (a->count > 0)
    do {
        M67E *s = &a->data[i];
        M67E *p = &nd[i];
        if (p != 0) {
            *p = *s;
        }
        i++;
    } while (i < a->count);
    M67E *old = a->data;
    for (s32 i = 0; i < a->count; i++) {
        old[i].~M67E();
    }
    sce_paf_private_free2(old);
    a->data = nd;
    a->capacity = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A9C0);
#endif
#endif

#if FW_VERSION == 100
Class_0001FE50::Class_0001FE50(s32 arg1) {
    unk4 = arg1;
    unk38 = 0;
    unk28.Clear();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AA84);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AAFC);
#endif

#if FW_VERSION == 100
Class_0001FE50::~Class_0001FE50() {
    unk28.Clear();
    unk8.Clear();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_0001FE50D2Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_0001FE50D1Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_0001FE50D0Ev);
#endif

#if FW_VERSION < 150
void func_0000ACC8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void func_0000ACE0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
}
#endif

#if FW_VERSION == 100
void func_0000ACF8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0[0] = arg4;
    arg0[1] = arg5;
    arg0[2] = arg1;
    arg0[3] = arg2;
    arg0[4] = arg3;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000ACF8);
#endif

#if FW_VERSION < 150
void func_0000AD10(void) {

}

void func_0000AD18(void) {

}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BA3C);
#endif

#if FW_VERSION < 150
void func_0000AD20(void *o, s32 x) {
    SuList l;
    SuList l2;
    ((void (*)(SuList *, SuList *)) func_0000B554)(&l, &l2);
    func_0000B5E8((Unk_func_00012C0C_0 *) &l);
    *(s32 *) ((u8 *) o + 0x38) = 0;
    func_0000B644((u8 *) o + 8, &l);
    func_0000B590((void **) &l);
}

void func_0000AD70(s32 arg0) {
    func_0000B6CC(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AD8C);

#if FW_VERSION == 100
extern "C" s32 InputDevice_PspPad_Unlock(void);
struct SuAB4CEnt { void (*fn)(s32, s32); s32 a; s32 b; };
struct SuAB4CVec { SuAB4CEnt *data; s32 count; s32 cap; };
struct SuAB4CIn { u8 pad[0x51]; u8 unk51; };
struct SuAB4C { u8 pad[4]; SuAB4CIn *unk4; u8 pad8[0x20]; SuAB4CVec vec; u8 pad34[4]; s32 unk38; };
extern "C" void func_0000AF2C(s32 a, void *pp, s32 b, s32 flag) {
    SuAB4C *p = (SuAB4C *) pp;
    if (p) {
        SuAB4CVec *v = &p->vec;
        if (flag == 0) {
            s32 n = v->count - 1;
            if (n >= 0) {
                SuAB4CEnt *e = &v->data[n];
                if (e->fn) {
                    e->fn(e->a, e->b);
                }
                func_0000B7A8(v);
                p->unk38 = 0;
            }
        }
        ((void (*)(void)) InputDevice_PspPad_Unlock)();
        p->unk4->unk51 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AF2C);
#endif

s32 func_0000AFB8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38) != 0;
}

void func_0000AFC4(void *arg0, s32 arg1) {
    Elem20 t;
    func_0000ACE0(&t, arg1, 1);
    func_0000B7EC(&((Vec12 *) ((u8 *) arg0 + 8))->back(), &t);
}

void func_0000B014(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Elem20 t;
    func_0000ACE0(&t, arg1, 1);
    t.unk8 = arg2;
    M2C_FIELD(&t, s32 *, 0xC) = arg3;
    func_0000B7EC(&((Vec12 *) ((u8 *) arg0 + 8))->back(), &t);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B084);

#if FW_VERSION == 100
void func_0000B1A4(void *o, void (*fn)(void *, void *), void *a, void *b) {
    Vec12 *v = (Vec12 *) ((u8 *) o + 0x28);
    s32 last = M2C_FIELD(o, s32 *, 0xC) - 1;
    s32 n = v->count - 1;

    if (func_0000AFB8(o) != 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(o, u8 **, 4), u8 *, 0x51) == 0) {
        M2C_FIELD(M2C_FIELD(o, u8 **, 4), u8 *, 0x51) = 1;
    }
    InputDevice_PspPad_Lock();
    if (last < 0) {
        if (fn != 0) {
            fn(a, b);
        }
        return;
    }
    if (n < last) {
        SuCb12 e;
        e.fn = fn;
        e.a = a;
        e.b = b;
        func_0000B888(v, &e);
    } else if (last == n) {
        SuCb12 *p = (SuCb12 *) &v->data[n];
        p->fn = fn;
        p->a = a;
        p->b = b;
    }
    M2C_FIELD(o, s32 *, 0x38) = Job_Start(0, (void (*)()) func_0000AD8C, (s32) o, -1, -1, (s32 (*)(s32)) func_0000AF2C);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B1A4);
#endif

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FE30);
#endif

#if FW_VERSION == 100
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FE50);

#endif

#if FW_VERSION == 100
PafMutex D_00020A28("ScePafMutex");
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B2D0);

void func_0000B35C(void) {
    func_0000B2D0(1, 0xFFFF);
}

void func_0000B37C(void) {
    func_0000B2D0(0, 0xFFFF);
}

void func_0000B39C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B3AC);

void func_0000B428(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

Arr_0000B438::~Arr_0000B438() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_0000B438::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B4CC);

void func_0000B554(SuList *l) {
    SuListNode *n;

    l->count = 0;
    n = (SuListNode *) sce_paf_private_malloc2(sizeof(SuListNode));
    l->head = n;
    n->next = n;
    l->head->prev = l->head;
}

void func_0000B590(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

void func_0000B5E8(void *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    void *var_v0;

    var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    *temp_v0 = temp_v0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B644);

s32 func_0000B6CC(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;

    func_0000B590((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0xC)) - 0xC);
    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    var_v0 = temp_v1 < (temp_v0 - 0x14);
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0000B914(arg0, temp_v0 - 0xA);
    }
    return var_v0;
}

void func_0000B7A8(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000BB14((s32) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B7EC);

void ***func_0000C3E4(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B888);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B914);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BA24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BB14);

void func_0000BBF8(void) {
    sce_paf_private_malloc();
}

void func_0000BC14(void) {
    sce_paf_private_memalign();
}

void func_0000BC30(void) {
    sce_paf_private_free();
}

void func_0000BC4C(s32 arg0) {
    sce_paf_private_qsort();
}

void _ZN14Class_0001FEA0C2Ei(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0001FEA0;
    func_0000BD48(arg0);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
}

void _ZN14Class_0001FEA0C1Ei(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0001FEA0;
    func_0000BD48(arg0);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
}

Class_0001FEA0::~Class_0001FEA0() {
}

void func_0000BD48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void func_0000BD58(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BD60);

s32 func_0000BDB8(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x18) || (arg1 != M2C_FIELD(arg0, s32 *, 0x10))) {
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0000BDE0(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 8) >> 4) & 1;
}

s32 func_0000BDF0(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) & 0x18) != 0;
}

s32 func_0000BE00(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if ((((M2C_FIELD(arg0, u8 *, 8) ^ 1) & 1) == 0) || (arg1 != M2C_FIELD(arg0, s32 *, 0x10))) {
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0000BE2C(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) & 0x19) == 0;
}

void func_0000BE3C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 != 0) {
        Job_Cancel(0, temp_v0);
        M2C_FIELD(arg0, s32 *, 8) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}

Class_0001FE90::Class_0001FE90(s32 arg1) : Class_0001FEA0(arg1) {
    func_0000BF7C(this);
}

Class_0001FE90::~Class_0001FE90() {
}

void func_0000BF7C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BF88);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BFB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C088);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C130);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C1B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C2A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C378);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C3DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C41C);

Class_0001FFD8::~Class_0001FFD8() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_0000E2CC(temp_s0);
    func_0000E264(temp_s0);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C524);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C5D0);

Class_0001FFC8::Class_0001FFC8(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    func_0000C6AC((s32) this);
}

Class_0001FFC8::~Class_0001FFC8() {
}
#endif

#if FW_VERSION == 102
s32 func_0000C6AC(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return -1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C6AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C6BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C82C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C904);

void func_0000CA7C(s32) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((Str_00003AAC *) (&sp0))->~Str_00003AAC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_00003AAC *) (&sp0))->~Str_00003AAC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (-1))))));
    ((Str_00003AAC *) (&sp0))->~Str_00003AAC();
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CAE4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CB64);
#endif

#if FW_VERSION == 102
void func_0000CB64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000CC04(arg0);
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = sceVshCommonGui_1A6F3382(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

s32 func_0000CC04(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_v0 != 0) {
        var_v0 = ((s32) ((vsh::MessageDialog *) (var_v0))->vsh::MessageDialog::HideDelete());
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CC04);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CC40);
#endif

#if FW_VERSION == 102
void func_0000CC40(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CC48);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000DB2C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000DD48);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FE90);


INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FEA0);


INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CFE4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000D468);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004E1C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004EAC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000511C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000524C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005310);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000536C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000053F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000543C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000054A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005608);

void func_000056E8(s32 arg0) {
    func_00005608(arg0, 6);
}

void func_00005704(s32 arg0) {
    func_00005608(arg0, 8);
}

s32 func_00005720(struct Unk_func_00005720_0 *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) arg0->unk5EC >= 4U) {
            func_0000456C(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000576C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005868);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000589C);

s32 func_00005958(struct Unk_func_00005958_0 *arg0) {
    s32 var_v1;
    u32 *temp_v0;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        temp_v0 = arg0->unk5F4;
        var_v1 = 0;
        if ((temp_v0 != NULL) && ((u32) *temp_v0 >= 0x801U)) {
            func_0000456C(0x31);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000059AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005A44);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005E60);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000060C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006240);

u32 func_0000641C(struct Unk_func_0000641C_0 *arg0, u32 arg1) {
    u32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 != 0)) {
        var_v1 = (u32) ((arg0->unk8 + arg1) - 1) / arg1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006460);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006564);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000066A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000066F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000067E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006AF0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006B78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006D68);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006F8C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006FE8);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AD3C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FED4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020E64);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FEDC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FEE4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FEF4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FF08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FF1C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FF30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FF44);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FF58);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FF60);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FF68);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FF7C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FF94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FFB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000D534);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000D694);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000D718);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E428);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000DA54);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000DC6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000DE84);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000EDAC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E0B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E180);

void func_0000E254(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E264);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E2CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E348);

void func_0000E3E0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_0000E65C> *) arg0)->AddRef();
}

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

VWStr &VWStr::Append(const u16 *s, s32 n) {
    u16 *p = (u16 *) sce_paf_private_malloc2((this->len + n + 1) << 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len << 1);
    sce_paf_private_memcpy(p + this->len, (void *) s, n << 1);
    p[this->len + n] = 0;
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E544);

template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E67C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E6B4);

Class_00020010::~Class_00020010() {
    func_0000E834(this);
}
#endif

#if FW_VERSION == 103
void func_0000E7A4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    sce_paf_private_memset(arg0 + 0xA20, 0, 0x10);
    func_0000E7E0(arg0);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E7A4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E7E0);
#endif

#if FW_VERSION == 102
void func_0000E834(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0xA34 + LAYOUT_102_P16));
    if (temp_v0 != 0) {
        func_0000A734(temp_v0);
        M2C_FIELD(arg0, s32 *, (0xA34 + LAYOUT_102_P16)) = 0;
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E834);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F314);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E870);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E900);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E95C);
#endif

#if FW_VERSION == 102
void func_0000E9F8(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0xA20 + LAYOUT_102_P16));
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, (0xA20 + LAYOUT_102_P16)) = 0;
        M2C_FIELD(arg0, s32 *, (0xA24 + LAYOUT_102_P16)) = 0;
        M2C_FIELD(arg0, s32 *, (0xA28 + LAYOUT_102_P16)) = 0;
    }
}
#endif

#if FW_VERSION == 103
void func_0000E9F8(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA20);
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0xA20) = 0;
        M2C_FIELD(arg0, s32 *, 0xA24) = 0;
        M2C_FIELD(arg0, s32 *, 0xA28) = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 100


void func_0000EA3C(void *arg0, void *buf) {
    u8 *self = (u8 *) arg0;
    char *b = (char *) buf;
    if ((M2C_FIELD(self, s32 *, 0x114) = func_0000EB74(b, sce_paf_private_strlen((s32) b), (u16 *) (self + 0x14), 0x80)) <= 0) {
        M2C_FIELD(self, u16 *, 0x14) = 0;
    }
    if ((M2C_FIELD(self, s32 *, 0x918) = func_0000EB74(b + 0x100, sce_paf_private_strlen((s32) (b + 0x100)), (u16 *) (self + 0x118), 0x400)) <= 0) {
        M2C_FIELD(self, u16 *, 0x118) = 0;
    }
    if ((M2C_FIELD(self, s32 *, 0xA1C) = func_0000EB74(b + 0x80, sce_paf_private_strlen((s32) (b + 0x80)), (u16 *) (self + 0x91C), 0x80)) <= 0) {
        M2C_FIELD(self, u16 *, 0x91C) = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000EA3C);
#endif

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FFC8);


INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FFD8);


INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001FFE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F600);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000EB74);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000070D4);

void func_000072DC(void) {
    func_00006AF0();
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000072F8);

s32 func_00007440(s32 arg0) {
    return (arg0 & 1) + __builtin_allegrex_ext(arg0, 1, 1) + __builtin_allegrex_ext(arg0, 2, 1) + __builtin_allegrex_ext(arg0, 3, 1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007460);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000770C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000778C);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007824);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000EC00);

Class_000200B8::Class_000200B8(s32 arg1, s32 arg2) : Class_0001FEA0((int) (arg1)) {
    _ZN3paf12SurfaceRCPtrINS_7SurfaceEEC1EPS1_((s32*) ((u8 *) this + 0x24), 0);
    M2C_FIELD(this, s32 *, 0x28) = arg2;
    M2C_FIELD(this, s32 *, 0x1C) = 0;
    func_0000EE7C((s32) this);

}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_000200B8D2Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_000200B8D1Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_000200B8D0Ev);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020010);


INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000EE7C);

void func_0000EF10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000EF18);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000EFD4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F0B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F198);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F288);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F2E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F340);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F3B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_00020098D2Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_00020098D1Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_00020098D0Ev);

void func_0000F678(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0000FFEC(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F6C0);

void func_0000F76C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F774);

s32 func_0000F860(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F868);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F9C0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020030);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020050);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020068);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FA24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FA7C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FAB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FBC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FC80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FCE4);

s32 func_0000FD48(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FD50);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FDE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FEA0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010A54);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FECC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010D5C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FF94);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010E30);
#endif

#if FW_VERSION == 102
void func_0000FF94(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000FFEC(void *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    void *var_v0;

    var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    *temp_v0 = temp_v0;
}

void ***func_00010048(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}

void func_000100B0(void *arg0) {
    func_00010BEC();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000200D0;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
}

void func_000100EC(void *arg0) {
    func_00010BEC();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000200D0;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
}

Class_000201C8::~Class_000201C8() {
    func_00010458((s32) ((u8 *) this + 0x20));
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000101B4);

s32 func_000101F8(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    return 0;
}

s32 func_00010218(s32 arg0, s32 arg1) {
    func_00010DB8(arg0, arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010238);

void func_00010304(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + 0x20;
    if (M2C_FIELD(temp_s1, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    } else {
        ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    func_000104D4((s32) temp_s1);
}

void func_00010354(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    func_00010E04((s32) arg0, arg1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010374);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010398);

void func_000103E0(void) {
    vsh::OptionMenu::Show();
}

void func_000103FC(void) {
    vsh::OptionMenu::Hide();
}

void func_00010418(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    vsh::OptionMenu::Close((paf::View*) (arg1), (char const*) (arg2), (char const*) (arg3));
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
}

u8 func_00010450(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x34);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010458);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000104D4);

s32 func_0001055C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 func_00010564(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_0001056C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00010574(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_0001057C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 func_00010584(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_0001058C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

void func_00010594(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}

void func_000105B8(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_000105D4(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_000105F0(void *arg0, s32 *arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001060C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010650);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_00020138D2Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_00020138D1Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", _ZN14Class_00020138D0Ev);

void func_00010930(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        func_0000A358(temp_v0, (paf::PhWidget *) arg1, arg2);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {

    } else {
        func_0000AD20(M2C_FIELD(arg0, s32 *, 0x18), arg1);
    }
    ((paf::PhHandler *) (arg1))->paf::PhHandler::SetCallBack(0x2000B, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_000109B4), (void*) (arg0));
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000109B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001177C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010BE4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010BEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010C5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020098);


INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000200B8);


INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000200D0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020128);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020138);


INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010CCC);

void func_00010D60(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void func_00010D80(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_000104D4((s32) (arg0 + 0x20));
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010DB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010E04);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010F10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010FD4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011118);

void func_000111BC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_000111CC(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_00011308((s32) arg0, arg1);
    }
}

void VStrArray::PushBack(const VStr &s) {
    VStr *p;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    p = &this->data[this->count];
    if (p != NULL) {
        p->buf = &PRX_ZERO;
        p->len = 0;
        *p = s;
    }
    this->count++;
}

void func_00011294(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_0000053C *) ((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0xC)) - 0xC))->~Str_0000053C();
    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_00011308((s32) arg0, temp_v0 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011308);

Class_000201C8_2::~Class_000201C8_2() {
    func_00010458((s32) ((u8 *) this + 0x20));
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007830);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000790C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007A14);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007A4C);
#endif

#if FW_VERSION >= 351
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007AE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007B28);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007A88);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007BC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007C64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007CA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007E78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007EF4);

M2C_UNK *func_00007F68(void) {
    return &D_00047D34;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007F74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007FA0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007FE0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007FCC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007DD8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001151C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001151C(s32 arg0) {
    sce_paf_private_memset((M2C_UNK *) &D_00047D24, 0, 0x10);
    sce_paf_private_memcpy((M2C_UNK *) &D_00047D24, arg0, 0x10);
    func_0000EBB4(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 8));
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007DD8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0001151C(s32 arg0) {
    sce_paf_private_memset((M2C_UNK *) &D_00047D24, 0, 0x10);
    sce_paf_private_memcpy((M2C_UNK *) &D_00047D24, arg0, 0x10);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001156C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000201C8);


#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011710);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000117A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011814);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00011814(void) {
    sceIoUnassign(&D_0001AD94);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011710);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00011710(void) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000026B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002794);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004A79C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006A18);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008000);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008040);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00008040(struct Unk_func_00008040_0 *arg0) {
    func_00017760((M2C_UNK *) &D_00047D24, 0, 0x10);
    func_00017684((M2C_UNK *) &D_00047D24, arg0, 0x10);
    func_00013644(arg0->unk0, arg0->unk8);
    func_00017760(&D_00047E40, 0, 0xC);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000080B4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000080C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008108);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000080BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000081A0);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AD94);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020234);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001020C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011834);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001ADA0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008184);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008480);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000080BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000081A0);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001ADB4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000119C8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011AB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002D00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000869C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001027C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011E08);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000869C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0002123C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008724);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000202BC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000202C8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008300);
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000869C);
#endif

#if FW_VERSION == 102 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001ADEC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008740);
#endif

#if FW_VERSION == 102 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008724);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008810);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000088A8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_000088A8(s32 arg0, u32 arg1) {
    return ((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000088C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008994);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008B24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008CAC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008F64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000911C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009020);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000092B4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AE24);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 271) || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AE30);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008160);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012000);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00012C44(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002FAC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00002FAC(s32 arg0, u32 arg1) {
    return ((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002FAC(s32 arg0, u32 arg1) {
    return (((s32) (arg0 + 1) / (s32) (arg1 >> 5)) + 1) * arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000070B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000082FC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007174);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000729C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007424);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AE64);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AE70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00002FD4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001212C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001232C);

u32 func_000125E8(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008DEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009020);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007888);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012928);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012A34);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000911C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009278);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012BB0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009330);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012C78);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012CCC);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000935C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009458);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000093C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009448);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000094B4);

s32 func_00009548(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00012FC0(void) {
    return 0x1330;
}

void func_00012FC8(s32 arg0, s32 arg1) {
    func_00008724(arg0, (s32) &D_000202BC, arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_000202BC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001ADDC);
#endif

#if FW_VERSION >= 282
s32 func_0000957C(void) {
    return 0x1330;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009584);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00009584(s32 arg0, s32 arg1) {
    func_00008724(arg0, (s32) &D_0001AE7C, arg1);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AE7C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B3FC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B410);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000096A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000096A0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AE88);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AE90);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000095A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000096A0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009790);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000983C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000098BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009918);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009AD0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009C34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009C6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009D28);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009F64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009F80);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009DE0);

void func_00009F64(s32 arg0, s32 arg1) {
    func_00009DE0(arg0, arg1, 0);
}

void func_00009F80(s32 arg0, s32 arg1) {
    func_00009DE0(arg0, arg1, 1);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009F9C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AEBC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AEC8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A320);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A174);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A284);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A374);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0000A374(s32 arg0) {
    if (func_0000A174() >= 0) {
        func_0000A284(arg0);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A3A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A3F4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A63C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A450);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A55C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A7B0);

s32 func_0000A7D4(u8 *arg0, s32 arg1) {
    return (arg1 & *arg0) != 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A7E4);

void func_0000A7FC(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;

    temp_a1 = arg1 * 2;
    *arg0 = (*arg0 & ~(3 << temp_a1)) | (arg2 << temp_a1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A824);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A834);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A894);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A958);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AEE8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A5B0);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF08);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 260) || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF10);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013B2C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013C08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013DA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001400C_h);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014184);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000141DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003E0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00003EF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000040AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004334);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000044D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008588);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000452C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
s32 func_000138E8(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_0001391C(void *arg0, s32 *arg1, s32 *arg2) {
    s32 var_v0;

    var_v0 = 0x80084002;
    if (arg0 != NULL) {
        if (arg2 != NULL) {
            *arg2 = M2C_FIELD(arg0, s32 *, 0x138);
        }
        if (arg1 != NULL) {
            *arg1 = M2C_FIELD(arg0, s32 *, 0x134);
        }
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013954);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000087DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008904);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000139D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013AD8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020400);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00008A0C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00013BDC(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_NEW_", a, b);
}

s32 func_00013C0C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OLD_", a, b);
}

s32 func_00013C3C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013C6C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014A7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004AD0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013D1C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013D80);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000148B0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014DF4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004C2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004E48);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001400C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001409C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00014104(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceIoOpen(&D_00020530, 3, 0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014148);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000141C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000050D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005158);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000528C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000541C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009AAC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014224);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000142A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014EB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015040);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020530);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014554);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020558);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0002056C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000145F4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000146CC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014714);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000147C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000147C0(s32 arg0) {
    return __builtin_allegrex_max(func_00011AB8(0, 0, arg0, 0, 0), -1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009730);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000097E8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000996C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000996C(s32 arg0, s32 arg1) {
    func_000097E8(arg0, arg1, 0);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009988);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00009988(s32 arg0, s32 arg1) {
    func_000097E8(arg0, arg1, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000099A4);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020530);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B3C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009B78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009C88);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009D4C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00009D4C(s32 arg0) {
    if (func_00009B78() >= 0) {
        func_00009C88(arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009D90);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000147F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014A00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005AE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00005B2C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B068);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B174);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009E38);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00009E38(s32 arg0, s32 arg1, s32 arg2) {
    func_00009F18(arg0, arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009E60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00010480);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A594);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014BE0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020610);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF50);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00009F18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_00020618);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A734);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A5B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A198);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014E0C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015070);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00015070(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;

    temp_a1 = arg1 * 2;
    *arg0 = (*arg0 & ~(3 << temp_a1)) | (arg2 << temp_a1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00015070(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015094);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A834);

void func_0000AC0C(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;

    temp_a1 = arg1 * 2;
    *arg0 = (*arg0 & ~(3 << temp_a1)) | (arg2 << temp_a1);
}

void func_0000AC34(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
void func_0000AC50(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_0000AC60(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_0000AC74(u8 *flags, u8 bits) {
    *flags &= ~bits;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A534);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000150EC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AC8C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_0000AEF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AEF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015280);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00015280(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_00019028(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00007FCC(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        func_00007FCC((s32) arg0);
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0000AF14(struct Unk_func_0000AF14_0 *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_0000FEAC(arg0->unk8);
        temp_v1 = arg0->unk0;
        if (temp_v1 != 0) {
            func_00007FCC(temp_v1);
            arg0->unk0 = 0;
        }
        func_00017760(arg0, 0, 0x10C);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AF6C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A874);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015394);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000154F0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000155B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_000155B0(void *arg0) {
    s32 var_v0;

    var_v0 = 0x80084002;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000155B0(void *arg0) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000A9F4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AA68);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000AA68(void) {
    if (D_00082CAC != 0) {
        func_00007FCC(D_00082CAC);
        D_00082CAC = 0;
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AAA4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000AAA4(void) {
    return D_00082CAC;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AAB0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000AAB0(void) {
    s32 var_a0;

    var_a0 = 0;
    if (M2C_FIELD(&D_00082CAC, s32 *, 0) != 0) {
        var_a0 = M2C_FIELD(&D_00082CAC, s32 *, 4);
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AAD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AB04);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000ACE4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000AFC0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B134);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000B134(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg4 != 1) {
        func_0000B168(arg0, arg1, arg2, arg3);
    } else {
        func_0000B288(arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B168);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B288);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B51C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BD84);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BF08);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BE00);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B688);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B7B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B870);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000155C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000158B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00006AB4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015A90);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015CE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015EC0);

void func_00015FF8(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_00020A2C), s8 *, 6) = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016010);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B034);
#endif

#if FW_VERSION >= 282
s32 func_0000B19C(struct Unk_func_0000B19C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0x80084002;
    if (arg0 != NULL) {
        var_v0 = arg0->unk100;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B1B4);
#endif

#if FW_VERSION == 282 || FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B228);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_0000B228(void) {
    if (D_00047E40.unk0 != 0) {
        func_00007FCC(D_00047E40.unk0);
        D_00047E40.unk0 = 0;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B264);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B270);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_0000B270(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_00047E40.unk0 != 0) {
        var_a0 = D_00047E40.unk4;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B3C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BEA8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0000B290(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg4 != 1) {
        func_0000B2C4(arg0, arg1, arg2, arg3);
    } else {
        func_0000B4A4(arg0, arg1, arg2, arg3);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B2C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B4A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B7A4);

void func_0000B910(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg4 != 1) {
        func_0000B944(arg0, arg1, arg2, arg3);
    } else {
        func_0000BA7C(arg0, arg1, arg2);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B944);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BA7C);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF54);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B77C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B910);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BF24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000B290);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016060);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000071C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016CE4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BD28);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BEA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BF24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C008);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C138);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C1F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C29C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
#if FW_VERSION == 100

s32 func_0000C3C4(const char *path, s32 buf, s32 size);
s32 func_0000C3C4(const char *path, s32 buf, s32 size) {
    s32 sz;
    s32 r;
    s32 fd;
    r = func_0000869C(path, &sz);
    if (r < 0) {
        return r;
    }
    if (sz == 0) {
        return 0x80082009;
    }
    if (__builtin_expect((u32) size < (u32) sz, 1)) {
        return 0x8008400D;
    }
    fd = sceIoOpen((void *) path, 1, 0x124);
    if (fd < 0) {
        return fd;
    }
    r = sceIoRead(fd, (void *) buf, sz);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C3C4);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BB8C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000BD3C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF2C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF38);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF4C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF64);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00004AD0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AFA8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C7C8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013D80);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C7D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C844);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CAC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CB48);
#endif

#if FW_VERSION == 271
M2C_UNK *func_0000CD48(s32 arg0) {
    M2C_UNK *var_v0;

    var_v0 = NULL;
    if ((arg0 & 0xFF) == 0) {
        var_v0 = &D_0001B154;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CBA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CC20);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000162D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00007448);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000163DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016634);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016678);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016B74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016E0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C554);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000DAA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000DC28);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000DD98);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E014);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016EB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CD88);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F168);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017D10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000D3AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018578);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FD54);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000DAE8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018B90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019028);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019168);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E5C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000198F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001993C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019A20);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019B78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A75C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A7C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F420);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001AACC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F648);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001AE30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F868);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001AF70);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F950);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F9DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B35C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FCF8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B818);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010070);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BC10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BD40);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C328);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C7A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C894);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010F9C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011064);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000111BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D25C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C484);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C634);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF84);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AF90);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C484);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AFA4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CCC8);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AFBC);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AFCC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C6F4);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001AFEC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B000);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C7E4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C944);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000C9B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CC34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CCB4);
#endif

#if FW_VERSION >= 282
M2C_UNK *func_0000CD0C(s32 arg0) {
    M2C_UNK *var_v0;

    var_v0 = NULL;
    if ((arg0 & 0xFF) == 0) {
        var_v0 = &D_0001B0CC;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CD28);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CDA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CE74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000CEB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000D340);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000D520);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000D5CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000D780);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000D908);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000DA78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000DCF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000E4E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000EB68);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000EE48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000EFB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F2F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000F590);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FA34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FB3C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FEAC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000FF98);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010118);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000104D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010518);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000105FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001074C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010EB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010F18);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00010F70);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011100);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011198);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011360);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000113B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011430);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000114A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001152C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000116B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011848);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000119C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011BC0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011CD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00011DEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000122B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012674);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012748);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012AEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012BB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012D0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012E10);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B0CC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B5E8);
#endif

#if FW_VERSION >= 351
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B8D4);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B5F4_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B600);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B60C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B020);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B028);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B038);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B048);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B058);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B064);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B078);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B08C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B09C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B0A8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B0B4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B0C0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B154);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B074);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B0CC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B0D8);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B0E4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B0EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012FD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013290);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013360);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001343C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0000EBB4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013644);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000136B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001370C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013748);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013804);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013898);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001392C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000139A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013A74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013AE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013B48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013BE4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013CD4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013DD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013F48);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000125CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012610);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000126B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000126B0(s32 *arg0) {
    if ((*arg0 & 1) == 0) {

    } else {
        scePowerCancelRequest();
    }
    if (D_0004E420 != 0) {
        ((M2C_UNK (*)(M2C_UNK)) D_0004E420)(0);
    } else {
        sceKernelPowerUnlock(0);
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001270C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0001270C(s32 arg0, s32 arg1) {
    D_0004E41C = arg0;
    D_0004E420 = arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B114);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012720);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00012720(void) {
    D_0004E424 = 0;
    D_0004E428 = sceKernelCreateEventFlag("SceVshRebootLock", 0x200U, 3U, NULL);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001275C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0001275C(void) {
    return sceKernelDeleteEventFlag(D_0004E428);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001277C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0001277C(void) {
    s32 temp_s0;
    s32 temp_v1;

    sceKernelWaitEventFlag(D_0004E428, 2U, 0, NULL, NULL);
    temp_s0 = sceKernelSuspendDispatchThread();
    temp_v1 = D_0004E424 + 1;
    D_0004E424 = temp_v1;
    if (temp_v1 == 1) {
        sceKernelClearEventFlag(D_0004E428, -2U);
    }
    sceKernelResumeDispatchThread(temp_s0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000127FC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012874);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00012874(void) {
    func_0001277C();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012890);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00012890(void) {
    func_000127FC();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000128AC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000128AC(void) {
    func_000127FC();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000128C8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_000128C8(void) {
    sceKernelClearEventFlag(D_0004E428, -3U);
    return sceKernelWaitEventFlag(D_0004E428, 1U, 0, NULL, NULL);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001290C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004ABEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012A64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012B78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012B84);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012B90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012B9C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012BFC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012C90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012C98);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012CD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012CD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012CF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012D10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012D84);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012DA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012DEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012E98);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012F7C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004AC34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00012F98);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013310);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004ACC0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004ACDC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004ACFC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004AD34);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004AD58);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001332C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000134CC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_000134CC(void *arg0) {
    M2C_FIELD(&D_0004E458, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&D_0004E458, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_0004E458, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&D_0004E458, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_0004E458, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&D_0004E458, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&D_0004E458, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&D_0004E458, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001351C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
M2C_UNK *func_0001351C(void) {
    return &D_0004E458;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013528);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00013528(s32 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if ((arg0 < 0) || (arg0 >= D_0004E480)) {
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013550);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000135DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013790);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004AE60);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013848);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001397C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013A10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013B14);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013C14);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00013C14(void) {
    return D_0004E480;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013C20);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013C68);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013EEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00013EEC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, void **, 4) = arg0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013EF8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00013EF8(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 4);
    M2C_FIELD(arg0, M2C_UNK **, 4) = arg1;
    *arg1 = *temp_v1;
    *temp_v1 = arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013F10);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013F30);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00013F30(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013F38);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00013F38(void *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 4);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013F4C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
M2C_UNK *func_00013F4C(M2C_UNK **arg0, s32 arg1) {
    M2C_UNK *var_a0;
    s32 var_a2;

    var_a0 = *arg0;
    var_a2 = 0;
    if ((arg1 > 0) & (var_a0 != NULL)) {
        do {
            var_a0 = *var_a0;
            var_a2 += 1;
        } while ((var_a2 < arg1) & (var_a0 != NULL));
    }
    return var_a0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00013F88);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 *func_00013F88(s32 **arg0, s32 arg1) {
    s32 **var_a2;
    s32 *temp_s1;

    temp_s1 = func_00013F4C(arg0, arg1);
    var_a2 = arg0;
    if (arg1 != 0) {
        var_a2 = (s32**) func_00013F4C(arg0, arg1 - 1);
    }
    *var_a2 = (s32 *) *temp_s1;
    if (M2C_FIELD(arg0, s32 ***, 4) == temp_s1) {
        M2C_FIELD(arg0, s32 ***, 4) = var_a2;
    }
    return temp_s1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014000);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00014000(s32 arg0) {
    sceKernelDelayThread(arg0 * 0x3E8);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014024);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014044);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014060);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000142D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000142DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014334);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014358);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001438C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014474);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014490);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001452C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001456C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000145AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000145F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014610);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014630);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000146A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000146C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014744);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000147BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014838);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004AE9C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004AEA0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004AEAC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004AF2C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004AFB4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004AFEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B068);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B0E8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B170);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B1A8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B224);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000148D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014A44);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014BB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014C18);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014C7C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014CE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014D48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000150C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001592C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015B60);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015FB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000166E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000167D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016820);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001689C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001696C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000169E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016AE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016C1C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016C3C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016D8C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016FEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017178);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017184);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017328);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000173DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001748C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001781C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000178D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017940);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017A24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017A9C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017AE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017AF8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017BCC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017CA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017F98);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000180B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000180E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018124);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001817C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000181CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018268);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000182C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018378);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018478);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018570);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000185D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018658);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000186E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018744);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018754);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001877C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000187FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001880C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001881C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018888);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000188F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018A98);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018B4C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018B9C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018BAC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018BBC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018CB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018DD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018DEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018E64);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B308);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B320);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B330);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B3C0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B3C4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B3C8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B428);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B458);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B460);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019000);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000190D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019268);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000197DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019968);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000199B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019A08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019B10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019C3C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019CD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019DAC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019FFC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A178);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A328);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A37C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A428);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A4D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A898);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001AB54);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001ACB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001AD14);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001AD70);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001AE2C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001AF3C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B02C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B204);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B488);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B664);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B70C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B7C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B884);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B8A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B924);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B9D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001B9F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BA40);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BA90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BAA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BBD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BBF8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BC18);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BC90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BCA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BCE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BD34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BDC0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BDD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BE10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BF04);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001BF80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C01C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C03C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C120);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C1E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C208);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C298);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C328_v201);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C37C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C434);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C580);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C64C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C6E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C7C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C7FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C858);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C8D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C964);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001C9CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001CA20);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001CA7C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B538);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B544);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B558);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001CAD4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001CBA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001CCB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001CE64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001CE98);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001CEA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001CEB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001CEBC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001CEC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D088);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D0CC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B5C4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B5C8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B5CC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B5D0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B5D4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B5D8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B5DC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B5E0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B5E4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B5E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D0F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D188);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D374);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D3AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D3EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D424);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D498);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D4FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D524);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D534);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D55C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D564);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D570);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D580);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D624);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D62C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D634);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D63C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D69C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D6A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D6AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D6B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D778);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D7C4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B640);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D808);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D93C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D9B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001D9F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001DA40);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001DB4C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001DCE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001DD54);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001DDC0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001DFC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001E004);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001E218);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001E45C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001E72C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001E7E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001E89C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001E8F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001E930);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001ECA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001EE74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001EF90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001EFFC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F01C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F03C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F0A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F11C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F188);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F1FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F218);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F234);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F250);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F26C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F288);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F2A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F2B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F2DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F364);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F3EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F430);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B718);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B758);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B798);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F474);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F4C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F4D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F4E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F50C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F568);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F60C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F638);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F660);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F6B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", sceGuCallMode);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F6C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F820);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F920);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001F9D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001FA24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001FAAC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001FDD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001FE54);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001FEA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", sceGuGetAllStatus);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001FEE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001FF50);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001FFD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020000);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020070);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020080);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000200C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000200F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020108);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020138);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000202B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000202D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000202F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020348);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002039C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020560);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002064C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000206C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000207D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002087C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002093C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002094C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020974);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000209E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000209F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020A30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020A58);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020A94);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020AB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020AD4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020AFC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020B24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020B60);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020B9C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020C18);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020C80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020CA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020CD0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B7B8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B7C8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B7D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020CF8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020D40);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020D6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020DCC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020E00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00020F0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021044);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021094);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B7E4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B7F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000210E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021138);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002118C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021214);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002129C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021394);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000214E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021604);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021638);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021658);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021688);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000216B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000218F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002196C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021A30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021ACC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021BC0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021BE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021C10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021C40);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021C70);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021CA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021D54);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021E00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021E20);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021E40);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021E78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021EEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021F24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021F74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00021FB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022108);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022274);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000222E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000224C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002263C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002267C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000226BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000226D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000226E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022700);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002271C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000227A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000227DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000227F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000227FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022808);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000228B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022958);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000229D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022A50);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022AD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022AF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022C30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022CA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022D44);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022E18);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022F4C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00022FD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023054);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000230B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000231A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000231FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023254);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023378);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000234A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023738);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000239B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023A94);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023BBC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023C34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023D88);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B808);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023E5C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023F64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023F90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00023FC0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024090);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024114);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024134);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024154);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000241D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024204);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024214);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024254);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024290);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000242F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024384);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024418);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024520);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024600);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024674);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024750);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002475C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024808);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024870);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000248AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024904);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024954);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000249A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024A0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024AE4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024B14);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024B88);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024C84);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024C94);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024CC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00024E1C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025014);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000250C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000251F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025220);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002522C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B820);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B868);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B874);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B880);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025238);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025560);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025888);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025974);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025A60);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025B54);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025CA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025CCC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025D50);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025E00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00025E38);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002600C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002614C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026454);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002651C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026634);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000266E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026738);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000267C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026858);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000268F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026988);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026A84);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026C20);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026CAC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026E08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026E48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026EA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00026F9C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00027014);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00027104);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00027388);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002759C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00027814);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000278D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00027BFC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00027C64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00027C88);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00027D34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00027E6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00027F10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00027FA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028040);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000280DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028178);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000281D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028270);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028304);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002834C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000283EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028480);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002851C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028560);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002898C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028A08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028A48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028A84);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028AC0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028AFC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028B3C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028B78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028BB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028BF0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028C2C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028C68);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028CA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028CE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028D1C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028D58);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028D94);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028DD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028E30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028E64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028EC4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028EF8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028F28);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028F38);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00028F78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029064);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000290D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000291E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000292A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000292B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029304);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029310);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002932C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029360);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029368);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029388);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000293A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000293C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000293DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029420);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029460);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002949C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000294DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029500);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029524);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029548);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002956C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029590);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000295B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000295D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000295FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029618);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029634);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029650);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002966C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000296AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000296EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002972C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002976C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029774);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002977C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029784);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002978C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029794);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002979C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000297A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000297AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000297B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000297E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000297EC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B900);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004B9D8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BA68);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BA70);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BA7C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000297F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029B74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029BD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029C34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029C74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029E60);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029E68);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029EE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029F7C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029FA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00029FF0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A04C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A0C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A110);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A120);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A160);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A24C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A2C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A380);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A4F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A500);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A55C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A5A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A604);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A660);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A6D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A718);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A7C4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BA98);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BAA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A810);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A858);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A89C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A990);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002A9E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002AAB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002AB7C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002AC48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002AD14);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002AD84);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002ADF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002AE64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002AED4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002B1E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002B280);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002B2E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002B3BC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BBB8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BBCC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BBE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BBF4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BC08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BC1C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BC20);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BC34);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BC48);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BC5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BC70);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BC84);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BC98);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BCA4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BCB0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BCC8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BCD4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BCE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BCE8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BCF0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD00);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD10);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD18);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD24);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD2C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD38);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD48);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD54);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD64);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD70);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD7C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BD9C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BDB8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BDC4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BDD8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BDEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BE00);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BE14);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BE28);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002B3DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002B738);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002BB2C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002BCA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002BD0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002BD70);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002C01C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002C104);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002C420);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002C568);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002CA68);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002CAF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002CB80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002CBB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002CBE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002CC08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002CC38);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002CD14);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002CDD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002CEEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002CF30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002D11C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002D198);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002D1FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002D250);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002D2D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002D7A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002D92C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002D97C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002DBE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002DE98);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002E154);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002E69C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002E6EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002E73C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002E8BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002EE04);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002F2E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002F630);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002F864);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002F9A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002FA60);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002FD8C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0002FFA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000300C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00030424);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000306E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000307DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00030838);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000308B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000308E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000309CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00030C5C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00030CD0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00030F38);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00030F58);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031094);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000310DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031310);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000313A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000314DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031590);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000315CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000316F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031754);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031780);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003178C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031798);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000317E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031830);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031890);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000318F0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BE50);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031AA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031B88);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031CC0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031F20);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031F28);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00031FB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032058);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003207C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032084);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000320B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000320BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000320C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003215C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000321F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032244);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BE70);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BEB8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BEC4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032300);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000325E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032774);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000327CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032824);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032884);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000328B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000328D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032AB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032B90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032C10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032C78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032DBC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032EEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032F28);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032F90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032FA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00032FE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003304C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000330D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033154);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000331E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003327C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000333E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033478);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003357C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000335B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000335D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000335F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033650);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033670);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BF0C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BF20);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004BF30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033694);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000337DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033804);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003382C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033868);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033894);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000338B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000338D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000338FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033944);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003398C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000339C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033A0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033A44);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C018);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033A7C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033AF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033B3C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033B84);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033BCC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033C04);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033C5C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033C8C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033CE4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033D1C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033DE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033E38);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033EE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033F20);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00033F64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034038);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000340A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034174);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000341E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003425C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034358);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034454);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003453C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034564);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034664);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034764);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000348B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000348E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034940);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003499C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034A08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034A60);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034AD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034BBC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034BE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034C80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034CAC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034DA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034E80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00034F14);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000351F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000353A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035478);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035484);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000354B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035518);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035660);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000356A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035748);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000357EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035890);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035920);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000359B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035A40);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035AD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035B74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035C10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035C44);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035CA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035D34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035E0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035E94);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00035F50);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036000);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000361B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036220);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036258);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036318);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036340);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000363E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003657C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000367A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000368BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000369CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036A30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036B94);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036CF8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036D8C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036DAC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036E08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036E64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036ED0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00036F3C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037110);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037270);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000372B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037368);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037430);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037498);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037510);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037548);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003760C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037748);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000379C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037B04);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037C50);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037D94);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00037ED8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C0F0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C108);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038024);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000380D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038198);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000381A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038214);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000382B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000382E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038308);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000383AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038670);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000386F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000387C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038BAC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038C6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038CA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038CDC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038D38);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038DC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00038E60);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039018);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000390F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000391E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000392D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039528);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C130);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C140);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C160);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C170);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000395B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000396CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000396EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003970C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039734);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039744);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039754);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003977C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039794);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000398D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003996C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000399E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039A4C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039AA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039B18);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039B3C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039BC0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00039E84);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A128);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A1A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A1C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A1C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A2DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A2FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A31C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A378);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A3D4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A3F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A40C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A4A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A624);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A730);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A7B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A7DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A7FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A818);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003A92C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003AC70);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003AD1C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003ADC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003AE5C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003AF08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003AF28);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003AF48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003AFC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B054);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B0BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B0F8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B150);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B158);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0003B158(void) {
    func_0003B238();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B174);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0003B174(void) {
    func_0003B238();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B190);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B1AC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0003B1AC(s32 arg0) {
    func_0003B480(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B1C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B200);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B238);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B2BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B350);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B480);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B4A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B4F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B55C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B594);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C1B8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C1E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B5CC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B778);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B814);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B83C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B888);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B8F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B998);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0003B998(s8 *arg0) {
    if (arg0 != NULL) {
        func_0003C044(arg0);
    }
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003B9BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003BAB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003BBC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003BC54);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003BD64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003BDE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003BE74);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003BF10);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0003BF10(void) {
    sceKernelResumeDispatchThread(sceKernelSuspendDispatchThread());
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003BF38);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003BF7C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003C044);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0003C044(s8 *arg0) {
    *arg0 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003C04C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003C1EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0003C1EC(s32 arg0) {
    s32 temp_v1;

    if (arg0 == 0) {
        return D_0004EE54;
    }
    if ((D_0004EE50 == 0) || (arg0 != D_0004EE50)) {
        return -1;
    }
    temp_v1 = D_0004EE54;
    D_0004EE50 = 0;
    D_0004EE54 = temp_v1 + arg0;
    return temp_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003C234);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003C298);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003C5B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003CA68);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003CBAC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016B08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003CCCC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003CF38);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D178);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D1A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D1C4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D4B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0003D4B0(void) {
    func_0003CBAC(D_0004EE4C);
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000172EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D4D4);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C190);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C19C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C1B0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C1B8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C1E4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C204);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D51C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D6F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D7E4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D838);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D858);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D8E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D978);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003D9D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003DA48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003DAEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003DB68);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003DC80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003DD64);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003DE38);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C368);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003DE5C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003DF4C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003DFB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E004);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E0A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E114);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E1BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E2E8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E320);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E368);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E3D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E444);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E4D0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0003E4D0(s32 arg0, s32 arg1) {
    func_0003E3D0(arg1, arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E4F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E514);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E538);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E580);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0003E580(void *arg0, s32 arg1) {
    if (arg1 < 0x100) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E5A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E5EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E650);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E684);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E6BC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C3B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003E6E4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EA80);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0003EA80(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EA88);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EBBC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EC6C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003ECD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003ED58);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003ED84);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EDB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EDE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EE08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EE4C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EE98);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0003EE98(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 4) >= 0)) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EEC0);
#endif

#if FW_VERSION == 271
s32 func_0003EEC0(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 4) >= 0)) {
        var_v1 = __builtin_allegrex_ext(M2C_FIELD(arg0, s32 *, 8), 1, 1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_0003EEC0(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 4) >= 0)) {
        var_v1 = ((u32) M2C_FIELD(arg0, u32 *, 8) >> 1) & 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EEF4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0003EEF4(void *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 4) >= 0)) {
        var_v1 = M2C_FIELD(arg0, s32 *, 8) & 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EF24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EF4C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000181D8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003EFE4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F114);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F244);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
u8 *func_0003F244(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_v0;

    var_a1 = arg1;
    var_a2 = arg0;
    var_v0 = NULL;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_v0 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_v0;
            var_a2 += 1;
        } while (temp_v0 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F27C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F318);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F360);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F394);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F3FC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000188B0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F564);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F5E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F638);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F680);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F750);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F770);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003F844);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003FA70);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003FBF0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003FCCC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003FCFC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003FE60);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003FED0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003FF04);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0003FF6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0004014C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000401A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000401EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000402C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00040394);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00040410);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00040470);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000404BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00040508);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0004051C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019A70);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019AD0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00040EE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00040F54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00040FE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00041008);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C414);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B348);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B25C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B754);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C41C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C600);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C604);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C608);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0004C60C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00041028);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00041158);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00041158(void) {
    func_00041028(1, 0xFFFF);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00041178);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00041178(void) {
    func_00041028(0, 0xFFFF);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", sceGmoModelSetMemoryManager);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000411DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00041224);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00041258);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0004128C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000412B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000412DC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001411C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014160);

void func_00014200(s32 *arg0) {
    if ((*arg0 & 1) == 0) {

    } else {
        scePowerCancelRequest();
    }
    if (D_0001C240 != 0) {
        ((M2C_UNK (*)(M2C_UNK)) D_0001C240)(0);
    } else {
        sceKernelPowerUnlock(0);
    }
}

void func_0001425C(s32 arg0, s32 arg1) {
    D_0001C23C = arg0;
    D_0001C240 = arg1;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B114);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014270);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000142AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000142CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001434C);

void func_000143C4(void) {
    func_000142CC();
}

void func_000143E0(void) {
    func_0001434C();
}

void func_000143FC(void) {
    func_0001434C();
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014418);

s32 func_0001445C(struct Unk_func_0001445C_0 *arg0) {
    D_0001C24C.unk0 = (s32) arg0->unk0;
    D_0001C24C.unk4 = (s32) arg0->unk4;
    D_0001C24C.unk8 = (s32) arg0->unk8;
    D_0001C24C.unkC = (s32) arg0->unkC;
    D_0001C24C.unk10 = (s32) arg0->unk10;
    D_0001C24C.unk14 = (s32) arg0->unk14;
    D_0001C24C.unk18 = (s32) arg0->unk18;
    D_0001C24C.unk1C = (s32) arg0->unk1C;
    return 0;
}

D_0001C24C_s *func_000144AC(void) {
    return &D_0001C24C;
}

s32 func_000144B8(s32 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if ((arg0 < 0) || (arg0 >= D_0001C274)) {
        var_a1 = 0;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000144E0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001456C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014720);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B130);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000147D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001490C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000149A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014AA4);

s32 func_00014BA4(void) {
    return D_0001C274;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014BB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014BF8);

void func_00014E7C(struct Unk_func_00014E7C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = arg0;
}

void func_00014E88(struct Unk_func_00014E88_0 *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_v1;

    temp_v1 = arg0->unk4;
    arg0->unk4 = arg1;
    *arg1 = *temp_v1;
    *temp_v1 = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00014EA0);

void func_00014EC0(struct Unk_func_00014EC0_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

s32 func_00014EC8(struct Unk_func_00014EC8_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk4;
    }
    return var_v0;
}

M2C_UNK *func_00014EDC(M2C_UNK **arg0, s32 arg1) {
    M2C_UNK *var_a0;
    s32 var_a2;

    var_a0 = *arg0;
    var_a2 = 0;
    if ((arg1 > 0) & (var_a0 != NULL)) {
        do {
            var_a0 = *var_a0;
            var_a2 += 1;
        } while ((var_a2 < arg1) & (var_a0 != NULL));
    }
    return var_a0;
}

s32 *func_00014F18(s32 **arg0, s32 arg1) {
    s32 **var_a2;
    s32 *temp_s1;

    temp_s1 = func_00014EDC(arg0, arg1);
    var_a2 = arg0;
    if (arg1 != 0) {
        var_a2 = (s32**) func_00014EDC(arg0, arg1 - 1);
    }
    *var_a2 = (s32 *) *temp_s1;
    if (M2C_FIELD(arg0, s32 ***, 4) == temp_s1) {
        M2C_FIELD(arg0, s32 ***, 4) = var_a2;
    }
    return temp_s1;
}

void func_00014F90(s32 arg0) {
    sceKernelDelayThread(arg0 * 0x3E8);
}

void func_00014FB4(void) {
    func_00015094();
}

void func_00014FD0(void) {
    func_00015094();
}

void func_00014FEC(void) {
    func_000152DC();
}

void func_00015008(void) {
    func_000152DC();
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015024);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001505C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015094);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015118);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000151AC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000152DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015304);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015350);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000153B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000153F0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B164);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B190);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015428);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015698);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000156E4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001574C);

s32 func_000157F4(s8 *arg0) {
    if (arg0 != NULL) {
        func_00015E84(arg0);
    }
    return 1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015818);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001590C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015A14);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015AA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015BA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015C24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015CB8);

s32 func_00015D54(void) {
    sceKernelResumeDispatchThread(sceKernelSuspendDispatchThread());
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015D7C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015DC0);

void func_00015E84(s8 *arg0) {
    *arg0 = 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00015E8C);

s32 func_00016014(s32 arg0) {
    s32 temp_v1;

    if (arg0 == 0) {
        return D_0001C288;
    }
    if ((D_0001C284 == 0) || (arg0 != D_0001C284)) {
        return -1;
    }
    temp_v1 = D_0001C288;
    D_0001C284 = 0;
    D_0001C288 = temp_v1 + arg0;
    return temp_v1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001605C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000160C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000163CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016870);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000169B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016ACC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016D2C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016F68);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016F94);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00016FB4);

s32 func_0001728C(void) {
    func_000169B4(D_0001C280);
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000172B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000172FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000174C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000175B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017604);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001763C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017684);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000176EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017760);

void func_000177EC(s32 arg0, M2C_UNK arg1) {
    func_000176EC(arg1, arg0);
}

void func_00017810(void *arg0, s32 arg1) {
    func_00017760(arg0, 0, arg1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017830);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017854);

void func_0001789C(struct Unk_func_0001789C_0 *arg0, s32 arg1) {
    if (arg1 < 0x100) {
        arg0->unk4 = (s32) (arg0->unk4 + 1);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000178BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017908);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001796C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000179A0);

void func_000179D8(void) {
    func_00017760(&D_0001FA8C, 0, 0x2020);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017A00);

s32 func_00017D9C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017DA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017ED8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00017FF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001806C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018098);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000180C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000180FC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001811C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018160);

void func_000181AC(struct Unk_func_000181AC_0 *arg0) {
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 >= 0)) {
        arg0->unk8 = 0;
    }
}

s32 func_000181D4(struct Unk_func_000181D4_0 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 >= 0)) {
        var_v1 = __builtin_allegrex_ext(arg0->unk8, 1, 1);
    }
    return var_v1;
}

s32 func_00018204(struct Unk_func_00018204_0 *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 >= 0)) {
        var_v1 = arg0->unk8 & 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018234);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001825C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000182C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000182F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018424);

u8 *func_00018554(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_v0;

    var_a1 = arg1;
    var_a2 = arg0;
    var_v0 = NULL;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_v0 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_v0;
            var_a2 += 1;
        } while (temp_v0 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001858C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018628);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018670);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000186A4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001870C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018874);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_000188F0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018948);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018990);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018A60);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018A80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018B54);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018D80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018F00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018F7C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00018FDC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019028);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019074);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019088);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019A94);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019AEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019B0C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B2B8);
#endif

#if FW_VERSION >= 351
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001BB5C);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B87C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B328);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B308);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B2C0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B4A4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B4A8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B4B0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B4B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019B2C);

void func_00019C5C(void) {
    func_00019B2C(1, 0xFFFF);
}

void func_00019C7C(void) {
    func_00019B2C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019C9C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_00019CF4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A2C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A350);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A464);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/savedata_auto_dialog", func_0001A5C8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog", D_0001B4E8);
#endif
