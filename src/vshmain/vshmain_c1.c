/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cst4[100]: first */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<Mp_00009514> &paf::MiconRCPtr<Mp_00009514>::operator=(Mp_00009514 *p);
#endif

/* the module's instance of the paf smart pointer for Mp_000094E4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef();
template <> paf::MiconRCPtr<Mp_000094E4>::MiconRCPtr(Mp_000094E4 *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<Mp_000094E4> &paf::MiconRCPtr<Mp_000094E4>::operator=(Mp_000094E4 *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION < 201
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

void func_0000ECA4(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x80004, func_0000FBA8, (void*) (0));
    arg0->paf::PhHandler::SetCallBack(0x10001, func_0000FE28, (void*) (0));
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_0000FC30), (void*) (0));
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006AD4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006B9C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006E54);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000717C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001790C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017910);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5A4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5A8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5B0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5B4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5B8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5BC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5C4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5C8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017914);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017918);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001791C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029BF8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C34);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C38);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C40);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C44);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C4C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C50);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C54);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5FC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C5C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C60);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C64);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C68);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C6C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D614);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C74);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D620);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D624);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C80);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C84);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D630);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C8C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C9C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D650);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D65C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000072A4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007480);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006AD4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006B9C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006E54);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000717C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001790C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017910);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5A4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5A8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5B0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5B4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5B8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5BC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5C4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5C8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017914);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017918);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001791C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029BF8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C34);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C38);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C40);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C44);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C4C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C50);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C54);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5FC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C5C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C60);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C64);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C68);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C6C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D614);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C74);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D620);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D624);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C80);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C84);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D630);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C8C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C9C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D650);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D65C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000072A4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007480);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006AD4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006B9C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006E54);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000717C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001790C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017910);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5A4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5A8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5B0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5B4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5B8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5BC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5C4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5C8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017914);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017918);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001791C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029BF8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C34);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C38);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C40);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C44);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C4C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C50);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C54);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D5FC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C5C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C60);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C64);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C68);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C6C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D614);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C74);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D620);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D624);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C80);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C84);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D630);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C8C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C9C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D650);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D65C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000072A4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007480);
#endif

#if FW_VERSION < 201
extern "C" void func_00009630(void *, void *, paf::PhXmBar *);
extern "C" void func_00009D58(Unk_D_0003089C *);
struct Mgr5D88 {
    u8 pad[0x128];
    Mgr5D88(paf::PhXmBar *b) { func_00009630(this, D_0001A9C0, b); }
};
static inline paf::PhXmBar *CastXmBar(paf::PhWidget *w) {
    return (w != 0 && w->vIsInherit(paf::PhXmBar::WidgetType())) ? (paf::PhXmBar *)w : 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00005D88(paf::PhWidget *w) {
    D_0003089C = (Unk_D_0003089C *)new Mgr5D88(CastXmBar(w));
    func_00009D58(D_0003089C);
    if (D_0003089C->unkB8 != 0) {
        paf::PhEvent ev;
        *(u32 *)((u8 *)&ev + 4) = (*(u32 *)((u8 *)&ev + 4) & 0xFFFF0000) | 0x400;
        ev.unkC = D_0003089C->unkB8->unk58();
        ev.unk10 = 0;
        func_0000775C(&ev);
        *(u32 *)((u8 *)&ev + 4) = (*(u32 *)((u8 *)&ev + 4) & 0xFFFF0000) | 0x401;
        ev.unkC = D_0003089C->unkB8->unk5C();
        ev.unk10 = 0;
        func_0000775C(&ev);
    }
    w->SetInterval(0x76, 0.16f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00005ED8, 0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00005D88);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000065D0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000067B8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000698C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001790C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017910);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A608);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A60C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A610);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A614);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A618);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A61C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A620);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017914);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017918);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001791C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029BF8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029BFC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C00);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017938);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C40);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C44);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C4C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C50);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C54);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A658);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C5C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C60);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C64);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C68);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017964);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C6C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A674);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017970);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C74);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A684);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C80);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C84);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A690);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C8C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C9C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006A70);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006C54);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00005D88);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000065D0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000067B8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000698C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001790C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017910);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A608);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A60C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A610);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A614);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A618);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A61C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A620);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017914);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017918);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001791C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029BF8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029BFC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C00);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017938);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C40);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C44);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C4C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C50);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C54);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A658);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C5C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C60);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C64);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C68);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017964);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C6C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A674);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017970);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C74);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A684);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C80);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C84);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A690);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C8C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C9C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A6B0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A6C4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006A70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A6E8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A6F8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A720);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A73C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A764);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A784);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A7A0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A7B4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00006C4C);
#endif

#if FW_VERSION == 100
void func_00005ED8(paf::PhHandler *arg0) {
    if (D_0003089C->slots[1].unk0 == 0) {
        if (D_0003089C->slots[2].unk0 == 0) {
            if (D_0003089C->unk55 == 0) {

            } else {
                func_0000A0A8((MgrA0A8 *) D_0003089C);
                arg0->paf::PhHandler::KillTimerCB(0x76);
            }
        }
    }
}

void func_0000FBA8(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    if ((u32) (*(u16 *)&ev->type - 0x400) < 2) {
        func_0000775C(ev);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FBA8);
#endif

#if FW_VERSION < 201
struct XmBarFC30 {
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
    virtual s32 vfuncB8(s32, s32);
};
static inline bool VmPlaying_fc30(VmMainContent *c) {
    if (c->micon != NULL) {
        return c->micon->IsPlaying(0);
    }
    return false;
}
extern "C" void func_0000CA04(Unk_D_0003089C *);
extern "C" void func_0000840C(s32);
extern "C" void func_00007AE4(paf::PhWidget *, paf::PhTimer *, s32, void *);
extern "C" void func_0000B560(Unk_D_0003089C *);
extern "C" void func_0000BCA8(Unk_D_0003089C *);
#endif

#if FW_VERSION == 100
void func_0000FC30(paf::PhWidget *, paf::PhEvent *, void *) {
    *(bool *)&D_0003089C->unk54 = true;
    ((XmBarFC30 *)D_0003089C->xmbar)->vfuncB8(0, 0);
    func_0000CA04(D_0003089C);
    if (D_0003089C->unk55 != 0) {
        func_0000840C(0xA);
        func_0000840C(0);
    }
    if ((D_0003089C->unk4C == 0xC) | (D_0003089C->unk4C == 3)) {
        func_00007F34(2);
    }
    if (func_00015B4C(D_0003089C) != 0) {
        if (!VmPlaying_fc30(D_0003089C->unk70)) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00007AE4, 0);
        }
    }
    if (*(u8 *)&D_0003089C->disc == 1) {
        func_0000B560(D_0003089C);
    }
    if (*(u8 *)&D_0003089C->unk74 == 1) {
        func_0000BCA8(D_0003089C);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FC30);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_000071D4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FC30);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A808);
#endif

#if FW_VERSION == 100
void func_000060CC(s32 arg0, VshMainObj *arg1) {
    func_0000C128(D_0003089C, arg1->unk0C, arg1->unk10, 0);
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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FE28);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A6E8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A6F8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A720);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A73C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A764);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A784);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A7A0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A7B4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A808);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000730C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000743C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000074D0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007614);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007714);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000076A0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000078CC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C9C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA8);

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

void func_00006300(s32 arg0, VshMainObj *arg1) {
    s32 temp_s0;

    if ((D_0003089C->unk56 == 0) && (arg1->unk10 >= 0)) {
        if (D_0003089C->xmbar == 0) {

        } else {
            temp_s0 = func_000163A0(D_0003089C);
            func_00006378(temp_s0, func_00016458(D_0003089C));
        }
    }
}

void func_00006378(s32 kind, s32 arg) {
    switch (kind) {
    case 2:
        *(s32 *) ((u8 *) D_0001A9C0 + 0xA0) = 0;
        break;
    case 5:
        if (arg == 1) {
            D_0003089C->unk5C->PlaySound(D_00029DC0);
        }
        break;
    case 7:
        if (arg == 0) {
            *(s32 *) ((u8 *) D_0003089C->unk5C + 0xA0) = 0;
        }
    case 13:
        if (arg == 0) {
            D_0003089C->unk5C->PlaySound(D_00029DC0);
        }
        break;
    }
    if ((kind == 7 && (u32) arg < 2) || (kind == 6 && (u32) (arg - 2) < 2)) {
        if (func_0000C6F8(D_0003089C, kind, arg) != 0) {
            return;
        }
    }
    InputDevice_PspPad_Lock();
    if (D_0003089C->unkB8 != 0) {
        D_0003089C->unkB8->unk50();
    }
    D_0003089C->unk120 = kind;
    D_0003089C->unk124 = arg;
    paf::View *v = (paf::View *) func_000120FC(kind);
    if (v != 0) {
        D_0003089C->disc.unk18 = 0xB;
        paf::View::Unload(v, (void (*)(const char *)) func_0000FDFC);
    } else {
        func_00006654(kind, arg);
    }
}

void func_0000FDFC(void) {
    D_0003089C->unk4C = 1;
    func_00006654(D_0003089C->unk120, D_0003089C->unk124);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FDFC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FE28);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029DC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D770);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007BC8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007C5C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007CF0);

void func_00007E44(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_000120FC(arg0);
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *)temp_v0, (void (*)(const char *))&func_00007E94);
    } else {
        func_00007EC4(((VshMainVer152 *)D_0003089C)->unk38C, ((VshMainVer152 *)D_0003089C)->unk390);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007E94);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007EC4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008100);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000081A8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E20);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_000179DC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E30);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FDFC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FE28);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029DC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D770);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007BC8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007C5C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007CF0);

void func_00007E44(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_000120FC(arg0);
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *)temp_v0, (void (*)(const char *))&func_00007E94);
    } else {
        func_00007EC4(((VshMainVer152 *)D_0003089C)->unk38C, ((VshMainVer152 *)D_0003089C)->unk390);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007E94);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007EC4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008100);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000081A8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E20);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_000179DC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E30);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FDFC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FE28);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029DC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D770);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007BC8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007C5C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007CF0);

void func_00007E44(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_000120FC(arg0);
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *)temp_v0, (void (*)(const char *))&func_00007E94);
    } else {
        func_00007EC4(((VshMainVer152 *)D_0003089C)->unk38C, ((VshMainVer152 *)D_0003089C)->unk390);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007E94);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007EC4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008100);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000081A8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E20);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_000179DC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E30);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FDFC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000FE28);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000726C_v102);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000743C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000074D0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007614);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007664);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000076A0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000078CC);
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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_000065EC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E20);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_000179DC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E30);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007A9C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008908);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008978);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008A98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EA8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A64);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A78);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EB8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EE0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017AD8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F18);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B38);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F28);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F50);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F60);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F88);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017BF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FCC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FE4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017C70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FF4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A01C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017CD0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A02C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A058);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017D3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A070);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A098);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017DA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A0A4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001AFF8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_000065EC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E20);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000079C4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_000179DC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E30);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E40);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A24);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A4C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EA8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A64);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A78);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EB8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EE0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017AD8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F18);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B38);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F28);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F50);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F60);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F88);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017BF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FCC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FE4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017C70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FF4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A01C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017CD0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A02C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A058);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017D3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A070);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A098);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001AC3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017DA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A0A4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001AC98);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008834);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000088A4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000089F4);
#endif

#if FW_VERSION == 100
// symbol: func_00006654

void func_00006654(s32 mode, s32 arg) {
    if (mode == 1) {
        func_00006764(mode, arg);
        return;
    }
    func_00013080(0);
    D_0003089C->xmbar->KillTimerCB(0x6F);
    D_0003089C->xmbar->SetInterval(0x74, D_00017910, func_00006530, 0);
    if (func_0000D5F4(D_0003089C) != 0) {
        func_0000D5B0(D_0003089C);
        s32 cur = D_0003089C->xmbar->curList;
        s32 idx = D_0003089C->xmbar->GetFocusedItemIndex(-1);
        float f = D_00017914;
        D_0003089C->xmbar->CloseOff(cur, idx, f, 0.0f);
    }
    func_0000D844(D_0003089C);
    if (vsh::OptionMenu::IsOpen() != 0) {
        vsh::OptionMenu::Close(D_0001A9C0, D_00029E20, 0);
    }
    D_0003089C->unk54 = 0;
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029DC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E20);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_000179DC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E30);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E40);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A24);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A4C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EA8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A64);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A78);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EB8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EE0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017AD8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F18);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B38);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F28);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F50);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F60);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F88);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017BF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FCC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FE4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017C70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FF4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A01C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017CD0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A02C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A058);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017D3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A070);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A098);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017DA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A0A4);

struct Alloc6764 { ~Alloc6764() {} };
struct Arg6764 {
    enum Type { Int = 0, String = 2 };
    Type type;
    s32 ival;
    Str_00003E3C sval;
    Arg6764(s32 v, const Alloc6764 &a = Alloc6764()) : type(Int), ival(v) {}
    Arg6764(const char *s, const Alloc6764 &a = Alloc6764()) : type(String) { sval = s; }
};

struct Iface6764 {
    void (*f0)(s32);
    void (*f4)(s32);
    void (*f8)(s32);
    void (*fC)(s32);
};

struct B8_6764 {
    u8 pad0[0x54];
    void (*f54)(void);
};

extern "C" {
extern const char D_000179DC[];
extern const char D_00017A24[];
extern const char D_00017A4C[];
extern const char D_00017A64[];
extern const char D_00017A78[];
extern const char D_00017AD8[];
extern const char D_00017B38[];
extern const char D_00017B94[];
extern const char D_00017BF0[];
extern const char D_00017C70[];
extern const char D_00017CD0[];
extern const char D_00017D3C[];
extern const char D_00017DA0[];
extern const char D_00029E30[];
extern const char D_00029E40[];
extern const char D_00029EA8[];
extern const char D_00029EB8[];
extern const char D_00029EE0[];
extern const char D_00029EF0[];
extern const char D_00029F18[];
extern const char D_00029F28[];
extern const char D_00029F50[];
extern const char D_00029F60[];
extern const char D_00029F88[];
extern const char D_00029F98[];
extern const char D_00029FC0[];
extern const char D_00029FCC[];
extern const char D_00029FE4[];
extern const char D_00029FF4[];
extern const char D_0002A01C[];
extern const char D_0002A02C[];
extern const char D_0002A058[];
extern const char D_0002A070[];
extern const char D_0002A098[];
extern const char D_0002A0A4[];

Arg6764 *func_00003E88(VMap *, const Str_00003E3C *);
}

static inline void setArgInt6764(VMap &m, const char *key, s32 v) {
    Str_00003E3C k;
    k = key;
    Arg6764 *dst = func_00003E88(&m, &k);
    *dst = Arg6764(v);
}

static inline void setArgStr6764(VMap &m, const char *key, const char *s) {
    Str_00003E3C k;
    k = key;
    Arg6764 *dst = func_00003E88(&m, &k);
    *dst = Arg6764(s);
}

static inline paf::View *FindView6764(const char *name) {
    return (paf::View *)paf::View::Find(name);
}

static inline void activatePlugin0(const char *name, s32 arg1) {
    paf::View *v = FindView6764(name);
    if (v != NULL) {
        Iface6764 *iface = (Iface6764 *)v->GetInterface(1);
        if (iface != NULL) {
            iface->f0(arg1);
        }
        B8_6764 *b8 = (B8_6764 *)D_0003089C->unkB8;
        if (__builtin_expect(b8 != NULL, 0)) {
            b8->f54();
        }
        InputDevice_PspPad_Unlock();
    }
}

static inline void activatePluginC(const char *name, s32 arg1) {
    paf::View *v = FindView6764(name);
    if (v != NULL) {
        Iface6764 *iface = (Iface6764 *)v->GetInterface(1);
        if (iface != NULL) {
            iface->fC(arg1);
        }
        B8_6764 *b8 = (B8_6764 *)D_0003089C->unkB8;
        if (__builtin_expect(b8 != NULL, 0)) {
            b8->f54();
        }
        InputDevice_PspPad_Unlock();
    }
}

#define LOAD_PLUGIN_6764(name_, prx_, rco_, arg1_, prio_, heap_, flag4C_) do { \
    paf::Module mod(prx_, 0, 0); \
    VmViewCallbacks *iface = (VmViewCallbacks *)mod.GetInterface(1); \
    paf::View::InitParam param; \
    param.name = name_; \
    param.module = D_000179DC; \
    param.callbacks = *iface; \
    param.rco = rco_; \
    if (heap_ != 0) param.unk38 = heap_; \
    if (prio_ != 0) param.unk34 = prio_; \
    setArgInt6764(param.map, D_00017A4C, arg1_); \
    param.unk4C = flag4C_; \
    paf::View::Load(param, (void (*)(paf::View *))func_0000722C); \
} while (0)

void func_00006764(s32 id_, s32 arg1) {
    u32 id = (u32)id_;
    const char *name;
    switch (id) {
    case 0:
    case 12:
    default:
        return;
    case 1:
        activatePlugin0(D_000179DC, arg1);
        return;
    case 2:
        name = D_00029E30;
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, D_00029E40, D_00017A24, arg1, 0x63, 0x100000, 0xC);
        }
        break;
    case 3:
        name = D_00029EA8;
        if (FindView6764(name) != NULL) {
            activatePluginC(name, arg1);
        } else {
            paf::Module *mod = new paf::Module(D_00017A78, D_00017A64, 1);
            VmViewCallbacks *iface = (VmViewCallbacks *)mod->GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = D_000179DC;
            param.callbacks = *iface;
            param.rco = D_00029EB8;
            param.unk34 = 0x62;
            setArgInt6764(param.map, D_00017A4C, arg1);
            param.unk4C = 0xD;
            paf::View::Load(param, (void (*)(paf::View *))func_0000722C);
        }
        break;
    case 4:
        name = D_00029EE0;
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, D_00017AD8, D_00029EF0, arg1, 0, 0, 0xF);
        }
        break;
    case 5:
        name = D_00029F18;
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, D_00017B38, D_00029F28, arg1, 0, 0x300000, 0xC);
        }
        break;
    case 6:
        name = D_00029F50;
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, D_00017B94, D_00029F60, arg1, 0, 0x100000, 0xC);
        }
        break;
    case 7:
        name = D_00029F88;
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            paf::Module mod(D_00017BF0, 0, 0);
            VmViewCallbacks *iface = (VmViewCallbacks *)mod.GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = D_000179DC;
            ((void **)&param.callbacks)[0] = ((void **)iface)[0];
            ((void **)&param.callbacks)[2] = ((void **)iface)[2];
            ((void **)&param.callbacks)[1] = ((void **)iface)[1];
            param.rco = D_00029F98;
            param.unk38 = 0x100000;
            setArgInt6764(param.map, D_00017A4C, arg1);
            setArgStr6764(param.map, D_00029FC0, D_00029FCC);
            param.unk4C = 0xC;
            paf::View::Load(param, (void (*)(paf::View *))func_0000722C);
        }
        break;
    case 8:
        name = D_00029FE4;
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            paf::Module mod(D_00017C70, 0, 0);
            VmViewCallbacks *iface = (VmViewCallbacks *)mod.GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = D_000179DC;
            ((void **)&param.callbacks)[0] = ((void **)iface)[0];
            ((void **)&param.callbacks)[2] = ((void **)iface)[2];
            ((void **)&param.callbacks)[1] = ((void **)iface)[1];
            param.rco = D_00029FF4;
            param.unk38 = 0x200000;
            setArgInt6764(param.map, D_00017A4C, arg1);
            param.unk4C = 0xC;
            paf::View::Load(param, (void (*)(paf::View *))func_0000722C);
        }
        break;
    case 9:
        name = D_0002A01C;
        if (FindView6764(name) != NULL) {
            activatePluginC(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, D_00017CD0, D_0002A02C, arg1, 0, 0x200000, 0xC);
        }
        break;
    case 10:
        name = D_0002A058;
        if (FindView6764(name) != NULL) {
            activatePluginC(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, D_00017D3C, D_0002A070, arg1, 0, 0x200000, 0xC);
        }
        break;
    case 11:
        break;
    case 13:
        name = D_0002A098;
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, D_00017DA0, D_0002A0A4, arg1, 0, 0x300000, 0xC);
        }
        break;
    }
    D_0003089C->unk4C = id;
}

#undef LOAD_PLUGIN_6764

void func_0000722C(void) {
    if (D_0003089C->unkB8 != 0) {
        D_0003089C->unkB8->unk54();
    }
    InputDevice_PspPad_Unlock();
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A178);

void func_0000726C(s32 arg) {
    InputDevice_PspPad_Lock();
    D_0003089C->unk57 = true;
    D_0003089C->unk38 = arg;
    paf::View *view = (paf::View *) paf::View::Find(D_0002A178);
    if (view != 0) {
        view->PageActivate((void *) *(s32 *) ((u8 *) view + 0x1C8));
        return;
    }
    paf::Module mod("flash0:/vsh/module/auth_plugin.prx", 0, 0);
    VmViewCallbacks *iface = (VmViewCallbacks *) mod.GetInterface(1);
    paf::View::InitParam param;

    param.name = D_0002A178;
    param.module = D_000179DC;
    param.callbacks = *iface;
    param.rco = "flash0:/vsh/resource/auth_plugin.rco";
    param.unk34 = 0x31;
    param.unk4C = 0xC;
    paf::View::Load(param, func_000073B8);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000726C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008BE8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008C8C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000726C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008BE8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008C8C);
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

void func_00007554(s32 arg0, VshMainObj *arg1) {
    if (!(((u32) arg1->unk08 >> 8) & 0x80) && (D_0003089C->unk56 == 0) && (arg1->unk10 >= 0)) {
        if (func_00015A70(D_0003089C) == 0) {

        } else {
            func_00006378(1, 4);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007554);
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
INCLUDE_ASM("nonmatchings/vshmain_c1", func_000075C0);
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
    

void func_0000775C(paf::PhEvent *ev) {
    if (*(u16 *)&ev->type == 0x400) {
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
            func_0000C7D8((MgrC7D8 *)D_0003089C, 4, 0);
            break;
        case 4:
            func_0000C7D8((MgrC7D8 *)D_0003089C, 8, 0);
            break;
        case 8:
            func_0000C7D8((MgrC7D8 *)D_0003089C, 6, 0);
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
    } else if (*(u16 *)&ev->type == 0x401) {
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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_000120FC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008FE4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000090B0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000092A8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000093E8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009348);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_000120FC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008F14);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000090B0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000092A8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000DDE0(Unk_D_0003089C *, s32, s32);
extern "C" s32 func_0000DFEC(Unk_D_0003089C *, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00007880(s32 arg0, s32 job) {
    if (Job_isCanceled(job)) {
        return 0;
    }
    s32 rem = 0x7D000;
    func_0000DCC0(D_0003089C);
    if (!func_0000C9CC(D_0003089C, 4)) {
        if (func_0000DDE0(D_0003089C, 4, rem)) {
            func_0000DFEC(D_0003089C, 4);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    rem -= func_0000E204(D_0003089C, 4);
    if (!func_0000C9CC(D_0003089C, 5)) {
        if (func_0000DDE0(D_0003089C, 5, rem)) {
            func_0000DFEC(D_0003089C, 5);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 2)) {
        if (func_0000DDE0(D_0003089C, 2, 0xFA000)) {
            func_0000DFEC(D_0003089C, 2);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 1)) {
        if (func_0000DDE0(D_0003089C, 1, 0xFA000)) {
            func_0000DFEC(D_0003089C, 1);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 0)) {
        if (func_0000DDE0(D_0003089C, 0, 0xFA000)) {
            func_0000DFEC(D_0003089C, 0);
        }
    }
    Job_isCanceled(job);
    return 0;
}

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

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009348);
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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007BE0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000094F4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007BE0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000093F8);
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
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00012C4C);
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
void func_00012C84(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_0000C4DC(D_0003089C);
        }
    }
    func_00013170(3);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_000095E4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00012C84);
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

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007CDC);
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00013080);
#endif

#if FW_VERSION == 100
void func_00007EA0(s32 id) {
    while (D_0003089C->slots[id].state == 3) {
        paf::Sleep(500);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007EA0);
#endif

#if FW_VERSION == 100
void func_00013170(s32 id) {
    Unk_D_0003089C *m = D_0003089C;
    s32 n = m->slotCount;

    m->slots[id].unk0 = 0;
    m->slotCount = n - 1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00013170);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A328);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A338);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A34C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A358);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A364);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A378);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A388);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A398);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3D0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3E4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3F4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009778);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009B78);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00013170);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A328);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A338);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A34C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A358);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A364);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A378);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A388);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A398);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3D0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3E4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3F4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009778);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009B78);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A328);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A338);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A34C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A358);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A364);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A378);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A388);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A398);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3D0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3E4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3F4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017FF0);

/* the float pool slots read by asm functions above, placed in .rodata.cst4 before this function's constants */
__asm__(".pushsection .rodata.cst4,\"aM\",@progbits,4\n"
        "D_0001790C: .word 0x3e23d70a\nD_00017910: .word 0x3e23d70a\nD_00017914: .word 0x43480000\n"
        "D_00017918: .word 0x42a00000\nD_0001791C: .word 0x447a0000\n.popsection\n");

