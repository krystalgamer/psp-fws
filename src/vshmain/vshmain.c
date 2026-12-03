/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_00009514> &paf::MiconRCPtr<Mp_00009514>::operator=(Mp_00009514 *p);
#endif

/* the module's instance of the paf smart pointer for Mp_000094E4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef();
template <> paf::MiconRCPtr<Mp_000094E4>::MiconRCPtr(Mp_000094E4 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_000094E4> &paf::MiconRCPtr<Mp_000094E4>::operator=(Mp_000094E4 *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION == 100
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_000302E0;
extern crt_func_t *D_0002BD54;
extern char D_00027844[];
extern char D_000302E4[];
extern void *D_00027840[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_000302E0)
        return;
    while ((f = *D_0002BD54)) {
        D_0002BD54++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_00027844);
    D_000302E0 = 1;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_00027844, D_000302E4);
    if (D_00027840[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00027840);
    }
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_000000AC);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000010C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_000001AC);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v340);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v330);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v311);
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v310);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v301);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v300);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v282);
#endif

#if FW_VERSION == 281
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v281);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v280);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v271);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v270);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v260);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0_v250);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000001A0);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_00000448);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D61C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D620);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D62C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D638);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D648);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D65C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D66C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D680);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D68C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D6AC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D6B8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D6C0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D6D8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D6E8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D6F4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D700);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D714);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D728_v352);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D740_v352);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D74C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D728_v351);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D740_v351);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D74C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D728_v350);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D740_v350);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D74C_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D758);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D76C_v352);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D778_v352);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D788_v352);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D798_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D76C_v351);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D778_v351);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D788_v351);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D798_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D76C_v350);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D778_v350);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D788_v350);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D798_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D7A8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D7C0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D7D8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D7F0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D804);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D82C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D830);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DC50);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DC80);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DC8C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DC98);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DCF8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DCFC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DD00);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DD04);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DD18);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DD20);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DD28);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DD30);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DD38);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DD40);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002DD48);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E09C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E0B8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E0E4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E100);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E108);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E110);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E124);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E128);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E12C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E1D0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E208);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E25C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E28C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E294);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E2C4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E2D0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E2DC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E2F8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E4A4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E600);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E648);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E650);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027840);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027844);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/vshmain", func_0000042C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_00000378);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00027848);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027854);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000010C);
#endif

#if FW_VERSION < 201
s32 func_000002B4(void) {
    func_000035B0();
    func_00002AA0();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00000310);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000310(void) {
    void *temp_v0;

    if (D_000208B4 == 0) {

    } else {
        temp_v0 = ((void *) ((paf::View *) (D_000208B4))->paf::View::GetInterface(1));
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, M2C_UNK (**)(M2C_UNK), 0x34)(0);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_000002DC(void) {
    sce_paf_private_printf(D_00027854, D_00027848, 0x7B);
    if (D_0001A814 != 0) {
        VmIface1A814 *iface = (VmIface1A814 *) D_0001A814->GetInterface(1);
        if (iface != 0) {
            sce_paf_private_printf(D_00027854, D_00027848, 0x82);
            iface->unk2C(0);
        }
    }
}

void func_00000374(void) {
    sce_paf_private_printf(D_00027854, D_00027848, 0x8A);
    if (D_0001A814 != 0) {
        VmIface1A814 *iface = (VmIface1A814 *) D_0001A814->GetInterface(1);
        if (iface != 0) {
            sce_paf_private_printf(D_00027854, D_00027848, 0x91);
            iface->unk4();
            iface->unk2C(1);
            Job_Start(0, (VmJobFunc) func_000002B4, 0, -1, -1, (VmJobDoneFunc) func_000002DC);
        }
    } else {
        D_0003032C.PushBack(VCallback(func_00000374));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00000374);

INCLUDE_ASM("nonmatchings/vshmain", func_00000458);
#endif

#if FW_VERSION == 100
void func_00000458(s32 arg0) {
    D_0001A85C = arg0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00000414);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_00000464);

void func_00000550(void) {
    if (D_0001A810 != 0) {
        VmIface1A810 *iface = (VmIface1A810 *) D_0001A810->GetInterface(1);
        if (iface != 0) {
            iface->unk34(1, 0.0f);
        }
    } else {
        D_0003033C.PushBack(VCallback(func_00000550));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00000550);
#endif

#if FW_VERSION == 100
void func_000005BC(Arr_00004098 *calls) {
    for (Arr_00004098::Iter it = calls->Begin(); it != calls->End(); it++) {
        (*it).fn();
    }
    calls->Clear();
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002785C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002786C);
#endif

#if FW_VERSION >= 270
INCLUDE_RODATA("nonmatchings/vshmain", D_00028774);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/vshmain", D_00027F64_v260);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002787C);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/vshmain", D_00027BBC);
#endif

#if FW_VERSION >= 270
INCLUDE_RODATA("nonmatchings/vshmain", D_000287A4);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_0002CF98);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002CFA8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002CFB8);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0002CD38);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002E730);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002788C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002789C);

INCLUDE_RODATA("nonmatchings/vshmain", D_000278B0);

INCLUDE_RODATA("nonmatchings/vshmain", D_000278CC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000278E4);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027900);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027914);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027934);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027944);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027954);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002796C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002E83C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002798C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027994);

INCLUDE_RODATA("nonmatchings/vshmain", D_000279A0);

INCLUDE_RODATA("nonmatchings/vshmain", D_000279B4);

INCLUDE_RODATA("nonmatchings/vshmain", D_000279D0);

INCLUDE_RODATA("nonmatchings/vshmain", D_000279EC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027A08);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027A24);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027A40);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027A5C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027A78);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027A94);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027AB0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027ACC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027AE8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027B04);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027B20);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027B3C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027B58);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027B74);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027B90);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027BAC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027BB8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027BD0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027BE4);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027BF4);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027BF8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027C08);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027C0C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027C20);
#endif

#if FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/vshmain", D_00028EB4);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/vshmain", D_00028B54_v270);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00027C30);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/vshmain", D_00028348);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D39C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D3AC);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00027C40);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027C4C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027C50);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027C5C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027C68);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027C78);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027C84);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027C8C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027C98);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027CA4);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/vshmain", D_00027FF0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027FFC);
#endif

#if FW_VERSION >= 270
INCLUDE_RODATA("nonmatchings/vshmain", D_00028C0C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028C1C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028C2C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D470);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D480);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D490);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D49C);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D22C);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/vshmain", D_00028008);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028018);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002802C);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/vshmain", D_00028414);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028420);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/vshmain", D_00028040_v250);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002804C_v250);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/vshmain", D_00028060);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028074);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/vshmain", D_00028454);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/vshmain", D_00028080_v250);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/vshmain", D_00028098);

INCLUDE_RODATA("nonmatchings/vshmain", D_000280A0);

INCLUDE_RODATA("nonmatchings/vshmain", D_000280B4);

INCLUDE_RODATA("nonmatchings/vshmain", D_000280C0);

INCLUDE_RODATA("nonmatchings/vshmain", D_000280CC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000280D8);

INCLUDE_RODATA("nonmatchings/vshmain", D_000280E8);

INCLUDE_RODATA("nonmatchings/vshmain", D_000280F8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002810C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028120);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028138);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028150);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002815C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028174);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028184);

INCLUDE_RODATA("nonmatchings/vshmain", D_000281A0);

INCLUDE_RODATA("nonmatchings/vshmain", D_000281A8);

INCLUDE_RODATA("nonmatchings/vshmain", D_000281C0);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002859C);
#endif

#if FW_VERSION >= 270
INCLUDE_RODATA("nonmatchings/vshmain", D_00028E04);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028E20);
#endif

#if FW_VERSION >= 280
INCLUDE_RODATA("nonmatchings/vshmain", D_000298AC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000298B4);

INCLUDE_RODATA("nonmatchings/vshmain", D_000298C8);

INCLUDE_RODATA("nonmatchings/vshmain", D_000298D8);

INCLUDE_RODATA("nonmatchings/vshmain", D_000298E8);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D2D4);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D39C_v330);
#endif

#if FW_VERSION >= 270
INCLUDE_RODATA("nonmatchings/vshmain", D_00028E3C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D70C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D71C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D728);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D4C4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D4D0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D4D8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D4E4);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002EF18);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EF30);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EF48);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EF60);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EF78);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D734);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D740);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D74C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D75C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D76C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D778);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D788);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D798);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D7AC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D7B8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D7C4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D7CC);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D594);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002D5A4);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002F050);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F054);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F058);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F064);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F070);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F07C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00027CB0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027CBC);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D800);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00027CD4);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027CE0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027CEC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027CFC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027D08);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027D18);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027D28);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027D34);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027D3C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027D44);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027D54);
#endif

#if FW_VERSION >= 280
INCLUDE_RODATA("nonmatchings/vshmain", D_000299C4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00027D6C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027D80);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027D98);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00027DA4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00027DB0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027DB8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027DC8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027DD8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027DDC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027DE4);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027DF0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027DFC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E08);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E1C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E2C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E34);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E3C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E48);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E50);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D9B0);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002F268);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F274);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00027E60);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E6C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E7C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E88);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E90);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027E98);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027EA8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027EB8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027ECC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027ED4);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027EE0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027EE8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027EF4);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027F04);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027F10);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027F20);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027F2C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027F40);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027F4C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027F58);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027F64);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027F74);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027F8C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027F98);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027FB0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027FBC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027FC8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027FD4);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027FE0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027FEC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00027FF8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028004);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028010);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002801C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028028);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028034);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028040);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002804C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028058);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028064);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028078);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028080);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028090);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002809C);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/vshmain", D_000285C0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00000574);

INCLUDE_ASM("nonmatchings/vshmain", func_00000DB8);

INCLUDE_ASM("nonmatchings/vshmain", func_00000F18);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_000010D8);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_000011A0);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/vshmain", func_000011E0);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/vshmain", func_000012D8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_00001458);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_000015D8);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshmain", func_0000171C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000180C);

INCLUDE_ASM("nonmatchings/vshmain", vsh_1F665727);

INCLUDE_ASM("nonmatchings/vshmain", vsh_AB87AB65);

INCLUDE_ASM("nonmatchings/vshmain", vsh_9A957C95);

INCLUDE_ASM("nonmatchings/vshmain", vsh_9441EBCB);

INCLUDE_ASM("nonmatchings/vshmain", vsh_125B1B72);

INCLUDE_ASM("nonmatchings/vshmain", vsh_741FF506);

INCLUDE_ASM("nonmatchings/vshmain", vsh_52154794);

INCLUDE_ASM("nonmatchings/vshmain", vsh_CA3A55E7);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_C403411C);

INCLUDE_ASM("nonmatchings/vshmain", vsh_58234CB0);

void vshRegSysconfOpenRegistry(struct Unk_vsh_8727574A_0 *arg0, s32 arg1) {
    sce_paf_private_memset(arg0, 0, 0x110);
    arg0->unk0 = 1;
    sce_paf_private_strcpy((u8 *)arg0 + 4, &D_000283F4);
    arg0->unk104 = sce_paf_private_strlen(&D_000283F4);
    arg0->unk108 = 1;
    arg0->unk10C = 1;
    sceRegOpenRegistry(arg0, 2, arg1);
}

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetRegistry);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetRegistry);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfCloseRegistry);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetAuthPassword);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetAuthPassword);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_000283F4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002840C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_02E606EC);

INCLUDE_ASM("nonmatchings/vshmain", vsh_AACFC97C);

INCLUDE_ASM("nonmatchings/vshmain", vsh_C064698C);

INCLUDE_ASM("nonmatchings/vshmain", vsh_2AC86A6E);

INCLUDE_ASM("nonmatchings/vshmain", vsh_093FC8F3);

INCLUDE_ASM("nonmatchings/vshmain", vsh_07C05CA2);

INCLUDE_ASM("nonmatchings/vshmain", vsh_89AACB55);

INCLUDE_ASM("nonmatchings/vshmain", vsh_1D9513F8);

INCLUDE_ASM("nonmatchings/vshmain", vsh_D3EEEA24);

INCLUDE_ASM("nonmatchings/vshmain", vsh_72C494D2);

INCLUDE_ASM("nonmatchings/vshmain", vsh_5DFF2DED);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_5A3449D5);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetUserName);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetUserName);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetDisplayLanguage);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetDisplayLanguage);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetCharacterSetOem);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetCharacterSetOem);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetCharacterSetAnsi);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetCharacterSetAnsi);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetTimezoneArea);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetTimezoneArea);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetTimezoneOffset);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00028450);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002846C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028488);

INCLUDE_RODATA("nonmatchings/vshmain", D_000284AC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000284D0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_01A3E668);

INCLUDE_ASM("nonmatchings/vshmain", vsh_59844ECE);

INCLUDE_ASM("nonmatchings/vshmain", vsh_E653E0DB);

INCLUDE_ASM("nonmatchings/vshmain", vsh_2021946E);

INCLUDE_ASM("nonmatchings/vshmain", vsh_2D484361);

INCLUDE_ASM("nonmatchings/vshmain", vsh_D8D63C24);

INCLUDE_ASM("nonmatchings/vshmain", vsh_BE560FDE);

INCLUDE_ASM("nonmatchings/vshmain", vsh_9C4913CB);

INCLUDE_ASM("nonmatchings/vshmain", vsh_BF3CC0F9);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetTimezoneOffset);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/vshmain", D_000284EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetSummerTimeMode);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetDateTimeFormat);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetThemeSystemColor);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetThemeSystemColor);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetWMAActivation);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetWMAActivation);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfGetFlashActivation);

INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetFlashActivation);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetFlashPlay);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_000285AC);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002CEDC);
#endif

#if FW_VERSION >= 270
INCLUDE_RODATA("nonmatchings/vshmain", D_0002DE68);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_536CB7F3);

INCLUDE_ASM("nonmatchings/vshmain", vsh_FF623D40);

INCLUDE_ASM("nonmatchings/vshmain", vsh_B1B77D83);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035D7C);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vshRegSysconfSetFlashPlay);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/vshmain", D_0002DE88);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000024A4);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_000285E4);

INCLUDE_RODATA("nonmatchings/vshmain", D_000285F0);

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00028618);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00028640);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_00019834);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019848);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019854);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019874);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019884);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019890);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001989C);

INCLUDE_RODATA("nonmatchings/vshmain", D_000198B4);

INCLUDE_RODATA("nonmatchings/vshmain", D_000198CC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000198DC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019904);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019910);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019920);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019948);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001C56C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C580);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C58C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C5AC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C5BC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C5C8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C5D4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C5EC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C604);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C614);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C63C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C648);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C658);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C680);
#endif

#if FW_VERSION == 100
void func_00000640(s32 arg0, s32 arg1) {
    D_0001A860 = arg0;
    switch (arg0) {                                 /* irregular */
    case 1:
        sce_paf_private_printf("OpeningPhase_GameBootMovieFinished\n", arg1);
        vsh_FDEE4109();
        break;
    case 0:
        sce_paf_private_printf("OpeningPhase_ColdBootAnimFinished\n", arg1);
        if (D_0001A85C == 0) {
            if (D_0001A864 & 2) {

            } else {
                func_00000374();
                func_00000550();
            }
        } else {
            func_00000550();
            func_00000464();
        }
        func_000005BC(&D_0003031C);
        break;
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_00000700);

INCLUDE_ASM("nonmatchings/vshmain", func_000007B4);

void func_0000099C(void) {
    sce_paf_private_printf(D_00027854, D_00027848, 0x16B);
}

s32 func_000009C8(void) {
    sce_paf_private_printf(D_00027854, D_00027848, 0x170);
    vsh_58925420();
    return 0;
}

void func_00000A00(void) {
    sce_paf_private_printf(D_00027854, D_00027848, 0x177);
}

INCLUDE_ASM("nonmatchings/vshmain", func_00000A2C);

INCLUDE_ASM("nonmatchings/vshmain", func_00000B84);

INCLUDE_ASM("nonmatchings/vshmain", func_00000C64);

void func_00000DE4(s32 arg) {
    if (D_0001A80C != 0) {
        VmOpeningIface *iface = (VmOpeningIface *) D_0001A80C->GetInterface(1);
        if (iface != 0) {
            iface->unk0(arg);
        }
    } else {
        sce_paf_private_printf("opening plugin not found\n");
        D_0003030C.PushBack(arg);
    }
}

void func_00000E50(paf::View *view) {
    sce_paf_private_printf(D_00027854, D_00027848, 0x1D8);
    D_0001A814 = view;
    func_000005BC(&D_0003032C);
    func_00001290();
}

INCLUDE_ASM("nonmatchings/vshmain", func_00000EA4);

INCLUDE_ASM("nonmatchings/vshmain", func_00001068);

void func_0000122C(paf::View *view) {
    sce_paf_private_printf(D_00027854, D_00027848, 0x22D);
    VmLoadIface *iface = (VmLoadIface *) view->GetInterface(1);
    if (iface != 0) {
        iface->unk4(func_0000328C);
    }
    func_00001290();
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00028648);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028650);

INCLUDE_ASM("nonmatchings/vshmain", func_000026B0);
#endif

#if FW_VERSION >= 260
void func_00002760(void) {
    void *temp_v0;

    if (D_00030304 == 0) {

    } else {
        temp_v0 = ((void *) ((paf::View *) (D_00030304))->paf::View::GetInterface(1));
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, M2C_UNK (**)(M2C_UNK), 8)(0);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00002760(void) {
    struct Unk_func_00002760_temp_v0 *temp_v0;

    if (D_00030304 == 0) {

    } else {
        temp_v0 = ((void *) ((paf::View *) (D_00030304))->paf::View::GetInterface(1));
        if (temp_v0 != NULL) {
            temp_v0->unkC(0);
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000027AC);

void func_00002850(s32 arg0, s32 arg1) {
    D_0003034C = arg0;
    D_00030350 = arg1;
}

INCLUDE_RODATA("nonmatchings/vshmain", D_0002867C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002869C);

INCLUDE_RODATA("nonmatchings/vshmain", D_000286B0);

INCLUDE_RODATA("nonmatchings/vshmain", D_000286BC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000286DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_000286E0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00028700);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028710);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002871C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028728);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028740);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00028758);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002877C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002878C);

INCLUDE_RODATA("nonmatchings/vshmain", D_000287B4);

INCLUDE_RODATA("nonmatchings/vshmain", D_000287C0);

INCLUDE_RODATA("nonmatchings/vshmain", D_000287CC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000287DC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000287EC);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00028814);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002881C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002882C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028854);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_000199B8);

INCLUDE_RODATA("nonmatchings/vshmain", D_000199E0);

INCLUDE_RODATA("nonmatchings/vshmain", D_000199F0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019A18);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019A3C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019A48);

INCLUDE_ASM("nonmatchings/vshmain", func_000004C4);

INCLUDE_ASM("nonmatchings/vshmain", func_00000554);

INCLUDE_ASM("nonmatchings/vshmain", func_000005C0);

INCLUDE_ASM("nonmatchings/vshmain", func_00000644);

INCLUDE_ASM("nonmatchings/vshmain", func_00000738);

INCLUDE_ASM("nonmatchings/vshmain", func_000007EC);

INCLUDE_ASM("nonmatchings/vshmain", func_00000974);

INCLUDE_ASM("nonmatchings/vshmain", func_0000097C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000099C);

INCLUDE_ASM("nonmatchings/vshmain", func_000009A4);

void func_000009C4(void) {

}

INCLUDE_ASM("nonmatchings/vshmain", func_000009CC);

INCLUDE_ASM("nonmatchings/vshmain", func_00000B38);

INCLUDE_ASM("nonmatchings/vshmain", func_00000B88);

INCLUDE_ASM("nonmatchings/vshmain", func_00000D1C);

INCLUDE_ASM("nonmatchings/vshmain", func_00000D7C);

INCLUDE_ASM("nonmatchings/vshmain", func_00000DFC);

INCLUDE_ASM("nonmatchings/vshmain", func_00000FBC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000117C);

INCLUDE_ASM("nonmatchings/vshmain", func_000011B8);

INCLUDE_ASM("nonmatchings/vshmain", func_000012EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001C6F0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C718);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C728);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C750);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C774);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C780);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C7A8);

INCLUDE_ASM("nonmatchings/vshmain", func_00000494);

INCLUDE_ASM("nonmatchings/vshmain", func_00000524);

INCLUDE_ASM("nonmatchings/vshmain", func_00000590);

INCLUDE_ASM("nonmatchings/vshmain", func_00000614);

INCLUDE_ASM("nonmatchings/vshmain", func_00000738);

INCLUDE_ASM("nonmatchings/vshmain", func_000007EC);

void func_0000097C(void) {

}

s32 func_00000984(void) {
    vsh_58925420();
    return 0;
}

void func_000009A4(void) {

}

s32 func_000009AC(void) {
    func_000034D4();
    return 0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_000009CC);

INCLUDE_ASM("nonmatchings/vshmain", func_000009FC);

INCLUDE_ASM("nonmatchings/vshmain", func_00000B68);

INCLUDE_ASM("nonmatchings/vshmain", func_00000BB8);

INCLUDE_ASM("nonmatchings/vshmain", func_00000D4C);

INCLUDE_ASM("nonmatchings/vshmain", func_00000DAC);

INCLUDE_ASM("nonmatchings/vshmain", func_00000E2C);

INCLUDE_ASM("nonmatchings/vshmain", func_00001014);

void func_000011FC(s32 arg0) {
    void *temp_v0;

    temp_v0 = ((void *) ((paf::View *) (arg0))->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, M2C_UNK (**)(M2C_UNK *), 4)(&func_0000155C);
    }
    func_00001238();
}

INCLUDE_ASM("nonmatchings/vshmain", func_00001238);

INCLUDE_ASM("nonmatchings/vshmain", func_0000136C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_00001290);

INCLUDE_ASM("nonmatchings/vshmain", func_000013C8);

void func_000014E0(paf::View *view) {
    sce_paf_private_printf(D_00027854, D_00027848, 0x277);
    VmLoadIface *iface = (VmLoadIface *) view->GetInterface(1);
    if (iface != 0) {
        iface->unk0(1, func_00001544, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_000014E0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00001458);
#endif

#if FW_VERSION == 100
void func_00001544(s32 arg) {
    sce_paf_private_printf(D_00027854, D_00027848, 0x282);
    if (arg == 0) {
        sce_paf_private_printf(D_00027854, D_00027848, 0x287);
        if (D_0001A868 == func_00014D78() && (func_00014D54() & 0x100) != 0) {
            sce_paf_private_printf(D_00027854, D_00027848, 0x28F);
            func_0000010C(1);
            return;
        }
    } else {
        sce_paf_private_printf(D_00027854, D_00027848, 0x29C);
    }
    func_00000374();
    func_00000550();
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002885C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028884);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028894);

INCLUDE_RODATA("nonmatchings/vshmain", D_000288BC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000288E4);

INCLUDE_RODATA("nonmatchings/vshmain", D_000288F0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028918);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002D25C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_00033F54);

INCLUDE_RODATA("nonmatchings/vshmain", D_00033F64);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002893C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00002864);

INCLUDE_ASM("nonmatchings/vshmain", func_000028F4);

INCLUDE_ASM("nonmatchings/vshmain", func_000029A0);

INCLUDE_ASM("nonmatchings/vshmain", func_00002A24);

INCLUDE_ASM("nonmatchings/vshmain", func_00002B20);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_000037B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_00002BD4);
#endif

#if FW_VERSION >= 201
void func_00002DD4(void) {
}
#endif

#if FW_VERSION >= 350
s32 func_00002DDC(void) {
    vsh_EBF37120();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
s32 func_00002DDC(void) {
    vsh_58925420();
    return 0;
}
#endif

#if FW_VERSION >= 201
void func_00002DFC(void) {
}

INCLUDE_ASM("nonmatchings/vshmain", func_00002E04);

INCLUDE_ASM("nonmatchings/vshmain", func_00003040);

INCLUDE_ASM("nonmatchings/vshmain", func_00003090);

INCLUDE_ASM("nonmatchings/vshmain", func_0000322C);
#endif

#if FW_VERSION == 100
void func_0000328C(void) {
    if (D_0001A868 == func_00014D78() && (func_00014D54() & 0x100)) {
        func_0000010C(1);
    } else {
        func_00000C64();
    }
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0000328C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000155C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000166C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001798(void) {
    func_00004378();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00001798);
#endif

#if FW_VERSION == 100
void func_00001798(void) {
    func_00000DE4(4);
    D_0001A864 |= 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00001560);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000159C);

INCLUDE_ASM("nonmatchings/vshmain", func_000015F0);

INCLUDE_ASM("nonmatchings/vshmain", func_00001600);

INCLUDE_ASM("nonmatchings/vshmain", func_00001610);
#endif

#if FW_VERSION == 100
void func_000017C4(s32 mode) {
    sce_paf_private_printf(D_00027854, D_00027848, 0x2ED);
    D_0001A818 = mode;
    D_0001A864 = 0;
    func_00003488();
    func_0000010C(0);
    Job_Start(0, func_000007B4, 0, -1, -1, (VmJobDoneFunc) func_0000099C);
    Job_Start(0, (VmJobFunc) func_000009C8, 0, -1, -1, (VmJobDoneFunc) func_00000A00);
    func_000034D4();
    func_00000A2C();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_000017C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000016C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00001748);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_00001870);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000032F0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", func_00003F54);

INCLUDE_ASM("nonmatchings/vshmain", func_00003F94);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00003490);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", func_00003FD4);

INCLUDE_ASM("nonmatchings/vshmain", func_00004010);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00003F80);

INCLUDE_ASM("nonmatchings/vshmain", func_00003FC0);

INCLUDE_ASM("nonmatchings/vshmain", func_00004000);

INCLUDE_ASM("nonmatchings/vshmain", func_0000362C);
#endif

#if FW_VERSION >= 310
void func_0000362C(s32 arg0) {
    void *temp_v0;

    temp_v0 = ((void *) ((paf::View *) (arg0))->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, M2C_UNK (**)(M2C_UNK *), 4)(&func_0000436C);
    }
    func_00003668();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
void func_0000362C(s32 arg0) {
    struct Unk_func_0000362C_temp_v0 *temp_v0;

    temp_v0 = ((void *) ((paf::View *) (arg0))->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        temp_v0->unk4(func_00003994);
    }
    func_00003668();
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_0000403C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00003668);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/vshmain", func_00004048);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00003770);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/vshmain", func_00004088);

INCLUDE_ASM("nonmatchings/vshmain", func_000040C8);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_00004110);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/vshmain", func_00004150);

INCLUDE_ASM("nonmatchings/vshmain", func_0000416C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00003874);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/vshmain", func_000041CC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000038E0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_0000436C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
void func_00003994(void) {
    func_00002864();
    func_00003090();
    func_000027AC();
}
#endif

#if FW_VERSION == 201
void func_00003994(void) {
    func_00003090();
    func_000027AC();
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_000039B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
void func_000039B8(void) {
    func_0000CD00();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000039D4);

INCLUDE_ASM("nonmatchings/vshmain", func_00003AB4);

INCLUDE_ASM("nonmatchings/vshmain", func_00003C18);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00003D18);

#if FW_VERSION < 201
void func_00001AD4(void) {
    func_00003D18(1, 0xFFFF);
}

void func_00001AF4(void) {
    func_00003D18(0, 0xFFFF);
}
#else
void func_00003DFC(void) {
    func_00003D18(1, 0xFFFF);
}

void func_00003E1C(void) {
    func_00003D18(0, 0xFFFF);
}
#endif

Str_00003E3C::~Str_00003E3C() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

#if FW_VERSION < 201
void func_00001B44(VMap *m) {
    func_000041B4(m);
}
#else
void func_00003E6C(VMap *m) {
    func_000041B4(m);
}
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00003E88);

// symbol: func_00003F40
Str_00003E3C &Str_00003E3C::operator=(const char *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}