s32 func_00007F34(s32 kind) {
    switch (kind) {
    case 2:
        D_0003089C->unk50 = 1;
        func_00007CDC(3);
        D_0001A9C0->PageActivate(D_00017FF0);
        break;
    case 3:
        D_0003089C->unk50 = D_0003089C->unk4C;
        func_00007CDC(3);
        func_0000840C(0);
        func_0000840C(10);
        D_0001A9C0->PageActivate(D_00017FF0);
        break;
    case 4:
        if (func_00015A70(D_0003089C)) {
            s32 flag = 0;
            float a = 200.0f;
            D_0003089C->xmbar->SetTopAlpha(1.0f, a, 0.0f);
            D_0003089C->xmbar->ShowLabel(D_0003089C->xmbar->curList, 200.0f, 400.0f);
            if (func_000163A0(D_0003089C) == 7) {
                if (*(s32 *) (paf::Framework::Instance() + 0x90) == 1) {
                    flag = 1;
                }
            }
            if (D_0003089C->unk70 != 0 && D_0003089C->unk70->unk28 == 1) {
                vsh::OptionMenu::Show();
            } else {
                sceVshCommonGui_7B52F0E6(D_0001A9C0, D_00029E20, "plane_optionmenu", flag, "mlist_optionmenu", 0);
            }
            if (D_0003089C->unk70 != 0) {
                sceVshCommonGui_61A1FA3A(D_0003089C->unk70, 200.0f, 0.0f);
            }
            D_0001A9C0->PageActivate(D_00029E20);
        }
        break;
    case 5: {
        sce_paf_private_printf("now detecting...\n");
        s32 n = func_00003E7C();
        sce_paf_private_printf("media is  %d!!\n", n);
        if (n < 4) {
            if (n > 0) {
                func_00008D2C(n, 0);
            } else if (n == 0) {
                func_0000840C(0xB);
                func_00006378(0xD, 0);
            }
        } else if (n == 4) {
            D_0003089C->unk40 = 0;
            func_0000726C(1);
        }
        break;
    }
    case 7:
    case 9:
    case 11:
        *(s32 *) D_0003089C->unk24 = 0;
        D_0001A9C0->PageOpen("page_info", 0, 0);
        D_0001A9C0->PageActivate("page_info");
        D_0003089C->unk5C->PlaySound(D_00029DC0);
        break;
    case 6:
    case 8:
    case 10:
    case 12:
        *(s32 *) D_0003089C->unk24 = 1;
        D_0003089C->xmbar->KillTimerCB(0x6F);
        D_0001A9C0->PageOpen("page_info", 0, 0);
        D_0001A9C0->PageActivate("page_info");
        D_0003089C->unk5C->PlaySound(D_00029DC0);
        break;
    }
    return 0;
}