Str_00003E3C &Str_00003E3C::operator=(const Str_00003E3C &o) {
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

// symbol: func_00004024

void Arr_00004098::PushBack(const VCallback &v) {
    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    s32 n = this->count;
    VCallback *p = this->data + n;
    if (p != 0) {
        *p = v;
    }
    this->count = n + 1;
}

void Arr_00004098::Clear() {
    VCallback *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VCallback();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void Arr_000040EC::Clear() {
    VOpenArg *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VOpenArg();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

// symbol: func_00004140

void Arr_000040EC::PushBack(const VOpenArg &v) {
    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    s32 n = this->count;
    VOpenArg *p = this->data + n;
    if (p != 0) {
        *p = v;
    }
    this->count = n + 1;
}

#if FW_VERSION < 260
void func_000041B4(VMap *m) {
    m->Clear();
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_000041B4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_0000438C);
#endif

#if FW_VERSION < 201
s32 *func_000041D0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00004524(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION == 201
s32 *func_000041D0(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_00004524(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION < 250
VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}
#endif

// symbol: func_0000424C

Str_00003E3C &Str_00003E3C::Assign(const char *s, s32 n) {
    if (buf != &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (s != 0 && s[0] != 0) {
        buf = (char *) sce_paf_private_malloc2(n + 1);
        len = n;
        sce_paf_private_memcpy(buf, s, n);
        buf[n] = 0;
    } else {
        buf = &PRX_ZERO;
        len = 0;
    }
    return *this;
}

INCLUDE_ASM("nonmatchings/vshmain", func_000042F8);

INCLUDE_ASM("nonmatchings/vshmain", func_000043B8);

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_000049C4);

INCLUDE_ASM("nonmatchings/vshmain", func_00004AA0);

INCLUDE_ASM("nonmatchings/vshmain", func_00004BD8);

INCLUDE_ASM("nonmatchings/vshmain", func_00004C2C);
#else
void VMap::Clear() {
    VMapNode *n = First();

    while (n != NULL) {
        if (n->left != NULL) {
            n = n->left;
        } else if (n->right != NULL) {
            n = n->right;
        } else {
            VMapNode *p = n->parent;
            if (p != NULL) {
                if (p->left == n) {
                    p->left = NULL;
                } else {
                    p->right = NULL;
                }
            }
            n->kv.~VMapPair();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->root = NULL;
    this->count = 0;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/vshmain", func_00004868);
#endif

#if FW_VERSION < 250
// symbol: func_00004524

VMapNode *VMap::FindNode(const Str_00003E3C &key) {
    VStrLessCmp less;
    VMapNode *node = this->root;

    while (node != 0) {
        if (less(key, node->kv.key)) {
            node = node->left;
        } else if (less(node->kv.key, key)) {
            node = node->right;
        } else {
            return node;
        }
    }
    return 0;
}

static inline bool VMapBothRed(const VMapNode *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

// symbol: func_000045F4
VMapNode *VMap::InsertNode(const VMapPair &kv, bool *inserted) {
    VMapNode *parent = 0;
    s32 dir = 0;
    VMapNode *n = root;
    VStrLessCmp less;

    while (n != 0) {
        parent = n;
        if (VMapBothRed(n)) {
            Rebalance(n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (VMapNode *)sce_paf_private_malloc2(sizeof(VMapNode));
    if (n != 0) {
        new (n) VMapNode(parent, kv);
    }
    if (dir == 0) {
        root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    count++;
    Rebalance(n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION < 201
void *func_0000482C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_00004864);

void func_000049D8(struct Unk_func_000049D8_0 *arg0) {
    arg0->unk8 = arg0->unk4 = arg0->unk0 = 0;
}

void func_000049E8(struct Unk_func_000049E8_0 *arg0) {
    arg0->unk8 = arg0->unk4 = arg0->unk0 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void *func_0000482C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    struct Unk_func_0000482C_var_a0 *var_a0;
    void *var_v0;
    struct Unk_func_0000482C_var_a0 *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->unk4;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->unk4;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_00004864);
#endif

#if FW_VERSION >= 201
void func_000049D8(struct Unk_func_000049D8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_000049E8(struct Unk_func_000049E8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

Arr_000049F8::~Arr_000049F8() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

Arr_00004A38::~Arr_00004A38() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

#if FW_VERSION < 201
s32 func_00002750(const char *path, SceUID mpId) {
    SceKernelLMOption lmOpt;
    SceKernelSMOption smOpt;
    s32 status;
    SceUID modId;
    s32 ret;

    lmOpt.size = sizeof(SceKernelLMOption);
    lmOpt.mpIdText = mpId;
    lmOpt.mpIdData = mpId;
    lmOpt.position = 0;
    lmOpt.access = 1;
    modId = vshKernelLoadModuleVSH(path, 0, &lmOpt);
    if (modId < 0) {
        return modId;
    }
    smOpt.size = sizeof(SceKernelSMOption);
    smOpt.mpIdStack = 0;
    smOpt.stackSize = 0x800;
    smOpt.priority = 0x42;
    smOpt.attribute = 0;
    ret = sceKernelStartModule(modId, 0, 0, &status, &smOpt);
    if (ret < 0) {
        return ret;
    }
    return modId;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00004A78);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_B1D44540);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", _ZN3vsh11ContentInfoC1EPN3paf8PhWidgetEPviPNS1_8PhXmListE);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00006294);

INCLUDE_ASM("nonmatchings/vshmain", func_000069F8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_EEB7D8CE);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_57F57F40);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00006BC8);

INCLUDE_ASM("nonmatchings/vshmain", func_00006EA4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_162D6B43);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_1BCCB74A);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000073E8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_3DED89A0);

INCLUDE_ASM("nonmatchings/vshmain", vsh_81BFC997);

INCLUDE_ASM("nonmatchings/vshmain", vsh_FC6F9370);

INCLUDE_ASM("nonmatchings/vshmain", vsh_0859D085);

INCLUDE_ASM("nonmatchings/vshmain", vsh_AD64631B);

INCLUDE_ASM("nonmatchings/vshmain", vsh_122BDF33);

INCLUDE_ASM("nonmatchings/vshmain", vsh_6C82598D);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_4016357A);

INCLUDE_ASM("nonmatchings/vshmain", vsh_F4FD56D2);

INCLUDE_ASM("nonmatchings/vshmain", vsh_16DA723A);

INCLUDE_ASM("nonmatchings/vshmain", vsh_01B60A5C);

INCLUDE_ASM("nonmatchings/vshmain", vsh_61A1FA3A);

INCLUDE_ASM("nonmatchings/vshmain", vsh_5D36BCE6);

INCLUDE_ASM("nonmatchings/vshmain", _ZN3vsh11ContentInfo6DeleteEff);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00008788);

INCLUDE_ASM("nonmatchings/vshmain", func_00008948);

INCLUDE_ASM("nonmatchings/vshmain", func_000089FC);

INCLUDE_ASM("nonmatchings/vshmain", func_00008B90);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_C26515BF);

INCLUDE_ASM("nonmatchings/vshmain", vsh_09C25D35);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_C4D809CB);

INCLUDE_ASM("nonmatchings/vshmain", vsh_72C75A14);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00028B38);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B3C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B40);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B44);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B48);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B4C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B50);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B54);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B58);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B5C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B60);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B64);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B68);

INCLUDE_RODATA("nonmatchings/vshmain", D_00028B6C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_6ECD639E);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_566AA22F);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000090A8);

INCLUDE_ASM("nonmatchings/vshmain", func_00009114);

INCLUDE_ASM("nonmatchings/vshmain", func_000091B8);
#endif

#if FW_VERSION >= 350
void vsh_3E6BFF60(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
}

INCLUDE_ASM("nonmatchings/vshmain", vsh_14D4EAE6);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void _ZN3vsh11ContentInfo13SetOnplayFuncEPFvPvES1_(struct Unk_vsh_FA1DE461_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk1C = arg1;
    arg0->unk20 = arg2;
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000928C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00009334);

INCLUDE_ASM("nonmatchings/vshmain", func_000093CC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000A088);
#endif

#if FW_VERSION >= 201
void func_00009464(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_000094C4();
}

template <> paf::MiconRCPtr<Mp_000094E4>::MiconRCPtr(Mp_000094E4 *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p) : ptr(p) {
    AddRef();
}

INCLUDE_ASM("nonmatchings/vshmain", func_000094C4);

template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<Mp_00009514>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_00009544);
#endif

s32 func_000095F0(s32 mod) {
    VmStopOpt opt;
    s32 status;
    s32 ret;

    if (mod == 0) {
        return 0;
    }
    opt.size = sizeof(opt);
    opt.mpidstack = 0;
    opt.stacksize = 0x800;
    opt.priority = 0x42;
    opt.attribute = 0;
    ret = sceKernelStopModule(mod, 0, 0, &status, &opt);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelUnloadModule(mod);
    return ret < 0 ? ret : 0;
}

#if FW_VERSION >= 270
s32 func_000096A8(void) {
    if (D_00032E10 == 0) {

    } else {
        sceMpegFinish();
    }
    sceAtracReinit(0, 0);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
s32 func_000096A8(void) {
    if (D_0003151C == 0) {

    } else {
        sceMpegFinish();
    }
    if (D_00031520 == 0) {

    } else {
        sceAtracReinit(0, 0);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000286C(void) {
    if (D_0001A878 != 0) {
        sceMpegFinish();
    }
    sce_paf_private_printf("unload libatrac3plus\n");
    func_000095F0(D_0001A87C);
    D_0001A87C = 0;
    sce_paf_private_printf("unload mpeg_vsh\n");
    func_000095F0(D_0001A878);
    D_0001A878 = 0;
    sce_paf_private_printf("unload mpegbase\n");
    func_000095F0(D_0001A874);
    D_0001A874 = 0;
    sce_paf_private_printf("unload audiocodec\n");
    func_000095F0(D_0001A870);
    D_0001A870 = 0;
    sce_paf_private_printf("unload videocodec\n");
    func_000095F0(D_0001A86C);
    D_0001A86C = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000286C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000286C(void) {
    if (D_0002092C != 0) {
        sceMpegFinish();
    }
    func_000095F0(D_00020930);
    D_00020930 = 0;
    func_000095F0(D_0002092C);
    D_0002092C = 0;
    func_000095F0(D_00020928);
    D_00020928 = 0;
    func_000095F0(D_00020924);
    D_00020924 = 0;
    func_000095F0(D_00020920);
    D_00020920 = 0;
    return 0;
}

s32 func_00002950(void) {
    s32 temp_v0;

    func_00002750("flash0:/kd/me_for_vsh.prx", 0);
    D_00020920 = func_00002750("flash0:/kd/videocodec.prx", 0);
    D_00020924 = func_00002750("flash0:/kd/audiocodec.prx", 0);
    D_00020928 = func_00002750("flash0:/kd/mpegbase.prx", 0);
    temp_v0 = func_00002750("flash0:/kd/mpeg_vsh.prx", 0);
    D_0002092C = temp_v0;
    if (temp_v0 == 0) {

    } else {
        sceMpegInit();
    }
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00002950(void) {
    s32 temp_v0;

    func_00002750("flash0:/kd/me_for_vsh.prx", 0);
    D_0001D990 = func_00002750("flash0:/kd/videocodec.prx", 0);
    D_0001D994 = func_00002750("flash0:/kd/audiocodec.prx", 0);
    D_0001D998 = func_00002750("flash0:/kd/mpegbase.prx", 0);
    temp_v0 = func_00002750("flash0:/kd/mpeg_vsh.prx", 0);
    D_0001D99C = temp_v0;
    if (temp_v0 == 0) {

    } else {
        sceMpegInit();
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00002950(void) {
    s32 temp_v0;

    func_00002750("flash0:/kd/me_for_vsh.prx", 0);
    D_0001DC40 = func_00002750("flash0:/kd/videocodec.prx", 0);
    D_0001DC44 = func_00002750("flash0:/kd/audiocodec.prx", 0);
    D_0001DC48 = func_00002750("flash0:/kd/mpegbase.prx", 0);
    temp_v0 = func_00002750("flash0:/kd/mpeg_vsh.prx", 0);
    D_0001DC4C = temp_v0;
    if (temp_v0 == 0) {

    } else {
        sceMpegInit();
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00002950(void) {
    s32 temp_v0;

    func_00002750("flash0:/kd/me_for_vsh.prx", 0);
    D_0001A86C = func_00002750("flash0:/kd/videocodec.prx", 0);
    D_0001A870 = func_00002750("flash0:/kd/audiocodec.prx", 0);
    D_0001A874 = func_00002750("flash0:/kd/mpegbase.prx", 0);
    temp_v0 = func_00002750("flash0:/kd/mpeg_vsh.prx", 0);
    D_0001A878 = temp_v0;
    if (temp_v0 == 0) {

    } else {
        sceMpegInit();
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000027F0);
#endif

#if FW_VERSION == 103
void func_0000285C(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_0000286C();
    vshMeRpcLock();
    func_00002750("flash0:/kd/mebooter_umdvideo.prx", 0);
    vshMeRpcUnlock();
    func_00002950();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000285C);
#endif

#if FW_VERSION == 103
void func_000028B0(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_0001DC50);
    D_0001DC50 = 0;
    func_0000286C();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_000028B0);
#endif

#if FW_VERSION == 201
s32 func_0000966C(void) {
    if (D_0003036C == 0) {

    } else {
        sceMpegFinish();
    }
    if (D_00030374 != 0) {
        sceKernelDeleteFpl(D_00030374);
        D_00030374 = 0;
    }
    func_000095F0(D_00030370);
    D_00030370 = 0;
    func_000095F0(D_0003036C);
    D_0003036C = 0;
    func_000095F0(D_00030368);
    D_00030368 = 0;
    func_000095F0(D_00030364);
    D_00030364 = 0;
    func_000095F0(D_00030360);
    D_00030360 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00028B90);
#endif

#if FW_VERSION >= 270
s32 func_00009704(void) {
    s32 temp_v0;

    if ((D_00032E10 != 0) || (temp_v0 = func_00009544((s32) "flash0:/kd/mpeg_vsh.prx", 0, 0, 0), D_00032E10 = temp_v0, (temp_v0 != 0))) {
        sceMpegInit();
    }
    return 0;
}
#endif

#if FW_VERSION >= 350
s32 vsh_EBF37120(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000096A8();
    sceVshBridge_4EC06FA4(3);
    func_00009704();
    sceAtracReinit(2, 2);
    return _ZN3vsh9PowerLockD1Ev(&sp0);
}

void vsh_CA0FB42F(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000096A8();
    sceVshBridge_4EC06FA4(1);
    func_00009704();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}

void vsh_EB0F68C2(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000096A8();
    sceVshBridge_4EC06FA4(4);
    func_00009704();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION == 260
s32 func_00009704(void) {
    s32 temp_v0;

    if (D_00031DC0 == 0) {
        D_00031DC0 = func_00009544((s32) "flash0:/kd/videocodec.prx", 0, 0, 0);
    }
    if (D_00031DC4 == 0) {
        D_00031DC4 = func_00009544((s32) "flash0:/kd/audiocodec.prx", 0, 0, 0);
    }
    if (D_00031DC8 == 0) {
        D_00031DC8 = func_00009544((s32) "flash0:/kd/mpegbase.prx", 0, 0, 0);
    }
    if (D_00031520 == 0) {
        D_00031520 = func_00009544((s32) "flash0:/kd/libatrac3plus.prx", 0, 0, 0);
    }
    if ((D_0003151C != 0) || (temp_v0 = func_00009544((s32) "flash0:/kd/mpeg_vsh.prx", 0, 0, 0), D_0003151C = temp_v0, (temp_v0 != 0))) {
        sceMpegInit();
    }
    return 0;
}
#endif

#if FW_VERSION == 250
s32 func_00009704(void) {
    s32 temp_v0;

    if (D_00031510 == 0) {
        D_00031510 = func_00009544((s32) "flash0:/kd/videocodec.prx", 0, 0, 0);
    }
    if (D_00031514 == 0) {
        D_00031514 = func_00009544((s32) "flash0:/kd/audiocodec.prx", 0, 0, 0);
    }
    if (D_00031518 == 0) {
        D_00031518 = func_00009544((s32) "flash0:/kd/mpegbase.prx", 0, 0, 0);
    }
    if (D_00031520 == 0) {
        D_00031520 = func_00009544((s32) "flash0:/kd/libatrac3plus.prx", 0, 0, 0);
    }
    if ((D_0003151C != 0) || (temp_v0 = func_00009544((s32) "flash0:/kd/mpeg_vsh.prx", 0, 0, 0), D_0003151C = temp_v0, (temp_v0 != 0))) {
        sceMpegInit();
    }
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_0000973C(void) {
    s32 temp_v0;

    func_00009544((s32) "flash0:/kd/me_for_vsh.prx", 0, 0, 0);
    D_00030360 = func_00009544((s32) "flash0:/kd/videocodec.prx", 0, 0, 0);
    D_00030364 = func_00009544((s32) "flash0:/kd/audiocodec.prx", 0, 0, 0);
    D_00030368 = func_00009544((s32) "flash0:/kd/mpegbase.prx", 0, 0, 0);
    temp_v0 = func_00009544((s32) "flash0:/kd/mpeg_vsh.prx", 0, 0, 0);
    D_0003036C = temp_v0;
    if (temp_v0 == 0) {

    } else {
        sceMpegInit();
    }
    return 0;
}
#endif

#if FW_VERSION == 100
void vsh_58925420(void) {
    func_0000286C();
    func_00002750("flash0:/kd/mebooter.prx", 0);
    func_00002950();
    D_0001A87C = func_00002750("flash0:/kd/libatrac3plus.prx", 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_58925420);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void vsh_78A67F41(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_0000286C();
    vshMeRpcLock();
    func_00002750("flash0:/kd/mebooter_umdvideo.prx", 0);
    vshMeRpcUnlock();
    func_00002950();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION == 100
void vsh_78A67F41(void) {
    func_0000286C();
    func_00002750("flash0:/kd/mebooter_umdvideo.prx", 0);
    func_00002950();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000028EC(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_00020930);
    D_00020930 = 0;
    func_0000286C();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION == 100
void func_00002A6C(void) {
    func_000095F0(D_0001A87C);
    D_0001A87C = 0;
    func_0000286C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002AA0(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    D_00020934 = func_00002750("flash0:/kd/usbstor.prx", 0);
    D_00020938 = func_00002750("flash0:/kd/usbstormgr.prx", 0);
    D_0002093C = func_00002750("flash0:/kd/usbstorms.prx", 0);
    D_00020940 = func_00002750("flash0:/kd/usbstorboot.prx", 0);
    return _ZN3vsh9PowerLockD1Ev(&sp0);
}
#endif

#if FW_VERSION == 103
s32 func_00002AA0(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    D_0001DC54 = func_00002750("flash0:/kd/usbstor.prx", 0);
    D_0001DC58 = func_00002750("flash0:/kd/usbstormgr.prx", 0);
    D_0001DC5C = func_00002750("flash0:/kd/usbstorms.prx", 0);
    D_0001DC60 = func_00002750("flash0:/kd/usbstorboot.prx", 0);
    return _ZN3vsh9PowerLockD1Ev(&sp0);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00002AA0);
#endif

#if FW_VERSION == 100
s32 func_00002AA0(void) {
    s32 temp_v0;

    D_0001A880 = func_00002750("flash0:/kd/usbstor.prx", 0);
    D_0001A884 = func_00002750("flash0:/kd/usbstormgr.prx", 0);
    D_0001A888 = func_00002750("flash0:/kd/usbstorms.prx", 0);
    temp_v0 = func_00002750("flash0:/kd/usbstorboot.prx", 0);
    D_0001A88C = temp_v0;
    return temp_v0;
}
#endif

#if FW_VERSION == 103
void func_00002974(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_0001DC60);
    D_0001DC60 = 0;
    func_000095F0(D_0001DC5C);
    D_0001DC5C = 0;
    func_000095F0(D_0001DC58);
    D_0001DC58 = 0;
    func_000095F0(D_0001DC54);
    D_0001DC54 = 0;
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00002974);
#endif

#if FW_VERSION == 103
void func_000029F8(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    D_0001DC64 = func_00002750("flash0:/kd/lflash_fatfmt.prx", 0);
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_000029F8);
#endif

#if FW_VERSION == 103
void func_00002A34(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_0001DC64);
    D_0001DC64 = 0;
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00002A34);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00002A70);
#endif

#if FW_VERSION == 102
void func_00002AC8(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_0001D9B8 = arg0;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00002AC8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00002AFC);

INCLUDE_ASM("nonmatchings/vshmain", func_00002C28);

INCLUDE_RODATA("nonmatchings/vshmain", D_00019C5C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000029B8(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_00020940);
    D_00020940 = 0;
    func_000095F0(D_0002093C);
    D_0002093C = 0;
    func_000095F0(D_00020938);
    D_00020938 = 0;
    func_000095F0(D_00020934);
    D_00020934 = 0;
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}

void func_00002A40(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    D_00020944 = func_00002750("flash0:/kd/lflash_fatfmt.prx", 0);
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}

void func_00002A80(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_00020944);
    D_00020944 = 0;
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION == 100
void func_00002B14(void) {
    func_000095F0(D_0001A88C);
    D_0001A88C = 0;
    func_000095F0(D_0001A888);
    D_0001A888 = 0;
    func_000095F0(D_0001A884);
    D_0001A884 = 0;
    func_000095F0(D_0001A880);
    D_0001A880 = 0;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void vsh_78A67F41(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000096A8();
    sceVshBridge_4EC06FA4(1);
    func_00009704();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 330
void vsh_78A67F41(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000096A8();
    vshMeBootStart(1);
    func_00009704();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void vsh_D4854F34(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000096A8();
    sceVshBridge_4EC06FA4(4);
    func_00009704();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 330
void vsh_D4854F34(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000096A8();
    vshMeBootStart(4);
    func_00009704();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION == 201
void vsh_78A67F41(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_0000966C();
    vshMeRpcLock();
    func_00009544((s32) "flash0:/kd/mebooter_umdvideo.prx", 0, 0, 0);
    vshMeRpcUnlock();
    func_0000973C();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}

void func_00009908(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_00030370);
    D_00030370 = 0;
    func_0000966C();
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 350
void func_0000994C(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    D_0003C7C8 = func_00009544((s32) "flash0:/kd/usbstor.prx", 0, 0, 0);
    D_0003C7CC = func_00009544((s32) "flash0:/kd/usbstormgr.prx", 0, 0, 0);
    D_0003C7D0 = func_00009544((s32) "flash0:/kd/usbstorms.prx", 0, 0, 0);
    D_0003C7D4 = func_00009544((s32) "flash0:/kd/usbstorboot.prx", 0, 0, 0);
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_0000994C(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    D_00030378 = func_00009544((s32) "flash0:/kd/usbstor.prx", 0, 0, 0);
    D_0003037C = func_00009544((s32) "flash0:/kd/usbstormgr.prx", 0, 0, 0);
    D_00030380 = func_00009544((s32) "flash0:/kd/usbstorms.prx", 0, 0, 0);
    D_00030384 = func_00009544((s32) "flash0:/kd/usbstorboot.prx", 0, 0, 0);
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 350
void func_000099F4(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_0003C7D4);
    D_0003C7D4 = 0;
    func_000095F0(D_0003C7D0);
    D_0003C7D0 = 0;
    func_000095F0(D_0003C7CC);
    D_0003C7CC = 0;
    func_000095F0(D_0003C7C8);
    D_0003C7C8 = 0;
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_000099F4(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_00030384);
    D_00030384 = 0;
    func_000095F0(D_00030380);
    D_00030380 = 0;
    func_000095F0(D_0003037C);
    D_0003037C = 0;
    func_000095F0(D_00030378);
    D_00030378 = 0;
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_E7C72B2B);
#endif

#if FW_VERSION >= 351
void vsh_E7C72B2B(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    D_0003C7D8 = func_00009544((s32) "flash0:/kd/usbserial.prx", 0, 0, 0);
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 350
void vsh_16DB2437(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_0003C7D8);
    D_0003C7D8 = 0;
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void vsh_5F6E172F(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    D_00030388 = func_00009544((s32) "flash0:/kd/usbserial.prx", 0, 0, 0);
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}

void vsh_8432F0B2(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_00030388);
    D_00030388 = 0;
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 350
void func_00009B04(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    D_0003C7DC = func_00009544((s32) "flash0:/kd/lflash_fatfmt.prx", 0, 0, 0);
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_00009B04(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    D_0003038C = func_00009544((s32) "flash0:/kd/lflash_fatfmt.prx", 0, 0, 0);
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 350
void func_00009B4C(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_0003C7DC);
    D_0003C7DC = 0;
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_00009B4C(void) {
    void *sp0;
    new ((void *) (&sp0)) vsh::PowerLock(0);
    func_000095F0(D_0003038C);
    D_0003038C = 0;
    ((vsh::PowerLock *) (&sp0))->vsh::PowerLock::~PowerLock();
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_BF3477CB);

void vsh_FD170E9D(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_0003C7E0 = arg0;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", _ZN3vsh15RaiseFatalErrorEj);
#endif

#if FW_VERSION == 100
void vsh::RaiseFatalError(unsigned int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = sceKernelSuspendDispatchThread();
    temp_a0 = temp_v0;
    D_0001A890 = arg0;
    D_0001A894 = temp_v0;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002B18(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_00020948 = arg0;
    sceKernelResumeDispatchThread(temp_a0);
}

INCLUDE_ASM("nonmatchings/vshmain", func_00002B4C);

INCLUDE_ASM("nonmatchings/vshmain", func_00002B90);

s32 func_00002C28(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = sce_paf_private_strlen(&D_00020974) + 1;
    D_000209FC = temp_v0;
    temp_v0_2 = sce_paf_private_malloc(temp_v0);
    D_00020A00 = temp_v0_2;
    sce_paf_private_memset(temp_v0_2, 0, D_000209FC);
    sce_paf_private_snprintf(D_00020A00, D_000209FC, &D_00020974);
    return 0;
}

void func_00002CA4(s32 arg0) {
    D_0002094C = arg0;
    func_0000EBD8();
}

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C944);
#endif

#if FW_VERSION == 100
void func_00002BC4(paf::View *view) {
    if (func_00003B58(3) != 0) {
        VmIface2BC4 *iface = (VmIface2BC4 *) view->GetInterface(1);
        if (iface != 0) {
            iface->unk0(1, 0);
        }
    } else {
        vsh_7485813E(8);
    }
}

void func_00002C28(void) {
    s32 intr;
    s32 req;
    s32 impose;
    VmIface2BC4 *iface;

    intr = sceKernelSuspendDispatchThread();
    req = D_0001A890;
    D_0001A894 = intr;
    D_0001A890 = 0;
    sceKernelResumeDispatchThread(intr);
    if (req != 0) {
        InputDevice_PspPad_Lock();
        InputDevice_PspHprm_Lock();
        impose = paf::View::Find("impose_plugin");
        if ((u32) (req - 0x80080000) < 0x10000) {
            if (impose != 0) {
                iface = (VmIface2BC4 *) ((paf::View *) impose)->GetInterface(1);
                if (iface != 0) {
                    iface->unk0(0, func_00002BC4);
                }
            }
        } else {
            if (impose != 0) {
                iface = (VmIface2BC4 *) ((paf::View *) impose)->GetInterface(1);
                if (iface != 0) {
                    iface->unk0(1, 0);
                }
            }
        }
    }
}
#endif

#if FW_VERSION == 102
s32 func_00002CFC(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = sce_paf_private_strlen(&D_0001A8C0) + 1;
    D_0001A948 = temp_v0;
    temp_v0_2 = sce_paf_private_malloc(temp_v0);
    D_0001A94C = temp_v0_2;
    sce_paf_private_memset(temp_v0_2, 0, D_0001A948);
    sce_paf_private_snprintf(D_0001A94C, D_0001A948, &D_0001A8C0);
    return 0;
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00002CFC);
#endif

#if FW_VERSION < 150
void vsh_7485813E(s32 arg0) {
    D_0001A898 = arg0;
    func_0000EBD8();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void _ZN3vsh15RaiseFatalErrorENS_14FatalErrorTypeE(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_00030390 = arg0;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

#if FW_VERSION >= 350
void func_00009C18(void) {
    func_0000BA80(1)->unk2 = 1;
    vsh_54CD3AB7();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_00009C18(void) {
    func_0000BA80(1)->unk2 = 1;
    vsh_595F8E64();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00009C40);
#endif

#if FW_VERSION >= 350
s32 func_00009CD8(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = sce_paf_private_strlen(&D_0003C80C) + 1;
    D_0003C938 = temp_v0;
    temp_v0_2 = sce_paf_private_malloc(temp_v0);
    D_0003C93C = temp_v0_2;
    sce_paf_private_memset(temp_v0_2, 0, D_0003C938);
    sce_paf_private_strncpy(D_0003C93C, &D_0003C80C, D_0003C938);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
s32 func_00009CD8(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = sce_paf_private_strlen(&D_000303BC) + 1;
    D_00030444 = temp_v0;
    temp_v0_2 = sce_paf_private_malloc(temp_v0);
    D_00030448 = temp_v0_2;
    sce_paf_private_memset(temp_v0_2, 0, D_00030444);
    sce_paf_private_strncpy(D_00030448, &D_000303BC, D_00030444);
    return 0;
}
#endif

#if FW_VERSION >= 201
void func_00009D54(s32 arg0) {
    D_00030394 = arg0;
    func_0000EBD8();
}

INCLUDE_RODATA("nonmatchings/vshmain", D_00028D50);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00009D74);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00002E44);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00036454);
#endif

#if FW_VERSION == 100
void vsh_FDEE4109(void) {
    sce_paf_private_strncpy(D_0001A8C0, "disc0:/PSP_GAME/SYSDIR/EBOOT.BIN", sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = D_0001A94C;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DA8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_FDEE4109);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00028DA8);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00002EF0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_67D4C460);

INCLUDE_ASM("nonmatchings/vshmain", vsh_FE16A4E8);

INCLUDE_ASM("nonmatchings/vshmain", vsh_CB119FBC);

INCLUDE_ASM("nonmatchings/vshmain", vsh_1FC714C0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002E5B0);
#endif

#if FW_VERSION == 100
void vsh_80FB409B(void) {
    sce_paf_private_strncpy(D_0001A8C0, "disc0:/PSP_GAME/SYSDIR/UPDATE/EBOOT.BIN", sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = D_0001A94C;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DD8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(2);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_80FB409B);
#endif

#if FW_VERSION < 150
void vsh_F1A72B42(const char *path) {
    sce_paf_private_strncpy(D_0001A8C0, path, sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = D_0001A94C;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DA8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_F1A72B42);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000303C);
#endif

#if FW_VERSION == 100
void vsh_B55C095C(const char *path) {
    sce_paf_private_strncpy(D_0001A8C0, path, sizeof(D_0001A8C0));
    func_00002CFC();
    sce_paf_private_memset(&D_0001A89C, 0, sizeof(D_0001A89C));
    D_0001A89C.size = sizeof(D_0001A89C);
    D_0001A89C.unk4 = D_0001A948;
    D_0001A89C.unk8 = D_0001A94C;
    D_0001A89C.unk10 = 0x400;
    D_0001A89C.unkC = D_00028DD8;
    D_0001A89C.unk14 = sceVshCommonUtil_B55DCA45();
    D_0001A89C.unk18 = 0;
    D_0001A89C.unk1C = 0;
    D_0001A89C.unk20 = 0;
    vsh_7485813E(3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_B55C095C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00028DD8);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000030DC);

INCLUDE_ASM("nonmatchings/vshmain", func_000031C4);

INCLUDE_ASM("nonmatchings/vshmain", func_000032AC);

INCLUDE_ASM("nonmatchings/vshmain", func_00003328);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_E0460E3B);

INCLUDE_ASM("nonmatchings/vshmain", vsh_04A10EA6);

INCLUDE_ASM("nonmatchings/vshmain", vsh_2817913C);

INCLUDE_ASM("nonmatchings/vshmain", vsh_8F9973A8);

INCLUDE_ASM("nonmatchings/vshmain", vsh_5F7E12F0);

INCLUDE_ASM("nonmatchings/vshmain", vsh_D5A070BB);

INCLUDE_ASM("nonmatchings/vshmain", vsh_54CD3AB7);

void vsh_8419AC80(void) {
    sce_paf_private_memset(&D_0003C7E8, 0, 0x24);
    M2C_VFIELD(&D_0003C7E8, s32, 0) = 0x24;
    M2C_FIELD(&D_0003C7E8, M2C_UNK **, 0xC) = &D_00028D50;
    M2C_VFIELD(&D_0003C7E8, s32, 0x20) = 0;
    M2C_VFIELD(&D_0003C7E8, s32, 4) = 0;
    M2C_VFIELD(&D_0003C7E8, s32, 8) = 0;
    M2C_VFIELD(&D_0003C7E8, s32, 0x10) = 0;
    M2C_VFIELD(&D_0003C7E8, s32, 0x14) = 0;
    M2C_VFIELD(&D_0003C7E8, s32, 0x18) = 0;
    M2C_VFIELD(&D_0003C7E8, s32, 0x1C) = 0;
    func_00009D54(0xB);
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_06421E9F);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_FF54ECB8);

INCLUDE_ASM("nonmatchings/vshmain", vsh_75CD82E2);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 350)
INCLUDE_ASM("nonmatchings/vshmain", vsh_7DA81064);

INCLUDE_ASM("nonmatchings/vshmain", vsh_A3C7DF11);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_595F8E64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void vsh_8F76CA2A(void) {
    sce_paf_private_memset(&D_00020950, 0, 0x24);
    M2C_VFIELD(&D_00020950, s32, 0) = 0x24;
    M2C_FIELD(&D_00020950, M2C_UNK **, 0xC) = &D_0001C944;
    M2C_VFIELD(&D_00020950, s32, 0x20) = 0;
    M2C_VFIELD(&D_00020950, s32, 4) = 0;
    M2C_VFIELD(&D_00020950, s32, 8) = 0;
    M2C_VFIELD(&D_00020950, s32, 0x10) = 0;
    M2C_VFIELD(&D_00020950, s32, 0x14) = 0;
    M2C_VFIELD(&D_00020950, s32, 0x18) = 0;
    M2C_VFIELD(&D_00020950, s32, 0x1C) = 0;
    func_00002CA4(8);
}
#endif

#if FW_VERSION == 100
s32 module_start(s32 arg0, struct Unk_module_start_1 *arg1) {
    s32 var_s1;
    void *temp_a0;

    var_s1 = arg0;
    func_00000000();
    temp_a0 = sceVshCommonUtil_B55DCA45();
    if (var_s1 >= 0x401) {
        var_s1 = 0x400;
    }
    sce_paf_private_memcpy(temp_a0, arg1, var_s1);
    func_0000EAB4(0, 0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_start(s32 arg0, struct Unk_module_start_1 *arg1) {
    s32 temp_s2;

    func_00000000();
    if (((arg0 == 0x400) | (arg0 == 0x20)) != 0) {
        temp_s2 = arg1->unk0;
        if (temp_s2 == arg0) {
            if (arg1->unk4 == 0x20) {
                sce_paf_private_memcpy(vsh_B55DCA45(), arg1, temp_s2);
            }
        }
    }
    func_0000EAB4(0, 0);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 module_stop(void) {
    func_00015838();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", vsh_A0CBE1FE);
#endif

#if FW_VERSION < 201
void func_00003488(void) {
    D_0001A950 = new paf::Module("flash0:/vsh/module/opening_plugin.prx", "opening_plugin_main", 1);
}

INCLUDE_ASM("nonmatchings/vshmain", func_000034D4);

INCLUDE_ASM("nonmatchings/vshmain", func_000035B0);

void func_0000377C(void) {
    s32 temp_s0;
    s32 temp_s0_10;
    s32 temp_s0_11;
    s32 temp_s0_12;
    s32 temp_s0_13;
    s32 temp_s0_14;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s0_9;

    temp_s0 = D_0001A958;
    if (temp_s0 == 0) {

    } else {
        ((paf::Module *) (temp_s0))->paf::Module::~Module();
        operator delete((void *) (temp_s0));
    }
    temp_s0_2 = D_0001A954;
    D_0001A958 = 0;
    if (temp_s0_2 == 0) {

    } else {
        ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
        operator delete((void *) (temp_s0_2));
    }
    temp_s0_3 = D_0001A950;
    D_0001A954 = 0;
    if (temp_s0_3 == 0) {

    } else {
        ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
        operator delete((void *) (temp_s0_3));
    }
    temp_s0_4 = D_0001A95C;
    D_0001A950 = 0;
    if (temp_s0_4 == 0) {

    } else {
        ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
        operator delete((void *) (temp_s0_4));
    }
    temp_s0_5 = D_0001A960;
    D_0001A95C = 0;
    if (temp_s0_5 == 0) {

    } else {
        ((paf::Module *) (temp_s0_5))->paf::Module::~Module();
        operator delete((void *) (temp_s0_5));
    }
    temp_s0_6 = D_0001A964;
    D_0001A960 = 0;
    if (temp_s0_6 == 0) {

    } else {
        ((paf::Module *) (temp_s0_6))->paf::Module::~Module();
        operator delete((void *) (temp_s0_6));
    }
    temp_s0_7 = D_0001A96C;
    D_0001A964 = 0;
    if (temp_s0_7 == 0) {

    } else {
        ((paf::Module *) (temp_s0_7))->paf::Module::~Module();
        operator delete((void *) (temp_s0_7));
    }
    temp_s0_8 = D_0001A970;
    D_0001A96C = 0;
    if (temp_s0_8 == 0) {

    } else {
        ((paf::Module *) (temp_s0_8))->paf::Module::~Module();
        operator delete((void *) (temp_s0_8));
    }
    temp_s0_9 = D_0001A974;
    D_0001A970 = 0;
    if (temp_s0_9 == 0) {

    } else {
        ((paf::Module *) (temp_s0_9))->paf::Module::~Module();
        operator delete((void *) (temp_s0_9));
    }
    temp_s0_10 = D_0001A978;
    D_0001A974 = 0;
    if (temp_s0_10 == 0) {

    } else {
        ((paf::Module *) (temp_s0_10))->paf::Module::~Module();
        operator delete((void *) (temp_s0_10));
    }
    temp_s0_11 = D_0001A968;
    D_0001A978 = 0;
    if (temp_s0_11 == 0) {

    } else {
        ((paf::Module *) (temp_s0_11))->paf::Module::~Module();
        operator delete((void *) (temp_s0_11));
    }
    temp_s0_12 = D_0001A97C;
    D_0001A968 = 0;
    if (temp_s0_12 == 0) {

    } else {
        ((paf::Module *) (temp_s0_12))->paf::Module::~Module();
        operator delete((void *) (temp_s0_12));
    }
    temp_s0_13 = D_0001A980;
    D_0001A97C = 0;
    if (temp_s0_13 == 0) {

    } else {
        ((paf::Module *) (temp_s0_13))->paf::Module::~Module();
        operator delete((void *) (temp_s0_13));
    }
    temp_s0_14 = D_0001A984;
    D_0001A980 = 0;
    if (temp_s0_14 == 0) {
        D_0001A984 = 0;
    } else {
        ((paf::Module *) (temp_s0_14))->paf::Module::~Module();
        operator delete((void *) (temp_s0_14));
        D_0001A984 = 0;
    }
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_8F76CA2A);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
void vsh_8F76CA2A(void) {
    sce_paf_private_memset(&D_00030398, 0, 0x24);
    D_00030398.unk0 = 0x24;
    D_00030398.unkC = &D_00028D50;
    D_00030398.unk20 = 0;
    D_00030398.unk4 = 0;
    D_00030398.unk8 = 0;
    D_00030398.unk10 = 0;
    D_00030398.unk14 = 0;
    D_00030398.unk18 = 0;
    D_00030398.unk1C = 0;
    func_00009D54(8);
}
#endif

#if FW_VERSION >= 201
s32 module_start(s32 arg0, struct Unk_module_start_1 *arg1) {
    s32 temp_s2;

    func_00000000();
    if (((arg0 == 0x400) | (arg0 == 0x20)) != 0) {
        temp_s2 = arg1->unk0;
        if (temp_s2 == arg0) {
            if (arg1->unk4 == 0x20) {
                sce_paf_private_memcpy(func_0000BA80(0), arg1, temp_s2);
            }
        }
    }
    func_0000EAB4(0, 0);
    return 0;
}

s32 module_stop(void) {
    func_00025DEC();
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_25927CF0);

INCLUDE_ASM("nonmatchings/vshmain", vsh_5DEE6BDE);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/vshmain", _ZN3vsh9GetMsInfoEPjS0_S0_S0_);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", _ZN3vsh10MSCodePage11SetCodePageEi);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", _ZN3vsh9GetMsInfoEPjS0_S0_S0_);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000A6D0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000AA74);

INCLUDE_ASM("nonmatchings/vshmain", func_0000AB7C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000AC34);

void func_0000ACE8(void) {
    func_0000AC34(1, 0xFFFF);
}

void func_0000AD08(void) {
    func_0000AC34(0, 0xFFFF);
}

s32 *func_0000AD28(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000AF70(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_0000ACD4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000AD60);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000AE00);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_0000AFF0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000B070);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void *func_0000AE30(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    struct Unk_func_0000AE30_var_a0 *var_a0;
    void *var_v0;
    struct Unk_func_0000AE30_var_a0 *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->unk4;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->unk4;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000AE68);

INCLUDE_ASM("nonmatchings/vshmain", func_0000AED8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000AF70);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_0000AF7C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000B040);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0000B084);
#endif

#if FW_VERSION >= 260
void func_0000B084(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_0000AF70(arg0, arg1);
    if (M2C_FIELD(temp_v0, s8 *, 0x1D) != 0) {

    } else {
        func_0000B57C(arg0, (s32) temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000B444);

INCLUDE_ASM("nonmatchings/vshmain", func_0000B57C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000B7B0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000B804);

INCLUDE_ASM("nonmatchings/vshmain", func_0000B858);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/vshmain", func_0000B198);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000B0BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0000B2B4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000B40C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0000B580);

void func_0000B764(M2C_UNK **arg0, struct Unk_func_0000B764_1 *arg1) {
    struct Unk_func_0000B764_temp_a2 *temp_a2;
    M2C_UNK *temp_v0;
    struct Unk_func_0000B764_temp_v1 *temp_v1;

    temp_v1 = ( Unk_func_0000B764_temp_v1*) arg1->unk8;
    temp_a2 = ( Unk_func_0000B764_temp_a2*) arg1->unk0;
    temp_v0 = temp_v1->unk4;
    arg1->unk0 = (M2C_UNK*) temp_v1;
    temp_v1->unk4 = (M2C_UNK*) arg1;
    arg1->unk8 = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = (M2C_UNK*) temp_v1;
    } else if (temp_a2->unk4 == arg1) {
        temp_a2->unk4 = (M2C_UNK*) temp_v1;
    } else {
        temp_a2->unk8 = (M2C_UNK*) temp_v1;
    }
    temp_v1->unk0 = (M2C_UNK*) temp_a2;
}

void func_0000B7A4(M2C_UNK **arg0, struct Unk_func_0000B7A4_1 *arg1) {
    struct Unk_func_0000B7A4_temp_a2 *temp_a2;
    M2C_UNK *temp_v0;
    struct Unk_func_0000B7A4_temp_v1 *temp_v1;

    temp_v1 = ( Unk_func_0000B7A4_temp_v1*) arg1->unk4;
    temp_a2 = ( Unk_func_0000B7A4_temp_a2*) arg1->unk0;
    temp_v0 = temp_v1->unk8;
    arg1->unk0 = (M2C_UNK*) temp_v1;
    arg1->unk4 = temp_v0;
    temp_v1->unk8 = (M2C_UNK*) arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = (M2C_UNK*) temp_v1;
    } else if (temp_a2->unk4 == arg1) {
        temp_a2->unk4 = (M2C_UNK*) temp_v1;
    } else {
        temp_a2->unk8 = (M2C_UNK*) temp_v1;
    }
    temp_v1->unk0 = (M2C_UNK*) temp_a2;
}
#endif

#if FW_VERSION >= 201
void func_0000B7E4(void) {
    func_0000B800();
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000B800);

void func_0000B80C(void) {
    func_0000B828();
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000B828);
#endif

#if FW_VERSION == 100
s32 func_0000B844(void) {
    s32 cb;
    s32 ret;

    cb = sceKernelCreateCallback("SCE_VSH_POWERCALLBACK", func_00003AA8, 0);
    D_0001A988 = cb;
    if (cb < 0) {
        return cb;
    }
    ret = scePowerRegisterCallback(0, cb);
    return ret < 0 ? ret : 0;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0000B844);
#endif

#if FW_VERSION >= 350
s32 func_0000C958(void) {
    scePowerUnregisterCallback(0);
    sceKernelDeleteCallback(D_0003C958);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_00020CFC);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 151
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0002094C_v151);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_00020A3C);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregitserCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0001DAAC);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0001DD5C);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00003A3C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregitserCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0001A988);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000039D4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A440);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A44C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", sceVshCommonUtil_B55DCA45);

INCLUDE_ASM("nonmatchings/vshmain", func_00003AA0);

INCLUDE_ASM("nonmatchings/vshmain", func_00003AC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00003B40);

INCLUDE_ASM("nonmatchings/vshmain", func_00003BB4);

s32 vsh_7B9AA4D4(void) {
    if (D_00020A44 != 0) {

    } else {
        func_00003BB4();
    }
    return D_00020A48;
}

s32 vsh_B55DCA45(void) {
    return (s32) &D_00020A4C;
}

INCLUDE_ASM("nonmatchings/vshmain", vsh_2B8B7775);

INCLUDE_ASM("nonmatchings/vshmain", vsh_741C9BE1);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001CDFC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001CE08);
#endif

#if FW_VERSION == 100
s32 func_00003AA8(s32 arg0, s32 arg1, void *arg2) {
    sce_paf_private_printf("power callback : 0x%x\n", arg1);
    if (!(arg1 & 0x40000)) {

    } else {
        PhiPostSystemEvent(0x402, 0, 0);
    }
    return 0;
}
#endif

#if FW_VERSION == 330
s32 func_0000B89C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0003A230);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 340
s32 func_0000B89C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0003A070_v340);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
s32 func_0000B89C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0003A060);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 func_0000B89C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_00039E10);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
s32 func_0000B89C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0003493C);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 271
s32 func_0000B89C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0003340C);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 270
s32 func_0000B89C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_00032F9C);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 260
s32 func_0000B89C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_00031EB8);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 250
s32 func_0000B89C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_00031608);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_0000B89C(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = scePowerUnregisterCallback(0);
    if (temp_v0 >= 0) {

    } else {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0003045C);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to detete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_0000B7EC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000CAC4);

s32 vsh_B476E6EB(void) {
    if (D_0003C960 != 0) {

    } else {
        func_0000CAC4();
    }
    return D_0003C964;
}

s32 vsh_0C353D2A(void) {
    if (D_0003C960 != 0) {

    } else {
        func_0000CAC4();
    }
    return D_0003C968;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000B908);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000B9C8);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
s32 vsh_7B9AA4D4(void) {
    if (D_0003A068 != 0) {

    } else {
        func_0000B9C8();
    }
    return D_0003A06C;
}

s32 vsh_A440D5AD(void) {
    if (D_0003A068 != 0) {

    } else {
        func_0000B9C8();
    }
    return D_0003A070;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
s32 vsh_7B9AA4D4(void) {
    if (D_00030464 != 0) {

    } else {
        func_0000B9C8();
    }
    return D_00030468;
}
#endif

#if FW_VERSION >= 201
void func_0000BA58(void) {
    sce_paf_private_memset(&D_0003046C, 0, 0x400);
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000BA80);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_15475397);

INCLUDE_ASM("nonmatchings/vshmain", vsh_731D90CC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000CC34);

INCLUDE_ASM("nonmatchings/vshmain", func_0000CCA0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_2B8B7775);

INCLUDE_ASM("nonmatchings/vshmain", vsh_741C9BE1);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_000292E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_000292F0);
#endif

#if FW_VERSION < 103
s32 func_0000BB08(void *arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceIoRemove(arg0);
    var_v0 = 0;
    if (temp_v0 < 0) {
        if (temp_v0 != 0x80010002) {
            sce_paf_private_printf("Error: sceIoRemove failed 0x%x\n", temp_v0);
            var_v0 = temp_v0;
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000BB08);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00003B88);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00003D54);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A0F8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A100);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A10C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00003B6C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00003BBC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A268);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain", func_00003D60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001CE5C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001CE64);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001CE70);