void func_00008224(void) {
    D_0003089C->unk55 = 1;
    func_0000840C(10);
    paf::PhXmBar *x = D_0003089C->xmbar;
    float a = 200.0f;
    float b = 1.0f;
    x->SetTopAlpha(b, a, 0.0f);
    D_0003089C->xmbar->SetFocus(0, false);
    D_0001A9C0->PageActivate(D_00017FF0);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008224);

void func_000090AC(void) {
    func_0000E204(D_0003089C, 0);
    func_0001228C((s32) D_0003089C, 0);
    D_0003089C->unk2C = (s32) (D_0003089C->unk2C & ~0x200);
    if (D_0003089C->pad0[0x68] != 0) {

    } else {
        ((paf::PhHandler *) (D_0003089C->unkA8))->paf::PhHandler::KillTimerCB(0x78);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009114);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009248);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EA8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A64);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A78);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EB8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EE0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017AD8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F18);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B38);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F28);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F50);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F60);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F88);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017BF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FCC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FE4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017C70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FF4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A01C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017CD0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A02C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A058);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017D3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A070);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A098);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017DA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A0A4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001DE00);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000726C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009450);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009530);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007554);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000961C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000120FC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009810);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007880);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009CC8);

void func_00009D4C(void) {
    if (func_00015B4C(D_0003089C) == 0) {

    } else if (((VshMainVt *)((VshMainVer152 *)D_0003089C)->unk328)->fn58() != 0) {
        func_00007CDC(0);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009DA8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007BE0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009E44);

void func_00012C4C(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_000184DC(D_0003089C);
        }
    }
    func_00013170(2);
}