INCLUDE_ASM("nonmatchings/vshmain", _ZN3vsh12RemoveConfigEi);

void func_000040A8(s32 arg0) {
    sceIoClose(arg0);
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_00003B58);

void func_00003C78(s32 arg0) {
    sceIoClose(arg0);
}
#endif

#if FW_VERSION < 201
void func_00003C94(s32 arg0) {
    sceSystemFileFree(arg0);
}

void func_00003CB0(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00003E94);

INCLUDE_ASM("nonmatchings/vshmain", func_00003EB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_000040FC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001CFC0);
#endif

#if FW_VERSION < 103
s32 func_00003CCC(void *sf, const char *key, void *value) {
    s32 index;
    s32 a;
    u32 type;
    s32 b;
    s32 ret;

    ret = sceSystemFileGetIndex(sf, key, &index);
    if (ret != 0) {
        sce_paf_private_printf(D_00029580, ret);
        return ret;
    }
    ret = sceSystemFileGetIndexInfo(sf, index, &a, &type, &b);
    if (ret != 0) {
        sce_paf_private_printf(D_000295C4, ret);
        return ret;
    }
    if (type >= 5) {
        return -1;
    }
    ret = sceSystemFileGetValue(sf, index, value);
    if (ret != 0) {
        sce_paf_private_printf(D_0002967C, ret);
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000BBA4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029344);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002934C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029358);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_B5FEE465);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", _ZN3vsh12RemoveConfigEi);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_0000CD30);
#endif

#if FW_VERSION >= 350
s32 func_0000D094(void) {
    sceRtcUnregisterCallback(0);
    sceKernelDeleteCallback(D_0003CD6C);
    return 0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000D0C0);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000CD88);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_0000CE04);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_C620F1D9);

INCLUDE_ASM("nonmatchings/vshmain", vsh_C2518398);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_9E7D761E);

INCLUDE_ASM("nonmatchings/vshmain", vsh_7A207437);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_0000C0D8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_7EF96C07);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_EC393D3F);
#endif

#if FW_VERSION >= 201
void func_0000C184(struct Unk_func_0000C184_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        sceSystemFileFree(temp_v0);
    }
    if (arg0->unk4 >= 0) {
        sceIoClose(arg0->unk4);
    }
}
#endif

#if FW_VERSION >= 350
void vsh_D3FCBDD4(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 == 0) {

    } else {
        sceSystemFileFree(temp_v0);
    }
    if (M2C_FIELD(arg0, s32 *, 4) >= 0) {
        sceIoClose(M2C_FIELD(arg0, s32 *, 4));
    }
}

INCLUDE_ASM("nonmatchings/vshmain", vsh_689DA798);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void vsh_0F553311(struct Unk_vsh_0F553311_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        sceSystemFileFree(temp_v0);
    }
    if (arg0->unk4 >= 0) {
        sceIoClose(arg0->unk4);
    }
}

INCLUDE_ASM("nonmatchings/vshmain", vsh_EE5869D8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000C2DC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_BDCDEC12);

INCLUDE_ASM("nonmatchings/vshmain", vsh_075E0F6E);

INCLUDE_ASM("nonmatchings/vshmain", vsh_05349B59);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_3088B748);

INCLUDE_ASM("nonmatchings/vshmain", vsh_81B52E61);

INCLUDE_ASM("nonmatchings/vshmain", vsh_2C356EDD);
#endif

#if FW_VERSION >= 201
void func_0000C600(s32 arg0) {
    sceIoClose(arg0);
}

void func_0000C61C(s32 arg0) {
    sceSystemFileFree(arg0);
}

void func_0000C638(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/vshmain", func_0000CD94);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_E71C74B9);

INCLUDE_ASM("nonmatchings/vshmain", vsh_99D3A6EF);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DF08);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DF98);

INCLUDE_ASM("nonmatchings/vshmain", func_0000CD00);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_824EB801);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029520);
#endif

#if FW_VERSION >= 270
INCLUDE_RODATA("nonmatchings/vshmain", D_0002EDC8);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029530);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/vshmain", D_00029560);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00029568);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00029580);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_9C91AC59);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_000295C4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00003FB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_000041C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000CB1C);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002967C);
#endif

#if FW_VERSION < 201
s32 func_0000CBFC(void *sf, const char *key, void *value, u32 bufsize) {
    s32 index;
    s32 a;
    u32 size;
    s32 b;
    s32 ret;

    ret = sceSystemFileGetIndex(sf, key, &index);
    if (ret != 0) {
        sce_paf_private_printf(D_00029580, ret);
        return ret;
    }
    ret = sceSystemFileGetIndexInfo(sf, index, &a, &size, &b);
    if (ret != 0) {
        sce_paf_private_printf(D_000295C4, ret);
        return ret;
    }
    if (size > bufsize) {
        sce_paf_private_printf("value_size (%d) > bufsize (%d) \n", size, bufsize);
        return -1;
    }
    ret = sceSystemFileGetValue(sf, index, value);
    if (ret != 0) {
        sce_paf_private_printf(D_0002967C, ret);
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000CBFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00004378(void) {
    s32 var_s0;

    var_s0 = func_000043B0();
    if (sceUmdCheckMedium() == 0) {
        var_s0 = 1;
    }
    return var_s0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_000043B0);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00003E7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000CD00);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000CD34);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029734);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002973C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029744);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029750);

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002975C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029774);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029784);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00017708);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002978C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A3A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001D15C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002979C);

INCLUDE_RODATA("nonmatchings/vshmain", D_000297AC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000297C0);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A3E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001D1A0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_000297D0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_51AA7816);

INCLUDE_ASM("nonmatchings/vshmain", vsh_5CA747CD);

INCLUDE_ASM("nonmatchings/vshmain", vsh_FFE33DDE);
#else
INCLUDE_RODATA("nonmatchings/vshmain", D_000297D8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A814);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00004788);

INCLUDE_ASM("nonmatchings/vshmain", func_00004F4C);

INCLUDE_ASM("nonmatchings/vshmain", func_000054E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001D1C8);

INCLUDE_ASM("nonmatchings/vshmain", vsh_71C15234);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D258);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", vsh_C0CCA5B1);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/vshmain", vsh_EF3DAF7D);
#endif

#if FW_VERSION == 100
void func_00005078(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005944(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00005094);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_000297F8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_A86C387A);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/vshmain", vsh_37985EBF);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002F0D4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F0F8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F110);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00029860);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029880);

INCLUDE_ASM("nonmatchings/vshmain", vsh_3ECE26C3);
#endif

#if FW_VERSION >= 201
void func_0000DD70(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_A69448CB);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", _ZN3vsh11VersionFile3GetEPS0_);
#endif

void func_0000E06C(PmPageArray *pages, const VAlloc &a) {
    pages->items = 0;
    pages->count = 0;
    pages->capacity = 0;
}

PmPageArray::~PmPageArray() {
    if (items != NULL) {
        s32 i = count - 1;
        if (i < 0) {
            sce_paf_private_free2(items);
        } else {
            for (i = count - 1; i >= 0; i--) {
                ((Str_00003E3C *) items)[i].~Str_00003E3C();
            }
            sce_paf_private_free2(items);
        }
    }
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000F684);

s32 vsh_51D34381(void) {
    M2C_UNK var_s1;
    M2C_UNK var_s2;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;

    var_s2 = 1;
    var_s1 = 0;
    if (D_0003CD70 != 0) {
        temp_s0 = scePaf_701BF220(((s32) paf::Framework::Instance()));
        temp_v0 = vshImposeGetParam(0x4000);
        if (temp_s0 == 1) {
            var_s1 = 3;
        } else {
            switch (temp_v0) {                      /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                var_s1 = 2;
                break;
            case 1:                                 /* switch 1 */
                var_s1 = 1;
                break;
            }
        }
        temp_v0_2 = vshImposeGetParam(0x2000);
        switch (temp_v0_2) {                        /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            var_s2 = 0;
            break;
        case 0:                                     /* switch 2 */
            var_s2 = 1;
            break;
        }
    }
    scePaf_0D3A3A55(((s32) paf::Framework::Instance()), var_s1);
    scePaf_0A4868F1(((s32) paf::Framework::Instance()), var_s2);
    return 0;
}

void vsh_6D4C06F7(u8 arg0) {
    D_0003CD70 = arg0;
    vsh_51D34381();
}

u8 vsh_7B299FD9(void) {
    return D_0003CD70;
}
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002E1D4);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000F440);

s32 vsh_087B3BF6(void) {
    M2C_UNK var_s1;
    M2C_UNK var_s2;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;

    var_s2 = 1;
    var_s1 = 0;
    if (D_0003A648 != 0) {
        temp_s0 = scePaf_FD205FAA(((s32) paf::Framework::Instance()));
        temp_v0 = vshImposeGetParam(0x4000);
        if (temp_s0 == 1) {
            var_s1 = 3;
        } else {
            switch (temp_v0) {                      /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                var_s1 = 2;
                break;
            case 1:                                 /* switch 1 */
                var_s1 = 1;
                break;
            }
        }
        temp_v0_2 = vshImposeGetParam(0x2000);
        switch (temp_v0_2) {                        /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            var_s2 = 0;
            break;
        case 0:                                     /* switch 2 */
            var_s2 = 1;
            break;
        }
    }
    scePaf_95E2FC53(((s32) paf::Framework::Instance()), var_s1);
    scePaf_0CC722C1(((s32) paf::Framework::Instance()), var_s2);
    return 0;
}

void vsh_5D6F4A0B(u8 arg0) {
    D_0003A648 = arg0;
    vsh_087B3BF6();
}

u8 vsh_C335AEE1(void) {
    return D_0003A648;
}
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002E1D8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E1F0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E208);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00005CC4);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000053F0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00005504);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00005504(void) {
    s32 temp_s0;

    temp_s0 = D_0001A98C;
    if (temp_s0 != 0) {
        ((paf::Framework *) (temp_s0))->paf::Framework::~Framework();
        operator delete((void *) (temp_s0));
    }
    sce_paf_private_free(D_0001A9A0);
    D_0001A9A0 = 0;
    sce_paf_private_free(D_0001A9A4);
    D_0001A9A4 = 0;
    func_00003A3C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00005FAC);

INCLUDE_ASM("nonmatchings/vshmain", func_000061BC);
#endif

#if FW_VERSION == 100
void func_0000557C(void) {
    SceIoStat stat;
    s32 fd;

    sceIoMkdir("flash1:/registry", 0xFFF);
    if (sceIoGetstat("flash1:/registry/init.dat", &stat) == 0) {
        func_00005640();
        D_0001A9A8 = 1;
    }
    if (D_0001A9A8 == 1) {
        fd = sceIoOpen("flash1:/registry/init.dat", 0x203, 0xFFF);
        if (fd > 0) {
            sceIoWrite(fd, 0, 0);
            sceIoClose(fd);
        }
        sceVshCommonUtil_C403411C();
        sceIoRemove((void *) "flash1:/registry/init.dat");
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000557C);
#endif

#if FW_VERSION < 150
s32 func_00005640(void) {
    VmRegParam param;

    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, D_000178C4);
    param.namelen = sce_paf_private_strlen(D_000178C4);
    param.unk108 = 1;
    param.unk10C = 1;
    return sceRegRemoveRegistry(&param) == 0 ? 0 : -1;
}

s32 func_000056B4(void) {
    VmRegParam param;
    s32 h;

    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, D_000178C4);
    param.namelen = sce_paf_private_strlen(D_000178C4);
    param.unk108 = 1;
    param.unk10C = 1;
    return sceRegOpenRegistry(&param, 2, &h) == (s32) 0x80082714;
}
#endif

#if FW_VERSION < 201
s32 func_00005738(void) {
    void *sp0;
    return sceRtcGetCurrentTick(&sp0) != 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001D4FC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D518);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D534);

INCLUDE_ASM("nonmatchings/vshmain", func_00006294);

INCLUDE_ASM("nonmatchings/vshmain", func_00006470);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_000178C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A570);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A58C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A5A8);

INCLUDE_ASM("nonmatchings/vshmain", func_00005C74);
#endif

#if FW_VERSION == 100
s32 func_00005758(s32 *a, s32 *b) {
    s32 info[4];
    s32 ret;

    ret = vshIoDevctl("umd0:", 0x1E280DA, 0, 0, info, sizeof(info));
    if (ret < 0) {
        sce_paf_private_printf("vshIoDevctl failed : 0x%x\n", ret);
        return ret;
    }
    *a = info[1];
    *b = info[2];
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000E0F8);
#endif

#if FW_VERSION >= 350
void func_0000E340(void) {
    s32 temp_s0;

    temp_s0 = D_0003CD74;
    if (temp_s0 != 0) {
        scePaf_A80BB01F(temp_s0);
        operator delete((void *) (temp_s0));
    }
    sceVshCommonUtil_7A17D5B8();
    func_00025354();
    func_0000D094();
    func_0000C958();
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_0000E340(void) {
    s32 temp_s0;

    temp_s0 = D_0003A224;
    if (temp_s0 != 0) {
        ((paf::Framework *) (temp_s0))->paf::Framework::~Framework();
        operator delete((void *) (temp_s0));
    }
    vsh::DeallocateCccBuffer();
    func_00025354();
    func_0000CD88();
    func_0000B89C();
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000FBD8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
void func_0000E340(void) {
    s32 temp_s0;

    temp_s0 = D_0003086C;
    if (temp_s0 != 0) {
        ((paf::Framework *) (temp_s0))->paf::Framework::~Framework();
        operator delete((void *) (temp_s0));
    }
    vsh::DeallocateCccBuffer();
    func_00025354();
    func_0000B89C();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0000E39C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000E5EC);

s32 func_0000E688(void) {
    void *sp0;
    return sceRtcGetCurrentTick(&sp0) != 0;
}

INCLUDE_RODATA("nonmatchings/vshmain", D_00029B54);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029B70);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029B8C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000E6A8);
#endif

#if FW_VERSION == 100
void func_0000E884(void) {
    func_00023EF0(3, func_00001870, vsh_3E00F3B4, vsh_4A619A1D);
    func_00015254(func_00005758);
    vsh_2695A5B8(1);
    func_000017C4(D_0001A9A8 == 1 ? 1 : (func_00005738() == 1) * 2);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000E884);
#endif

#if FW_VERSION < 201
void func_00005864(void) {
    func_00024048();
}
#endif

#if FW_VERSION >= 280
void func_0000E918(void) {
    func_00025F5C();
    func_00024048();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0000E918(void) {
    func_00024048();
}
#endif

#if FW_VERSION < 103
s32 func_0000E934(u32 argsize, void *argp) {
    func_000053F0();
    func_0000E884();
    D_0003087C = 1;
    do {
        ((paf::Framework *) D_0001A98C)->Begin(1);
        sce_paf_private_mtrim();
        sce_paf_private_mtrim2();
        ((paf::Framework *) D_0001A98C)->Run(1);
        func_00002C28();
        sceKernelCheckCallback();
        ((paf::Framework *) D_0001A98C)->End(1);
    } while (D_0003087C != 0);
    func_00005864();
    func_00005504();
    func_00009D74();
    func_0000377C();
    func_00015838();
    sceVshCommonUtil_107EDCD9();
    sceVshCommonGui_68778E5A();
    paf_fini();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0000E934);
#endif

#if FW_VERSION < 201
s32 func_0000EAB4(s32 a, s32 b) {
    s32 tid = sceKernelCreateThread("SCE_VSH_GRAPHICS", func_0000E934, 0x20, 0x10000, 0, 0);

    if (tid <= 0) {
        return 1;
    }
    if (sceKernelStartThread(tid, 0, 0) != 0) {
        sceKernelDeleteThread(tid);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0000EAB4);
#endif

#if FW_VERSION == 103
s32 func_000060EC(void) {
    vshCtrlReadBufferPositive(&D_0001A9B0, 1);
    return D_0001A9B0.buttons;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000605C);
#endif

#if FW_VERSION >= 330
void func_0000F040(void) {
    sceVshBridge_3007DFB3();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 330
void func_0000F040(void) {
    vshCtrlSetSamplingMode();
}
#endif

#if FW_VERSION >= 330
void func_0000F05C(void) {
    sceVshBridge_A9574AF7();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 330
void func_0000F05C(void) {
    vshCtrlGetSamplingMode();
}
#endif

#if FW_VERSION >= 201
s32 func_0000EB4C(void) {
    vshCtrlReadBufferPositive(&D_00030884, 1);
    D_00030894 = D_00030884.buttons;
    return D_00030884.buttons;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000EB4C(void) {
    vshCtrlReadBufferPositive(&D_00020E6C, 1);
    D_00020E7C = D_00020E6C.buttons;
    return D_00020E6C.buttons;
}
#endif

#if FW_VERSION == 100
s32 func_0000EB4C(void) {
    vshCtrlReadBufferPositive(&D_0001A9B0, 1);
    return D_0001A9B0.buttons;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00006728);
#endif

#if FW_VERSION < 150
s32 func_00005A04(s32 *x, s32 *y) {
    *x = D_0001A9B0.lx - 0x80;
    *y = D_0001A9B0.ly - 0x80;
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000EB88);
#endif

void func_0000EBD8(void) {
    D_0003087C = 0;
}

#if FW_VERSION >= 350
void vsh_3B9060A8(s32 arg0) {
    D_0003B350 = arg0;
}

s32 vsh_13420E39(void) {
    return D_0003B354;
}
#endif

#if FW_VERSION < 201
void func_00005A38(void) {
    sce_paf_private_sinf();
}

void func_00005A54(void) {
    sce_paf_private_cosf();
}

void func_00005A70(void) {
    sce_paf_private_sqrtf();
}

void func_00005A8C(s32 arg0) {
    sce_paf_private_malloc(arg0);
}

void func_00005AA8(void) {
    sce_paf_private_memalign();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00005AC4);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00005AC4(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION < 201
void func_00005AE0(void *arg0, void *arg1, s32 arg2) {
    sce_paf_private_memcpy(arg0, arg1, arg2);
}

void func_00005AFC(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_memset(arg0, arg1, arg2);
}

void func_00005B18(void) {
    sce_paf_private_floorf();
}

void func_00005B34(void) {
    sce_paf_private_acosf();
}

s32 func_00005B50(s32 a, ...) {
    return 0;
}

void func_00005B7C(s32 arg0, s32 *arg1) {
    sce_paf_private_strcpy(arg0, arg1);
}

void func_00005B98(void) {
    sce_paf_private_memcmp();
}

void func_00005BB4(s32 *arg0) {
    sce_paf_private_strlen(arg0);
}

s32 func_00005BD0(const char *a, const char *b) {
    return sce_paf_private_strcmp(a, b);
}

void func_00005BEC(void) {
    sce_paf_private_qsort();
}

void func_00005C08(void) {
    sce_paf_private_bsearch();
}

s32 func_00005C24(char *buf, const char *fmt, ...) {
    s32 ret;
    __builtin_va_list ap;

    __builtin_va_start(ap, fmt);
    ret = sce_paf_private_vsprintf(buf, fmt, ap);
    __builtin_va_end(ap);
    return ret;
}
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_0000EBE4);

#if FW_VERSION < 201
void func_00005CD8(void) {
    func_0000EBE4(1, 0xFFFF);
}

void func_00005CF8(void) {
    func_0000EBE4(0, 0xFFFF);
}
#else
void func_0000EC64(void) {
    func_0000EBE4(1, 0xFFFF);
}

void func_0000EC84(void) {
    func_0000EBE4(0, 0xFFFF);
}
#endif

#if FW_VERSION < 250
void func_0000ECA4(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x80004, func_0000FBA8, (void*) (0));
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, func_0000FE28, (void*) (0));
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_0000FC30), (void*) (0));
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0000ECA4);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00036DD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00006AD4);

INCLUDE_ASM("nonmatchings/vshmain", func_00006B9C);

INCLUDE_ASM("nonmatchings/vshmain", func_00006E54);

INCLUDE_ASM("nonmatchings/vshmain", func_0000717C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00005D88);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000065D0);

INCLUDE_ASM("nonmatchings/vshmain", func_000067B8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000698C);
#endif

#if FW_VERSION == 100
void func_00005ED8(s32 arg0) {
    if (M2C_FIELD(D_0003089C, s32 *, 0xC) == 0) {
        if (M2C_FIELD(D_0003089C, s32 *, 0x14) == 0) {
            if (D_0003089C->unk55 == 0) {

            } else {
                func_0000A0A8((s32) D_0003089C);
                ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x76);
            }
        }
    }
}

void func_0000FBA8(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    if ((u32) (ev->typeLo - 0x400) < 2) {
        func_0000775C(ev);
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC30);

void func_000060CC(s32 arg0, void *arg1) {
    func_0000C128(D_0003089C, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), 0);
}

void func_0000FE28(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    u32 code = ev->unk8;

    if ((code >> 8) & 0x80) {
        return;
    }
    if (D_0003089C->unk56 != 0) {
        return;
    }
    switch (code & 0xFF) {
    case 5:
    case 6:
        if (D_0003089C->unk56 == 0) {
            func_000061D4(D_0003089C->unk50);
        }
        break;
    case 7:
    case 0x50:
        if (D_0003089C->unk56 == 0 && func_00016510(D_0003089C) >= 0) {
            s32 item = func_000163A0(D_0003089C);
            func_00006378(item, func_00016510(D_0003089C));
        }
        break;
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001790C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00017910);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A608);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A60C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A610);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A614);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A618);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A61C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A620);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001D5A4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D5A8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D5AC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D5B0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D5B4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D5B8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D5BC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D5C0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D5C4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D5C8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00017914);

INCLUDE_RODATA("nonmatchings/vshmain", D_00017918);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001791C);
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0000ED14);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/vshmain", func_0000F764);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/vshmain", func_0000EDDC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0000F080);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F404);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029BF8);

#if FW_VERSION < 150 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029BFC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C00);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C04);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/vshmain", D_00035578);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/vshmain", D_000353E0_v311);
#endif

#if FW_VERSION == 310
INCLUDE_RODATA("nonmatchings/vshmain", D_000353E0_v310);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C08);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C0C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C10);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C14);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C18);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C1C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C20);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C24);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C28);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C30);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C34);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C38);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C3C);

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_00017938);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C40);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C44);

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C48);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C4C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C50);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C54);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A658);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001D5FC);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C58);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C5C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C60);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C64);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain", D_0001795C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C68);

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_00017964);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C6C);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A674);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001D614);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C70);

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_00017970);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C74);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A684);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001D620);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D624);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C78);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C7C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C80);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C84);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A690);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001D630);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C88);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C8C);

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029C90);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C94);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C98);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029C9C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029CA0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029CA4);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029CA8);

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A6B0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A6C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00006A70);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00006C54);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FBA8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC30);

INCLUDE_ASM("nonmatchings/vshmain", func_000071D4);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE28);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A6E8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A6F8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A720);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A73C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A764);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A784);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A7A0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001A7B4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00006C4C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FBA8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC30);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001A808);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000730C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_000353E0);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/vshmain", D_00029CC4);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F58C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F804);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_0001085C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_0000FAC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001D650);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001D65C);

INCLUDE_ASM("nonmatchings/vshmain", func_000072A4);

INCLUDE_ASM("nonmatchings/vshmain", func_00007480);
#endif

#if FW_VERSION == 100
void func_000061D4(u32 mode) {
    s32 next;

    switch (mode) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    default:
        return;
    case 5:
        {
            s32 hi = D_0003089C->unk30;
            s32 lo = hi & 0xFFFF;
            hi >>= 16;
            D_0003089C->xmbar->Redraw(hi, func_00016208(D_0003089C, lo, hi));
        }
        next = 2;
        break;
    case 6:
        if (func_0001B030(D_0003089C, 6) == 2) {
            D_0003089C->unk50 = 1;
            return;
        }
        next = 4;
        break;
    case 7:
        {
            s32 hi = D_0003089C->unk30;
            s32 lo = hi & 0xFFFF;
            hi >>= 16;
            D_0003089C->xmbar->Redraw(hi, func_00016208(D_0003089C, lo, hi));
        }
        next = 5;
        break;
    case 8:
        {
            s32 hi = D_0003089C->unk30;
            s32 lo = hi & 0xFFFF;
            hi >>= 16;
            D_0003089C->xmbar->Redraw(hi, func_00016208(D_0003089C, lo, hi));
        }
        next = 1;
        break;
    }
    func_00006378(mode, next);
}

void func_00006300(s32 arg0, void *arg1) {
    s32 temp_s0;

    if ((D_0003089C->unk56 == 0) && (M2C_FIELD(arg1, s32 *, 0x10) >= 0)) {
        if (M2C_FIELD(D_0003089C, s32 *, 0x60) == 0) {

        } else {
            temp_s0 = func_000163A0(D_0003089C);
            func_00006378(temp_s0, func_00016458((s32) D_0003089C));
        }
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_00006378);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029CAC);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_0000FBA8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC30);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FF2C);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_000110A4);

INCLUDE_ASM("nonmatchings/vshmain", func_0001112C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_0000FE28);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E668);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshmain", func_00011300);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", func_000104AC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/vshmain", func_00010088_v260);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_00010118);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshmain", func_00011438);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", func_00010088);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001033C);

void func_000103D0(void) {
    func_00012EEC(6, 0);
}

INCLUDE_ASM("nonmatchings/vshmain", func_000102BC);

INCLUDE_ASM("nonmatchings/vshmain", func_0001042C);

INCLUDE_ASM("nonmatchings/vshmain", func_000106AC);

INCLUDE_ASM("nonmatchings/vshmain", func_00010760);

INCLUDE_ASM("nonmatchings/vshmain", func_000107E4);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029E20);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/vshmain", D_00029CC4);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F5E0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F850);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029D9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0000FBA8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC30);
#endif

#if FW_VERSION == 100
void func_0000FDFC(void) {
    M2C_FIELD(D_0003089C, s32 *, 0x4C) = 1;
    func_00006654(M2C_FIELD(D_0003089C, s32 *, 0x120), M2C_FIELD(D_0003089C, s32 *, 0x124));
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/vshmain", func_0000FDFC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE28);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000726C_v102);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000743C);

INCLUDE_ASM("nonmatchings/vshmain", func_000074D0);

INCLUDE_ASM("nonmatchings/vshmain", func_00007614);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00007714);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00007664);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000076A0);

INCLUDE_ASM("nonmatchings/vshmain", func_000078CC);
#endif

#if FW_VERSION == 100
void func_00006530(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 busy = 0;

    for (s32 i = 0; i < 4; i++) {
        if (D_0003089C->slots[i].unk0 != 0) {
            busy = 1;
        } else {
            busy = busy != 0;
        }
    }
    if (!busy && D_0001A9CC >= 6) {
        D_0001A9CC = 0;
        w->KillTimerCB(0x74);
        func_0001AC5C(D_0003089C);
        w->SetInterval(0x75, D_0001790C, func_000065EC, 0);
    } else {
        D_0001A9CC++;
    }
}

void func_000065EC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (scePaf_6DD28F44() == 0 || D_0001A9D0 >= 6) {
        D_0001A9D0 = 0;
        w->KillTimerCB(0x75);
        func_00006764(D_0003089C->unk120, D_0003089C->unk124);
    } else {
        D_0001A9D0++;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000065EC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_00006654);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/vshmain", D_00029DC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001D770);

INCLUDE_ASM("nonmatchings/vshmain", func_00007BC8);

INCLUDE_ASM("nonmatchings/vshmain", func_00007C5C);

INCLUDE_ASM("nonmatchings/vshmain", func_00007CF0);

void func_00007E44(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_000120FC(arg0);
    if (temp_v0 != 0) {
        _ZN3paf4View6UnloadEPS0_PFvPKcE(temp_v0, &func_00007E94);
    } else {
        func_00007EC4(M2C_FIELD(D_0003089C, s32 *, (0x38C + LAYOUT_152_P4)), M2C_FIELD(D_0003089C, s32 *, (0x390 + LAYOUT_152_P4)));
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_00007E94);

INCLUDE_ASM("nonmatchings/vshmain", func_00007EC4);

INCLUDE_ASM("nonmatchings/vshmain", func_00008100);

INCLUDE_ASM("nonmatchings/vshmain", func_000081A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0000FF58);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FFEC);

INCLUDE_ASM("nonmatchings/vshmain", func_00010088);

INCLUDE_ASM("nonmatchings/vshmain", func_00010200);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_00010294);
#endif

#if FW_VERSION == 250
void func_00010294(void) {
    func_00012EEC(6, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_000102BC);

INCLUDE_ASM("nonmatchings/vshmain", func_000102F8);

INCLUDE_ASM("nonmatchings/vshmain", func_00010580);

INCLUDE_ASM("nonmatchings/vshmain", func_00010634);

INCLUDE_ASM("nonmatchings/vshmain", func_000106B8);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/vshmain", D_00029E20);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_000079C4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_000179DC);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029E30);

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00007A9C);

INCLUDE_ASM("nonmatchings/vshmain", func_00008908);

INCLUDE_ASM("nonmatchings/vshmain", func_00008978);

INCLUDE_ASM("nonmatchings/vshmain", func_00008A98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00008224);
#endif

#if FW_VERSION == 152
void func_000090AC(void) {
    func_0000E204(D_0003089C, 0);
    func_0001228C((s32) D_0003089C, 0);
    M2C_FIELD(D_0003089C, s32 *, 0x2C) = (s32) (M2C_FIELD(D_0003089C, s32 *, 0x2C) & ~0x200);
    if (D_0003089C->pad0[0x68] != 0) {

    } else {
        ((paf::PhHandler *) (M2C_FIELD(D_0003089C, s32 *, 0xA8)))->paf::PhHandler::KillTimerCB(0x78);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void func_000090AC(void) {
    func_0000E204(D_0003089C, 0);
    func_0001228C((s32) D_0003089C, 0);
    M2C_FIELD(D_0003089C, s32 *, 0x2C) = (s32) (M2C_FIELD(D_0003089C, s32 *, 0x2C) & ~0x200);
    if (D_0003089C->pad0[0x64] != 0) {

    } else {
        ((paf::PhHandler *) (D_0003089C->unkA4))->paf::PhHandler::KillTimerCB(0x78);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00009114);

INCLUDE_ASM("nonmatchings/vshmain", func_00009248);
#endif

#if FW_VERSION < 103 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00029E40);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_000117EC);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/vshmain", D_00017A24);

INCLUDE_RODATA("nonmatchings/vshmain", D_00017A4C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/vshmain", func_00010848);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029EA8);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00017A64);

INCLUDE_RODATA("nonmatchings/vshmain", D_00017A78);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029EB8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029EE0);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00017AD8);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029EF0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029F18);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00017B38);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029F28);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029F50);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00017B94);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029F60);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029F88);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00017BF0);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/vshmain", D_00029F98);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_00029FC0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029FCC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00029FE4);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00017C70);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/vshmain", D_00029FF4);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A01C);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00017CD0);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A02C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A058);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00017D3C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A070);

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A098);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/vshmain", D_0001AC3C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00017DA0);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A0A4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001AFF8);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/vshmain", D_0001AC98);

INCLUDE_ASM("nonmatchings/vshmain", func_00008834);

INCLUDE_ASM("nonmatchings/vshmain", func_000088A4);

INCLUDE_ASM("nonmatchings/vshmain", func_000089F4);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001DE00);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/vshmain", D_0001DADC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001DBCC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_00006764);

INCLUDE_ASM("nonmatchings/vshmain", func_000067BC);

INCLUDE_ASM("nonmatchings/vshmain", func_00006808);

INCLUDE_ASM("nonmatchings/vshmain", func_00006848);

INCLUDE_ASM("nonmatchings/vshmain", func_000068A8);

INCLUDE_ASM("nonmatchings/vshmain", func_00006A0C);

INCLUDE_ASM("nonmatchings/vshmain", func_00006B90);

INCLUDE_ASM("nonmatchings/vshmain", func_00006B94);

INCLUDE_ASM("nonmatchings/vshmain", func_00006CA4);

INCLUDE_ASM("nonmatchings/vshmain", func_00006D64);

INCLUDE_ASM("nonmatchings/vshmain", func_00006E20);

INCLUDE_ASM("nonmatchings/vshmain", func_00006FD0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000708C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000712C);

INCLUDE_ASM("nonmatchings/vshmain", func_000071AC);

void func_0000722C(void) {
    if (D_0003089C->unkB8 != 0) {
        D_0003089C->unkB8->unk54();
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A0CC);
#endif

#if FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/vshmain", D_0002FC98);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002FCA4);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_00035880);

INCLUDE_RODATA("nonmatchings/vshmain", D_000358A8);

INCLUDE_RODATA("nonmatchings/vshmain", D_000358B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A0F0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A104);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0002E1E0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002E1EC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0002FD34);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002FD40);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002FD4C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002FD5C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002FD64);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 340
INCLUDE_RODATA("nonmatchings/vshmain", D_00035984);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035994);

INCLUDE_RODATA("nonmatchings/vshmain", D_000359BC);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0003598C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035998);

INCLUDE_RODATA("nonmatchings/vshmain", D_000359C0);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_000373C4);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_000359E4);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_000359F8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035A24);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035A34);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035A40);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035A50);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035A64);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/vshmain", D_00035A70);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00035A84);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035A9C);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_00035AA8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00037464);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/vshmain", D_00035B10);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035B84);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/vshmain", D_00035C38);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035CAC);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/vshmain", D_00035AB0);

INCLUDE_RODATA("nonmatchings/vshmain", D_00035B20);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_00013AEC);

INCLUDE_ASM("nonmatchings/vshmain", func_00013CB4);

INCLUDE_ASM("nonmatchings/vshmain", func_00013DB8);

INCLUDE_ASM("nonmatchings/vshmain", func_00013E48);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_00013FA4);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_000140C8);

INCLUDE_ASM("nonmatchings/vshmain", func_00014124);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/vshmain", D_00031210);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/vshmain", D_0002FD70);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/vshmain", D_0002F9A4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002EA24);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/vshmain", D_0002E214);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A130);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A178);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000726C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00008BE8);

INCLUDE_ASM("nonmatchings/vshmain", func_00008C8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00009450);

INCLUDE_ASM("nonmatchings/vshmain", func_00009530);
#endif

#if FW_VERSION == 100
void func_000073B8(void) {
    paf::View *view = (paf::View *) paf::View::Find(D_0002A178);

    if (view != 0) {
        VmAuthIface *iface = (VmAuthIface *) view->GetInterface(1);
        if (iface != 0) {
            s32 mode;
            switch (D_0003089C->unk38) {
            case 1:
                mode = 1;
                break;
            case 2:
                mode = 2;
                break;
            case 3:
                mode = 3;
                break;
            default:
                mode = 0;
                break;
            }
            func_0000840C(12);
            iface->unk0(mode, func_0000746C, D_0003089C->unk38);
        }
    }
    InputDevice_PspPad_Unlock();
}

void func_0000746C(s32 a) {
    D_0003089C->unk3C = a;
    if (__builtin_expect(paf::View::Find(D_0002A178) == 0, 0)) {
        return;
    }
    sce_paf_private_printf("%s %d\n", "OnAuthPage_Finished", 0x3BA);
    func_000074EC("TEST");
    sce_paf_private_printf("%s %d\n", "OnAuthPage_Finished", 0x3BD);
}

void func_000074EC(const char *arg0) {
    s32 count;

    if (D_0003089C->unk3C == 0) {
        sceVshCommonUtil_5A3449D5(&count);
        D_0003089C->disc.unk18 = count;
        func_00006378(D_0003089C->unk40, D_0003089C->unk44);
    } else {
        func_00008224();
    }
    D_0003089C->unk57 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00007554);
#endif

#if FW_VERSION == 100
void func_00007554(s32 arg0, void *arg1) {
    if (!(((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) && (D_0003089C->unk56 == 0) && (M2C_FIELD(arg1, s32 *, 0x10) >= 0)) {
        if (func_00015A70((s32) D_0003089C) == 0) {

        } else {
            func_00006378(1, 4);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000961C);
#endif

#if FW_VERSION == 100
void func_000075C0(paf::PhWidget *w, VmBarEvent *ev) {
    func_00013080(0);
    w->KillTimerCB(0x6F);
    if (func_0000D5F4(D_0003089C) != 0) {
        func_0000D5B0(D_0003089C);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float t = D_00017918;
        bar->CloseOff(ev->unk14, ev->unk18, t, 0.0f);
    }
    if (func_00015B4C(D_0003089C) != 0) {
        w->SetTimeout(0x6F, D_0001791C, func_00007AE4, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000075C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00011684);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00013570);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/vshmain", func_00011AC4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/vshmain", func_00011774);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_00011830);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_0001196C);

INCLUDE_ASM("nonmatchings/vshmain", func_000119FC);

INCLUDE_ASM("nonmatchings/vshmain", func_00011B44);

INCLUDE_ASM("nonmatchings/vshmain", func_00011BA0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00011C88);

INCLUDE_ASM("nonmatchings/vshmain", func_00011DC8);

INCLUDE_ASM("nonmatchings/vshmain", func_00011E74);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_00014474);

INCLUDE_ASM("nonmatchings/vshmain", func_00014550);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00011F1C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00011E8C);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00013E28);

INCLUDE_ASM("nonmatchings/vshmain", func_00013F84);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_00011FA4);
#endif

#if FW_VERSION == 100
s32 func_000120FC(s32 mode) {
    s32 view = 0;

    if (mode != 1 && D_0003089C->unk4C != mode) {
        switch (D_0003089C->unk4C) {
        case 2:
            view = paf::View::Find(D_00029E30);
            break;
        case 3:
            view = paf::View::Find(D_00029EA8);
            break;
        case 4:
            view = paf::View::Find(D_00029EE0);
            break;
        case 5:
            view = paf::View::Find(D_00029F18);
            break;
        case 6:
            view = paf::View::Find(D_00029F50);
            break;
        case 7:
            view = paf::View::Find(D_00029F88);
            break;
        case 8:
            view = paf::View::Find(D_00029FE4);
            break;
        case 9:
            view = paf::View::Find(D_0002A01C);
            break;
        case 10:
            view = paf::View::Find(D_0002A058);
            break;
        case 13:
            view = paf::View::Find(D_0002A098);
            break;
        }
        }
        return view;
    }
    
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/vshmain", func_000120FC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00008FE4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00008F14);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000090B0);

INCLUDE_ASM("nonmatchings/vshmain", func_000092A8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_000093E8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/vshmain", func_000123E8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/vshmain", func_00012058);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00009810);
#endif

#if FW_VERSION == 100
void func_0000775C(paf::PhEvent *ev) {
    if (ev->typeLo == 0x400) {
        s32 cur = ev->unkC;
        if (cur == ev->unk10) {
            return;
        }
        switch (cur) {
        case 0:
            func_00013080(1);
            func_0000B560(D_0003089C);
            break;
        case 1:
            break;
        case 2:
            func_0000C7D8(D_0003089C, 4, 0);
            break;
        case 4:
            func_0000C7D8(D_0003089C, 8, 0);
            break;
        case 8:
            func_0000C7D8(D_0003089C, 6, 0);
            break;
        case 3:
        case 5:
        case 6:
        case 7:
        default:
            D_0003089C->disc.unk4 = cur;
            func_00007CDC(1);
            break;
        }
    } else if (ev->typeLo == 0x401) {
        s32 cur = ev->unkC;
        if (cur == ev->unk10) {
            return;
        }
        switch (cur) {
        case 0:
            func_00013080(2);
            func_0000BCA8(D_0003089C);
            break;
        case 1:
            break;
        case 2:
            func_00007CDC(2);
            break;
        }
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/vshmain", func_00007880);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00009CC8);

void func_00009D4C(void) {
    if (func_00015B4C(D_0003089C) == 0) {

    } else if (M2C_FIELD(M2C_FIELD(D_0003089C, void **, (0x328 + LAYOUT_152_P4)), s32 (**)(), 0x58)() != 0) {
        func_00007CDC(0);
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_00009DA8);
#endif

#if FW_VERSION == 100
// symbol: func_00007A58
static inline bool VmPlaying(VmMainContent *c) {
    if (c->micon != NULL) {
        return c->micon->IsPlaying(0);
    }
    return false;
}
void func_00007A58(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            if (func_00015B4C(D_0003089C) && D_0003089C->unk54) {
                if (!VmPlaying(D_0003089C->unk70)) {
                    func_0000CAFC(D_0003089C);
                }
            }
        }
    }
    func_00013170(0);
}
#endif

#if FW_VERSION < 103
void func_00007AE4(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    func_00007CDC(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00009348);
#endif

#if FW_VERSION == 100
s32 func_00007B00(s32 a, s32 job) {
    if (Job_isCanceled(job)) {
        return 0;
    }
    Str_00003E3CLocal path("disc0:/");
    path.str.Append("PARAM.SFO", sce_paf_private_strlen("PARAM.SFO"));
    func_0000D93C(D_0003089C, &D_0003089C->disc, path.str);
    if (Job_isCanceled(job)) {
        return 0;
    }
    return 0;
}

s32 func_00007BE0(s32 arg0, s32 arg1) {
    if (Job_isCanceled(arg1) != 0) {

    } else {
        func_0001BF38(D_0003089C);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00007BE0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_000094F4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_000093F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00009E44);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_000121E4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00012258);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/vshmain", func_00013114);

INCLUDE_ASM("nonmatchings/vshmain", func_00013268);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/vshmain", func_00012BB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/vshmain", func_00012518);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_000128C4);

INCLUDE_ASM("nonmatchings/vshmain", func_0001294C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_00012A2C);
#endif

#if FW_VERSION >= 330
void func_00012AA4(void) {
    if (D_0003089C->padCD[0x2B] == 0) {

    } else if ((func_00015B4C(D_0003089C) != 0) && (M2C_FIELD(M2C_FIELD(D_0003089C, void **, 0x978), s32 (**)(), 0x78)() != 0)) {
        if (func_0001AE48((struct Unk_D_0003089C *) D_0003089C) == 0) {
            func_00013CB4(M2C_FIELD(D_0003089C, s32 *, 0xE4));
            M2C_FIELD(D_0003089C, s32 *, 0xE8) = 1;
            func_00012EEC(0, 0);
        }
    }
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
void func_00012AA4(void) {
    if (D_0003089C->padCD[0x27] == 0) {

    } else if ((func_00015B4C(D_0003089C) != 0) && (M2C_FIELD(M2C_FIELD(D_0003089C, void **, 0x8F4), s32 (**)(), 0x78)() != 0)) {
        if (func_0001AE48((struct Unk_D_0003089C *) D_0003089C) == 0) {
            func_00013CB4(M2C_FIELD(D_0003089C, s32 *, 0xE0));
            M2C_FIELD(D_0003089C, s32 *, 0xE4) = 1;
            func_00012EEC(0, 0);
        }
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
void func_00012AA4(void) {
    if (D_0003089C->padCD[0x1B] == 0) {

    } else if ((func_00015B4C(D_0003089C) != 0) && (M2C_FIELD(M2C_FIELD(D_0003089C, void **, 0x8E0), s32 (**)(), 0x78)() != 0)) {
        if (func_0001AE48((struct Unk_D_0003089C *) D_0003089C) == 0) {
            func_00013570(M2C_FIELD(D_0003089C, s32 *, 0xD4));
            M2C_FIELD(D_0003089C, s32 *, 0xD8) = 1;
            func_00012EEC(0, 0);
        }
    }
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
void func_00012AA4(void) {
    if (D_0003089C->padCD[0xF] == 0) {

    } else if ((func_00015B4C(D_0003089C) != 0) && (M2C_FIELD(M2C_FIELD(D_0003089C, void **, 0x4BC), s32 (**)(), 0x78)() != 0)) {
        if (func_0001AE48((struct Unk_D_0003089C *) D_0003089C) == 0) {
            func_00011AC4(M2C_FIELD(D_0003089C, s32 *, 0xC8));
            M2C_FIELD(D_0003089C, s32 *, 0xCC) = 1;
            func_00012EEC(0, 0);
        }
    }
}
#endif

#if FW_VERSION == 270
void func_00012AA4(void) {
    if (D_0003089C->padCD[0xB] == 0) {

    } else if ((func_00015B4C(D_0003089C) != 0) && (M2C_FIELD(M2C_FIELD(D_0003089C, void **, 0x4B8), s32 (**)(), 0x78)() != 0)) {
        if (func_0001AE48((struct Unk_D_0003089C *) D_0003089C) == 0) {
            func_00011AC4(M2C_FIELD(D_0003089C, s32 *, 0xC4));
            M2C_FIELD(D_0003089C, s32 *, 0xC8) = 1;
            func_00012EEC(0, 0);
        }
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
void func_00012AA4(void) {
    if (D_0003089C->padCD[7] == 0) {

    } else if ((func_00015B4C(D_0003089C) != 0) && (M2C_FIELD(M2C_FIELD(D_0003089C, void **, 0x4B4), s32 (**)(), 0x78)() != 0)) {
        if (func_0001AE48((struct Unk_D_0003089C *) D_0003089C) == 0) {
            func_00012EEC(0, 0);
        }
    }
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/vshmain", func_000133CC);
#endif

#if FW_VERSION == 201
void func_00012AA4(void) {
    if (D_0003089C->unkCC == 0) {

    } else if ((func_00015B4C(D_0003089C) != 0) && (M2C_FIELD(D_0003089C->unk4AC, s32 (**)(), 0x74)() != 0)) {
        if (func_0001AE48(D_0003089C) == 0) {
            func_00012EEC(0, 0);
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00012B24);

INCLUDE_ASM("nonmatchings/vshmain", func_00012B78);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_00012B48);
#endif

#if FW_VERSION == 100
void func_00012BF0(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_0000B47C(D_0003089C);
            func_0000B150(D_0003089C, 1);
        }
    }
    vsh::BusyIcon_Dec();
    func_00013170(1);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00012BF0);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_00012BFC);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 250)
void func_00012C4C(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_000184DC(D_0003089C);
        }
    }
    func_00013170(2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00012C4C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
void func_00012C84(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_0000C4DC(D_0003089C);
        }
    }
    func_00013170(3);
}
#endif

#if FW_VERSION == 102 || FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_00012C84);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_000095E4);
#endif

#if FW_VERSION == 100
void func_00007CDC(s32 id) {
    Unk_D_0003089C *m;

    if (id < 0 || id >= 4) {
        return;
    }
    func_00013080(id);
    m = D_0003089C;
    if (m->slots[id].unk0 == 0) {
        switch (id) {
        case 0:
            m->slots[0].unk0 = Job_Start(0, func_00007880, 0, -1, -1, func_00007A58);
            break;
        case 1:
            m->slots[1].unk0 = Job_Start(0, func_00007B00, 0, -1, -1, func_00012BF0);
            break;
        case 2:
            m->slots[2].unk0 = Job_Start(0, func_00007BE0, 0, -1, -1, func_00012C4C);
            break;
        case 3:
            m->slots[3].unk0 = Job_Start(0, func_00007BE0, 0, -1, -1, func_00012C84);
            break;
        default:
            return;
        }
    }
    D_0003089C->slotCount++;
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/vshmain", func_00007CDC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00012CC4);

INCLUDE_ASM("nonmatchings/vshmain", func_00012D1C);
#endif

#if FW_VERSION >= 310
s32 func_00012E14(void) {
    return (func_00013AEC(M2C_FIELD(D_0003089C, s32 *, (0xD4 + LAYOUT_330_P4))) == 0) ? 0 : -0x3F7;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 310
s32 func_00012E14(void) {
    return (func_00011684(M2C_FIELD(D_0003089C, s32 *, (0xB4 + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P12))) == 0) ? 0 : -0x3F7;
}
#endif

#if FW_VERSION == 250
s32 func_00012E14(void) {
    return (func_00011684(D_0003089C->unkB0) == 0) ? 0 : -0x3F7;
}
#endif

#if FW_VERSION == 201
s32 func_00012E14(void) {
    return (func_00011684(D_0003089C->unk520) == 0) ? 0 : -0x3F7;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00012E44);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_00012E3C);
#endif

#if FW_VERSION == 201
s32 func_00012EA8(s32 *arg0) {
    func_00011830(*arg0);
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_00012EC8);
#endif

#if FW_VERSION == 201
void func_00012EC8(void) {
    func_00013170(6);
    func_000102BC();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00012EEC);
#endif

#if FW_VERSION == 100
void func_00013080(u32 id) {
    if (id < 4 && D_0003089C->slots[id].unk0 != 0) {
        if (Job_isCanceled(D_0003089C->slots[id].unk0) == 0) {
            Job_Cancel(0, D_0003089C->slots[id].unk0);
        }
        D_0003089C->slots[id].unk0 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00013080);
#endif

#if FW_VERSION == 100
void func_00007EA0(s32 id) {
    while (D_0003089C->slots[id].state == 3) {
        paf::Sleep(500);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00007EA0);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_00013144);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_000154DC);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/vshmain", func_00014264);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_00015CFC);

INCLUDE_ASM("nonmatchings/vshmain", func_00015DA8);

INCLUDE_ASM("nonmatchings/vshmain", func_00015E5C);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_00031558);
#endif

#if FW_VERSION == 100
void func_00013170(s32 id) {
    Unk_D_0003089C *m = D_0003089C;
    s32 n = m->slotCount;

    m->slots[id].unk0 = 0;
    m->slotCount = n - 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/vshmain", func_00013170);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A328);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A338);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A34C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A358);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A364);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A378);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A388);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A398);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A3AC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A3C0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A3D0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A3E4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A3F4);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00009778);

INCLUDE_ASM("nonmatchings/vshmain", func_00009B78);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_00031558);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_00035D78);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_000376E4);