void func_00012C84(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_0000C4DC(D_0003089C);
        }
    }
    func_00013170(3);
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007CDC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00013080);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007EA0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00013170);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A328);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A338);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A34C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A358);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A364);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A378);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A388);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A398);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3D0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3E4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3F4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A1AC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A4E4);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008224);

void func_000090AC(void) {
    func_0000E204(D_0003089C, 0);
    func_0001228C((s32) D_0003089C, 0);
    D_0003089C->unk2C = (s32) (D_0003089C->unk2C & ~0x200);
    if (D_0003089C->pad0[0x64] != 0) {

    } else {
        ((paf::PhHandler *) (D_0003089C->unkA4))->paf::PhHandler::KillTimerCB(0x78);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009114);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009248);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EA8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A64);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A78);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EB8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EE0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017AD8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F18);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B38);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F28);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F50);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F60);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F88);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017BF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FCC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FE4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017C70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FF4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A01C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017CD0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A02C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A058);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017D3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A070);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A098);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017DA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A0A4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001DADC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000726C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009450);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009530);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007554);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000961C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000120FC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009810);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007880);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009CC8);

void func_00009D4C(void) {
    if (func_00015B4C(D_0003089C) == 0) {

    } else if (((VshMainVt *)((VshMainVer152 *)D_0003089C)->unk328)->fn58() != 0) {
        func_00007CDC(0);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009DA8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007BE0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009E44);

void func_00012C4C(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_000184DC(D_0003089C);
        }
    }
    func_00013170(2);
}