INCLUDE_RODATA("nonmatchings/vshmain", D_000376F8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00013194);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_00015F0C);

INCLUDE_ASM("nonmatchings/vshmain", func_00015F70);

INCLUDE_ASM("nonmatchings/vshmain", func_00015FE4);

INCLUDE_ASM("nonmatchings/vshmain", func_00016080);

INCLUDE_ASM("nonmatchings/vshmain", func_000160C0);

INCLUDE_ASM("nonmatchings/vshmain", func_00016104);

INCLUDE_ASM("nonmatchings/vshmain", func_0001610C);

INCLUDE_ASM("nonmatchings/vshmain", func_00016144);

INCLUDE_ASM("nonmatchings/vshmain", func_00016184);

INCLUDE_ASM("nonmatchings/vshmain", func_000161C0);

INCLUDE_ASM("nonmatchings/vshmain", func_000161F4);

INCLUDE_ASM("nonmatchings/vshmain", func_0001620C);

INCLUDE_ASM("nonmatchings/vshmain", func_00016280);

INCLUDE_ASM("nonmatchings/vshmain", func_00016300);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000A1AC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000A4E4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000A548_v150);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain", D_00017FF0);

INCLUDE_ASM("nonmatchings/vshmain", func_00007F34);

INCLUDE_ASM("nonmatchings/vshmain", func_00008224);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_00013954);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_000135B8);
#endif

void func_00013668(void) {
    func_00015950(D_0003089C);
}

#if FW_VERSION == 152
void func_0000A658(s32 arg0, M2C_UNK arg1) {
    s32 temp_v1;
    s32 var_a3;

    var_a3 = arg0;
    if ((M2C_FIELD(D_0003089C, s32 *, 0x58) == 8) & (arg0 == 3)) {
        temp_v1 = M2C_FIELD(D_0003089C, s32 *, 0x64);
        var_a3 = (temp_v1 >= 0) ? temp_v1 : var_a3;
    }
    _ZN3paf7PhXmBar6RedrawEii(M2C_FIELD(D_0003089C, s32 *, 0xA8), var_a3, arg1, var_a3);
}
#endif

#if FW_VERSION == 100
void func_000082CC(s32 a, s32 b) {
    D_0003089C->xmbar->Redraw(a, b);
    func_0000840C(10);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_000082CC);
#endif

#if FW_VERSION < 152
s32 func_00008304(s32 kind) {
    switch (kind) {
    case 2:
        return func_0000A620(D_0003089C, 1);
    case 3:
        return func_0000A620(D_0003089C, 4);
    case 4:
        return func_0000A620(D_0003089C, 8);
    }
    return -1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_00008304);
#endif

#if FW_VERSION < 152
s32 func_0000837C(s32 kind) {
    switch (kind) {
    case 1:
        return func_0000A620(D_0003089C, 0);
    case 2:
        return func_0000A620(D_0003089C, 2);
    case 3:
        return func_0000A620(D_0003089C, 5);
    case 4:
        return func_0000A620(D_0003089C, 9);
    }
    return -1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_0000837C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000A70C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000A71C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000840C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001368C);

INCLUDE_ASM("nonmatchings/vshmain", func_000136BC);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00013780);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00037750);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00013780(void) {
    return M2C_FIELD(D_0003089C, s32 *, (0x48 + LAYOUT_150_P12));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000A4A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000AE84);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_00008AD0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00013790);
#endif

#if FW_VERSION >= 250
s32 func_00014014(void) {
    return M2C_FIELD(D_0003089C, s32 *, (0xB8 + LAYOUT_260_P4 + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P12 + LAYOUT_310_P12 + LAYOUT_330_P4));
}
#endif

#if FW_VERSION == 201
s32 func_00014014(void) {
    return D_0003089C->unkB0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00014024);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00014134(void) {
    return D_0003089C->unkA0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
s32 func_00014144(void) {
    return D_0003089C->unkA4;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 271
s32 func_00014508(void) {
    return M2C_FIELD(D_0003089C, s32 *, 0xA8);
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 330
s32 func_00014B90(void) {
    return M2C_FIELD(D_0003089C, s32 *, (0xAC + LAYOUT_300_P12 + LAYOUT_310_P12));
}
#endif

#if FW_VERSION >= 300
s32 func_00014E8C(void) {
    return M2C_FIELD(D_0003089C, s32 *, (0xBC + LAYOUT_310_P12));
}
#endif

#if FW_VERSION >= 330
s32 func_00016B4C(void) {
    return M2C_FIELD(D_0003089C, s32 *, 0xCC);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
s32 func_00014E8C(void) {
    return D_0003089C->unkB0;
}
#endif

#if FW_VERSION == 100
vec4 func_00014154(s32 kind) {
    vec4 pos(0.0f, 0.0f, 0.0f, D_00029C98);

    switch (kind) {
    case 0:
        pos.x = D_00029C9C;
        break;
    case 1:
    case 3:
        pos.x = D_00029CA0;
        break;
    case 2:
        pos.x = D_00029CA4;
        break;
    case 4:
        pos.x = D_00029CA8;
        break;
    case 5:
        pos = D_0003089C->xmbar->GetPos(0, vec4(0.0f, 0.0f, 0.0f, D_00029C98));
        break;
    }
    return pos;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00014154);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000A678);

INCLUDE_ASM("nonmatchings/vshmain", func_0000A6E0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000A71C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000B0F0);
#endif

#if FW_VERSION == 150
s32 func_0000B0F0(s32 arg0) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = M2C_FIELD(D_0003089C->unkA4, s32 *, 0x338);
    var_a2 = 4;
    if (temp_v1 != 3) {
        var_a2 = 8;
        if (temp_v1 < 4) {
            var_a2 = 1;
            if (temp_v1 != 2) {
                var_a2 = 8;
            }
        }
    }
    func_00011B04(arg0, (s32) D_0003089C, var_a2);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000B158);

void func_0000B1BC(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 == 0) {
        M2C_FIELD(D_0003089C, s32 *, 0x24) = (s32) (M2C_FIELD(D_0003089C, s32 *, 0x24) | 2);
    }
    func_00012304((s32) D_0003089C, temp_a0);
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000B1F8);
#endif

#if FW_VERSION == 100
Str_0000F020 func_00008C5C(void) {
    s32 n;
    s32 x;

    n = D_0003089C->disc.unk18 < D_0003089C->disc.unk14 ? D_0003089C->disc.unk18 : D_0003089C->disc.unk14;
    sceVshCommonUtil_5A3449D5(&x);
    if (x < n && x != 0) {
        return Str_0000F020(scePaf_BB3CBD19(D_0001A9C0, "msgshare_info_none", -1));
    }
    return D_0003089C->disc.title;
}

u8 func_00008D18(u8 arg0) {
    u8 temp_v0;

    temp_v0 = D_0003089C->unk56;
    D_0003089C->unk56 = arg0;
    return temp_v0;
}

void func_00008D2C(s32 kind, s32 arg) {
    switch (kind) {
    case 0:
        break;
    case 1:
        func_0000C7D8(D_0003089C, 0, arg);
        break;
    case 2:
        func_0000C7D8(D_0003089C, 7, arg);
        break;
    case 3:
        func_0000C7D8(D_0003089C, 3, arg);
        break;
    case 4:
        break;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00014238);
#endif

#if FW_VERSION >= 260
void func_0001429C(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 == 0) {
        M2C_FIELD(D_0003089C, s32 *, (0x88 + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P12 + LAYOUT_310_P12 + LAYOUT_330_P4)) = (s32) (M2C_FIELD(D_0003089C, s32 *, (0x88 + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P12 + LAYOUT_310_P12 + LAYOUT_330_P4)) | 2);
    }
    func_0001C534((s32) D_0003089C, temp_a0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0001429C(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 == 0) {
        D_0003089C->unk84 = (s32) (D_0003089C->unk84 | 2);
    }
    func_0001C534((s32) D_0003089C, temp_a0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_000142D8);
#endif

#if FW_VERSION >= 350
void func_000142D8(void) {
    ((paf::View *) (D_0003CDB8))->paf::View::PageRoot((char const*) ((char*) &D_00029CC4));
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00014300);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_00016748);

INCLUDE_ASM("nonmatchings/vshmain", func_000167D4);

s32 func_00016904(void) {
    return ~M2C_FIELD(D_0003089C, s32 *, (0x53C + LAYOUT_310_P20 + LAYOUT_330_M4)) != 0;
}
#endif

#if FW_VERSION >= 330
void func_0001691C(void) {
    M2C_FIELD(D_0003089C, s32 *, 0x54C) = -1;
    D_0003089C->padCD[0x71] = 0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
void func_0001691C(void) {
    M2C_FIELD(D_0003089C, s32 *, 0x550) = -1;
    D_0003089C->padCD[0x75] = 0;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
void func_0001691C(void) {
    M2C_FIELD(D_0003089C, s32 *, 0x53C) = -1;
    D_0003089C->padCD[0x61] = 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_00016934);

void func_0001696C(s32 arg0) {
    M2C_FIELD(D_0003089C, s32 *, (0x130 + LAYOUT_310_P20 + LAYOUT_330_M4)) = arg0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_0001697C);

INCLUDE_ASM("nonmatchings/vshmain", func_00016B88);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_00017318);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00016CF8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_00016E18);
#endif

#if FW_VERSION >= 310
void func_00016E84(void) {
    func_00013CB4(M2C_FIELD(D_0003089C, s32 *, (0xE0 + LAYOUT_330_P4)));
    M2C_FIELD(D_0003089C, s32 *, (0xE4 + LAYOUT_330_P4)) = 1;
    M2C_FIELD(D_0003089C, s32 *, (0xE0 + LAYOUT_330_P4)) = 1;
    func_00016E18();
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
void func_00016E84(void) {
    func_00013570(M2C_FIELD(D_0003089C, s32 *, 0xD4));
    M2C_FIELD(D_0003089C, s32 *, 0xD8) = 1;
    M2C_FIELD(D_0003089C, s32 *, 0xD4) = 1;
    func_00016E18();
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_00016EC4);

INCLUDE_ASM("nonmatchings/vshmain", func_00016FBC);

INCLUDE_ASM("nonmatchings/vshmain", func_00017040);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_00017AE0);

INCLUDE_ASM("nonmatchings/vshmain", func_00017B30);
#endif

#if FW_VERSION == 100
void func_00014348(paf::View *view) {
    s32 sys;
    VmSysIface *iface;

    D_0001A9C0 = view;
    sys = paf::View::Find("system_plugin");
    D_0001A9C4 = (paf::View *) sys;
    if (sys != 0) {
        iface = (VmSysIface *) ((paf::View *) sys)->GetInterface(1);
        if (iface != 0) {
            iface->unk1C(D_0001A9C0);
            iface->unk20(D_0001A9C0);
        }
    }
    D_0001A9C0->unkBC = 0;
    D_0001A9C0->SetEventHandler(D_0001966C);
    D_0001A9C0->SetInterface(1, D_00019714);
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00014348);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000A800);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000B2F0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000143F0);
#endif

#if FW_VERSION == 100
// symbol: func_00014488
void func_00014488(void) {
    delete D_0003089C;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00014488);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
Str_0000F020::~Str_0000F020() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 100
Str_00003E3C &Str_00003E3C::Append(const char *s, s32 n) {
    char *p = (char *) sce_paf_private_malloc2(this->len + n + 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len);
    sce_paf_private_memcpy(p + this->len, (void *) s, n);
    p[this->len + n] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000144CC);
#endif

void Str_0000F020::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    Assign(s, n);
}

#if FW_VERSION == 100
Str_0000F020 &Str_0000F020::operator=(const Str_0000F020 &o) {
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
#endif

Str_0000F020 &Str_0000F020::Assign(const u16 *s, s32 n) {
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

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000A9F8);
#else
Class_0002A540::~Class_0002A540() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00009100(M2C_UNK **arg0) {
    *arg0 = &D_0002A540;
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION >= 201
void func_00014610(M2C_UNK **arg0) {
    *arg0 = &D_0002A540;
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_00035EC0);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00037D00);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain", D_00018114);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A540);

#if FW_VERSION == 100
__asm__(".globl _ZTV14Class_0002A540\n_ZTV14Class_0002A540 = D_0002A540 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A548);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A558);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A564);

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/vshmain", D_0002EEB0);
#endif

#if FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/vshmain", D_00030230);
#endif

#if FW_VERSION >= 270
INCLUDE_RODATA("nonmatchings/vshmain", D_0002FE40);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/vshmain", D_0002E680);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00018158);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A578);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B378);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B190);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/vshmain", D_0002EEE0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/vshmain", D_0002E6A8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E158);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E18C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001DF20);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain", D_00018180);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A590);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A5A0);
#endif

#if FW_VERSION != 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A5D4);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002EEF0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A5D8);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A5EC);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A600);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A614);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A61C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A624);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A62C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A634);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A63C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A644);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A64C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00038580);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A654);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A66C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A678);

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0003643C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A688);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A694);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A6A4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A6B8);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001DFE4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A6C0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A6D4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A6DC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A6E8);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/vshmain", D_00036658);

INCLUDE_RODATA("nonmatchings/vshmain", D_00036668);

INCLUDE_RODATA("nonmatchings/vshmain", D_00036670);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003667C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A6F0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A718);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A728);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_000182A8);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A738);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_000182EC);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A754);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A77C);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E100);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E12C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E144);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A798);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A7B8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A7CC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A7F4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A820);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A848);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A864);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B58C);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B3A4);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_000387EC);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/vshmain", D_00036828);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00038828);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00036848);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/vshmain", D_0003663C);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_00036270);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/vshmain", D_00030514);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/vshmain", D_00030124);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002F19C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/vshmain", D_0002E98C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E3D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E198);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain", D_00018398);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A884);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A8BC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A8C8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A8E0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A8F8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A908);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A91C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A930);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A950);

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002F278);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E208);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E218);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E22C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E240);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E260);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A960);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A970);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A980);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E4DC);
#endif

#if FW_VERSION < 152 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A990);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_00018430);

INCLUDE_RODATA("nonmatchings/vshmain", D_00018444);

INCLUDE_RODATA("nonmatchings/vshmain", D_00018458);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B490);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A9A4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain", D_00018484);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_00018498);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B4C4);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A9B0);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B4E8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0003894C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002F2B8);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_000184BC);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A9C0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002A9E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E2FC);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A9EC);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0002A9F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E310);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AA00);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AA0C);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E340);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E350);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E59C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E360);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E364);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E5B4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E5DC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E604);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AA1C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AA2C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AA3C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AA48);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AA4C);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B730);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B55C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_000389F4);

INCLUDE_RODATA("nonmatchings/vshmain", D_00038A24);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00036A10);

INCLUDE_RODATA("nonmatchings/vshmain", D_00036A40);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/vshmain", D_00036A68);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/vshmain", D_00036800);

INCLUDE_RODATA("nonmatchings/vshmain", D_00036830);

INCLUDE_RODATA("nonmatchings/vshmain", D_00036858);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_00036434);

INCLUDE_RODATA("nonmatchings/vshmain", D_00036464);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003648C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/vshmain", D_000306D8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00030708);

INCLUDE_RODATA("nonmatchings/vshmain", D_00030730);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/vshmain", D_000302E8);

INCLUDE_RODATA("nonmatchings/vshmain", D_00030318);

INCLUDE_RODATA("nonmatchings/vshmain", D_00030340);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/vshmain", D_0002F360);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/vshmain", D_0002EB5C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/vshmain", D_0002EB8C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EBB4);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E668);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E3A8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain", D_0001855C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002AA54);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AA84);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AAAC);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AAD4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AAEC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AB04);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B790);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B5BC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B5D4);

INCLUDE_ASM("nonmatchings/vshmain", func_0000AA30);

INCLUDE_ASM("nonmatchings/vshmain", func_0000AE98);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000B300);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000B450);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00015394);

INCLUDE_ASM("nonmatchings/vshmain", func_0000B498);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00038ABC);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00036AD8);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/vshmain", D_000368C8);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_000364FC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/vshmain", D_000307A0);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/vshmain", D_000303B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/vshmain", D_0002EC24);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/vshmain", D_0002AB34);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EC58);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EC68);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EC78);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EC88);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EDD8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EE68);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EED4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EF40);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002EFD0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F060);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F0A8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F114);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F15C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002F1A4);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_00036EF8);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00037078);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E6C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E408);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E330);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E420);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000B520);

INCLUDE_ASM("nonmatchings/vshmain", func_0000B9D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_0000BE88);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_0000BF5C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain", D_000185BC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000185D4);

INCLUDE_ASM("nonmatchings/vshmain", func_00009128);

INCLUDE_ASM("nonmatchings/vshmain", func_00009630);

Unk_D_0003089C::~Unk_D_0003089C() {
    this->unk68 = 0;
    this->unk6C = 0;
    delete this->unk70;
    func_0000DD94(this);
    this->resume.valid = 1;
    this->resume.column = this->unk30 >> 16;
    this->resume.item = this->unk30 & 0xFFFF;
    sceVshCommonUtil_2B8B7775(9, &this->resume, sizeof(this->resume));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00015394);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00009D58);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000A0A8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002AB1C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AB34);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00014638);

INCLUDE_ASM("nonmatchings/vshmain", func_00014BF0);

INCLUDE_ASM("nonmatchings/vshmain", func_00015394);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_000189C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00015580);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00015950);

INCLUDE_ASM("nonmatchings/vshmain", func_00015A70);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_000194C8);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00015B4C);

INCLUDE_ASM("nonmatchings/vshmain", func_00015C24);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000A548);

INCLUDE_ASM("nonmatchings/vshmain", func_0000A620);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000BED4);

INCLUDE_ASM("nonmatchings/vshmain", func_0000BEE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_0000CA50);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_0000CB44);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00015CB0);

INCLUDE_ASM("nonmatchings/vshmain", func_00015F18);

INCLUDE_ASM("nonmatchings/vshmain", func_00016010);

INCLUDE_ASM("nonmatchings/vshmain", func_000160E0);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00016208);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000CB1C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000CB64);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000A82C);
#endif

#if FW_VERSION >= 250
void func_000162C8(struct Unk_func_000162C8_0 *arg0) {
    s32 temp_s1;
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, (0x11C + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P1060 + LAYOUT_310_P20 + LAYOUT_330_P132));
    temp_s1 = M2C_FIELD(temp_a0, s32 *, 0x338);
    func_00016310(arg0, temp_s1, ((s32) ((paf::PhXmBar *) (temp_a0))->paf::PhXmBar::GetFocusedItemIndex(-1)));
}
#endif

#if FW_VERSION == 201
void func_000162C8(struct Unk_func_000162C8_0 *arg0) {
    s32 temp_s1;
    struct Unk_func_000162C8_temp_a0 *temp_a0;

    temp_a0 = arg0->unk114;
    temp_s1 = temp_a0->unk338;
    func_00016310(arg0, temp_s1, ((s32) ((paf::PhXmBar *) (temp_a0))->paf::PhXmBar::GetFocusedItemIndex(-1)));
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00016310);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_000163A0);

INCLUDE_ASM("nonmatchings/vshmain", func_00016458);

INCLUDE_ASM("nonmatchings/vshmain", func_00016510);

INCLUDE_ASM("nonmatchings/vshmain", func_000165C8);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000C208);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000CEFC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000166A8);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_000166FC);

INCLUDE_ASM("nonmatchings/vshmain", func_00016814);

INCLUDE_ASM("nonmatchings/vshmain", func_0001692C);

INCLUDE_ASM("nonmatchings/vshmain", func_00016A0C);

INCLUDE_ASM("nonmatchings/vshmain", func_00016AC4);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00016B7C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_0000D4C4);
#endif

#if FW_VERSION == 100
Str_00003E3C func_0000B058(Unk_D_0003089C *m, const char *name) {
    Str_00003E3C path;

    switch (m->xmbar->curList) {
    case 2:
        path = D_0002A590;
        break;
    case 3:
        path = D_0002A600;
        break;
    case 4:
        path = D_0002A5EC;
        break;
    default:
        path = D_0002A5D4;
        return path;
    }
    return path.Append(name, sce_paf_private_strlen(name));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_0000B058);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000C7D4);

INCLUDE_ASM("nonmatchings/vshmain", func_0000C864);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000D4C8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000D5E0);
#endif

#if FW_VERSION == 100
void func_0000B150(Unk_D_0003089C *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_s0;
    s32 var_s2;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x90);
    if ((temp_v1 & 0x100) == 0) {
        if ((temp_v1 & 0x400) == 0) {
            if (temp_v1 & 0x200) {
                var_s0 = func_0000A620(arg0, 1);
                var_s2 = 2;
            } else {
                var_s0 = func_0000A620(arg0, 0xB);
                var_s2 = 0;
            }
        } else {
            var_s0 = func_0000A620(arg0, 4);
            var_s2 = 3;
        }
    } else {
        var_s0 = func_0000A620(arg0, 8);
        var_s2 = 4;
    }
    if (var_s0 < 0) {
        var_s0 = func_0000A620(arg0, 0xB);
        var_s2 = 0;
    }
    if (func_0000D738(arg0) != 0) {
        func_000172DC(arg0, var_s2, var_s0);
    }
}

void func_0000B22C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    paf::PhXmBar *bar = (paf::PhXmBar *) w;
    s32 target = *(s32 *) arg;
    s32 col = target >> 16;
    s32 item = target & 0xFFFF;

    if (bar->curList != col) {
        if (bar->curList < col) {
            bar->ScrollRight(100.0f, 0);
        } else {
            bar->ScrollLeft(100.0f, 0);
        }
    } else if (bar->GetFocusedItemIndex(-1) == item) {
        bar->KillTimerCB(0x70);
        InputDevice_PspPad_Unlock();
    } else if (bar->GetFocusedItemIndex(-1) < item) {
        bar->ScrollDown(100.0f, 0);
    } else {
        bar->ScrollUp(100.0f, 0);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00016C6C);

INCLUDE_ASM("nonmatchings/vshmain", func_000170E0);

INCLUDE_ASM("nonmatchings/vshmain", func_00017220);
#endif

#if FW_VERSION == 100
// symbol: func_000172DC
void func_000172DC(Unk_D_0003089C *m, s32 a, s32 b) {
    if (a < 0 || b < 0) {
        return;
    }
    m->unk28 = (a << 16) | b;
    InputDevice_PspPad_Lock();
    m->xmbar->SetInterval(0x70, 66.0f, func_0000B22C, &m->unk28);
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_000172DC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00017370);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_000174C0);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000CB0C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000CDE0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000CF3C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000D1A8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000CC6C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000CE2C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000CF60);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000CFF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000D828);

INCLUDE_ASM("nonmatchings/vshmain", func_0000D898);

INCLUDE_ASM("nonmatchings/vshmain", func_0000D908);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_0000DB58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_0000D9B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000DE90);

INCLUDE_ASM("nonmatchings/vshmain", func_0000E12C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000E180);

INCLUDE_ASM("nonmatchings/vshmain", func_0000E1D4);

INCLUDE_ASM("nonmatchings/vshmain", func_0000E474);

void func_0000E8B4(void *arg0) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x5C) - 7) < 3U) {

    } else {
        vshMePowerControlAvcPower(0);
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_000184DC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000EB60);
#endif

#if FW_VERSION == 100
void func_0000B47C(Unk_D_0003089C *m) {
    if (m->unk11D != 0) {
        return;
    }
    m->unk11D = 1;
    if (m->disc.unk4 & 0x20) {
        func_000174C0(m, 2, 0, D_0001A1B8);
    }
    if (m->disc.unk4 & 0x40) {
        func_000174C0(m, 3, 0, D_0001A350);
    }
    if (m->disc.unk4 & 0x10) {
        func_000174C0(m, 4, 2, D_0001A570);
    }
    if (m->disc.unk28 == 0) {
        func_000174C0(m, 4, (m->disc.unk4 & 0x10) ? 3 : 2, D_0001A680);
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000B560);

INCLUDE_ASM("nonmatchings/vshmain", func_0000B860);

INCLUDE_ASM("nonmatchings/vshmain", func_000184DC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000BCA8);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000BEB0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000D448);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000EFBC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000C4DC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F7B4);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F8FC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FA78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_0000FC08);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC14);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC20);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC2C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC38);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC44);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC50);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC5C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC68);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC74);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC80);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_0000FE1C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE28_h);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE34);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE40_h);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE4C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE58);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE64);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE70);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE7C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE88);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000FC8C(s32 arg0) {
    if (func_0000FCC8(arg0) != 0) {

    } else {
        func_0000FD24(arg0);
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000FCC8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FD24);

s32 func_0000FD84(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, u8 *, (0x65 + LAYOUT_152_P4)) != 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, (0x334 + LAYOUT_152_P4));
        if (temp_v0 != 0) {
            ((vsh::MessageDialog *) (temp_v0))->vsh::MessageDialog::HideDelete();
            M2C_FIELD(arg0, s32 *, (0x334 + LAYOUT_152_P4)) = 0;
            func_0000FDE0(0, (s32) arg0);
            var_v1 = 1;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000FDE0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000C128);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000C4DC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000DB3C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DC50);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000DDE0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DDEC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DDF8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DE04);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DE10);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DE1C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DE28);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DE34);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000DFCC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DFD8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DFE4);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DFF0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DFFC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000E008);

INCLUDE_ASM("nonmatchings/vshmain", func_0000E014);

INCLUDE_ASM("nonmatchings/vshmain", func_0000E020);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000DE40);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DEC8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DF1C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000C6F8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000C7D8);

// symbol: func_0000C99C
void func_0000C99C(void *a, Unk_D_0003089C *m) {
    m->unk57 = false;
    m->unkBC->unk4();
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_0000C9CC(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, (0xC0 + LAYOUT_150_P632 + LAYOUT_152_P4));
    if (temp_v0 != 0) {
        var_v1 = func_0000E770(temp_v0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000C9CC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DFC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000FEB8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FF5C);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain", func_000109BC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain", func_00010A4C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_00010C40);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000CA04);

void func_0000CABC(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        func_0000CA04((Unk_D_0003089C *) arg0);
    }
    func_0000CAFC((s32) arg0);
}
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000CAFC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000D354);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000EA34);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000EC20);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000175CC);

INCLUDE_ASM("nonmatchings/vshmain", func_0001763C);

INCLUDE_ASM("nonmatchings/vshmain", func_000176AC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_0001AF44);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0001AA2C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000176DC);

INCLUDE_ASM("nonmatchings/vshmain", func_0001777C);

INCLUDE_ASM("nonmatchings/vshmain", func_00017D9C);

INCLUDE_ASM("nonmatchings/vshmain", func_00017EE0);

INCLUDE_ASM("nonmatchings/vshmain", func_00017FE0);

INCLUDE_ASM("nonmatchings/vshmain", func_0001811C);

INCLUDE_ASM("nonmatchings/vshmain", func_00018170);

INCLUDE_ASM("nonmatchings/vshmain", func_000181C4);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_000187A8);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0001B8B0);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/vshmain", func_0001B8E0_v311);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 310
void func_000187A8(void *arg0) {
    s32 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, (0xC4 + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P12));
    if (((temp_a1 != 9) & (temp_a1 != 7)) && (temp_a1 != 0xA)) {
        vshMePowerControlAvcPower(0);
    }
}
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/vshmain", func_0001B8E0_v310);
#endif

#if FW_VERSION == 250
void func_000184A4(struct Unk_func_000184A4_0 *arg0) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0xC0) - 7) < 3U) {

    } else {
        vshMePowerControlAvcPower(0);
    }
}
#endif

#if FW_VERSION == 201
void func_000184A4(struct Unk_func_000184A4_0 *arg0) {
    if ((u32) (arg0->unkB8 - 7) < 3U) {

    } else {
        vshMePowerControlAvcPower(0);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000184DC);

INCLUDE_ASM("nonmatchings/vshmain", func_0001893C);

INCLUDE_ASM("nonmatchings/vshmain", func_00018A58);

INCLUDE_ASM("nonmatchings/vshmain", func_00018B04);

INCLUDE_ASM("nonmatchings/vshmain", func_000191AC);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_000197C0);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshmain", func_0001CB78);

INCLUDE_ASM("nonmatchings/vshmain", func_0001CC4C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_000194C0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000195F8);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_0001CD38);

INCLUDE_ASM("nonmatchings/vshmain", func_0001CDF8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00019AE0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_00019790);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00019800);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00019868);

INCLUDE_ASM("nonmatchings/vshmain", func_00019C98);

INCLUDE_ASM("nonmatchings/vshmain", func_00019CF8);