void func_00012C84(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_0000C4DC(D_0003089C);
        }
    }
    func_00013170(3);
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007CDC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00013080);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007EA0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00013170);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A328);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A338);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A34C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A358);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A364);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A378);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A388);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A398);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3D0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3E4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3F4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A1AC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A4E4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008224);

void func_000090AC(void) {
    func_0000E204(D_0003089C, 0);
    func_0001228C((s32) D_0003089C, 0);
    D_0003089C->unk2C = (s32) (D_0003089C->unk2C & ~0x200);
    if (D_0003089C->pad0[0x64] != 0) {

    } else {
        ((paf::PhHandler *) (D_0003089C->unkA4))->paf::PhHandler::KillTimerCB(0x78);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009114);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009248);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EA8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A64);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017A78);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EB8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EE0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017AD8);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029EF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F18);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B38);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F28);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F50);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017B94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F60);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F88);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017BF0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029F98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FCC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FE4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017C70);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029FF4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A01C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017CD0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A02C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A058);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017D3C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A070);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A098);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017DA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A0A4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001DBCC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000726C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009450);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009530);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007554);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000961C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_000120FC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009810);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007880);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009CC8);

void func_00009D4C(void) {
    if (func_00015B4C(D_0003089C) == 0) {

    } else if (((VshMainVt *)((VshMainVer152 *)D_0003089C)->unk328)->fn58() != 0) {
        func_00007CDC(0);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009DA8);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007BE0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00009E44);

void func_00012C4C(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_000184DC(D_0003089C);
        }
    }
    func_00013170(2);
}

void func_00012C84(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_0000C4DC(D_0003089C);
        }
    }
    func_00013170(3);
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007CDC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00013080);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00007EA0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_00013170);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A328);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A338);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A34C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A358);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A364);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A378);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A388);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A398);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3D0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3E4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3F4);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A1AC);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A548_v150);
#endif

#if FW_VERSION < 201
void func_00013668(void) {
    func_00015950(D_0003089C);
}
#endif

#if FW_VERSION == 152
void func_0000A658(s32 arg0, M2C_UNK arg1) {
    s32 temp_v1;
    s32 var_a3;

    var_a3 = arg0;
    if ((D_0003089C->unk58 == 8) & (arg0 == 3)) {
        temp_v1 = D_0003089C->unk64;
        var_a3 = (temp_v1 >= 0) ? temp_v1 : var_a3;
    }
    ((paf::PhXmBar *)D_0003089C->unkA8)->Redraw(var_a3, arg1);
}
#endif

#if FW_VERSION == 100
void func_000082CC(s32 a, s32 b) {
    D_0003089C->xmbar->Redraw(a, b);
    func_0000840C(10);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/vshmain_c1", func_000082CC);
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
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00008304);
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
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000837C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A70C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A71C);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A70C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A71C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A70C);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A71C);
#endif