INCLUDE_ASM("nonmatchings/vshmain", func_00019D58);

INCLUDE_ASM("nonmatchings/vshmain", func_00019D98);

void func_00019DE8(void) {
    func_00019D58();
    vsh::ShowButtonNavigation_Enter((bool) 0);
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001A18C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_00019E0C);
#endif

#if FW_VERSION >= 250
s32 func_00019EBC(struct Unk_func_00019EBC_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, (0x4CC + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P1060 + LAYOUT_310_P20 + LAYOUT_330_P132));
    if (temp_v0 != 0) {
        var_v1 = func_0001CA98(temp_v0);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
s32 func_00019EBC(struct Unk_func_00019EBC_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk4C4;
    if (temp_v0 != 0) {
        var_v1 = func_0001CA98(temp_v0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00019EF4);

INCLUDE_ASM("nonmatchings/vshmain", func_00019F94);
#endif

#if FW_VERSION >= 260
void func_0001AAA0(struct Unk_func_0001AAA0_0 *arg0) {
    if (M2C_FIELD(arg0, u8 *, (0xD5 + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P12 + LAYOUT_310_P12 + LAYOUT_330_P4)) != 0) {
        M2C_FIELD(arg0, s32 *, (0x8C + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P12 + LAYOUT_310_P12 + LAYOUT_330_P4)) = (s32) (M2C_FIELD(arg0, s32 *, (0x8C + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P12 + LAYOUT_310_P12 + LAYOUT_330_P4)) | 4);
        func_0001D3D8((s32) arg0);
    }
}
#endif

#if FW_VERSION == 250
void func_0001AAA0(struct Unk_func_0001AAA0_0 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xD5) != 0) {
        arg0->unk88 |= 4;
    }
}
#endif

#if FW_VERSION == 201
void func_0001AAA0(struct Unk_func_0001AAA0_0 *arg0) {
    if (arg0->unkCD != 0) {
        arg0->unk88 = (s32) (arg0->unk88 | 4);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001AAC0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001ABA4);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/vshmain", func_0001AC5C);
#else
void func_0001AC5C(Unk_D_0003089C *m) {
    VmMainContent *content = m->unk70;

    if (__builtin_expect(content != 0, 0)) {
        sceVshCommonGui_57F57F40(content);
        operator delete(content);
        m->unk70 = 0;
    }
    m->unk11C = 0;
    m->unk68 = 0;
    m->unk6C = 0;
    func_0000DD94(m);
}

void func_0000D560(Unk_D_0003089C *m) {
    if (m->unk70 != 0 && m->unk11C != 0 && m->slots[0].unk0 == 0) {
        sceVshCommonGui_1BCCB74A(m->unk70, 200.0f, 0.0f);
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000EC28);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000EE14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_00010C40);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_00010E34);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000EE64);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000EC78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00010C90);
#endif

#if FW_VERSION == 100
void func_0000D5B0(Unk_D_0003089C *m) {
    if (m->unk70 != NULL && m->unk11C != 0) {
        sceVshCommonGui_4016357A(m->unk70, 80.0f, 0.0f);
    }
}

/* padding, then the offset-to-top/typeinfo words of the data-only vtable D_0002ABD0 */
INCLUDE_RODATA("nonmatchings/vshmain", D_00018644);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
u8 func_0000D5F4(void *arg0) {
    u8 var_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, (0x70 + LAYOUT_150_P56 + LAYOUT_152_P4));
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(temp_v1, u8 *, (0x2C + LAYOUT_150_P4));
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000D5F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00010DEC(void) {
    return 1;
}

s32 func_00010DF4(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/vshmain", func_00010DFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_00010EB0);

INCLUDE_ASM("nonmatchings/vshmain", func_00010EF0);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_000110A4);

INCLUDE_ASM("nonmatchings/vshmain", func_000110E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00010F30);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000D60C);
#endif

#if FW_VERSION == 103
s32 func_0000F08C_v103(void) {
    return 1;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000EDF4);

INCLUDE_ASM("nonmatchings/vshmain", func_0000EE4C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000EE5C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000EE78);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000EF18);

INCLUDE_ASM("nonmatchings/vshmain", func_0000EF58);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000F150);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F190);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000D6C0);

s32 func_0000D738(struct Unk_D_0003089C *m) {
    if (m->unk54 == 0 || m->unk55 == 0 || m->resume.valid != 0) {
        return 0;
    }
    if (m->view->PageRoot(D_0002A66C) == 0) {
        if (m->view->PageRoot(D_0002A678) == 0) {
            if (m->unk57 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

s32 func_0000D7C4(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x54) != 0) {
        var_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 (**)(), 0x1C)() != 0xC;
    }
    return var_v1;
}

s32 func_0000D804(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x54) != 0) {
        var_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 (**)(), 0x1C)() != 0xC;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000D844);
#endif

#if FW_VERSION == 100
void func_0000D844(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;

    m->unk30 = (col << 16) | func_0000A82C(m)->unk0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001AD04);
#endif

#if FW_VERSION >= 350
s32 func_0001E924(s32 arg0) {
    s32 *temp_v0;
    s32 var_a0;

    var_a0 = 0;
    if (func_0001BCE4(arg0, func_0001BD80()) != 0) {
        temp_v0 = M2C_FIELD(arg0, s32 **, 0x990);
        if (temp_v0 != NULL) {
            var_a0 = *temp_v0 != 0;
        }
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_0001E974);
#endif

#if FW_VERSION >= 250
u8 func_0001AE48(struct Unk_D_0003089C *arg0) {
    u8 var_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, (0x120 + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P1060 + LAYOUT_310_P20 + LAYOUT_330_P132));
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(temp_v1, u8 *, 0x30);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201
u8 func_0001AE48(struct Unk_D_0003089C *arg0) {
    u8 var_v0;
    struct Unk_func_0001AE48_temp_v1 *temp_v1;

    temp_v1 = arg0->unk118;
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = temp_v1->unk30;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_0001AE60(void) {
    return 1;
}

s32 func_0001AE68(void) {
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001AE70);

INCLUDE_ASM("nonmatchings/vshmain", func_0001AFA4);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001B0B8);
#endif

#if FW_VERSION < 201
s32 func_0001B030(Unk_D_0003089C *m, s32 a) {
    s32 ret;

    if (a != 6) {
        return -0x3F3;
    }
    ret = 2;
    VmMusicIface *iface = (VmMusicIface *) ((paf::View *) paf::View::Find(D_0002A9B0))->GetInterface(1);
    if (iface != 0) {
        ret = iface->unk4();
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001B030);
#endif

#if FW_VERSION == 100
s32 func_0000D8EC(Unk_D_0003089C *m) {
    s32 v = 0;

    func_00010088(&m->dims, &v);
    return v;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000D8EC);
#endif

#if FW_VERSION == 100
s32 func_0000D914(Unk_D_0003089C *m) {
    s32 v = 0;

    func_000100BC(&m->dims, &v);
    return v;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000D914);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F100);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F264);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F288);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F3AC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F448);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F4C0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F520);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F608);

INCLUDE_ASM("nonmatchings/vshmain", func_0000F664);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00011028);

INCLUDE_ASM("nonmatchings/vshmain", func_00011084);

INCLUDE_ASM("nonmatchings/vshmain", func_000110E0);

INCLUDE_ASM("nonmatchings/vshmain", func_00011664);

INCLUDE_ASM("nonmatchings/vshmain", func_000117A8);

INCLUDE_ASM("nonmatchings/vshmain", func_000117CC);

INCLUDE_ASM("nonmatchings/vshmain", func_00011938);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_00011BFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_000119BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00011A58);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_00011D10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_00011AD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00011B04);

INCLUDE_ASM("nonmatchings/vshmain", func_00011C28);

INCLUDE_ASM("nonmatchings/vshmain", func_00011C84);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000D93C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000DB34);

void func_0000DC08(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x11E) = 0;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_0000DC28);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001B09C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001B0F8);

INCLUDE_ASM("nonmatchings/vshmain", func_0001B154);

INCLUDE_ASM("nonmatchings/vshmain", func_0001B79C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001B8E0);

INCLUDE_ASM("nonmatchings/vshmain", func_0001B9F8);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshmain", func_0001F034);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", func_0001ED7C);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_0001E674);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/vshmain", func_0001BA6C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001BA90);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/vshmain", func_0001C354);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001BCE4_v260);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001BC60);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001BCE4);

INCLUDE_ASM("nonmatchings/vshmain", func_0001BD80);

INCLUDE_ASM("nonmatchings/vshmain", func_0001BDF8);

INCLUDE_ASM("nonmatchings/vshmain", func_0001BE38);

INCLUDE_ASM("nonmatchings/vshmain", func_0001BED0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_0001EB24);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/vshmain", func_0001BFB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001BF38);
#endif

#if FW_VERSION == 100
s32 func_0001BF38(Unk_D_0003089C *arg0) {
    func_0001E5E4(&arg0->dims);
    return 0;
}

void func_0000DCC0(Unk_D_0003089C *m) {
    VmBarItem *item;
    s32 id = 0;

    item = func_0000A82C(m);
    if (item != 0) {
        id = item->unk0;
    }
    if (m->unkC0 == 0) {
        VmMainC0 *c = (VmMainC0 *) operator new(sizeof(VmMainC0));
        func_0001C6D8(c, m->view->unk1B4);
        c->unk0 = id;
        m->unkC0 = c;
    } else if (m->unkC0->unk0 != id) {
        m->unkC0->Reset();
        m->unkC0->unk0 = id;
    } else {
        return;
    }
    if (m->unk50 == 6 && func_0001B030(m, 6) == 0) {
        m->unk34 = 3;
    } else if (m->cur.column == 3) {
        m->unk34 = 1;
    } else {
        m->unk34 = 0;
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_0000DD94(void *arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, (0xC0 + LAYOUT_150_P632 + LAYOUT_152_P4));
    if (temp_s0 != 0) {
        func_0001C8D4(temp_s0);
        operator delete((void *) (temp_s0));
        M2C_FIELD(arg0, s32 *, (0xC0 + LAYOUT_150_P632 + LAYOUT_152_P4)) = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000DD94);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000F9D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000F7C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00011DE4(void *arg0) {
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, (0x338 + LAYOUT_152_P4));
    if (temp_v1 != NULL) {
        M2C_FIELD(temp_v1, s32 *, 0x14) = -1;
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_00011DFC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000DDE0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000DFEC);
#endif

#if FW_VERSION == 100
s32 func_0000E1AC(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_0000E204(arg0, 4);
    return (temp_s0 + func_0000E204(arg0, 5)) <= 0x7D000;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000FB78);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FB80);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FB98);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FBB0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000FDA0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FDA8);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FDC0);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FDD8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_000121B4);

INCLUDE_ASM("nonmatchings/vshmain", func_000121BC);

INCLUDE_ASM("nonmatchings/vshmain", func_000121D4);

INCLUDE_ASM("nonmatchings/vshmain", func_000121EC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_00012400);

INCLUDE_ASM("nonmatchings/vshmain", func_00012408);

INCLUDE_ASM("nonmatchings/vshmain", func_00012420);

INCLUDE_ASM("nonmatchings/vshmain", func_00012438);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0000FC08);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FC50);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FCC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00012244);

INCLUDE_ASM("nonmatchings/vshmain", func_0001228C);

INCLUDE_ASM("nonmatchings/vshmain", func_00012304);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
// symbol: func_0000E204
template <class T> static inline s32 MiconVal(T *p) {
    return p != 0 ? M2C_FIELD(p, s32 *, 0x10) : 0;
}
s32 func_0000E204(Unk_D_0003089C *m, s32 kind) {
    switch (kind) {
    case 4:
        return MiconVal(m->unkC0->unk24.ptr);
    case 5:
        return MiconVal(m->unkC0->unk28.ptr);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0000E204);
#endif
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000E24C);

void func_0000E30C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_0000F360(arg0 + 0x18, 0);
    func_0000F360(arg0 + 0x1C, 0);
    func_0000F360(arg0 + 0x20, 0);
    func_0000EFE0(arg0 + 0x24, 0);
    func_0000F000(arg0 + 0x28, 0);
    func_0001CA20((s32) arg0);
    M2C_FIELD(arg0, s32 *, 4) = sce_paf_private_memalign(0x10, 0x7F800);
    M2C_FIELD(arg0, s32 *, 8) = sce_paf_private_memalign(0x10, 0x38400);
    M2C_FIELD(arg0, s32 *, 0xC) = sce_paf_private_memalign(0x10, 0xB400);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000FDBC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000FE7C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000FFE4);

INCLUDE_ASM("nonmatchings/vshmain", func_000100A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain", func_000123F8);

INCLUDE_ASM("nonmatchings/vshmain", func_000124B8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain", func_00012644);

INCLUDE_ASM("nonmatchings/vshmain", func_00012704);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001BF6C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001C008);
#endif

#if FW_VERSION >= 250
void func_0001C118(struct Unk_func_0001C118_0 *arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, (0x4CC + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P1060 + LAYOUT_310_P20 + LAYOUT_330_P132));
    if (temp_s0 != 0) {
        func_0001C8D4(temp_s0);
        operator delete((void *) (temp_s0));
        M2C_FIELD(arg0, s32 *, (0x4CC + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P1060 + LAYOUT_310_P20 + LAYOUT_330_P132)) = 0;
    }
}
#endif

#if FW_VERSION == 201
void func_0001C118(struct Unk_func_0001C118_0 *arg0) {
    s32 temp_s0;

    temp_s0 = arg0->unk4C4;
    if (temp_s0 != 0) {
        func_0001C8D4(temp_s0);
        operator delete((void *) (temp_s0));
        arg0->unk4C4 = 0;
    }
}
#endif

#if FW_VERSION >= 250
void func_0001C198(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (0x4CC + LAYOUT_270_P4 + LAYOUT_271_P4 + LAYOUT_300_P1060 + LAYOUT_310_P20 + LAYOUT_330_P132));
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x14) = 0;
    }
}
#endif

#if FW_VERSION == 201
void func_0001C164(struct Unk_func_0001C164_0 *arg0) {
    struct Unk_func_0001C164_temp_v1 *temp_v1;

    temp_v1 = arg0->unk4C4;
    if (temp_v1 != NULL) {
        temp_v1->unk14 = -1;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001C17C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001C2BC);

INCLUDE_ASM("nonmatchings/vshmain", func_0001C4BC);

INCLUDE_ASM("nonmatchings/vshmain", func_0001C534);

INCLUDE_ASM("nonmatchings/vshmain", func_0001C5B8);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/vshmain", func_0001C6D8);
#else
void func_0001C6D8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_0000F360(arg0 + 0x18, 0);
    func_0000F360(arg0 + 0x1C, 0);
    func_0000F360(arg0 + 0x20, 0);
    func_0000EFE0(arg0 + 0x24, 0);
    func_0000F000(arg0 + 0x28, 0);
    func_0001CA20((s32) arg0);
    M2C_FIELD(arg0, s32 *, 4) = sce_paf_private_memalign(0x10, 0x7F800);
    M2C_FIELD(arg0, s32 *, 8) = sce_paf_private_memalign(0x10, 0x38400);
    M2C_FIELD(arg0, s32 *, 0xC) = sce_paf_private_memalign(0x10, 0xB400);
}
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_0001C788);

INCLUDE_ASM("nonmatchings/vshmain", func_0001C8D4);

#if FW_VERSION == 100
void VmMainC0::Reset() {
    s32 i;

    this->unk0 = -1;
    this->unk18 = 0;
    this->unk1C = 0;
    this->unk20 = 0;
    this->unk24 = 0;
    this->unk28 = 0;
    for (i = 0; i < 6; i++) {
        this->flags[i] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0001CA20);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000E770);

INCLUDE_ASM("nonmatchings/vshmain", func_0000E85C);

INCLUDE_ASM("nonmatchings/vshmain", func_0000ECAC);

INCLUDE_ASM("nonmatchings/vshmain", func_0000EEE0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001315C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain", func_000131F4_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00013330);

INCLUDE_ASM("nonmatchings/vshmain", func_00013388);
#endif

#if FW_VERSION == 100
void func_0000EFE0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::MiconRCPtr<Mp_000094E4> *) arg0)->AddRef();
}

void func_0000F000(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::MiconRCPtr<Mp_00009514> *) arg0)->AddRef();
}

Str_0000F020::~Str_0000F020() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001CA98);

INCLUDE_ASM("nonmatchings/vshmain", func_0001CB34);

INCLUDE_ASM("nonmatchings/vshmain", func_0001D08C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001D1DC);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001D27C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001D35C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001D3A8);

INCLUDE_ASM("nonmatchings/vshmain", func_0001D3D8);

INCLUDE_ASM("nonmatchings/vshmain", func_0001D490);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001D29C);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_0001D704);
#endif

VList::VList() : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}

#if FW_VERSION < 201
VList::~VList() {
    VListNode *h = this->head;
    VListNode *n = h->next;

    while (n != h) {
        VListNode *next = n->next;
        sce_paf_private_free2(n);
        h = this->head;
        n = next;
    }
    sce_paf_private_free2(h);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00010C4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_000135B0);
#endif

#if FW_VERSION >= 350
void func_0001D38C(void **arg0) {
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

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_0001D38C(void **arg0) {
    void *temp_s0;
    struct Unk_func_0001D38C_var_a0 *var_a0;
    struct Unk_func_0001D38C_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001D3E4);

INCLUDE_ASM("nonmatchings/vshmain", func_0001D4A4);
#endif

#if FW_VERSION >= 350
void ***func_0001D534(void ***arg0, struct Unk_func_0001D534_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 -= 1;
    return arg0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void ***func_0001D534(void ***arg0, struct Unk_func_0001D534_1 *arg1, void **arg2) {
    void **temp_s0;
    struct Unk_func_0001D534_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    *temp_s0 = temp_v1->unk0;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001D59C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001D668);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_0001D704);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001D724);

INCLUDE_ASM("nonmatchings/vshmain", func_0001D79C);
#endif

#if FW_VERSION == 100
// symbol: func_0001D86C
template <> paf::MiconRCPtr<Mp_000094E4> &paf::MiconRCPtr<Mp_000094E4>::operator=(Mp_000094E4 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0) {
            this->ptr->Release();
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

__asm__(".globl func_0001D86C\nfunc_0001D86C = _ZN3paf10MiconRCPtrI11Mp_000094E4EaSEPS1_\n");

// symbol: func_0001D8C8
template <> paf::MiconRCPtr<Mp_00009514> &paf::MiconRCPtr<Mp_00009514>::operator=(Mp_00009514 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0) {
            this->ptr->Release();
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

__asm__(".globl func_0001D8C8\nfunc_0001D8C8 = _ZN3paf10MiconRCPtrI11Mp_00009514EaSEPS1_\n");
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001D86C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001D8C8);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001D79C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001D724);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000F19C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00010D9C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00011194((s32) arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00013700(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00013BE8((s32) arg0);
}
#endif

#if FW_VERSION < 201
void ***func_0000F22C(void ***arg0, void *arg1, void **arg2) {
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

Str_0000F020 &Str_0000F020::Append(const u16 *s, s32 n) {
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

void func_0000F360(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0001D9BC();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p) : ptr(p) {
    AddRef();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Str_0000F020 &Str_0000F020::operator=(const Str_0000F020 &o) {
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00013894(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_00013BE8((s32) arg0);
}
#endif

#if FW_VERSION >= 201
void func_0001D924(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0001D9BC();
}
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

__asm__(".globl func_0001D944\nfunc_0001D944 = _ZN3paf12SurfaceRCPtrINS_7SurfaceEEaSEPS1_\n");
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0001D944);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00011044);

INCLUDE_ASM("nonmatchings/vshmain", func_000110A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001392C);

Str_0000F020 &Str_0000F020::operator=(const Str_0000F020 &o) {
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

INCLUDE_ASM("nonmatchings/vshmain", func_00013A98);

INCLUDE_ASM("nonmatchings/vshmain", func_00013AF4);
#endif

#if FW_VERSION < 201
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p) {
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

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00011194(void **arg0) {
    void *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) + 1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00013BE8(void **arg0) {
    void *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) + 1);
    }
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/vshmain", func_0001D9BC);
#else
template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}
#endif

#if FW_VERSION < 201
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}
#endif

#if FW_VERSION == 100
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

__asm__(".globl func_0001D9BC\nfunc_0001D9BC = _ZN3paf12SurfaceRCPtrINS_7SurfaceEE6AddRefEv\n");
#endif

#if FW_VERSION < 201
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/vshmain", func_0001D9DC);
#else
void func_0001D9DC(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0002ABE0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(M2C_FIELD(arg0, s32 *, 0xC), 0, temp_v1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0002ABF0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/vshmain", func_0000F588);
#endif

#if FW_VERSION == 100
void func_0000F588(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0002ABE0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(M2C_FIELD(arg0, s32 *, 0xC), 0, temp_v1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/vshmain", func_0000F5E8);
#endif

#if FW_VERSION == 100
void func_0000F5E8(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0002ABD0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(M2C_FIELD(arg0, s32 *, 0xC), 0, temp_v1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0002ABF0;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0000F640);
#endif

#if FW_VERSION == 100
void func_0000F640(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0002ABD0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(M2C_FIELD(arg0, s32 *, 0xC), 0, temp_v1);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0000F6A0);
#endif

#if FW_VERSION == 100
Class_0002ABF0::~Class_0002ABF0() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_0000F6B0(M2C_UNK **arg0) {
    *arg0 = &D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION >= 201
void func_0001DB5C(M2C_UNK **arg0) {
    *arg0 = &D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/vshmain", D_0002ABD0);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002ABE0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002ABF0);

#if FW_VERSION == 100
__asm__(".globl _ZTV14Class_0002ABF0\n_ZTV14Class_0002ABF0 = D_0002ABF0 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_0001DB84);

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00011868);

INCLUDE_ASM("nonmatchings/vshmain", func_000119C4);

INCLUDE_ASM("nonmatchings/vshmain", func_000119F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00014098);

INCLUDE_ASM("nonmatchings/vshmain", func_000141F4);

INCLUDE_ASM("nonmatchings/vshmain", func_00014228);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001DDE0);

INCLUDE_ASM("nonmatchings/vshmain", func_0001DF40);

INCLUDE_ASM("nonmatchings/vshmain", func_0001DF74);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AC20);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AC2C);

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00011B4C);

INCLUDE_ASM("nonmatchings/vshmain", func_00011DB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001437C);

INCLUDE_ASM("nonmatchings/vshmain", func_000145E0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001E0C8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_000211BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/vshmain", func_0001E36C);
#endif

#if FW_VERSION < 103 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002AC54);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_000186C8);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AC64);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AC68);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AC6C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AC70);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AC74);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AC78);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B8CC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001B8D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E54C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001E550);
#endif

#if FW_VERSION < 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000F8EC);
#endif

#if FW_VERSION == 100
void func_0000FA0C(void) {
    func_00006378(1, 4);
    D_0001A9C0->PageClose(D_0002AC20);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_0000FA0C);
#endif

#if FW_VERSION < 103
INCLUDE_ASM("nonmatchings/vshmain", func_0000FA40);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00011910);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_0000FB94);
#endif

#if FW_VERSION < 103
void func_0000FD5C(paf::PhWidget *w) {
    u16 text[8];

    vsh::FormatFileSizeString(reinterpret_cast<wchar_t *>(text), 8, func_0000D8EC(D_0003089C));
    {
        Str_0000F020 s(text);
        w->vfuncB0(&s, 0xC9);
    }
    vsh::FormatFileSizeString(reinterpret_cast<wchar_t *>(text), 8, func_0000D914(D_0003089C));
    {
        Str_0000F020 s(text);
        w->vfuncB0(&s, 0x100C9);
    }
}
#endif

#if FW_VERSION == 100
void func_0000FE40(paf::PhWidget *w) {
    float time = 200.0f;
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);

    w->SetAnim(0x1000003, time, 0.0f, 4, v);
    w->SetTimeout(0x378, time, func_0000FEF8, 0);
    vsh::ShowButtonNavigation_Back(false);
    vsh::SetButtonNavigationString_Back((const wchar_t *) D_0001A9D4.buf);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000FE40);
#endif

#if FW_VERSION == 100
void func_0000FEF8(paf::PhWidget *w, paf::PhTimer *t, int a, void *arg) {
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_61A1FA3A(D_0003089C->unk70, 0.0f, 0.0f);
    }
    D_0001A9C0->PageClose(D_0002AC20);
    D_0001A9C0->PageActivate(D_000186C8);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000FEF8);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0000FF64);

void func_0000FFCC(void) {
    func_0000FF64(1, 0xFFFF);
}

void func_0000FFEC(void) {
    func_0000FF64(0, 0xFFFF);
}
#else
INCLUDE_RODATA("nonmatchings/vshmain", D_0002AC7C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AC80);

INCLUDE_ASM("nonmatchings/vshmain", func_0001E450);

INCLUDE_ASM("nonmatchings/vshmain", func_0001E52C);
#endif

#if FW_VERSION == 100
s32 func_0001E5E4(VshDims *info) {
    VshDims *arg;
    s32 ret;

    sce_paf_private_memset(info, 0, 0x14);
    arg = info;
    ret = sceIoDevctl("ms0:", 0x2425818, &arg, 4, 0, 0);
    if (ret < 0) {
        sce_paf_private_printf("io dev ctrl : %x\n", ret);
        return -0x424;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0001E5E4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00011EC0);

INCLUDE_ASM("nonmatchings/vshmain", func_00011F18);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00014958);

INCLUDE_ASM("nonmatchings/vshmain", func_000149B0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_00010088);

INCLUDE_ASM("nonmatchings/vshmain", func_000100BC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001E644);

INCLUDE_ASM("nonmatchings/vshmain", func_0001E69C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001E6F4);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001E960);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001E734);
#endif

#if FW_VERSION == 152
void func_0001E734(s32 arg0) {
    void **temp_v0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00014A8C), (void*) (0));
    if (M2C_FIELD(D_0003089C, s32 *, 0xA8) == 0) {

    } else {
        temp_v0 = ((void **) ((paf::View *) (D_00020E80))->paf::View::FindWidget((char const*) ("mlist_optionmenu")));
        if (temp_v0 != NULL) {
            ((paf::PhList *) (temp_v0))->paf::PhList::SetItemNum((int) (func_000165C8((s32) D_0003089C)));
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void func_0001E734(s32 arg0) {
    void **temp_v0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00014A8C), (void*) (0));
    if (D_0003089C->unkA4 == 0) {

    } else {
        temp_v0 = ((void **) ((paf::View *) (D_00020E80))->paf::View::FindWidget((char const*) ("mlist_optionmenu")));
        if (temp_v0 != NULL) {
            ((paf::PhList *) (temp_v0))->paf::PhList::SetItemNum((int) (func_000165C8((s32) D_0003089C)));
        }
    }
}
#endif

#if FW_VERSION == 100
void func_0001E734(s32 arg0) {
    void **temp_v0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00010174), (void*) (0));
    if (M2C_FIELD(D_0003089C, s32 *, 0x60) == 0) {

    } else {
        temp_v0 = ((void **) D_0001A9C0->FindWidget((char const*) ("mlist_optionmenu")));
        if (temp_v0 != NULL) {
            ((paf::PhList *) (temp_v0))->paf::PhList::SetItemNum((int) (func_000165C8((s32) D_0003089C)));
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001E578);
#endif

#if FW_VERSION == 100
void func_00010174(void) {
    s32 col;
    s32 item;

    D_0003089C->unkBC->unk18(5);
    col = D_0003089C->xmbar->curList;
    item = D_0003089C->xmbar->GetFocusedItemIndex(-1);
    if (D_0001A708 != col || D_0001A70C != item) {
        D_0001A708 = col;
        D_0001A70C = item;
        vsh::OptionMenu::SetItemNum(func_000165C8((s32) D_0003089C));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00010174);
#endif

#if FW_VERSION == 100
void func_00010208(void) {

}
#endif

#if FW_VERSION == 102
void func_00012090(void) {

}
#endif

#if FW_VERSION == 103
void func_000122CC(void) {

}

INCLUDE_ASM("nonmatchings/vshmain", func_000122D4);

INCLUDE_ASM("nonmatchings/vshmain", func_00012384);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002ACA8);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002ACB4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002ACC4);

#if FW_VERSION != 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0002ACD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00014A8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void func_00014B1C(void) {

}
#endif

#if FW_VERSION == 152
void func_00014D94(void) {

}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain", D_00018768);

void func_00010210(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    if (!((ev->unk8 >> 8) & 0x80)) {
        if (D_0003089C->unk70 != 0) {
            sceVshCommonGui_01B60A5C(D_0003089C->unk70, 200.0f, 0.0f);
        }
        vsh::OptionMenu::Close(D_0001A9C0, D_0002ACB4, 0);
        D_0001A9C0->PageActivate(D_0002ACC4);
    }
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/vshmain", func_00010210);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001E7B8);

INCLUDE_ASM("nonmatchings/vshmain", func_0001E87C);
#endif

#if FW_VERSION == 100
void func_0001E92C(paf::PhWidget *w, VmListItem *item) {
    s32 idx = item->unkC;
    Str_0000F020 s(scePaf_BB3CBD19(D_0001A9C0, func_00016A0C(D_0003089C)[idx].name, -1));

    w->vfuncB0(&s, (idx << 16) | 0xC8);
}
#endif

#if FW_VERSION == 102 || FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/vshmain", func_0001E92C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000121D4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B930);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00014C74);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00014CB0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain", func_00014D54_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00014DF8);
#endif

#if FW_VERSION == 100
// symbol: func_00010328
/* the selected option-menu item of the event */
static inline s32 VmEventItem(paf::PhEvent *ev) { return ev->unkC; }
void func_00010328(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    sce_paf_private_printf(D_0002ACD4, ev->unkC);
    s32 r = func_000166FC(D_0003089C, VmEventItem(ev));
    if (r != -1) {
        func_00006378(func_00016814(D_0003089C, VmEventItem(ev)), r);
    }
    vsh::OptionMenu::Hide();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001E9CC);
#endif

#if FW_VERSION == 100
void func_0001EA7C(paf::PhWidget *w) {
    vsh::OptionMenu::Close(D_0001A9C0, D_0002ACB4, 0);
    w->SetTimeout(0x378, 200.0f, func_00010400, 0);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001EA7C);
#endif

#if FW_VERSION == 100
void func_00010400(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_01B60A5C(D_0003089C->unk70, 0.0f, 0.0f);
    }
    D_0001A9C0->PageClose(D_00018768);
    D_0001A9C0->PageActivate(D_0002ACC4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00010400);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001EB14);
#endif

void func_0001EB90(paf::PhWidget *w) {
    paf::PhModel *model = paf::WidgetCast<paf::PhModel>(w);

    if (model != 0) {
        model->SetPatchDivide(4);
    }
}