#if FW_VERSION < 201
namespace paf {
struct PhXmList840C : public PhXmList {
    void ArrowMove(const vec4 &, f32, f32);
    void SetArrowAlpha(f32, f32, f32);
};
struct PhXmBar840C {
    u8 pad0[0x338];
    s32 curList;
    u8 pad33C[0x360 - 0x33C];
    PhXmList840C **lists;
    inline PhXmList840C *CurList() {
        return *(PhXmList840C **)((char *)lists + (curList << 2));
    }
};
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000840C(s32 mode) {
    switch (mode) {
    case 0:
        D_0003089C->xmbar->SetTopLabelAlpha(1.0f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-130.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectOut(200.0f);
        D_0003089C->xmbar->IconMove(vec4(0.0f, 0.0f, 0.0f, 1.0f), 100.0f, 0.0f, false);
        break;
    case 1:
        D_0003089C->xmbar->SetTopLabelAlpha(1.0f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-190.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectIn(200.0f, 48.0f, 0.0f);
        D_0003089C->xmbar->IconMove(vec4(0.0f, 0.0f, 0.0f, 1.0f), 100.0f, 0.0f, false);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(48.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        break;
    case 2:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-240.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectIn(200.0f, 48.0f, 0.0f);
        break;
    case 3:
        func_0000840C(2);
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 160.0f, 40.0f);
        D_0003089C->xmbar->IconMove(vec4(-40.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f, false);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(-10.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(8.0f, 0.0f, 0.0f, 1.0f), 200.0f, 80.0f);
        break;
    case 4:
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-280.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 5:
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->BlinkEnd(10.0f);
        D_0003089C->xmbar->SetOtherTopAlpha(0.5f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-165.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 6:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 160.0f, 40.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-240.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 7:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 160.0f, 40.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-280.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 8:
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-260.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 9:
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-330.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 10:
        D_0003089C->xmbar->ShowFade(200.0f, 0.0f);
        if (D_0003089C->unk48 != 0) {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(1.0f, 200.0f, 0.0f);
            if (D_0003089C->unk48 == 3) {
                func_0000840C(3);
            }
        }
        return;
    case 11:
        D_0003089C->xmbar->HideFade(200.0f, 0.0f);
        if (D_0003089C->unk48 != 0) {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(0.0f, 200.0f, 0.0f);
        }
        return;
    case 12:
        D_0003089C->xmbar->SetFade(0.2f, 200.0f, 0.0f);
        if (D_0003089C->unk48 != 0) {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(0.0f, 200.0f, 0.0f);
        }
        return;
    case 13:
        D_0003089C->xmbar->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
        return;
    default:
        return;
    }
    D_0003089C->unk48 = mode;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000840C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00013780(void) {
    return ((VshMainVer150_48 *)D_0003089C)->unk48;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000AE84);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00013780);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A4A0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00013780);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A4A0);
#endif

#if FW_VERSION == 100
void func_00008AD0(s32 idx, s32 mode, float f) {
    s32 item = 0;
    if (mode != 0) {
        if (mode != 1) {
            return;
        }
        paf::PhXmBar *bar = D_0003089C->xmbar;
        if (idx >= 0 && idx < bar->numColumns) {
            item = (*(paf::PhXmBar **) ((u8 *) bar->columns + (idx << 2)))->unk330;
        } else {
            item = -1;
        }
        item--;
    }
    if (f == D_00029C94) {
        D_0003089C->xmbar->AnimIconStop(idx, item);
    } else {
        D_0003089C->xmbar->AnimIconPlay(idx, item, f);
    }
}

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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014154);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000B0F0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000B158);

void func_0000B1BC(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 == 0) {
        D_0003089C->unk24 = (s32) (D_0003089C->unk24 | 2);
    }
    func_00012304((s32) D_0003089C, temp_a0);
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000B1F8);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014154);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000B0F0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000B158);