#if FW_VERSION >= 350
void func_0001EBF0(void) {
    void **temp_v0;
    void **temp_v0_2;

    temp_v0 = ((void **) ((paf::View *) (D_0003CDD8))->paf::View::FindWidget((char const*) (D_0002ACEC)));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0x70)(temp_v0, 0x19, 3);
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0x70)(temp_v0, 7, 0x10);
    }
    temp_v0_2 = ((void **) ((paf::View *) (D_0003CDD8))->paf::View::FindWidget((char const*) (D_0002AD04)));
    if (temp_v0_2 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0x70)(temp_v0_2, 0x19, 9);
        M2C_FIELD(temp_v0_2, s8 *, 0x1FD) = 0;
        M2C_FIELD(temp_v0_2, s8 *, 0x1FE) = 0;
        ((paf::PhWidget *) (temp_v0_2))->paf::PhWidget::UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_0001EBF0(void) {
    struct Unk_vt_func_0001EBF0_temp_v0 **temp_v0;
    void **temp_v0_2;

    temp_v0 = ((void **) ((paf::View *) (D_000308B8))->paf::View::FindWidget((char const*) ((const char*) D_0002ACEC)));
    if (temp_v0 != NULL) {
        (*temp_v0)->unk70(temp_v0, 0x19, 3);
        (*temp_v0)->unk70(temp_v0, 7, 0x10);
    }
    temp_v0_2 = ((void **) ((paf::View *) (D_000308B8))->paf::View::FindWidget((char const*) ((const char*) D_0002AD04)));
    if (temp_v0_2 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_v0_2, void **, 0), M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0x70)(temp_v0_2, 0x19, 9);
        M2C_FIELD(temp_v0_2, s8 *, 0x1FD) = 0;
        M2C_FIELD(temp_v0_2, s8 *, 0x1FE) = 0;
        ((paf::PhWidget *) (temp_v0_2))->paf::PhWidget::UpdateCameras();
    }
}
#endif

#if FW_VERSION < 350
void func_0001ECA8(void) {
    ((paf::View *) (D_000308BC))->paf::View::PageClose((char const*) (&D_0002AD58));
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0001ECA8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00012430);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00014EF0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_000104F4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001ECD0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002ACEC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AD04);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AD1C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AD3C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AD58);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AD68);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AD80);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AD84);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AD9C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002ADBC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002ADD4);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001B9D8);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0002ADF4);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AE04);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain", D_00018840);

INCLUDE_RODATA("nonmatchings/vshmain", D_00018848);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AE14);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AE2C);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00039800);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AE48);

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002AE68);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AE90);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AEA8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AEBC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AED4);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00018904);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001892C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001894C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00018960);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001896C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AEE8);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AF08);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_000189C4);
#else
INCLUDE_RODATA("nonmatchings/vshmain", D_0002AF28);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AF44);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AF54);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002AF74);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B010);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B0AC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B0C4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B0E0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B104);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B120);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B138);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B158);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B174);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B190);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B1B4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B1D0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B1F4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B200);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B20C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B218);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B22C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B240);

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B250);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00018CA0);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B250);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B25C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B268);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B274);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B27C);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001BC80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001EB04);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B290);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B2B0);

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/vshmain", D_0002F954);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_00037908);

INCLUDE_RODATA("nonmatchings/vshmain", D_00037918);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003792C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain", D_00018CF4);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B2C4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B2D0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B2E0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B2F0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B300);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B314);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B328);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B338);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B34C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B360);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001EBE4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00018DAC);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B370);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001EC14);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001EC24);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001EC34);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001EC44);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001EC54);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001EC64);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001EC74);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B380);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B390);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B3A0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B3B0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B3C0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B3D0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B3E0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B3F0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0003124C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003125C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00031270);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_00037C84);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/vshmain", D_00031284);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B400);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B424);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B438);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B448);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B458);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B46C);

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/vshmain", D_00037B44);

INCLUDE_RODATA("nonmatchings/vshmain", D_00037B54);

INCLUDE_RODATA("nonmatchings/vshmain", D_00037B60);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B484);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001BDEC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001BDF8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001ED04);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001ED10);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B490);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B49C);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/vshmain", D_00037B90);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B4B0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B4C0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B4D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001BE3C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001BE44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001ED54);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001ED5C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B4E0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B4E8);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B4F8);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001BE5C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001BE64);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001BE70);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001BE78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001ED74);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001ED7C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001ED88);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001ED90);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B500);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B508);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B514);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B51C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B528);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00018E7C);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B534);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00018EA0);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B544);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B558);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B584);

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002B590);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B5A0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B5B4);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_0001EE94);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0001270C);

INCLUDE_ASM("nonmatchings/vshmain", func_000127E0);

INCLUDE_ASM("nonmatchings/vshmain", func_000128C0);

INCLUDE_ASM("nonmatchings/vshmain", func_0001296C);

INCLUDE_ASM("nonmatchings/vshmain", func_000129AC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00012C18);

INCLUDE_ASM("nonmatchings/vshmain", func_00012E9C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_000129C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_000151CC);

INCLUDE_ASM("nonmatchings/vshmain", func_000152A0);

INCLUDE_ASM("nonmatchings/vshmain", func_00015380);

INCLUDE_ASM("nonmatchings/vshmain", func_0001542C);

void func_0001546C(void) {
    func_0001542C();
}

INCLUDE_ASM("nonmatchings/vshmain", func_00015488);

INCLUDE_ASM("nonmatchings/vshmain", func_0001571C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_00010714);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001EFA8);

INCLUDE_ASM("nonmatchings/vshmain", func_0001F07C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001F15C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001F208);

void func_0001F248(void) {
    func_0001F208();
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/vshmain", func_0001F1C8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001F264);

INCLUDE_ASM("nonmatchings/vshmain", func_0001F4F8);
#endif

#if FW_VERSION < 350
// symbol: func_0001F5B0

void func_0001F5B0(void) {
    paf::DateTime now = paf::DateTime::Now();

    D_000308F0 = now.month;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0001F5B0);

INCLUDE_ASM("nonmatchings/vshmain", func_00023488);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_000108E4);

INCLUDE_ASM("nonmatchings/vshmain", func_000109A8);

INCLUDE_ASM("nonmatchings/vshmain", func_00010CE8);

INCLUDE_ASM("nonmatchings/vshmain", func_00010EDC);

INCLUDE_ASM("nonmatchings/vshmain", func_000111F4);
#endif

#if FW_VERSION == 100
void func_000112D8(s32 a, s32 b, s32 c) {
    VmThemeJob *job;

    D_0001A9F0 = 1;
    func_0001F5B0();
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    func_000114BC(&color.x, &color.y, &color.z, 0);
    paf::PhAppearXmItem::SetDefaultLabelColor(color);
    D_000308B8->PageClose(D_0002AE90);
    job = new VmThemeJob;
    job->unk1 = 1;
    job->unk4 = a;
    job->unk8 = b;
    job->unkC = c;
    job->unk0 = 0;
    Job_Start(0, func_00010CE8, (s32) job, -1, -1, func_00010EDC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_000112D8);
#endif

#if FW_VERSION < 201
void func_000113C8(f32 *r, f32 *g, f32 *b, s32 idx) {
    VmColorTable t = D_000189C4;

    if (idx == 0) {
        idx = 13;
        if (D_0001A9EC == 0) {
            idx = (D_000308F0 + D_0001A9F4 - 1) % 12 + 1;
        }
    }
    s32 i = idx - 1;
    *r = t.c[i].r;
    *g = t.c[i].g;
    *b = t.c[i].b;
}

void func_000114BC(f32 *r, f32 *g, f32 *b, s32 idx) {
    VmColorTable t = D_0002B010;

    if (idx == 0) {
        idx = 13;
        if (D_0001A9EC == 0) {
            idx = (D_000308F0 + D_0001A9F4 - 1) % 12 + 1;
        }
    }
    s32 i = idx - 1;
    *r = t.c[i].r;
    *g = t.c[i].g;
    *b = t.c[i].b;
}

s32 func_000115B0(void) {
    return D_0001A9F0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_0001F5D8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001FA54);
#endif

#if FW_VERSION >= 201
void func_0001F7A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    D_000308D0 = arg0;
    D_000308D4 = arg1;
    D_000308D8 = arg2;
    D_000308DC = arg3;
    D_000308E0 = arg4;
}

void func_0001F7D0(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    if (arg0 != NULL) {
        *arg0 = D_000308D0;
    }
    if (arg1 != NULL) {
        *arg1 = D_000308D4;
    }
    if (arg2 != NULL) {
        *arg2 = D_000308D8;
    }
    if (arg3 != NULL) {
        *arg3 = D_000308DC;
    }
    if (arg4 != NULL) {
        *arg4 = D_000308E0;
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_0001F828);

void func_0001FA50(void) {
    D_000308C4 = 0;
    func_0001F5B0();
    func_0001F828(1);
}

INCLUDE_ASM("nonmatchings/vshmain", func_0001FA78);
#endif

#if FW_VERSION >= 350
void func_0001FAAC(void) {
    s32 temp_v0;

    if (D_000308D8 == 0) {

    } else if (((s32 (*)()) D_000308E0)() != 0) {
        if (D_0003CE0C == 0) {
            D_0003CE0C = ((s32 (*)(s32)) D_000308D8)(D_000308E4);
        }
        if (D_0003CE10 == 0) {
            temp_v0 = ((s32) operator new((unsigned int) (0x1C)));
            new ((void *) (temp_v0)) paf::SurfacePool((void*) (D_0003CE0C), 0x84800, (char const*) (0));
            D_0003CE10 = temp_v0;
        }
    }
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void func_0001FAAC(void) {
    s32 temp_v0;

    if (D_000308D8 == 0) {

    } else if (((s32 (*)()) D_000308E0)() != 0) {
        if (D_000308E8 == 0) {
            D_000308E8 = ((s32 (*)(s32)) D_000308D8)(D_000308E4);
        }
        if (D_000308EC == 0) {
            temp_v0 = ((s32) operator new((unsigned int) (0x1C)));
            new ((void *) (temp_v0)) paf::SurfacePool((void*) (D_000308E8), 0x84800, (char const*) (0));
            D_000308EC = temp_v0;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
void func_0001FAAC(void) {
    s32 temp_v0;

    if (D_000308D8 == 0) {

    } else if (((s32 (*)()) D_000308E0)() != 0) {
        if (D_000308E8 == 0) {
            D_000308E8 = ((s32 (*)(s32)) D_000308D8)(D_000308E4);
        }
        if (D_000308EC == 0) {
            temp_v0 = ((s32) operator new((unsigned int) (0x1C)));
            new ((void *) (temp_v0)) paf::SurfacePool((void*) (D_000308E8), 0x81400, (char const*) (0));
            D_000308EC = temp_v0;
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001FB5C);

void func_0001FC78(void) {
    func_0001FB5C();
}

INCLUDE_ASM("nonmatchings/vshmain", func_0001FC94);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_0001FCD8);
#endif

#if FW_VERSION == 201
void func_0001FCD8(void) {
    if ((D_000308D0 != 0) && (D_000308E4 == 0)) {
        D_000308E4 = ((s32 (*)(M2C_UNK, void (*)(), M2C_UNK *)) D_000308D0)(0x81400, func_0001FC78, &func_0001FC94);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001FD34);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/vshmain", func_0001FD70);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001FE60);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/vshmain", func_00020DCC);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/vshmain", func_000209DC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00020148);

INCLUDE_ASM("nonmatchings/vshmain", func_0002024C);

s32 func_00020360(void) {
    return D_000308C4;
}

u8 func_0002036C(void) {
    return D_000308CC;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/vshmain", func_00020C50);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/vshmain", func_00020378);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000203A4);

INCLUDE_ASM("nonmatchings/vshmain", func_00020470);

INCLUDE_ASM("nonmatchings/vshmain", func_0002053C);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00020578);

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00011988(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, (0x90 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        M2C_FIELD(arg0, s32 *, (0x94 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        M2C_FIELD(arg0, s32 *, (0x98 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        M2C_FIELD(arg0, s32 *, (0x9C + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        M2C_FIELD(arg0, s32 *, (0xA0 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B218)));
        M2C_FIELD(arg0, s32 *, (0xA4 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        M2C_FIELD(arg0, s32 *, (0xA8 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        M2C_FIELD(arg0, s32 *, (0xAC + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        M2C_FIELD(arg0, s32 *, (0xB0 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        M2C_FIELD(arg0, s32 *, (0xB4 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        M2C_FIELD(arg0, s32 *, (0xB8 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        M2C_FIELD(arg0, s32 *, (0xBC + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        M2C_FIELD(arg0, s32 *, (0xC0 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        M2C_FIELD(arg0, s32 *, (0xC4 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        M2C_FIELD(arg0, s32 *, (0xC8 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        M2C_FIELD(arg0, s32 *, (0xCC + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        M2C_FIELD(arg0, s32 *, (0xD0 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        M2C_FIELD(arg0, s32 *, (0xD4 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        M2C_FIELD(arg0, s32 *, (0xD8 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        M2C_FIELD(arg0, s32 *, (0xDC + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        M2C_FIELD(arg0, s32 *, (0xE0 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        M2C_FIELD(arg0, s32 *, (0xE4 + LAYOUT_150_P4)) = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00011988);
#endif

#if FW_VERSION >= 350
void func_00020944(struct Unk_func_00020944_0 *arg0) {
    if (arg0 != NULL) {
        arg0->unk98 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unk9C = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkA0 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkA4 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkA8 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B218)));
        arg0->unkAC = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkB0 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkB4 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkB8 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkBC = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkC0 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkC4 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkC8 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkCC = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkD0 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkD4 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkD8 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkDC = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkE0 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkE4 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkE8 = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkEC = ((s32) ((paf::View *) (D_0003CDD4))->paf::View::GetSound((char const*) (&D_0002B20C)));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_00020944(struct Unk_func_00020944_0 *arg0) {
    if (arg0 != NULL) {
        arg0->unk98 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unk9C = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkA0 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkA4 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkA8 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B218)));
        arg0->unkAC = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkB0 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkB4 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkB8 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkBC = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkC0 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkC4 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkC8 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkCC = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkD0 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkD4 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkD8 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkDC = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkE0 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkE4 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkE8 = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkEC = ((s32) ((paf::View *) (D_000308B4))->paf::View::GetSound((char const*) (&D_0002B20C)));
    }
}
#endif

#if FW_VERSION == 100
void func_00020B08(u8 show, f32 t) {
    paf::PhWidget *root;

    if (show) {
        root = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AE48);
        if (root != 0) {
            root->ShowFade(t, true, 0);
        }
    } else {
        root = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AE48);
        if (root != 0) {
            root->HideFade(t, true, 0);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00020B08);
#endif

#if FW_VERSION == 100
void func_00020B98(u8 a, f32 f) {
    paf::PhWidget *page;

    if (a != 0) {
        page = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AEA8);
        if (page != 0) {
            page->ShowFade(f, true, 0);
        }
        page = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AE90);
        if (page != 0) {
            page->ShowFade(f, true, 0);
        }
    } else {
        page = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AEA8);
        if (page != 0) {
            page->HideFade(f, true, 0);
        }
        page = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AE90);
        if (page != 0) {
            page->HideFade(f, true, 0);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00020B98);
#endif

void func_00020C5C(u8 a, f32 f) {
    func_00020B08(a, f);
    func_00020B98(a, f);
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00020C9C);

INCLUDE_ASM("nonmatchings/vshmain", func_00020D24);
#endif

#if FW_VERSION == 100
void func_00020DC0(s32 motion, f32 t) {
    paf::PhModel *model = (paf::PhModel *) D_000308B8->FindWidget(D_0002B22C);

    if (__builtin_expect(model != 0, 0)) {
        model->SetCurrentMotion(motion, t);
    }
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00020DC0);
#endif

#if FW_VERSION == 100
void func_00020E2C(u8 show, f32 t) {
    paf::PhWidget *root = (paf::PhWidget *) D_000308BC->PageRoot(D_0002B240);

    if (root != 0) {
        if (show) {
            if (++D_0001A9FC == 1) {
                root->ShowFade(t, true, 0);
            }
        } else {
            if (--D_0001A9FC == 0) {
                root->HideFade(t, true, 0);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00020E2C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0001418C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00016D5C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00020EF4);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00020FC4);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00014450);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/vshmain", func_0002226C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00017058);
#endif

#if FW_VERSION == 100
void func_00012010(void) {
    if (D_000308BC->PageRoot(D_0002AD58) != 0) {
        D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B274), D_0002B2B0);
        D_0001AA00 = 0;
        func_00020E2C(1, 100.0f);
    }
}
#endif

#if FW_VERSION < 201
u8 func_00012088(void) {
    return D_0001AA00;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 *func_00012094(s32 *arg0) {
    void **temp_v0;

    func_00013700(arg0, 0);
    temp_v0 = ((void **) ((paf::View *) (D_000308BC))->paf::View::FindWidget((char const*) ((const char*) &D_00018CA0)));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32 *, M2C_UNK), 0xAC)(temp_v0, arg0, 0);
    }
    return arg0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 *func_00012094(s32 *arg0) {
    void **temp_v0;

    func_00010D9C(arg0, 0);
    temp_v0 = ((void **) ((paf::View *) (D_000308BC))->paf::View::FindWidget((char const*) ((const char*) &D_00018CA0)));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32 *, M2C_UNK), 0xAC)(temp_v0, arg0, 0);
    }
    return arg0;
}
#endif

#if FW_VERSION == 100
s32 *func_00012094(s32 *arg0) {
    void **temp_v0;

    func_0000F360(arg0, 0);
    temp_v0 = ((void **) ((paf::View *) (D_000308BC))->paf::View::FindWidget((char const*) ((const char*) &D_00018CA0)));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32 *, M2C_UNK), 0xAC)(temp_v0, arg0, 0);
    }
    return arg0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000211EC);

u8 func_00021290(void) {
    return D_000308F8;
}
#endif

#if FW_VERSION >= 350
s32 *func_0002129C(s32 *arg0) {
    void **temp_v0;

    func_00009464(arg0, 0);
    temp_v0 = ((void **) ((paf::View *) (D_0003CDDC))->paf::View::FindWidget((char const*) (D_0002B25C)));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32 *, M2C_UNK), 0xB0)(temp_v0, arg0, 0);
    }
    return arg0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
s32 *func_0002129C(s32 *arg0) {
    struct Unk_vt_func_0002129C_temp_v0 **temp_v0;

    func_00009464(arg0, 0);
    temp_v0 = ((void **) ((paf::View *) (D_000308BC))->paf::View::FindWidget((char const*) ((const char*) D_0002B25C)));
    if (temp_v0 != NULL) {
        (*temp_v0)->unkB0(temp_v0, arg0, 0);
    }
    return arg0;
}
#endif

#if FW_VERSION < 201 || (FW_VERSION >= 250 && FW_VERSION < 350)
Str_0000F020 func_000212FC(void) {
    Str_0000F020 s;
    paf::PhWidget *w = D_000308BC->FindWidget(D_0002B250);
    if (w != 0) {
        w->vfuncB4(&s, 0);
    }
    return s;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_000212FC);
#endif

#if FW_VERSION < 201 || (FW_VERSION >= 250 && FW_VERSION < 350)
Str_0000F020 func_00021364(void) {
    Str_0000F020 s;
    paf::PhWidget *w = D_000308BC->FindWidget(D_0002B268);
    if (w != 0) {
        w->vfuncB4(&s, 0);
    }
    return s;
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00021364);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00017238);

INCLUDE_ASM("nonmatchings/vshmain", func_000172F8);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000121C4);
#endif

#if FW_VERSION == 100
void func_000122A4(void) {
    paf::PhWidget *icon;

    if (--D_0001AA04 == 0) {
        icon = (paf::PhWidget *) D_000308BC->FindWidget(D_00018CF4);
        icon->HideFade(100.0f, true, 0);
        ((paf::PhWidget *) D_000308BC->FindWidget(D_0002ADF4))->HideFade(100.0f, true, 0);
        icon->KillTimerCB(100);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_000122A4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000213CC);

INCLUDE_ASM("nonmatchings/vshmain", func_0002148C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_00021480);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_00024C20);
#else
u8 func_00021518(u8 on) {
    u8 old = 0;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 0:
        old = D_00030958.unk1;
        if (old != on) {
            D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B2F0), on ? D_0002B300 : D_0002B314);
        }
        D_00030958.unk1 = on;
        break;
    case 1:
        old = D_00030958.unk0;
        if (old != on) {
            D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B2C4), on ? D_0002B2D0 : D_0002B2E0);
        }
        D_00030958.unk0 = on;
        break;
    }
    return old;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_00021518);
#else
u8 func_0002160C(u8 on) {
    u8 old = 0;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 0:
        old = D_00030958.unk0;
        if (old != on) {
            D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B2C4), on ? D_0002B2D0 : D_0002B2E0);
        }
        D_00030958.unk0 = on;
        break;
    case 1:
        old = D_00030958.unk1;
        if (old != on) {
            D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B2F0), on ? D_0002B300 : D_0002B314);
        }
        D_00030958.unk1 = on;
        break;
    }
    return old;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_0002160C);
#else
u8 func_00021700(u8 on) {
    u8 old = D_00030958.unk2;

    if (old != on) {
        D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B328), on ? D_0002B338 : D_0002B34C);
    }
    D_00030958.unk2 = on;
    return old;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_00021700);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_00025764);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshmain", func_000251F0);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/vshmain", func_000252C8);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/vshmain", func_00025388_v330);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshmain", func_000253D4);

INCLUDE_ASM("nonmatchings/vshmain", func_00025458);

INCLUDE_ASM("nonmatchings/vshmain", func_000254DC);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", func_00025E0C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", func_00024F30);
#endif

#if FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", func_00021790);

INCLUDE_ASM("nonmatchings/vshmain", func_000219C0);

INCLUDE_ASM("nonmatchings/vshmain", func_00021BF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00017BC4);

INCLUDE_ASM("nonmatchings/vshmain", func_00017C44);

INCLUDE_ASM("nonmatchings/vshmain", func_00017C54);

INCLUDE_ASM("nonmatchings/vshmain", func_00017C64);

INCLUDE_ASM("nonmatchings/vshmain", func_00017C74);

INCLUDE_ASM("nonmatchings/vshmain", func_00017C84);

INCLUDE_ASM("nonmatchings/vshmain", func_00017C94);

INCLUDE_ASM("nonmatchings/vshmain", func_00017CA4);

INCLUDE_ASM("nonmatchings/vshmain", func_00017CB4);
#endif

#if FW_VERSION < 150
void func_00012B90(s32 kind) {
    paf::PhWidget *root = (paf::PhWidget *) D_000308BC->PageRoot(D_0002B360);

    if (root != 0) {
        switch (kind) {
        case 0:
            D_000308BC->PlayAnimSequence(root, D_0002B370);
            break;
        case 1:
            D_000308BC->PlayAnimSequence(root, D_00018DAC);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", func_00021D30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/vshmain", func_00021DB0);

INCLUDE_ASM("nonmatchings/vshmain", func_00021DC0);

INCLUDE_ASM("nonmatchings/vshmain", func_00021DD0);

INCLUDE_ASM("nonmatchings/vshmain", func_00021DE0);

INCLUDE_ASM("nonmatchings/vshmain", func_00021DF0);

INCLUDE_ASM("nonmatchings/vshmain", func_00021E00);

INCLUDE_ASM("nonmatchings/vshmain", func_00021E10);

INCLUDE_ASM("nonmatchings/vshmain", func_00021E20);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00021E30);

void func_00021ED8(paf::PhWidget *w, s32 b, s32 c, paf::PhWidget *target) {
    w->LookAt(target, vec4(0.0f, 0.0f, 0.0f, 0.0f), 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
}

INCLUDE_ASM("nonmatchings/vshmain", func_00021F24);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_0001523C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_000152D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00015364(s32 arg0) {
    if (D_0001DF60 == NULL) {

    } else {
        M2C_FIELD(*D_0001DF60, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_0001DF60, 6, arg0);
    }
    if (D_0001DF6C != NULL) {
        M2C_FIELD(*D_0001DF6C, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_0001DF6C, 6, arg0);
    }
    if (D_0001DF74 != NULL) {
        M2C_FIELD(*D_0001DF74, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_0001DF74, 6, arg0);
    }
    if (D_0001DF7C != NULL) {
        M2C_FIELD(*D_0001DF7C, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_0001DF7C, 6, arg0);
    }
    if (D_0001DF80 != NULL) {
        M2C_FIELD(*D_0001DF80, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_0001DF80, 6, arg0);
    }
    if (D_0001DF84 != NULL) {
        M2C_FIELD(*D_0001DF84, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_0001DF84, 6, arg0);
    }
    if (D_0001DF88 != NULL) {
        M2C_FIELD(*D_0001DF88, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_0001DF88, 6, arg0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00017ED8);

void func_00017F64(s32 arg0) {
    if (D_00020F00 == NULL) {

    } else {
        M2C_FIELD(*D_00020F00, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00020F00, 6, arg0);
    }
    if (D_00020F0C != NULL) {
        M2C_FIELD(*D_00020F0C, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00020F0C, 6, arg0);
    }
    if (D_00020F14 != NULL) {
        M2C_FIELD(*D_00020F14, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00020F14, 6, arg0);
    }
    if (D_00020F1C != NULL) {
        M2C_FIELD(*D_00020F1C, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00020F1C, 6, arg0);
    }
    if (D_00020F20 != NULL) {
        M2C_FIELD(*D_00020F20, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00020F20, 6, arg0);
    }
    if (D_00020F24 != NULL) {
        M2C_FIELD(*D_00020F24, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00020F24, 6, arg0);
    }
    if (D_00020F28 != NULL) {
        M2C_FIELD(*D_00020F28, M2C_UNK (**)(void **, M2C_UNK, s32), 0x6C)(D_00020F28, 6, arg0);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00022044);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", func_000259D4);

void func_00025B04(s8 arg0) {
    D_0003A554 = arg0;
    func_000259D4();
}

u8 func_00025B24(void) {
    return (u8) D_0003A554;
}
#endif

#if FW_VERSION < 250
void func_000220D0(paf::View *view) {
    D_000308B8 = view;
    view->SetEventHandler(D_000301E0);
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_000220D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_000180C8);
#endif

#if FW_VERSION < 150
void func_00012E3C(void) {
    if (D_0001A9F0 == 0) {
        func_000109A8(0, 0);
    } else {
        func_000111F4();
    }
    func_00020C5C(0, 0.0f);
}
#endif

#if FW_VERSION < 201
void func_00012E88(void) {

}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_000220F8);

void func_00022140(void) {
    func_0001FB5C();
    func_0001FD34();
}

void func_00022164(void) {
}
#endif

#if FW_VERSION < 350
void func_0002216C(paf::View *view) {
    D_000308BC = view;
    view->SetEventHandler(D_00030204);
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_0002216C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00015544);

INCLUDE_ASM("nonmatchings/vshmain", func_000155B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_00018158);

INCLUDE_ASM("nonmatchings/vshmain", func_000181D8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/vshmain", func_00012EB8);
#endif

#if FW_VERSION < 201
void func_000131F4(void) {

}

INCLUDE_ASM("nonmatchings/vshmain", func_000131FC);

void func_0001349C(void) {

}

INCLUDE_ASM("nonmatchings/vshmain", func_000134A4);

void func_0001354C(void) {
    func_000134A4(1, 0xFFFF);
}

void func_0001356C(void) {
    func_000134A4(0, 0xFFFF);
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00022194);

INCLUDE_ASM("nonmatchings/vshmain", func_00022214);

void func_000226FC(void) {
}

INCLUDE_ASM("nonmatchings/vshmain", func_00022704);

void func_000229EC(void) {
}

INCLUDE_ASM("nonmatchings/vshmain", func_000229F4);

void func_00022B84(void) {
    func_000229F4(1, 0xFFFF);
}

void func_00022BA4(void) {
    func_000229F4(0, 0xFFFF);
}
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00022BC4);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_00019024);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00022CF8);

#if FW_VERSION >= 250
s32 func_00022E04(void) {
    return D_00031B3C != 0;
}
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00022E48);

#if FW_VERSION == 152
s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00021224 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0002124C;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00021258;
        D_0002124C = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_00021254;
        D_00021258 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_00021250;
        D_00021254 = 0;
        if (temp_s0_4 == 0) {
            D_00021250 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_00021250 = 0;
        }
    }
    D_00021224 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 151
s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00020E74 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00020E9C;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00020EA8;
        D_00020E9C = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_00020EA4;
        D_00020EA8 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_00020EA0;
        D_00020EA4 = 0;
        if (temp_s0_4 == 0) {
            D_00020EA0 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_00020EA0 = 0;
        }
    }
    D_00020E74 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 150
s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00020F64 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00020F8C;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00020F98;
        D_00020F8C = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_00020F94;
        D_00020F98 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_00020F90;
        D_00020F94 = 0;
        if (temp_s0_4 == 0) {
            D_00020F90 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_00020F90 = 0;
        }
    }
    D_00020F64 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 102
s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_0001DFC4 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0001DFEC;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_0001DFF8;
        D_0001DFEC = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_0001DFF4;
        D_0001DFF8 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_0001DFF0;
        D_0001DFF4 = 0;
        if (temp_s0_4 == 0) {
            D_0001DFF0 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_0001DFF0 = 0;
        }
    }
    D_0001DFC4 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 103
s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_0001E278 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0001E2A0;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_0001E2AC;
        D_0001E2A0 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_0001E2A8;
        D_0001E2AC = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_0001E2A4;
        D_0001E2A8 = 0;
        if (temp_s0_4 == 0) {
            D_0001E2A4 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_0001E2A4 = 0;
        }
    }
    D_0001E278 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 100
s32 func_000139D0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_0001AA48 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0001AA70;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_0001AA7C;
        D_0001AA70 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_0001AA78;
        D_0001AA7C = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_0001AA74;
        D_0001AA78 = 0;
        if (temp_s0_4 == 0) {
            D_0001AA74 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_0001AA74 = 0;
        }
    }
    D_0001AA48 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 330
s32 func_00022FC4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00031B40 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0003A7D0;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_0003A7DC;
        D_0003A7D0 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_0003A7D8;
        D_0003A7DC = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_0003A7D4;
        D_0003A7D8 = 0;
        if (temp_s0_4 == 0) {
            D_0003A7D4 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_0003A7D4 = 0;
        }
    }
    D_00031B40 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 340
s32 func_00022FC4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00031B40 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0003A610;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_0003A61C;
        D_0003A610 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_0003A618;
        D_0003A61C = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_0003A614;
        D_0003A618 = 0;
        if (temp_s0_4 == 0) {
            D_0003A614 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_0003A614 = 0;
        }
    }
    D_00031B40 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/vshmain", func_00022FC4);
#endif

#if FW_VERSION >= 351
s32 func_00022FC4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00031B40 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0003CEF8;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_0003CF04;
        D_0003CEF8 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_0003CF00;
        D_0003CF04 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_0003CEFC;
        D_0003CF00 = 0;
        if (temp_s0_4 == 0) {
            D_0003CEFC = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_0003CEFC = 0;
        }
    }
    D_00031B40 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