void func_0000B1BC(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 == 0) {
        D_0003089C->unk24 = (s32) (D_0003089C->unk24 | 2);
    }
    func_00012304((s32) D_0003089C, temp_a0);
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000B1F8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014154);

s32 func_0000B0F0(s32 arg0) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = ((VshMainObj *)D_0003089C->unkA4)->unk338;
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

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000B158);

void func_0000B1BC(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 == 0) {
        D_0003089C->unk24 = (s32) (D_0003089C->unk24 | 2);
    }
    func_00012304((s32) D_0003089C, temp_a0);
}

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000B1F8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014154);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A678);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A6E0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A71C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014154);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A678);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A6E0);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A71C);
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
        func_0000C7D8((MgrC7D8 *)D_0003089C, 0, arg);
        break;
    case 2:
        func_0000C7D8((MgrC7D8 *)D_0003089C, 7, arg);
        break;
    case 3:
        func_0000C7D8((MgrC7D8 *)D_0003089C, 3, arg);
        break;
    case 4:
        break;
    }
}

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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014348);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000B2F0);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014348);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000B2F0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014348);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000B2F0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014348);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A800);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014348);

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A800);
#endif

#if FW_VERSION == 100
// symbol: func_00014488

void func_00014488(void) {
    delete D_0003089C;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014488);

Str_0000F020::~Str_0000F020() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014488);

Str_0000F020::~Str_0000F020() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014488);

Str_0000F020::~Str_0000F020() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014488);

Str_0000F020::~Str_0000F020() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c1", func_00014488);

Str_0000F020::~Str_0000F020() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 100
VStr &VStr::Append(const char *s, s32 n) {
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

VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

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

#if FW_VERSION == 152
void VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    Assign(s, n);
}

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

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A9F8);

void func_00009100(M2C_UNK **arg0) {
    *arg0 = &D_0002A540;
    operator delete((void *) ((s32) arg0));
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A540);
#endif

#if FW_VERSION == 151
void VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    Assign(s, n);
}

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

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A9F8);

void func_00009100(M2C_UNK **arg0) {
    *arg0 = &D_0002A540;
    operator delete((void *) ((s32) arg0));
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A540);
#endif

#if FW_VERSION == 150
void VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    Assign(s, n);
}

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

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A9F8);

void func_00009100(M2C_UNK **arg0) {
    *arg0 = &D_0002A540;
    operator delete((void *) ((s32) arg0));
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A540);
#endif

#if FW_VERSION == 103
void VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    Assign(s, n);
}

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

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A9F8);

void func_00009100(M2C_UNK **arg0) {
    *arg0 = &D_0002A540;
    operator delete((void *) ((s32) arg0));
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A540);
#endif

#if FW_VERSION == 102
void VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    Assign(s, n);
}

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

INCLUDE_ASM("nonmatchings/vshmain_c1", func_0000A9F8);

void func_00009100(M2C_UNK **arg0) {
    *arg0 = &D_0002A540;
    operator delete((void *) ((s32) arg0));
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A540);
#endif

#if FW_VERSION == 100
Class_0002A540::~Class_0002A540() {
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00018114);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A540);
#endif