s32 func_00022FC4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00031B40 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0003A5FC;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_0003A608;
        D_0003A5FC = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_0003A604;
        D_0003A608 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_0003A600;
        D_0003A604 = 0;
        if (temp_s0_4 == 0) {
            D_0003A600 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_0003A600 = 0;
        }
    }
    D_00031B40 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 func_00022FC4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00031B40 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0003A398;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_0003A3A4;
        D_0003A398 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_0003A3A0;
        D_0003A3A4 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_0003A39C;
        D_0003A3A0 = 0;
        if (temp_s0_4 == 0) {
            D_0003A39C = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_0003A39C = 0;
        }
    }
    D_00031B40 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
s32 func_00022FC4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00031B40 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00034EB4;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00034EC0;
        D_00034EB4 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_00034EBC;
        D_00034EC0 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_00034EB8;
        D_00034EBC = 0;
        if (temp_s0_4 == 0) {
            D_00034EB8 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_00034EB8 = 0;
        }
    }
    D_00031B40 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 271
s32 func_00022FC4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00031B40 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00033984;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00033990;
        D_00033984 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_0003398C;
        D_00033990 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_00033988;
        D_0003398C = 0;
        if (temp_s0_4 == 0) {
            D_00033988 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_00033988 = 0;
        }
    }
    D_00031B40 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 270
s32 func_00022FC4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00031B40 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_000334FC;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00033508;
        D_000334FC = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_00033504;
        D_00033508 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_00033500;
        D_00033504 = 0;
        if (temp_s0_4 == 0) {
            D_00033500 = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_00033500 = 0;
        }
    }
    D_00031B40 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 260
s32 func_00022FC4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00031B40 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00032418;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00032424;
        D_00032418 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_00032420;
        D_00032424 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_0003241C;
        D_00032420 = 0;
        if (temp_s0_4 == 0) {
            D_0003241C = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_0003241C = 0;
        }
    }
    D_00031B40 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 250
s32 func_00022FC4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00031B40 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00031B68;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_00031B74;
        D_00031B68 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_00031B70;
        D_00031B74 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_00031B6C;
        D_00031B70 = 0;
        if (temp_s0_4 == 0) {
            D_00031B6C = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_00031B6C = 0;
        }
    }
    D_00031B40 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 201
s32 func_00022FC4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00030990 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_000309B8;
        if (temp_s0 == 0) {

        } else {
            ((paf::Module *) (temp_s0))->paf::Module::~Module();
            operator delete((void *) (temp_s0));
        }
        temp_s0_2 = D_000309C4;
        D_000309B8 = 0;
        if (temp_s0_2 == 0) {

        } else {
            ((paf::Module *) (temp_s0_2))->paf::Module::~Module();
            operator delete((void *) (temp_s0_2));
        }
        temp_s0_3 = D_000309C0;
        D_000309C4 = 0;
        if (temp_s0_3 == 0) {

        } else {
            ((paf::Module *) (temp_s0_3))->paf::Module::~Module();
            operator delete((void *) (temp_s0_3));
        }
        temp_s0_4 = D_000309BC;
        D_000309C0 = 0;
        if (temp_s0_4 == 0) {
            D_000309BC = 0;
        } else {
            ((paf::Module *) (temp_s0_4))->paf::Module::~Module();
            operator delete((void *) (temp_s0_4));
            D_000309BC = 0;
        }
    }
    D_00030990 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION >= 250
s32 func_000230C8(void) {
    return D_00031B40 != 0;
}
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_000230FC);

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_00026234);
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00023260);
#endif

#if FW_VERSION >= 250
s32 func_00023394(void) {
    return D_00031B44 != 0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_000233A4);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_00026494);

s32 func_00026578(void) {
    return D_0003A36C != 0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", func_000270DC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_00026588);

INCLUDE_ASM("nonmatchings/vshmain", func_0002667C);

s32 func_0002676C(void) {
    return D_0003A370 != 0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_0002677C);

INCLUDE_ASM("nonmatchings/vshmain", func_00026800);

s32 func_0002688C(void) {
    return D_0003A374 != 0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_0002689C);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/vshmain", func_000271EC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_00026970);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/vshmain", func_00027324);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/vshmain", func_00023508);
#endif

#if FW_VERSION >= 250
s32 func_00023660(void) {
    return D_00031B48 != 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/vshmain", func_00024050);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vshmain", func_000233F4);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00026B40);
#endif

#if FW_VERSION < 270
s32 func_000233B8(s32 n) {
    s32 r = (n * 3) % 4;

    return r > 0 ? 4 - r : 0;
}
#endif

#if FW_VERSION < 300
INCLUDE_ASM("nonmatchings/vshmain", func_000233F4);
#endif

#if FW_VERSION < 250
void func_00023688(const char *path, paf::Image *img) {
    paf::ImageSize sz;
    sz = img->GetSize();
    paf::ImageBuffer buf = img->ToBuffer(true);

    func_000233F4((s32) path, sz.width, sz.height, (s32) buf.pixels);
}
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00023688);
#endif

#if FW_VERSION < 201
void func_000140FC(s32 arg0) {
    func_000233F4(arg0, 0x200, 0x110, 0x04000000);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/vshmain", func_000236E8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_515F1229);
#endif

#if FW_VERSION == 201
void func_000236E8(s32 arg0) {
    func_000233F4(arg0, 0x200, 0x110, 0x04000000);
}
#endif

#if FW_VERSION < 350
PageManager::PageManager(int n) {
    this->view = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
    this->callbacks = 0;
    this->unk18 = 0;
    this->unk1C = 0;
    func_0000E06C(&this->pages, VAlloc());
    func_00023AF4(&this->pages, n);
}
#else
INCLUDE_ASM("nonmatchings/vshmain", _ZN11PageManagerC1Ei);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", _ZN11PageManager4InitEPN3paf4ViewE);
#else
INCLUDE_ASM("nonmatchings/vshmain", vsh_6BBFF3DE);

INCLUDE_ASM("nonmatchings/vshmain", vsh_1122D59B);

void vsh_C7D1D06C(void *arg0) {
    scePaf_D1447DB7(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00023B28(arg0 + 0x20);
}

INCLUDE_ASM("nonmatchings/vshmain", vsh_5EA86D1F);

INCLUDE_ASM("nonmatchings/vshmain", vsh_2D6A4B21);

INCLUDE_ASM("nonmatchings/vshmain", vsh_4126457C);
#endif

#if FW_VERSION < 350
void PageManager::Exit() {
    this->view = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
    this->callbacks = 0;
    this->unk18 = 0;
    this->unk1C = 0;
}
#endif

#if FW_VERSION < 201
void PageManager::Clear() {
    this->view->PageCloseAll();
    this->unk1C = 0;
    func_00023B28(&this->pages);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void PageManager::Clear() {
    struct Unk_vsh_7ADF6A69_0 *arg0 = (struct Unk_vsh_7ADF6A69_0 *) this;
    ((paf::View *) (arg0->unk4))->paf::View::PageCloseAll();
    arg0->unk1C = 0;
    func_00023B28((u8 *)arg0 + 0x20);
}
#endif

#if FW_VERSION < 350
int PageManager::ReturnTopmenu(int a) {
    Clear();
    this->callbacks->onReturnTop(a);
    return 0;
}

INCLUDE_ASM("nonmatchings/vshmain", _ZN11PageManager4PushEPKc);

INCLUDE_ASM("nonmatchings/vshmain", _ZN11PageManager3PopEv);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", vsh_1A62E6EA);

INCLUDE_ASM("nonmatchings/vshmain", vsh_D0A3A365);
#endif

void func_00023AF4(PmPageArray *pages, s32 n) {
    if (pages->capacity >= n) {

    } else {
        func_00023CB8((s32) pages, n);
    }
}

// symbol: func_00023B28
void func_00023B28(void *pages) {
    PmPageArray *a = (PmPageArray *) pages;
    if (a->items != NULL) {
        if (a->count <= 0) {
            sce_paf_private_free2(a->items);
        } else {
            for (s32 i = 0; i < a->count; i++) {
                ((Str_00003E3C *) a->items)[i].~Str_00003E3C();
            }
            sce_paf_private_free2(a->items);
        }
        a->items = NULL;
        a->count = 0;
        a->capacity = 0;
    }
}

void VStrArray::PushBack(const Str_00003E3C &s) {
    Str_00003E3C *p;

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

void VStrArray::PopBack() {
    (this->data + this->count)[-1].~Str_00003E3C();
    this->count--;
    if (this->count < this->capacity - 20) {
        Reserve(this->capacity - 10);
    }
}

INCLUDE_ASM("nonmatchings/vshmain", func_00023CB8);

PageManager::~PageManager() {
}


#if FW_VERSION < 201
s32 func_00014A3C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 func_00014A44(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_00014A4C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00014A54(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_00014A5C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 func_00014A64(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_00014A6C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}
#else
s32 func_00023E40(struct Unk_func_00023E40_0 *arg0) {
    return arg0->unk4;
}

s32 func_00023E48(struct Unk_func_00023E48_0 *arg0) {
    return arg0->unk8;
}

s32 func_00023E50(struct Unk_func_00023E50_0 *arg0) {
    return arg0->unkC;
}

s32 func_00023E58(struct Unk_func_00023E58_0 *arg0) {
    return arg0->unk10;
}

s32 func_00023E60(struct Unk_func_00023E60_0 *arg0) {
    return arg0->unk14;
}

s32 func_00023E68(struct Unk_func_00023E68_0 *arg0) {
    return arg0->unk18;
}

s32 func_00023E70(struct Unk_func_00023E70_0 *arg0) {
    return arg0->unk1C;
}
#endif

#if FW_VERSION < 350
void func_00023E78(void *arg0, s32 *arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) ((s32) arg1), 0, 0);
}
#else
void func_00023E78(void *arg0, s32 *arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}
#endif

#if FW_VERSION < 201
void func_00014A98(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_00014AB4(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_00014AD0(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}
#else
void func_00023E9C(struct Unk_func_00023E9C_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageActivate((char const*) (arg1));
}

void func_00023EB8(struct Unk_func_00023EB8_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageClose((char const*) (arg1));
}

void func_00023ED4(struct Unk_func_00023ED4_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshmain", func_00023EF0);

INCLUDE_ASM("nonmatchings/vshmain", func_00024048);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B920);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B928);

__asm__(".globl _ZTV11PageManager\n_ZTV11PageManager = D_0002B928 - 8\n");

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshmain", func_00027F94);
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00023EF0);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_000193BC);
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B9AC);

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshmain", func_00028038);
#else
INCLUDE_ASM("nonmatchings/vshmain", func_00024048);
#endif

#if FW_VERSION < 201
s32 func_00014D54(void) {
    return D_0001AAA4;
}

s32 func_00014D60(void) {
    return D_0001AAA0;
}

s32 func_00014D6C(void) {
    return D_0001AAA8;
}

s32 func_00014D78(void) {
    return D_0001AAAC;
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00014D84(s32 arg0) {
    if (arg0 != D_0001AAA0) {
        PhiPostSystemEvent(0x401, arg0, D_0001AAA0);
        D_0001AAA0 = arg0;
        D_0001AAA8 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00014D84);
#endif

#if FW_VERSION == 100
s32 func_00014D84(s32 arg0) {
    if (arg0 != D_0001AAA0) {
        sce_paf_private_printf("ms status changed - %d\n", arg0);
        PhiPostSystemEvent(0x401, arg0, D_0001AAA0);
        D_0001AAA0 = arg0;
        D_0001AAA8 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001A214);

s32 func_0001A2A8(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_0001A2B0);

s32 func_0001A2E8(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00014DF4);
#endif

#if FW_VERSION == 100
s32 func_00014DF4(s32 arg0) {
    if (arg0 != D_0001AAA4) {
        sce_paf_private_printf("umd status changed - %d\n", arg0);
        PhiPostSystemEvent(0x400, arg0, D_0001AAA4);
        D_0001AAA4 = arg0;
        D_0001AAAC += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0001766C(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_00017924);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00017674);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000176C8(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_000176D0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001C6A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
s32 func_00024150(void) {
    return D_000309EC;
}

s32 func_0002415C(void) {
    return D_000309E8;
}
#endif

#if FW_VERSION >= 201
s32 func_00024168(void) {
    return D_000309F0;
}
#endif

#if FW_VERSION >= 330
s32 func_000280DC(void) {
    return D_0003A818;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
s32 func_00024174(void) {
    return D_000309F4;
}
#endif

#if FW_VERSION >= 330
s32 func_00024180(s32 arg0) {
    if (arg0 != D_000309F0) {
        PhiPostSystemEvent(0x409, arg0, D_000309F0);
        D_000309F0 = arg0;
        D_0003A818 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
s32 func_00024180(s32 arg0) {
    if (arg0 != D_000309E8) {
        PhiPostSystemEvent(0x409, arg0, D_000309E8);
        D_000309E8 = arg0;
        D_000309F0 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshmain", func_00028148);

INCLUDE_ASM("nonmatchings/vshmain", func_000281F4);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 351
INCLUDE_ASM("nonmatchings/vshmain", func_00028298);
#endif

#if FW_VERSION >= 351
s32 func_00028298(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = sceUmdUnRegisterUMDCallBack(D_0003CF4C);
    if (temp_v0 < 0) {
        sce_paf_private_printf("failed to unregister. 0x%x\n", temp_v0);
    }
    temp_v0_2 = sceKernelDeleteCallback(D_0003CF4C);
    if (temp_v0_2 >= 0) {

    } else {
        sce_paf_private_printf("failed to delete callback. 0x%x\n", temp_v0_2);
    }
    return 0;
}
#endif

#if FW_VERSION >= 330
s32 func_00024150(void) {
    return D_000309EC;
}

s32 func_00024174(void) {
    return D_000309F4;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
s32 func_00024180(s32 arg0) {
    if (arg0 != D_000309E8) {
        PhiPostSystemEvent(0x401, arg0, D_000309E8);
        D_000309E8 = arg0;
        D_000309F0 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000241E0);

s32 func_00024274(void) {
    return 0;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0002427C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0002427C(void) {
    func_0001A214(0);
}
#endif

#if FW_VERSION == 100
void func_0002427C(void) {
    func_00014DF4(1);
    sceUmdActivate(1, &D_000193BC);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00014E90(void) {
    func_0001A5B0();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00014E90);
#endif

#if FW_VERSION == 100
void func_00014E90(void) {
    func_00014DF4(0);
    sceUmdDeactivate(2, &D_000193BC);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00017780);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain", func_0001A328);
#endif

#if FW_VERSION == 100
s32 func_00014EBC(void) {
    s32 v = func_00015078();
    s32 mode = 2;

    if (v >= 0) {
        mode = v;
    }
    func_00014DF4(mode);
    return 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00014EBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00014EBC(s32 arg0) {
    func_0001A5B0();
}

INCLUDE_ASM("nonmatchings/vshmain", func_0001A3B8);

INCLUDE_ASM("nonmatchings/vshmain", func_0001A404);

INCLUDE_ASM("nonmatchings/vshmain", func_0001A4B0);

void func_0001A594(s32 arg0) {
    sceIoClose(arg0);
}

INCLUDE_RODATA("nonmatchings/vshmain", D_0001F37C);

INCLUDE_ASM("nonmatchings/vshmain", func_0001A5B0);
#endif

#if FW_VERSION == 100
s32 func_00014EF0(s32 a, s32 kind) {
    switch (kind) {
    case 1:
        if (D_0001AAB8 != 0) {
            D_0001AAB8();
        }
        func_00014D84(2);
        break;
    case 2:
        if (D_0001AABC != 0) {
            D_0001AABC();
        }
        func_00014D84(0);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain", func_00014EF0);

INCLUDE_ASM("nonmatchings/vshmain", func_00017860);

void func_0001795C(s32 arg0) {
    sceSystemFileFree(arg0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain", func_0001795C);

INCLUDE_ASM("nonmatchings/vshmain", func_00017A64);

INCLUDE_ASM("nonmatchings/vshmain", func_00017AB0);

INCLUDE_ASM("nonmatchings/vshmain", func_00017B5C);

void func_00017C3C(s32 arg0) {
    sceSystemFileFree(arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00017978);
#endif

#if FW_VERSION == 100
s32 func_00014F74(s32 count, s32 status, void *arg) {
    sce_paf_private_printf("umd callback : 0x%x\n", status);
    if (status & 0x20) {
        sce_paf_private_printf("umd : readable\n");
        func_00014EBC();
    } else if (D_0001AAA4 == 0 && (status & 2)) {
        sce_paf_private_printf("umd : media in\n");
        func_0002427C();
    } else if (D_0001AAA4 != 0 && (status & 1)) {
        sce_paf_private_printf("umd : media out\n");
        func_00014E90();
    }
    if (D_0001AAB0 != 0) {
        D_0001AAB0 = 0;
        if (D_0001AAB4 != 0) {
            D_0001AAB4(D_0001AAA4);
        }
    }
    return 0;
}

void func_0001505C(s32 arg0) {
    sceIoClose(arg0);
}

INCLUDE_ASM("nonmatchings/vshmain", func_00015078);
#endif

#if FW_VERSION < 201
void func_00015254(VmUmdInfoFunc arg0) {
    D_0001AAC0 = arg0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00015260(s32 arg0) {
    sce_paf_private_free(arg0);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00015260(s32 arg0) {
    sceSystemFileFree(arg0);
}
#endif

#if FW_VERSION >= 201
s32 func_000242B4(void) {
    return 0;
}

void func_000242BC(void) {
    func_000241E0(0);
}

void func_000242D8(void) {
    func_0002457C();
}

INCLUDE_ASM("nonmatchings/vshmain", func_000242F4);

void func_00024368(void) {
    func_0002457C();
}

INCLUDE_ASM("nonmatchings/vshmain", func_00024384);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshmain", func_000243D0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_0002447C);

void func_00024560(s32 arg0) {
    sceIoClose(arg0);
}

INCLUDE_RODATA("nonmatchings/vshmain", D_0002B9F4);

INCLUDE_ASM("nonmatchings/vshmain", func_0002457C);

void func_000248E8(s32 arg0) {
    D_00030A04 = arg0;
}

void func_000248F4(s32 arg0) {
    sceSystemFileFree(arg0);
}
#endif

INCLUDE_RODATA("nonmatchings/vshmain", D_0002BA80);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002BA9C);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain", D_0001C520);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001C558);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain", D_0001C7C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0001F444);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001F47C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0001F4A0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002BABC);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002BAF4);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002BB18);
#endif

INCLUDE_ASM("nonmatchings/vshmain", func_00024910);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00017E44);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/vshmain", func_00025ED8);

INCLUDE_ASM("nonmatchings/vshmain", func_00025F5C);

INCLUDE_ASM("nonmatchings/vshmain", func_00025F9C);

INCLUDE_ASM("nonmatchings/vshmain", func_0002604C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_0110FCF9);

s32 vsh_859122AC(void) {
    if (D_00030A08 != 0) {
        vshMSAudioEnd();
        D_0003A404 = 0;
    }
    return 0;
}

u8 vsh_6545C704(u8 arg0) {
    u8 temp_v0;

    temp_v0 = D_00030A08;
    D_00030A08 = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 350)
INCLUDE_ASM("nonmatchings/vshmain", vsh_3E00F3B4);
#endif

#if FW_VERSION < 201
s32 vsh_4A619A1D(void) {
    if (D_0001AAC4 == 0) {

    } else {
        vshMSAudioEnd();
    }
    return 0;
}

u8 vsh_2695A5B8(u8 arg0) {
    u8 temp_v0;

    temp_v0 = D_0001AAC4;
    D_0001AAC4 = arg0;
    return temp_v0;
}

void func_00015598(void *arg0, s32 arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    D_0001AAC8 = arg0;
    temp_v0 = sce_paf_private_malloc2(arg1);
    M2C_FIELD(arg0, s32 *, 0) = temp_v0;
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
    }
}

void func_000251F4(struct Unk_func_000251F4_0 *arg0, s32 arg1) {
    s32 temp_v0;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    D_0001AAC8 = arg0;
    temp_v0 = sce_paf_private_malloc2(arg1);
    arg0->unk0 = temp_v0;
    if (temp_v0 != 0) {
        arg0->unk4 = arg1;
    }
}

void func_00015640(void **arg0) {
    sce_paf_private_free2(*arg0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
s32 vsh_4A619A1D(void) {
    if (D_00030A08 != 0) {
        vshMSAudioEnd();
        D_0003A404 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
s32 vsh_4A619A1D(void) {
    if (D_00030A08 == 0) {

    } else {
        vshMSAudioEnd();
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
u8 vsh_2695A5B8(u8 arg0) {
    u8 temp_v0;

    temp_v0 = D_00030A08;
    D_00030A08 = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/vshmain", D_0002BC34);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002BC4C);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002BC54);

INCLUDE_RODATA("nonmatchings/vshmain", D_0002BC70);

INCLUDE_ASM("nonmatchings/vshmain", func_00024D64);

INCLUDE_ASM("nonmatchings/vshmain", func_00024F70);
#endif

#if FW_VERSION >= 300
s32 func_00028B0C(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_00030A08 != 0) {
        var_v0 = D_0003A404;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 350
void func_00028B2C(void *arg0, s32 arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    D_0003CF70 = arg0;
    temp_v0 = sce_paf_private_malloc2(arg1);
    M2C_FIELD(arg0, s32 *, 0) = temp_v0;
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00028B2C(void *arg0, s32 arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    D_00030A0C = arg0;
    temp_v0 = sce_paf_private_malloc2(arg1);
    M2C_FIELD(arg0, s32 *, 0) = temp_v0;
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
    }
}
#endif

#if FW_VERSION >= 350
void func_000251F4(struct Unk_func_000251F4_0 *arg0, s32 arg1) {
    s32 temp_v0;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    D_0003CF70 = arg0;
    temp_v0 = sce_paf_private_malloc2(arg1);
    arg0->unk0 = temp_v0;
    if (temp_v0 != 0) {
        arg0->unk4 = arg1;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_000251F4(struct Unk_func_000251F4_0 *arg0, s32 arg1) {
    s32 temp_v0;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    D_00030A0C = arg0;
    temp_v0 = sce_paf_private_malloc2(arg1);
    arg0->unk0 = temp_v0;
    if (temp_v0 != 0) {
        arg0->unk4 = arg1;
    }
}
#endif

#if FW_VERSION >= 201
void func_00025248(void **arg0) {
    sce_paf_private_free2(*arg0);
}
#endif

void func_00025264(void **arg0) {
    sce_paf_private_free2(*arg0);
}

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00018114);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_F6CF5A1C);

void vsh_60EA90BF(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void *vsh_36C11185(void) {
    return D_0003CF70;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 350)
void *vsh::FixedAlloc::Lock(const char *who) {
    if (this->owner != NULL) {
        sce_paf_private_printf("FixedAlloc::Lock : %s already using.\n", (s32) this->owner);
        return NULL;
    }
    this->owner = who;
    return this->buffer;
}
#endif

#if FW_VERSION < 350
void _ZN3vsh10FixedAlloc6UnlockEPKc(struct Unk_vsh_6286E89D_0 *arg0) {
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION < 201
void * vsh::FixedAlloc::Instance() {
    return D_0001AAC8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain", func_00018170);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void * vsh::FixedAlloc::Instance() {
    return D_00030A0C;
}
#endif

#if FW_VERSION >= 330
void func_000252DC(void) {
    M2C_UNK *temp_s0;
    s32 temp_v0;

    temp_s0 = (M2C_UNK*) "SceVshVolatileMemory";
    D_00030A10 = sceKernelCreateEventFlag(temp_s0, 0x200U, 1U, NULL);
    temp_v0 = sceKernelCreateCallback(temp_s0, func_00025388, NULL);
    D_0003A850 = temp_v0;
    if (temp_v0 >= 0) {
        sceVshBridge_5434B104(1, temp_v0);
    } else {
        D_0003A850 = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
void func_000252DC(void) {
    M2C_UNK *temp_s0;
    s32 temp_v0;

    temp_s0 = (M2C_UNK*) "SceVshVolatileMemory";
    D_00030A10 = sceKernelCreateEventFlag(temp_s0, 0x200U, 1U, NULL);
    temp_v0 = sceKernelCreateCallback(temp_s0, func_00025388, NULL);
    D_00030A14 = temp_v0;
    if (temp_v0 >= 0) {
        vshRegisterPowerCallback(1, temp_v0);
    } else {
        D_00030A14 = 0;
    }
}
#endif

#if FW_VERSION >= 330
s32 func_00025354(void) {
    sceVshBridge_543DF545(1);
    sceKernelDeleteCallback(D_0003A850);
    return sceKernelDeleteEventFlag(D_00030A10);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
s32 func_00025354(void) {
    vshUnregisterPowerCallback(1);
    sceKernelDeleteCallback(D_00030A14);
    return sceKernelDeleteEventFlag(D_00030A10);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00025388);

INCLUDE_ASM("nonmatchings/vshmain", func_0002552C);

INCLUDE_ASM("nonmatchings/vshmain", func_00025558);

INCLUDE_ASM("nonmatchings/vshmain", func_000255C0);

INCLUDE_ASM("nonmatchings/vshmain", func_00025628);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/vshmain", func_00025678);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000256C8);

INCLUDE_ASM("nonmatchings/vshmain", func_000257D8);

INCLUDE_ASM("nonmatchings/vshmain", func_00025878);

INCLUDE_ASM("nonmatchings/vshmain", func_000258A8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_AD93F68D);

INCLUDE_ASM("nonmatchings/vshmain", vsh_63E63668);

void vsh_8C1E8A38(void) {
    func_000256C8();
}

void vsh_0E5502FC(void) {
    func_000257D8();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_8A06C72F);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshmain", vsh_9BF26B96);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_FE0FDCDB);

void vsh_388428D3(void) {
    func_000256C8();
}

void vsh_475ABD41(void) {
    func_000257D8();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_000259A8);

void func_00025A40(void) {
    func_000259A8(1, 0xFFFF);
}

void func_00025A60(void) {
    func_000259A8(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/vshmain", func_00026778);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00025A80);

INCLUDE_ASM("nonmatchings/vshmain", func_00025B00);
#endif

#if FW_VERSION >= 350
void ***func_00025B8C(void ***arg0, struct Unk_func_00025B8C_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 -= 1;
    return arg0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void ***func_00025B8C(void ***arg0, struct Unk_func_00025B8C_1 *arg1, void **arg2) {
    void **temp_s0;
    struct Unk_func_00025B8C_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    *temp_s0 = temp_v1->unk0;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/vshmain", func_00025BF4);
#endif

#if FW_VERSION >= 350
void func_00025C30(void **arg0) {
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

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_00025C30(void **arg0) {
    void *temp_s0;
    struct Unk_func_00025C30_var_a0 *var_a0;
    struct Unk_func_00025C30_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_0002A264);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_00037FDC);

INCLUDE_ASM("nonmatchings/vshmain", func_000296F4);

INCLUDE_ASM("nonmatchings/vshmain", func_00029754);
#endif

#if FW_VERSION >= 310
s32 func_00029754(void) {
    s32 temp_s0;

    temp_s0 = sceRtcIsAlarmed();
    func_0002AA10();
    if (temp_s0 != 0) {
        D_00039BEC = 1;
    } else {
        D_00039BEC = 0;
    }
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/vshmain", func_0002A2EC);

void func_0002A328(void) {
    func_0002A470();
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_00038010);

INCLUDE_ASM("nonmatchings/vshmain", func_000297B8);

INCLUDE_ASM("nonmatchings/vshmain", func_0002981C);
#endif

#if FW_VERSION >= 300
void func_00029860(void) {
    func_0002A470();
}

s32 func_0002987C(void) {
    return D_00039BEC == 1;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_5042B123);

INCLUDE_ASM("nonmatchings/vshmain", vsh_FD76F4B6);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_5804498A);

INCLUDE_ASM("nonmatchings/vshmain", vsh_0D7406A5);

s32 func_0002A464(void) {
    if (D_00039BEC != 3) {
        if (D_00039E40 >= 0) {
            func_0002AA08();
        }
        if (D_0003A6A0 != 0) {
            D_0003A6A0 = 0;
        }
        D_00039BEC = 3;
    }
    return 0;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0003806C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_000380A4);

INCLUDE_RODATA("nonmatchings/vshmain", D_000380B4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_B3735B80);

s32 func_0002AB80(void) {
    if (D_00039BEC != 3) {
        if (D_0003C730 >= 0) {
            func_0002AA08();
        }
        if (D_0003A6A0 != 0) {
            D_0003A6A0 = 0;
        }
        D_00039BEC = 3;
    }
    return 0;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_0002A4C8);

INCLUDE_ASM("nonmatchings/vshmain", func_0002A598);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_B2ED46FA);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", vsh_5804498A);

INCLUDE_ASM("nonmatchings/vshmain", vsh_0D7406A5);

INCLUDE_ASM("nonmatchings/vshmain", func_00029994);

INCLUDE_RODATA("nonmatchings/vshmain", D_00038108);

INCLUDE_RODATA("nonmatchings/vshmain", D_00038128);

INCLUDE_RODATA("nonmatchings/vshmain", D_00038184);

INCLUDE_ASM("nonmatchings/vshmain", func_00029A2C);

INCLUDE_ASM("nonmatchings/vshmain", func_00029B44);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_D8D84529);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_00029D44);

s32 func_0002A034(void) {
    return 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_000384B8);

INCLUDE_RODATA("nonmatchings/vshmain", D_000384DC);

INCLUDE_RODATA("nonmatchings/vshmain", D_000384FC);

INCLUDE_RODATA("nonmatchings/vshmain", D_00038518);

INCLUDE_RODATA("nonmatchings/vshmain", D_00038538);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_0002A724);

s32 func_0002AA08(void) {
    return 0;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/vshmain", D_0003855C);

INCLUDE_RODATA("nonmatchings/vshmain", D_00038590);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/vshmain", D_000385A0);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vshmain", func_0002AA10);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vshmain", func_0002A03C);

INCLUDE_ASM("nonmatchings/vshmain", func_0002A470);
#endif

#if FW_VERSION >= 330
s32 func_0002A470(void) {
    return sceVshBridge_21FEB14D(0);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshmain", vsh_47053B3D);

INCLUDE_ASM("nonmatchings/vshmain", vsh_C6E7402E);

INCLUDE_ASM("nonmatchings/vshmain", vsh_2D0D713D);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003AD60);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003AD70);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003AD78);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003AD98);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003AE18);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003AF40);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003AFC0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003B1C0);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003B200);

INCLUDE_RODATA("nonmatchings/vshmain", D_0003B258);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
s32 func_0002A470(void) {
    return vshRtcSetAlarmTick(0);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 350)
INCLUDE_ASM("nonmatchings/vshmain", vvvGetVersion);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
void sceResmgr_9DC14891(void) {

}
#endif
