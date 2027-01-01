/* lang: c++ */
/* cst[100,103,150,152]: unmerged */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"
#include "likely.h"

/* the module's instance of the paf smart pointer for Rc_00003814 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003814>::AddRef();

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/photo_plugin", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_00031AF0;
extern crt_func_t *D_00031744;
extern char D_0002E518[];
extern char D_00031AF4[];
extern void *D_0002E514[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_00031AF0)
        return;
    while ((f = *D_00031744)) {
        D_00031744++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_0002E518);
    D_00031AF0 = 1;
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_0002E518, D_00031AF4);
    if (D_0002E514[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_0002E514);
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_0000015C(*arg1);
    return 0;
}

s32 module_stop(void) {
    func_0002D248();
    return 0;
}

#if FW_VERSION < 350
void func_0000015C(paf::Module *arg0) {
    arg0->SetInterface(1, (void*) ((s32) &D_00031750));
}
#else
void func_0000015C(paf::Module *arg0) {
    arg0->SetInterface(1, (void*) ((s32) &D_00032B78));
}
#endif

#if FW_VERSION == 100
// symbol: func_00000180

extern "C" void func_00000180(s32 widget, PhotoEvent *event) {
    PhotoMode *t;

    if (event->type != 0x401) {
        return;
    }
    if (event->unk0C != 0) {
        return;
    }
    if (PhGetSlideShow() != NULL) {
        func_00020F80(0);
    } else if (D_00031B40 != NULL) {
        func_00004028((M2C_UNK **) D_00031B40);
        if (D_00031B40 != NULL) {
            delete D_00031B40;
        }
        D_00031B40 = NULL;
    }
    if (__builtin_expect(D_00031B44 != 0, 0)) {
        func_00020250((void *) D_00031B44);
        operator delete((void *) D_00031B44);
        D_00031B44 = 0;
    }
    if (__builtin_expect(D_00031B3C != NULL, 0)) {
        func_0000E904((PhListOwner2 *) D_00031B3C, 1);
        if (D_00031B3C != NULL) {
            delete D_00031B3C;
        }
        D_00031B3C = NULL;
    }
    if (__builtin_expect(D_00031B38 != NULL, 0)) {
        func_0000F680(D_00031B38, 1);
        if (D_00031B38 != NULL) {
            delete D_00031B38;
        }
        D_00031B38 = NULL;
    }
    if (__builtin_expect(D_000248E8 != NULL, 1)) {
        D_000248E8->Term();
        D_000248E8 = NULL;
    }
    func_00011714();
    t = (PhotoMode *) func_00012DE4();
    if (t != NULL) {
        t->cb(2);
    }
}
#else
#if FW_VERSION < 201
extern "C" void func_00000180(s32 widget, PhotoEvent *event) {
    if (event->type != 0x401) {
        return;
    }
    if (event->unk0C != 0) {
        return;
    }
    bool viewing = D_00031B40 != NULL;
    bool barHidden = false;
    if (D_00031B40 != NULL && D_00031B40->unk1C != 0) {
        barHidden = true;
    }
    if (PhGetSlideShow() != NULL) {
        func_00020F80(0, 1);
    } else if (D_00031B40 != NULL) {
        func_00003C40(D_00031B40);
        delete D_00031B40;
        D_00031B40 = NULL;
    }
#if FW_VERSION >= 150
    bool enter = false;
    bool back = false;
#endif
    if (D_00031B44 != 0) {
#if FW_VERSION >= 150
        back = true;
#endif
        func_00020250((void *) D_00031B44);
        operator delete((void *) D_00031B44);
        D_00031B44 = 0;
    }
    if (D_00031B48 != NULL) {
#if FW_VERSION >= 150
        back = true;
#endif
        D_00031B48->Term();
        operator delete(D_00031B48);
        D_00031B48 = NULL;
    }
#if FW_VERSION < 150
    D_00031B30->PageClose("delete_page");
    D_00031B30->PageClose("error_dialog_page");
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
#else
    if (D_00031B30->FindWidget("delete_page") != NULL) {
        enter = true;
        back = true;
    }
    D_00031B30->PageClose("delete_page");
    if (D_00031B30->FindWidget("error_dialog_page") != NULL) {
        back = true;
    }
    D_00031B30->PageClose("error_dialog_page");
    if (enter) {
        vsh::ShowButtonNavigation_Enter(false);
    }
    if (back) {
        vsh::ShowButtonNavigation_Back(false);
    }
#endif
    if (D_00031B3C != NULL) {
        func_0000E904((PhListOwner2 *) D_00031B3C, 0);
        delete D_00031B3C;
        D_00031B3C = NULL;
    }
    if (D_00031B38 != NULL) {
        func_0000F680(D_00031B38, 0);
        delete D_00031B38;
        D_00031B38 = NULL;
    }
    if (likely(D_000248E8 != NULL)) {
        func_0001B8BC();
    }
    func_00011714();
    if (viewing) {
        paf::View *host = (paf::View *) paf::View::Find(D_0002E540);
        if (host != NULL) {
            PhHostIface *i = (PhHostIface *) host->GetInterface(1);
            if (i != NULL) {
                if (barHidden) {
                    i->ShowTime(1, 200.0f);
                }
                i->ShowBar(1, 200.0f);
            }
        }
    }
    PhotoMode *t = (PhotoMode *) func_00012DE4();
    if (t != NULL) {
        t->cb(2);
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00000180);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E540);
#endif

#if FW_VERSION < 201
// symbol: func_00000300
extern "C" void scePaf_98A6C193(paf::PhXmList *l, const paf::SurfaceRCPtr<paf::Surface> &tex,
                     const paf::SurfaceRCPtr<paf::Surface> &tex2, const vec4 &a, const vec4 &b, int x, int y);
extern "C" void func_00000300(paf::PhWidget *w);
#endif

#if FW_VERSION == 103
extern "C" void func_00000300(paf::PhWidget *w) {
    paf::View *v = paf::View::Find(D_0002E540);
    if (v != NULL) {
        paf::PhXmList *l = PHOTO_WIDGET_CAST(paf::PhXmList, w);
        paf::SurfaceRCPtr<paf::Surface> tex = v->GetTexture("tex_playing");
        paf::SurfaceRCPtr<paf::Surface> tex2 = v->GetTexture("tex_playing_shadow");

        scePaf_98A6C193(l, tex, tex2, vec4(-1.0f, -1.0f, -1.0f, -1.0f),
                        vec4(-1.0f, -1.0f, -1.0f, -1.0f), 60, 30);
    }
}

INCLUDE_RODATA("nonmatchings/photo_plugin", D_00023E70);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EE7C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EE80);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EE90);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EE98);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEAC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEC4);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EED0_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EED0_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EED0_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEDC);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEEC_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEEC_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEEC_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF00);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF18);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF30);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF44);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF5C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF74);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF8C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EFA0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EFC0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EFFC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F008);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F020);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F028);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F030);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F038);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F08C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F0A8);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F320_v352);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F32C_v352);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F330_v352);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F334_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F320_v351);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F32C_v351);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F330_v351);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F334_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F320_v350);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F32C_v350);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F330_v350);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F334_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F394);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F3A0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F3C4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F3D4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F538);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E4E4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F810);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E514);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E518);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/photo_plugin", func_000001BC);
#endif

#if FW_VERSION == 100
void func_00000300(paf::PhWidget *w) {
    paf::PhXmList *l = PHOTO_WIDGET_CAST(paf::PhXmList, w);
    paf::SurfaceRCPtr<paf::Surface> tex = D_00031B30->GetTexture("tex_listitem_playing");
    paf::SurfaceRCPtr<paf::Surface> none(0);

    scePaf_98A6C193(l, tex, none, vec4(-1.0f, -1.0f, -1.0f, -1.0f),
                    vec4(-1.0f, -1.0f, -1.0f, -1.0f), 60, 30);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00000300(paf::PhWidget *w) {
    paf::PhXmList *l = PHOTO_WIDGET_CAST(paf::PhXmList, w);
    if (l != NULL) {
        l->SetItemType(3, 0xFFFF);
        paf::View *v = paf::View::Find(D_0002E540);
        if (v != NULL) {
            paf::SurfaceRCPtr<paf::Surface> tex = v->GetTexture("tex_playing");
            paf::SurfaceRCPtr<paf::Surface> tex2 = v->GetTexture("tex_playing_shadow");

            scePaf_98A6C193(l, tex, tex2, vec4(-1.0f, -1.0f, -1.0f, -1.0f),
                            vec4(-1.0f, -1.0f, -1.0f, -1.0f), 60, 30);
        }
    }
}
#endif

#if FW_VERSION < 250
void func_000004EC(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00000180), (void*) (0));
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/photo_plugin", func_000004EC);
#endif

#if FW_VERSION == 103
void func_00000678(s32 widget, PhotoObj *event, void * arg) {
    if (((u32) (u32)event->unk08 >> 8) & 0x80) {
        return;
    }
    if ((event->unk08 & 0xFF) != 0x1A) {
        paf::View *v = paf::View::Find(D_0002E540);
        if (v != NULL) {
            v->PlaySound(D_00023E70);
        }
    }
    if (D_00031B38 == NULL) {
        return;
    }
    D_00031B38->OnEvent(widget, event, arg);
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E540);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00000518);
#endif

#if FW_VERSION != 103
void func_00000678(s32 widget, PhotoObj *event, void * arg) {
    if ((((u32) (u32)event->unk08 >> 8) & 0x80) || (D_00031B38 == NULL)) {
        return;
    }
    D_00031B38->OnEvent(widget, event, arg);
}
#endif

void func_000006D4(s32 a, s32 b, s32 c) {
    if (D_00031B38 == NULL) {
        return;
    }
    D_00031B38->OnEvent2(a, b, c);
}

void func_00000724(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00031B38 == NULL) {

    } else {
        D_00031B38->OnItemEvent(arg0, (void *)arg1, arg2);
    }
}

void func_0000076C(s32 arg0, PhotoObj *arg1) {
    if ((((u32) (u32)arg1->unk08 >> 8) & 0x80) || (D_00031B38 == NULL)) {

    } else {
        func_0000C488((PhListOwner2 *)D_00031B38);
    }
}

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E540);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E570);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E57C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E594);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E5A8);

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00021D40);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E5C0);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E5DC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E5FC);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00022D20);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E604);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00021DA4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_00021DBC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_00021DD0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_00021DE8);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E624);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E638);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E650);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E674);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E690);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E6AC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E6CC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E6E8);

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E708);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E728);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00022DE0);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E73C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E750);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E760);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E778);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E78C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E7A0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E7B8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E7C8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E7E0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E7F4);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00022EC4);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E80C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E824);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E840);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E85C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E878);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E888);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E8A0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E8B8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E8D0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E8E8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E904);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E924);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E944);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E95C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E978);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E994);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E9B4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E9D8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002E9FC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EA20);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EA34);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EA48);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EA60);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EA74);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EA94);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EAB8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EAD0);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00022268);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EAE8);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EB00);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EB14);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EB28);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EB40);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EB58);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EB70);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EB84);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EB98);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EBA8);

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EBBC);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EBD0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EBF8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EC20);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EC34);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EC48);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EC5C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EC70);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EC8C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002ECA0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002ECB8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002ECD4);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00022454);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_00022470);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002ECE8);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002ED0C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002ED20);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_000233B8);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002ED38);

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002ED54);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002ED6C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002ED88);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EDA8);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EDC0);
#endif

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EDE4);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EDEC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EDEC);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EDFC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EE00);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EE0C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EE14);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FD84);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EE18);
#endif

#if FW_VERSION == 100
void func_000007B0(s32 widget, PhotoObj *event) {
    paf::View *v;
    PhotoMode *t;

    if (((u32) (u32)event->unk08 >> 8) & 0x80) {
        return;
    }
    if (D_00031B38 != NULL) {
        func_0000F680(D_00031B38, 1);
        if (D_00031B38 != NULL) {
            delete D_00031B38;
        }
        D_00031B38 = NULL;
    }
    if (D_00031B40 == NULL) {
        if (__builtin_expect(D_000248E8 != NULL, 1)) {
            D_000248E8->Term();
            D_000248E8 = NULL;
        }
        func_00011714();
    }
    v = (paf::View *) paf::View::Find(D_0002E540);
    if (v != NULL) {
        v->PlaySound(D_0002E570);
    }
    t = (PhotoMode *) func_00012DE4();
    if (t != NULL) {
        if (D_00031B40 != NULL) {
            t->cb(3);
            t->Fade(1, 1, 0.5f);
        } else {
            t->cb(2);
        }
    }
}
#else
#if FW_VERSION < 201
void func_000007B0(s32 widget, PhotoObj *event) {
    paf::View *v;
    PhotoMode *t;

    if (((u32) (u32)event->unk08 >> 8) & 0x80) {
        return;
    }
    if (D_00031B38 != NULL) {
        func_0000F680(D_00031B38, 1);
        if (D_00031B38 != NULL) {
            delete D_00031B38;
        }
        D_00031B38 = NULL;
    }
    v = (paf::View *) paf::View::Find(D_0002E540);
    if (v != NULL) {
        v->PlaySound(D_0002E570);
    }
    t = (PhotoMode *) func_00012DE4();
    if (t != NULL) {
        if (D_00031B40 != NULL) {
            t->cb(3);
            t->Fade(1, 1, 0.5f);
        } else {
            t->cb(2);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_000007B0);
#endif
#endif

#if FW_VERSION == 103
void func_00000890(s32 widget, PhotoObj *event, void * arg) {
    if (((u32) (u32)event->unk08 >> 8) & 0x80) {
        return;
    }
    if ((event->unk08 & 0xFF) != 0x1A) {
        paf::View *v = paf::View::Find(D_0002E540);
        if (v != NULL) {
            v->PlaySound(D_00023E70);
        }
    }
    if (D_00031B3C == NULL) {
        return;
    }
    D_00031B3C->OnEvent(widget, event, arg);
}
#else
void func_00000890(s32 widget, PhotoObj *event, void * arg) {
    if ((((u32) (u32)event->unk08 >> 8) & 0x80) || (D_00031B3C == NULL)) {
        return;
    }
    D_00031B3C->OnEvent(widget, event, arg);
}
#endif

void func_000008EC(s32 a, s32 b, s32 c) {
    if (D_00031B3C == NULL) {
        return;
    }
    D_00031B3C->OnEvent2(a, b, c);
}

void func_0000093C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00031B3C == NULL) {

    } else {
        D_00031B3C->OnItemEvent(arg0, (void *)arg1, arg2);
    }
}

void func_00000984(s32 arg0, PhotoObj *arg1) {
    if ((((u32) (u32)arg1->unk08 >> 8) & 0x80) || (D_00031B3C == NULL)) {

    } else {
        func_0000C488((PhListOwner2 *)D_00031B3C);
    }
}

void func_000009C8(s32 widget, PhotoObj *event) {
    paf::View *v;

    if (((u32) (u32)event->unk08 >> 8) & 0x80) {
        return;
    }
    if (D_00031B3C == NULL) {
        return;
    }
    func_0000E904((PhListOwner2 *) D_00031B3C, 1);
    delete D_00031B3C;
    D_00031B3C = NULL;
    v = (paf::View *) paf::View::Find(D_0002E540);
    if (v != NULL) {
        v->PlaySound(D_0002E570);
    }
}

#if FW_VERSION < 201
void func_000009D0(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00000180), (void*) (0));
}
#endif

#if FW_VERSION == 103
extern "C" void func_00003E9C(M2C_UNK **);
#endif

#if FW_VERSION < 201
void func_000009FC(s32 widget, PhotoObj *event) {
    paf::View *v;

    if (((u32) (u32)event->unk08 >> 8) & 0x80) {
        return;
    }
    if (PhGetSlideShow() != NULL) {
#if FW_VERSION >= 103
        func_00020F80(0, 0);
#else
        func_00020F80(0);
#endif
    } else if (D_00031B40 != NULL) {
#if FW_VERSION == 100
        func_00004028((M2C_UNK **) D_00031B40);
#elif FW_VERSION == 103
        func_00003E9C((M2C_UNK **) D_00031B40);
#else
        func_00017AA0((struct Unk_func_00017AA0_0 *) D_00031B40);
#endif
        delete (PhOwned *) D_00031B40;
        D_00031B40 = NULL;
    }
    v = (paf::View *) paf::View::Find(D_0002E540);
    if (v != NULL) {
        v->PlaySound(D_0002E570);
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00000A64);
#endif

#if FW_VERSION < 201
void func_00000B28(s32 arg0, PhotoObj *arg1) {
    if ((((u32) (u32)arg1->unk08 >> 8) & 0x80) || (D_00031B40 == NULL)) {

    } else {
        func_0001D144(D_00031B40);
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00000B28);
#endif

#if FW_VERSION < 150
// symbol: func_00000B78
extern const char D_0002E57C[];

extern "C" void func_00000B78(paf::PhWidget *w) {
    float tw = 226.0f;
    paf::PhText *t = PHOTO_WIDGET_CAST(paf::PhText, w);

    if (t != NULL) {
        tw = t->GetTextWidth();
        if (tw > 226.0f) {
            tw = 226.0f;
        }
    }
    paf::PhWidget *icon = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E57C);
    if (icon != NULL) {
        float iw = icon->unk1FE != 0 ? 42.0f : 0.0f;
        float x = ((iw + 12.0f) - tw) * 0.5f;
        vec4 p = w->GetPos(NULL, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        w->SetPos(vec4(x, p.y, 0.0f, 1.0f));
        if (icon->unk1FE != 0) {
            icon->SetPos(vec4(x - (iw * 0.5f + 12.0f), 0.0f, 0.0f, 1.0f));
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char D_0002E57C[];

extern "C" void func_00000B78(paf::PhWidget *w) {
    float tw = 226.0f;
    paf::PhText *t = PHOTO_WIDGET_CAST(paf::PhText, w);

    if (t != NULL) {
        tw = t->GetTextWidth();
        if (tw > 226.0f) {
            tw = 226.0f;
        }
    }
    paf::PhWidget *icon = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E57C);
    if (icon != NULL) {
        float iw = icon->unk1FE != 0 ? 42.0f : 0.0f;
        float x = ((iw + 12.0f) - tw) * 0.5f;
        vec4 p = w->GetPos(NULL, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        w->SetPos(vec4(x, p.y, 0.0f, 1.0f));
        if (icon->unk1FE != 0) {
            icon->SetPos(vec4(x - (iw * 0.5f + 12.0f), 0.0f, 0.0f, 1.0f));
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00000B78);
#endif

void func_00000D2C(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00000B78), (void*) (0));
}

#if FW_VERSION < 201
void func_00000D58(PhotoVt **arg0) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn6C)(arg0, 0x2F, 3);
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00000D58);
#endif

#if FW_VERSION < 150
// symbol: func_00000D80
extern const char D_0002E594[];
extern const char D_0002E5A8[];

extern "C" void func_00000D80(paf::PhWidget *w) {
    float tw = 0.0f;
    paf::PhText *t = PHOTO_WIDGET_CAST(paf::PhText, w);

    if (t != NULL) {
        tw = t->GetTextWidth();
    }
    paf::PhWidget *a = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E594);
    paf::PhWidget *b = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E5A8);
    if ((a != NULL) & (b != NULL)) {
        const vec4 *sz = (const vec4 *) &a->unk320;
        u8 f = b->unk1FE;
        vec4 s = *sz;
        float x = 0.0f;
        if (f != 0) {
            x = 19.0f;
        }
        a->SetSize(vec4(x + tw + 6.0f, s.y, s.z, 1.0f));
    }
}
#endif

#if FW_VERSION == 150
extern const char D_0002E594[];
extern const char D_0002E5A8[];

extern "C" void func_00000D80(paf::PhWidget *w) {
    float tw = 0.0f;
    paf::PhText *t = PHOTO_WIDGET_CAST(paf::PhText, w);

    if (t != NULL) {
        tw = t->GetTextWidth();
    }
    paf::PhWidget *a = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E594);
    paf::PhWidget *b = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E5A8);
    if ((a != NULL) & (b != NULL)) {
        const vec4 *sz = (const vec4 *) &a->unk320;
        u8 f = b->unk1FE;
        vec4 s = *sz;
        float x = 0.0f;
        if (f != 0) {
            x = 19.0f;
        }
        a->SetSize(vec4(x + tw + 6.0f, s.y, s.z, 1.0f));
    }
}
#endif

#if FW_VERSION == 152
extern const char D_0002E5A8[];
extern const char D_0002E594[];

extern "C" void func_00000D80(paf::PhWidget *w) {
    float tw = 0.0f;
    paf::PhText *t = PHOTO_WIDGET_CAST(paf::PhText, w);

    if (t != NULL) {
        tw = t->GetTextWidth();
    }
    paf::PhWidget *a = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E594);
    paf::PhWidget *b = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E5A8);
    if ((a != NULL) & (b != NULL)) {
        const vec4 *sz = (const vec4 *) &a->unk320;
        u8 f = b->unk1FE;
        vec4 s = *sz;
        float x = 0.0f;
        if (f != 0) {
            x = 19.0f;
        }
        a->SetSize(vec4(x + tw + 6.0f, s.y, s.z, 1.0f));
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00000D80);
#endif

void func_00000EBC(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00000D80), (void*) (0));
}

#if FW_VERSION == 100
/* the wide string's dtor (VWStrC is Str_000038CC without the allocator argument) */

// symbol: func_00000EE8
#endif

#if FW_VERSION < 201
void func_00000EE8(paf::PhWidget *list, const PhItemPos *ip, s32 node) {
    u8 work[0x10];
#if FW_VERSION == 103 && PAF_P4_150 == 0
    s32 res = *(s32 *)((u8 *)D_00031B30 + 0x54);
#else
    s32 res = D_00031B30->resource;
#endif
    s32 item = ip->item;
    s32 child;
    const u16 *str;
    s32 len;

    PAF_Resource_DOMGetNodeChildByPos(res, node, item, &child);
    s32 data = PAF_Resource_DOMGetNodeData(child);
    s32 lang = paf::Framework::Instance()->unk90;
    PAF_Resource_ResolveRefWString(res, data, lang, work, &str, &len);
    list->vfuncB0(&PhWStrLocal(str).str, (item << 16) | 0xC8);
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00000EE8);
#endif

void func_00000FC0(void) {
}

#if FW_VERSION == 103
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#endif

#if FW_VERSION < 201
void func_00000FC8(s32 widget, PhotoObj *event) {
    u32 v = (u32)event->unk08;
    s32 p;

    if ((v >> 8) & 0x80) {
        return;
    }
    if ((v & 0xFF) != 0x1B) {
        paf::View *view = (paf::View *) paf::View::Find(D_0002E540);

        if (view != NULL) {
            view->PlaySound(D_0002E570);
        }
    }
    p = func_00012D5C();
    if (__builtin_expect(p != 0, 1)) {
#if FW_VERSION == 103
        func_0000C734((PhListPage *) p, 1);
#elif FW_VERSION >= 150
        func_0000C734((PhListPage *) p, 1);
#else
        func_0000D1D4(p);
#endif
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00000FC8);
#endif

#if FW_VERSION < 201
void func_00001038(s32 arg0, PhotoObj *arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;

    temp_v1 = arg1->unk0C;
    switch (temp_v1) {                              /* irregular */
    case 2:
        temp_v0 = func_00012D5C();
        if (temp_v0 != 0) {
            func_0000DDC0(temp_v0);
        }
        break;
    case 0:
        temp_v0_2 = func_00012D5C();
        if (temp_v0_2 != 0) {
            func_0000DBD0(temp_v0_2);
        }
        break;
    case 1:
        temp_v0_3 = func_00012D5C();
        if (temp_v0_3 != 0) {
            func_0000DF58(temp_v0_3);
        }
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00001038);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/photo_plugin", func_000010D8);
#endif

#if FW_VERSION < 201
void func_0000104C(s32 arg0, PhotoObj *arg1) {
    s32 temp_v0;

    if (arg1->unk0C != 0) {

    } else {
        temp_v0 = func_00012D5C();
        if (temp_v0 != 0) {
            func_0000D9C8(temp_v0);
        }
    }
}

void func_00001088(void) {
    void *p = (void *)func_00012D5C();

    if (p != NULL) {
        func_0000CAFC((PhListHolder *)p, 1);
    }
}

void func_000010B8(void) {
    void *p = (void *)func_00012D5C();

    if (p != NULL) {
        func_0000CAFC((PhListHolder *)p, 0);
    }
}

void func_000010E8(s32 arg0, PhotoObj *arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;

    temp_v1 = arg1->unk0C;
    switch (temp_v1) {                              /* irregular */
    case 2:
        temp_v0 = func_00012D5C();
        if (temp_v0 != 0) {
            func_0000DDC0(temp_v0);
        }
        break;
    case 0:
        temp_v0_2 = func_00012D5C();
        if (temp_v0_2 != 0) {
            func_0000D9C8(temp_v0_2);
        }
        break;
    case 1:
        temp_v0_3 = func_00012D5C();
        if (temp_v0_3 != 0) {
            func_0000DF58(temp_v0_3);
        }
        break;
    }
}
#endif

#if FW_VERSION == 103
void func_000011A0(s32 arg0, PhotoObj *arg1) {
    if ((((u32) (u32)arg1->unk08 >> 8) & 0x80) || (D_00031B40 == NULL)) {

    } else {
        func_0001D298(D_00031B40);
    }
}
#endif

#if FW_VERSION < 201
// symbol: func_00001038_v100
extern "C" void func_00001038_v100(paf::PhWidget *w, s32 *ev);
#endif

#if FW_VERSION == 100
void func_00001038_v100(paf::PhWidget *w, s32 *ev) {
    u32 k = ev[2];

    if ((k >> 8) & 0x80) {
        return;
    }
    if ((k & 0xFF) != 0x1B) {
        paf::View *v = (paf::View *) paf::View::Find(D_0002E540);
        if (v != NULL) {
            v->PlaySound(D_0002E570);
        }
    }
    if (D_00031B40 != NULL) {
        ((PhViewer *) D_00031B40)->CloseZoom();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/photo_plugin", func_000010F8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_000011A4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000011F4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00001244);
#endif

#if FW_VERSION >= 150
void func_000013C8(s32 arg0, PhotoObj *arg1) {
    if ((((u32) (u32)arg1->unk08 >> 8) & 0x80) || (D_00031B40 == NULL)) {

    } else {
        func_0001D298(D_00031B40);
    }
}
#endif

void func_0000140C(s32 widget, PhotoObj *event) {
    void *p;

    if (((u32) (u32)event->unk08 >> 8) & 0x80) {
        return;
    }
    p = (void *)D_00031DE0;
    if (p != NULL) {
        func_00021390((s32)p, -1);
        return;
    }
    if (D_00031B40 == NULL) {
        return;
    }
    func_0001B35C(D_00031B40);
}

void func_00001470(s32 widget, PhotoObj *event) {
    void *p;

    if (((u32) (u32)event->unk08 >> 8) & 0x80) {
        return;
    }
    p = (void *)D_00031DE0;
    if (p != NULL) {
        func_00021390((s32)p, 1);
        return;
    }
    if (D_00031B40 == NULL) {
        return;
    }
    func_0001B4E8(D_00031B40);
}

void func_000014D4(s32 arg0, PhotoObj *arg1) {
    if ((((u32) (u32)arg1->unk08 >> 8) & 0x80) || (D_00031B40 == NULL)) {

    } else {
        func_0001B778((s32) D_00031B40);
    }
}

#if FW_VERSION < 350
void func_00001518(s32 arg0, PhotoObj *arg1) {
    s32 temp_v0;

    if (((u32) (u32)arg1->unk08 >> 8) & 0x80) {

    } else {
        temp_v0 = ((s32) operator new((unsigned int) (1)));
        D_00031B44 = temp_v0;
        ((void (*)(s32))func_0001FFA8)(temp_v0);
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00001518);
#endif

#if FW_VERSION == 100
#define PH_CUR_X D_00024318
#endif

#if FW_VERSION == 103
extern "C" float D_00026358;
#define PH_CUR_X D_00026358
#endif

#if FW_VERSION == 150
extern "C" float D_00025168;
#define PH_CUR_X D_00025168
#endif

#if FW_VERSION == 152
extern "C" float D_000250B8_v152;
#define PH_CUR_X D_000250B8_v152
#endif

#if FW_VERSION < 201
void func_00001560(void) {
    PH_CUR_X = 480.0f;
    if (D_00031B40 == NULL) {
        return;
    }
    func_0001D0D8((s32)D_00031B40);
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00001560);
#endif

#if FW_VERSION >= 260
void func_000015B0(s32 arg0, s32 arg1) {
    func_00001640(arg0, 0, 1, arg1);
}

void func_000015D4(s32 arg0, s32 arg1) {
    func_00001640(arg0, 0, -1, arg1);
}

void func_000015F8(s32 arg0, s32 arg1) {
    func_00001640(arg0, -1, 0, arg1);
}

void func_0000161C(s32 arg0, s32 arg1) {
    func_00001640(arg0, 1, 0, arg1);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_00001640);
#endif

#if FW_VERSION < 201
extern "C" {
extern float D_00024318;
}
struct ChildList1ADC {
    s32 unk0;
    s32 count;
    s32 Size() const { return count; }
};
struct PhWidget1ADC : public paf::PhWidget {
    paf::PhWidget *GetParent() const { return *(paf::PhWidget **)((const char *)this + 0x1CC); }
    const ChildList1ADC &Children() const { return *(const ChildList1ADC *)((const char *)this + 0x1D8); }
};
struct VSlot0_1ADC {
    virtual s32 IsKindOf(const char *);
};

extern "C" void func_000015A4(paf::PhWidget *cur) {
    vec4 curPos = cur->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    if (PH_CUR_X == 480.0f) {
        PH_CUR_X = curPos.x;
    }
    paf::PhWidget *parent = cur->parent;
    paf::PhWidget *best = 0;
    paf::PhWidget *wrap = 0;
    float wrapDx = 480.0f;
    float bestDy = 272.0f;
    float bestDx = 480.0f;
    float wrapDy = 0.0f;
    for (s32 i = 0; i < parent->children.size(); i++) {
        paf::PhWidget *c = (paf::PhWidget *)parent->GetChild(i);
        if (c != cur && c->vIsInherit(paf::PhButton::WidgetType())) {
            vec4 pos = c->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
            float dx = (PH_CUR_X > pos.x) ? (PH_CUR_X - pos.x) : (pos.x - PH_CUR_X);
            if (curPos.y < pos.y) {
                float dy = pos.y - curPos.y;
                if (dy < bestDy || (dy == bestDy && dx < bestDx)) {
                    bestDy = dy;
                    bestDx = dx;
                    best = c;
                }
            } else if (best == 0) {
                float dy = curPos.y - pos.y;
                if (dy > wrapDy || (dy == wrapDy && dx < wrapDx)) {
                    wrapDy = dy;
                    wrapDx = dx;
                    wrap = c;
                }
            }
        }
    }
    paf::PhWidget *target = (best != 0) ? best : wrap;
    if (target != 0) {
        target->SetFocus(0, false);
        target->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
}

extern "C" void func_00001840(paf::PhWidget *cur) {
    vec4 curPos = cur->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    if (PH_CUR_X == 480.0f) {
        PH_CUR_X = curPos.x;
    }
    paf::PhWidget *parent = cur->parent;
    paf::PhWidget *best = 0;
    paf::PhWidget *wrap = 0;
    float wrapDx = 480.0f;
    float bestDy = 272.0f;
    float bestDx = 480.0f;
    float wrapDy = 0.0f;
    for (s32 i = 0; i < parent->children.size(); i++) {
        paf::PhWidget *c = (paf::PhWidget *)parent->GetChild(i);
        if (c != cur && c->vIsInherit(paf::PhButton::WidgetType())) {
            vec4 pos = c->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
            float dx = (PH_CUR_X > pos.x) ? (PH_CUR_X - pos.x) : (pos.x - PH_CUR_X);
            if (pos.y < curPos.y) {
                float dy = curPos.y - pos.y;
                if (dy < bestDy || (dy == bestDy && dx < bestDx)) {
                    bestDy = dy;
                    bestDx = dx;
                    best = c;
                }
            } else if (best == 0) {
                float dy = pos.y - curPos.y;
                if (dy > wrapDy || (dy == wrapDy && dx < wrapDx)) {
                    wrapDy = dy;
                    wrapDx = dx;
                    wrap = c;
                }
            }
        }
    }
    paf::PhWidget *target = (best != 0) ? best : wrap;
    if (target != 0) {
        target->SetFocus(0, false);
        target->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
}

extern "C" void func_00001ADC(paf::PhWidget *cur) {
    vec4 curPos = cur->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    paf::PhWidget *best = 0;
    paf::PhWidget *wrap = 0;
    float bestDist = 480.0f;
    float wrapDist = 0.0f;
    paf::PhWidget *parent = cur->parent;
    for (s32 i = 0; i < parent->children.size(); i++) {
        paf::PhWidget *c = (paf::PhWidget *)parent->GetChild(i);
        if (c != cur && c->vIsInherit(paf::PhButton::WidgetType())) {
            vec4 pos = c->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
            if (pos.y == curPos.y) {
                if (pos.x < curPos.x) {
                    float d = curPos.x - pos.x;
                    if (d < bestDist) {
                        bestDist = d;
                        best = c;
                    }
                } else if (best == 0) {
                    float d = pos.x - curPos.x;
                    if (d > wrapDist) {
                        wrapDist = d;
                        wrap = c;
                    }
                }
            }
        }
    }
    paf::PhWidget *target = (best != 0) ? best : wrap;
    if (target != 0) {
        target->SetFocus(0, false);
        vec4 tp = target->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        PH_CUR_X = tp.x;
    }
}

extern "C" void func_00001CF4(paf::PhWidget *cur) {
    vec4 curPos = cur->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    paf::PhWidget *best = 0;
    paf::PhWidget *wrap = 0;
    float bestDist = 480.0f;
    float wrapDist = 0.0f;
    paf::PhWidget *parent = cur->parent;
    for (s32 i = 0; i < parent->children.size(); i++) {
        paf::PhWidget *c = (paf::PhWidget *)parent->GetChild(i);
        if (c != cur && c->vIsInherit(paf::PhButton::WidgetType())) {
            vec4 pos = c->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
            if (pos.y == curPos.y) {
                if (curPos.x < pos.x) {
                    float d = pos.x - curPos.x;
                    if (d < bestDist) {
                        bestDist = d;
                        best = c;
                    }
                } else if (best == 0) {
                    float d = curPos.x - pos.x;
                    if (d > wrapDist) {
                        wrapDist = d;
                        wrap = c;
                    }
                }
            }
        }
    }
    paf::PhWidget *target = (best != 0) ? best : wrap;
    if (target != 0) {
        target->SetFocus(0, false);
        vec4 tp = target->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        PH_CUR_X = tp.x;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_000015A4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00001840);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00001ADC);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00001CF4);
#endif

#if FW_VERSION < 150
// symbol: func_00001BB0
extern const char D_00021D40[];

void func_00001BB0(const char *name, float alpha) {
    Str_0000389C s(name);
    Str_0000389C n = s + D_00021D40;
    paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(n.buf);

    if (w != NULL) {
        w->SetColor(vec4(1.0f, 1.0f, 1.0f, alpha));
    }
}
#endif

#if FW_VERSION < 201
extern const char D_0002E5DC[];
extern const char D_0002E5FC[];
extern const char D_00022D20[];

struct VWAlloc24D4 {
    ~VWAlloc24D4() {}
};

struct WStr24D4 {
    Str_000038CC str;
    WStr24D4(const u16 *s, const VWAlloc24D4 &a = VWAlloc24D4()) : str(Str_000038CC::NoInit()) {
        str.buf = &PRX_ZERO_W;
        str.len = 0;
        str.Assign(s);
    }
};

static inline Str_0000389C Cat24D4(const Str_0000389C &a, const Str_0000389C &b) {
    return *(Str_0000389C *)&Str_0000389C(a).Append(b.buf, b.len);
}
#endif

#if FW_VERSION < 150
extern "C" void func_00001CC4(paf::PhWidget *w) {
    w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    func_00001BB0(*(s32 *) ((u8 *) w + 4), 1.0f);

    paf::PhWidget *fw = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E5DC);
    paf::PhText *t = PHOTO_WIDGET_CAST(paf::PhText, fw);
    if (t != 0) {
        Str_0000389C name(w->name);
        s32 pos = func_0000372C((const VStr *) &name, D_0002E5FC, 0, sce_paf_private_strlen((s32) D_0002E5FC));
        Str_0000389C key = Cat24D4(Str_0000389C(D_00022D20), PhSub(&name, 0, pos));
        WStr24D4 text(scePaf_BB3CBD19(D_00031B30, key.buf, -1));
        t->vfuncB0(&text, 0);
    }

    if (D_00031B40 != 0) {
        func_0001D0BC((char *) D_00031B40, w->name);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char D_0002E5DC[];

extern "C" void func_00001CC4(paf::PhWidget *w) {
    w->vfunc50(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    w->KillTimerCB(0x1000002);

    paf::PhWidget *fw = D_00031B30->FindWidget(D_0002E5DC);
    paf::PhText *t = PHOTO_WIDGET_CAST(paf::PhText, fw);
    if (t != 0) {
        Str_0000389C name(w->name);
        s32 pos = func_0000372C((const VStr *) &name, D_0002E5FC, 0, sce_paf_private_strlen((s32) D_0002E5FC));
        Str_0000389C key = Cat24D4(Str_0000389C(D_00022D20), PhSub(&name, 0, pos));
        WStr24D4 text(scePaf_BB3CBD19(D_00031B30, key.buf, -1));
        t->vfuncB0(&text, 0);
    }

    if (D_00031B40 != 0) {
        func_0001D0BC((char *) D_00031B40, w->name);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00001F0C);
#endif

#if FW_VERSION < 150
void func_000020B8(paf::PhWidget *w) {
    w->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.7f));
    func_00001BB0((s32) w->name, 0.6f);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000020B8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    w->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.7f));
    w->KillTimerCB(0x1000002);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_000020B8);
#endif

#if FW_VERSION == 100
void func_00001F80(s32 arg0, PhotoObj *arg1) {
    if ((((u32) (u32)arg1->unk08 >> 8) & 0x80) || (D_00031B40 == NULL)) {

    } else {
        func_00006EA8((PhotoObj *)D_00031B40);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00002118);
#endif

void func_0000215C(s32 arg0, PhotoObj *arg1) {
    if ((((u32) (u32)arg1->unk08 >> 8) & 0x80) || (D_00031B40 == NULL)) {

    } else {
        func_000182F8(D_00031B40);
    }
}

void func_000021A0(s32 arg0, PhotoObj *arg1) {
    if ((((u32) (u32)arg1->unk08 >> 8) & 0x80) || (D_00031B40 == NULL)) {

    } else {
        func_0001BE10(D_00031B40);
    }
}

void func_000021E4(s32 arg0, PhotoObj *arg1) {
    if (!(((u32) (u32)arg1->unk08 >> 8) & 0x80)) {
        if (D_00031B40 == NULL) {

        } else {
            func_00017B5C(D_00031B40, 1);
        }
    }
}

void func_00002230(s32 arg0, PhotoObj *arg1) {
    if (!(((u32) (u32)arg1->unk08 >> 8) & 0x80)) {
        if (D_00031B40 == NULL) {

        } else {
            func_00017B5C(D_00031B40, -1);
        }
    }
}

void func_0000227C(s32 arg0, PhotoObj *arg1) {
    if (!(((u32) (u32)arg1->unk08 >> 8) & 0x80)) {
        if (D_00031B40 == NULL) {

        } else {
            func_00017B5C(D_00031B40, 0);
        }
    }
}

void func_000022C8(s32 arg0, PhotoObj *arg1) {
    if (!(((u32) (u32)arg1->unk08 >> 8) & 0x80)) {
        if (D_00031B40 == NULL) {

        } else {
            func_00017AD4(D_00031B40, 0);
        }
    }
}

void func_00002314(s32 arg0, PhotoObj *arg1) {
    if (!(((u32) (u32)arg1->unk08 >> 8) & 0x80)) {
        if (D_00031B40 == NULL) {

        } else {
            func_00017AD4(D_00031B40, 1);
        }
    }
}

void func_00002360(s32 arg0, PhotoObj *arg1) {
    if (!(((u32) (u32)arg1->unk08 >> 8) & 0x80)) {
        if (D_00031B40 == NULL) {

        } else {
            func_00017ECC(D_00031B40, 0);
        }
    }
}

void func_000023AC(s32 arg0, PhotoObj *arg1) {
    if (!(((u32) (u32)arg1->unk08 >> 8) & 0x80)) {
        if (D_00031B40 == NULL) {

        } else {
            func_00017ECC(D_00031B40, 1);
        }
    }
}

void func_000023F8(s32 arg0, PhotoObj *arg1) {
    if (!(((u32) (u32)arg1->unk08 >> 8) & 0x80)) {
        if (D_00031B40 == NULL) {

        } else {
            func_00017ECC(D_00031B40, 2);
        }
    }
}

void func_00002444(s32 arg0, PhotoObj *arg1) {
    if (!(((u32) (u32)arg1->unk08 >> 8) & 0x80)) {
        if (D_00031B40 == NULL) {

        } else {
            func_00017ECC(D_00031B40, 3);
        }
    }
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00002490);
#else
extern const char D_0002E604[];

extern "C" void func_000024D4(paf::PhWidget *w) {
    w->vfunc50(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    w->KillTimerCB(0x1000002);

    paf::PhWidget *fw = D_00031B30->FindWidget(D_0002E604);
    paf::PhText *t = PHOTO_WIDGET_CAST(paf::PhText, fw);
    if (t != 0) {
        Str_0000389C name(w->name);
        s32 pos = func_0000372C((const VStr *) &name, D_0002E5FC, 0, sce_paf_private_strlen((s32) D_0002E5FC));
        Str_0000389C key = Cat24D4(Str_0000389C(D_00022D20), PhSub(&name, 0, pos));
        WStr24D4 text(scePaf_BB3CBD19(D_00031B30, key.buf, -1));
        t->vfuncB0(&text, 0);
    }

    if (D_00031B40 != 0) {
        func_0001D0BC((char *) D_00031B40, w->name);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_000024D4);
#else
void func_00002704(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    w->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.7f));
    w->KillTimerCB(0x1000002);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00002704);
#endif

void func_00002764(s32 arg0, PhotoObj *arg1) {
    void *p;

    if (((u32) (u32)arg1->unk08 >> 8) & 0x80) {
        return;
    }
    p = (void *)D_00031DE0;
    if (p != NULL) {
        func_00021004((s32)p);
    }
}

#if FW_VERSION == 103
struct Pad27A0 {
    u8 pad0[8];
    u32 buttons;
};
extern "C" void func_0002106C(struct PhArrOwner *o, s32 on);
void func_000026B4(s32 arg0, Pad27A0 *pad) {
    if (((pad->buttons >> 8) & 0x80) == 0) {
        if (__builtin_expect(D_00031DE0 != NULL, 1)) {
            if (D_00031DE0->unk18 != 0) {
                func_0002106C(D_00031DE0, 1);
            } else {
                func_00021004((s32) D_00031DE0);
            }
        }
    }
}
#endif

#if FW_VERSION == 100
void func_000025C4(s32 widget, PhotoObj *event) {
    void *p;

    if (((u32) (u32)event->unk08 >> 8) & 0x80) {
        return;
    }
    p = (void *)D_00031DE0;
    if (p != NULL) {
        if (func_000120D0((s32)p) != 0) {
            func_0001202C((s32)p, 1);
        } else {
            func_00021004((s32)p);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Pad27A0 {
    u8 pad0[8];
    u32 buttons;
};
extern "C" void func_0002106C(struct PhArrOwner *o, s32 on);

void func_000027A0(s32 arg0, Pad27A0 *pad) {
    if (((pad->buttons >> 8) & 0x80) == 0) {
        if (__builtin_expect(D_00031DE0 != NULL, 1)) {
            if (D_00031DE0->unk18 != 0) {
                func_0002106C(D_00031DE0, 1);
            } else {
                func_00021004((s32) D_00031DE0);
            }
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_000027A0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000027FC);
#else
void func_000027FC(s32 arg0, PhotoObj *arg1) {
    if (((u32) (u32)arg1->unk08 >> 8) & 0x80) {

    } else {
#if FW_VERSION >= 103
        ((void (*)(s32, s32))func_00020F80)(0, 0);
#else
        func_00020F80(0);
#endif
    }
}
#endif

void func_00002838(s32 arg0, PhotoObj *arg1) {
    void *p;

    if (((u32) (u32)arg1->unk08 >> 8) & 0x80) {
        return;
    }
    p = (void *)D_00031DE0;
    if (p != NULL) {
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_00021450((struct PhArrOwner *) p);
#else
        func_00021450((s32)p);
#endif
    }
}

void func_00002874(s32 arg0, PhotoObj *arg1) {
    void *p;

    if (((u32) (u32)arg1->unk08 >> 8) & 0x80) {
        return;
    }
    p = (void *)D_00031DE0;
    if (p != NULL) {
        func_000214B8((s32)p);
    }
}

#if FW_VERSION < 350
void func_000028B0(paf::PhWidget *w) {
    paf::PhXmList *list = PHOTO_WIDGET_CAST(paf::PhXmList, w);

    if (list != 0) {
        list->SetItemType(8, 0xFFFF);
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_000028B0);
#endif

void func_00002914(void * arg0, PhotoObj *arg1) {
    s32 p = (s32) D_00031DE0;

    if (__builtin_expect(p != 0, 1)) {
        func_00021B78(p, arg1->unk0C);
    }
}

void func_00002940(void * arg0, PhotoObj *arg1) {
    s32 p = (s32) D_00031DE0;

    if (__builtin_expect(p != 0, 1)) {
        func_00021E58((PhListModel *)p, arg1->unk0C);
    }
}

#if FW_VERSION < 350
void func_0000296C(void) {
    if (D_00031B48 != NULL) {
        D_00031B48->Term();
        delete D_00031B48;
        D_00031B48 = NULL;
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000296C);
#endif

#if FW_VERSION == 100
void func_000027E8(s32 result) {
    paf::View *v;
    s32 p;

    if (result != -1) {
        return;
    }
    D_00031B30->PageClose(D_00021DA4);
    D_00031B30->PageActivate((void *) D_00031B30->GetTopPage());
    vsh::ShowButtonNavigation_Back(false);
    p = func_00012D5C();
    if (__builtin_expect(p != 0, 1)) {
        func_0000CD38(p, 0);
    }
    v = (paf::View *) paf::View::Find(D_0002E540);
    if (v != NULL) {
        v->PlaySound(D_0002E570);
    }
}

void func_00002884(paf::PhWidget *w) {
    paf::PhScene *scene = PHOTO_WIDGET_CAST(paf::PhScene, w);

    if (scene != NULL) {
        Str_000038CC msg(scePaf_BB3CBD19(D_00031B30, D_00021DBC, -1));

        sceVshCommonGui_1A6F3382(scene, &msg, 2, func_000027E8, 2, 0, 0);
    }
    vsh::ShowButtonNavigation_Back(true);
}

void func_0000293C(s32 close) {
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    if (close) {
        D_00031B30->PageClose(D_00021DD0);
        if (D_00031B40 != NULL) {
            func_0001B7B4(D_00031B40);
        }
    } else {
        if (D_00031B40 != NULL) {
            func_00007974((s32) D_00031B40);
        }
    }
}

void func_000029C4(paf::PhWidget *w) {
    paf::PhScene *scene = PHOTO_WIDGET_CAST(paf::PhScene, w);

    if (scene != NULL) {
        Str_000038CC msg(scePaf_BB3CBD19(D_00031B30, D_00021DE8, -1));

        sceVshCommonGui_1A6F3382(scene, &msg, 0, (void (*)(s32)) func_0000293C, 2, 1, 0);
    }
    vsh::ShowButtonNavigation_Enter(true);
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_000029B8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00002A40);
#else
void func_00002B54(void) {
#if FW_VERSION < 150
    paf::View *view;
#endif

    if (D_00031B44 != 0) {
        func_00020250((void *)D_00031B44);
        operator delete((void *)D_00031B44);
        D_00031B44 = 0;
    }
#if FW_VERSION < 150
    view = (paf::View *)paf::View::Find(D_0002E540);
    if (view != NULL) {
        view->PlaySound(D_0002E570);
    }
#endif
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00002B54);
#else
extern const char D_0002E690[];
extern const char D_0002E6AC[];
extern const char D_0002E6CC[];
extern const char D_0002E6E8[];

struct PhV94 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90();
    virtual void v94(s32, vec4 &);
};
#endif

#if FW_VERSION < 201
extern "C" void func_00002B98(PhV94 *arg0) {
    vec4 v0;
    arg0->v94(0x12, v0);

    paf::PhWidget *w1 = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E690);
    paf::PhWidget *w2 = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E6AC);
    paf::PhWidget *w3 = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E6CC);
    paf::PhWidget *w4 = (paf::PhWidget *) D_00031B30->FindWidget(D_0002E6E8);

    if (w1 != 0 && w2 != 0 && w3 != 0 && w4 != 0) {
        vec4 *p1 = (vec4 *) ((u8 *) w1 + 0x320);
        vec4 s1 = *p1;
#if FW_VERSION < 150
        float w = 237.0f - (v0.x + 4.0f);
#else
        float w = 201.0f - (v0.x + 4.0f);
#endif
        w1->SetSize(vec4(w, s1.y, s1.z, 1.0f));

        vec4 *p2 = (vec4 *) ((u8 *) w2 + 0x320);
        vec4 s2 = *p2;
#if FW_VERSION < 150
        w2->SetSize(vec4(w + 10.0f, s2.y, s2.z, 1.0f));
#else
        w2->SetSize(vec4(w + 5.0f, s2.y, s2.z, 1.0f));
#endif

        vec4 pos = w3->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
#if FW_VERSION < 150
        float x = 40.0f - (v0.x + 4.0f);
#else
        float x = 0.0f - (v0.x + 4.0f);
#endif
        w3->SetPos(vec4(x, pos.y, pos.z, 1.0f));
        w4->SetPos(vec4(x + 8.0f, pos.y - 3.0f, pos.z, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00002B98);
#endif

void func_00002E40(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00002B98), (void*) (0));
}

#if FW_VERSION < 201
void func_00002E6C(PhotoVt **arg0) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn6C)(arg0, 6, 9);
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00002E6C);
#endif

#if FW_VERSION < 201
void func_00002E94(PhotoVt **arg0) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn6C)(arg0, 6, 3);
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00002E94);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00002EBC);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00002EE8);
#endif

#if FW_VERSION < 201
void func_00002F10(paf::PhWidget *w) {
    paf::PhSpin *s = PHOTO_WIDGET_CAST(paf::PhSpin, w);

    if (s != NULL) {
        s->SetAnimTime(500.0f);
        s->vfunc80(10, 0x1B, 6.435f);
        s->SetStyle(10, 0x2B, false);
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00002F10);
#endif

#if FW_VERSION < 201
extern "C" {
extern Str_0000389C D_00024698;
extern char D_0002EDC0[];
}
struct Iface2B70 {
#if FW_VERSION < 150
    void *pad[8];
#else
    void *pad[9];
#endif
    void (*fn20)(s32, s32, float);
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00002B70(s32 mode) {
    Iface2B70 *iface = (Iface2B70 *)func_00012DE4();
    if (iface != 0 && D_00031B40 != 0 && *((u8 *)D_00031B40 + 0x1C) == 0) {
        iface->fn20(1, 1, 99.9f);
    }
    switch (mode) {
    case 0:
        if (D_000248E8 == 0) {
            Str_0000389C p(D_00024698);
            D_000248E8 = (PhotoTask *)new Class_00024F70(p);
        }
        ((void (*)(s32, s32, s32))func_0000C2A8)(0, 1, 0);
        break;
    case 1:
        if (__builtin_expect(D_000248E8 != 0, 1)) {
            ((void (*)(PhotoTask *, s32))func_00020EB8)(D_000248E8, 0);
        } else {
            {
                Str_0000389C p(D_00024698);
                D_000248E8 = (PhotoTask *)new Class_00024F70(p);
            }
            ((void (*)(PhotoTask *, s32))func_00020EB8)(D_000248E8, 0);
        }
        if (D_00031DE0 != NULL) {
            func_0000C548(0);
        } else {
            Str_000038CC msg(scePaf_BB3CBD19(D_00031B30, D_0002EDC0, -1));
            func_00010424((s32)&msg, func_00003384);
        }
        break;
    case 2:
        if (D_00031B40 != 0) {
            func_00007F60((s32)D_00031B40);
        }
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION < 150
#define CLOSE_LIST_2B70 func_00007F60
#else
#define CLOSE_LIST_2B70 func_0001C904
void func_0001C904(void *);
#endif
static inline void createRoot2B70() {
    Str_0000389C path(D_00024698);
    D_000248E8 = (PhotoTask *) new Class_00024F70(path);
}
/* what the option menu asks for: 0 the photo folder, 1 reload it, 2 close the list */
extern "C" s32 func_00002B70(s32 mode) {
    Iface2B70 *iface = (Iface2B70 *) func_00012DE4();
    if (iface != 0 && D_00031B40 != 0 && ((u8 *) D_00031B40)[0x1D] == 0) {
        iface->fn20(1, 1, 99.9f);
    }
    switch (mode) {
    case 0:
        if (D_000248E8 == 0) {
            createRoot2B70();
        }
        ((void (*)(s32, s32, s32, s32)) func_0000C2A8)(0, 1, 0, 1);
        break;
    case 1:
        if (D_000248E8 == 0) {
            createRoot2B70();
        }
        if (__builtin_expect(D_00031DE0 != NULL, 1)) {
            func_00020F80(0, 1);
        }
        ((void (*)(PhotoTask *, s32)) func_00020EB8)(D_000248E8, 0);
        if (D_00031DE0 != NULL) {
            func_0000C548(0);
        } else {
            vsh::MessageDialog *dialog;
            {
                Str_000038CC msg(scePaf_BB3CBD19(D_00031B30, D_0002EDC0, -1));
                dialog = func_00010424((s32) &msg, (void *) func_00003384);
            }
            dialog->GetBasePlane()->unk1D0->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00000180, 0);
        }
        break;
    case 2:
        if (D_00031B40 != 0) {
            CLOSE_LIST_2B70(D_00031B40);
        }
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00002FE8);
#else
void func_00003384(void) {
    PhotoMode *t;

#if FW_VERSION == 100
    vsh::ShowButtonNavigation_Back(false);
    func_0000C650();
#endif
    t = (PhotoMode *)func_00012DE4();
    if (t != NULL) {
        t->cb(2);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_00003384);
#endif

#if FW_VERSION < 150
// symbol: func_000033B4

void func_000033B4(paf::View *v) {
    bool b;

    D_00031B30 = v;
    paf::View *host = (paf::View *) paf::View::Find(D_0002E540);
    if (host != NULL) {
        PhHostIface *i = (PhHostIface *) host->GetInterface(1);
        if (i != NULL) {
            i->Attach((paf::View *) D_00031B30);
            i->Show((paf::View *) D_00031B30);
        }
    }
    D_00031B30->SetEventHandler((const paf::EventFunctionEntry *) D_0002432C);
    D_00031B30->SetInterface(1, D_0002431C);
    sceVshCommonUtil_741C9BE1(1, &b, 1);
    D_000246FC = b;
    func_0000FF48();
    vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
    vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
}
#else
#if FW_VERSION < 201
void func_000033B4(paf::View *v) {
    bool b;

    D_00031B30 = v;
    paf::View *host = (paf::View *) paf::View::Find(D_0002E540);
    if (host != NULL) {
        PhHostIface *i = (PhHostIface *) host->GetInterface(1);
        if (i != NULL) {
            i->Attach((paf::View *) D_00031B30);
            i->Show((paf::View *) D_00031B30);
        }
    }
    D_00031B30->unkA8 = 0;
    D_00031B30->SetEventHandler((const paf::EventFunctionEntry *) D_00025180);
    D_00031B30->SetInterface(1, D_0002516C);
    sceVshCommonUtil_741C9BE1(1, &b, 1);
    D_000246FC = b;
    func_0000FF48();
    vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
    vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_000033B4);
#endif
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_00002DF8);
#endif

#if FW_VERSION < 150
void func_00003224(paf::View *view) {
    paf::View::Argument arg = view->GetArg(D_0002EDE4);
    func_00002B70(arg);
    Str_0000389C &s = *(Str_0000389C *) arg.str;
    s.~Str_0000389C();
}
#endif

#if FW_VERSION == 103
extern "C" void func_000030E0(void) {
    bool b = D_000246FC;

    vsh::RebootSafeMemory::SetBlock((vsh::RebootSafeMemory::Block) 1, &b, 1);
    if (D_00031B40 != NULL) {
        if (D_00031B40->unk1C == 0) {
            PhotoMode *t = (PhotoMode *) func_00012DE4();
            if (t != NULL) {
                t->Fade(1, 1, 99.9f);
            }
        }
        if (PhGetSlideShow() != NULL) {
            func_00020F80(0, 1);
        } else {
            func_00003C40(D_00031B40);
            delete D_00031B40;
            D_00031B40 = NULL;
        }
        paf::View *host = (paf::View *) paf::View::Find(D_0002E540);
        if (host != NULL) {
            PhHostIface *i = (PhHostIface *) host->GetInterface(1);
            if (i != NULL) {
                i->ShowBar(1, 200.0f);
            }
        }
    }
    if (D_00031B3C != NULL) {
        func_0000E904((PhListOwner2 *) D_00031B3C, 0);
        delete D_00031B3C;
        D_00031B3C = NULL;
    }
    if (D_00031B38 != NULL) {
        func_0000F680(D_00031B38, 0);
        delete D_00031B38;
        D_00031B38 = NULL;
    }
    D_00031B30->PageClose(D_0002EDEC);
    if (likely(D_000248E8 != NULL)) {
        func_0001B8BC();
    }
    func_00011714();
    func_00011690();
    D_00031B30 = 0;
}

void func_000032A4(void) {

}
#endif

#if FW_VERSION < 201
// symbol: func_00003264
extern "C" void func_00003264(void);
#endif

#if FW_VERSION == 100
void func_00003264(void) {
    bool b = D_000246FC;
    PhotoMode *t;

    sceVshCommonUtil_2B8B7775(1, &b, 1);
    if (D_00031B40 != NULL) {
        if (((u8 *) D_00031B40)[0x1C] == 0) {
            t = (PhotoMode *) func_00012DE4();
            if (t != NULL) {
                t->Fade(1, 1, 99.9f);
            }
        }
        if (D_00031B40 != NULL) {
            delete D_00031B40;
        }
        D_00031B40 = NULL;
    }
    if (D_000248E8 != NULL) {
        D_000248E8->Term();
    }
    D_000248E8 = NULL;
    func_00011714();
    D_00031B30 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00002F24(paf::View *view) {
    paf::View *host = (paf::View *) paf::View::Find(D_0002E540);

    if (host == NULL) {
        return;
    }
    PhHostIface *i = (PhHostIface *) host->GetInterface(1);
    if (i != NULL && i->IsReady() == 0) {
        PhotoMode *t = (PhotoMode *) func_00012DE4();
        if (t != NULL) {
            t->cb(2);
        }
        return;
    }
    paf::View::Argument arg = view->GetArg(D_0002EDE4);
    func_00002B70(arg);
    Str_0000389C &s = *(Str_0000389C *) arg.str;
    s.~Str_0000389C();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_000034B0);
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 201
extern "C" void func_00003570(void) {
    bool b = D_000246FC;

    vsh::RebootSafeMemory::SetBlock((vsh::RebootSafeMemory::Block) 1, &b, 1);
    if (D_00031B40 != NULL) {
        if (D_00031B40->unk1C == 0) {
            PhotoMode *t = (PhotoMode *) func_00012DE4();
            if (t != NULL) {
                t->Fade(1, 1, 99.9f);
            }
        }
        if (PhGetSlideShow() != NULL) {
            func_00020F80(0, 1);
        } else {
            func_00003C40(D_00031B40);
            delete D_00031B40;
            D_00031B40 = NULL;
        }
        paf::View *host = (paf::View *) paf::View::Find(D_0002E540);
        if (host != NULL) {
            PhHostIface *i = (PhHostIface *) host->GetInterface(1);
            if (i != NULL) {
                i->ShowBar(1, 200.0f);
            }
        }
    }
    if (D_00031B3C != NULL) {
        func_0000E904((PhListOwner2 *) D_00031B3C, 0);
        delete D_00031B3C;
        D_00031B3C = NULL;
    }
    if (D_00031B38 != NULL) {
        func_0000F680(D_00031B38, 0);
        delete D_00031B38;
        D_00031B38 = NULL;
    }
    D_00031B30->PageClose(D_0002EDEC);
    if (likely(D_000248E8 != NULL)) {
        func_0001B8BC();
    }
    func_00011714();
    func_00011690();
    D_00031B30 = 0;
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin", func_00003570);
#endif
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0003015C);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FFAC);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FEBC);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FE04);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F758);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F748);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F240);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F238);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
namespace paf { void Sleep(int ms); }

void func_00003720(void) {
    while (D_000248E8 != NULL) {
        paf::Sleep(100);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00003720);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00003764);

void func_0000385C(void) {
    func_00003764(1, 0xFFFF);
}

void func_0000387C(void) {
    func_00003764(0, 0xFFFF);
}
#endif

#if FW_VERSION < 201
/* two path strings, constructed and destroyed by this TU's static initialization (func_00003764, called by
   _GLOBAL__I/_D func_0000385C/func_0000387C from .ctors/.dtors) */
Str_0000389C D_0002468C(D_0002EDFC);
Str_0000389C D_00024698(D_0002EE00);
#endif

#if FW_VERSION >= 201
Str_0000389C::~Str_0000389C() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

Str_000038CC::~Str_000038CC() {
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

VStrN func_0000394C(const VStr *s, s32 pos, s32 n) {
    VAlloc a;

    if (n == -1) {
        n = s->len - pos;
    }
    return VStrN(s->buf + pos, n);
}

VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen((s32) s);
    }
    return Assign(s, n);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_000039F8);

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

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", _ZN4VStr6AssignEPKci);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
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

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_00003884);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00003A6C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00003B08);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00003BCC);

s32 func_00003C90(PhotoObj *arg0) {
    s32 var_a0;
    u8 *temp_v0;
    u8 *var_v1;

    temp_v0 = (u8 *)arg0->unk04;
    var_a0 = 0;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0;
        if (*temp_v0 != 0) {
            do {
                var_v1 += 1;
                var_a0 += 1;
            } while (*var_v1 != 0);
        }
        var_a0 += 1;
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_00003CC8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00003DB4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00003E24);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00003F04);
#endif

#if FW_VERSION >= 201
Class_0002F158::Class_0002F158(s32 arg1) {
    this->unk8 = arg1;
    this->unk4 = 0;
    this->unkC = 0;
}

Class_0002F158::~Class_0002F158() {
    s32 temp_v1;

    temp_v1 = this->unk4;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        this->unk4 = 0;
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_00003EAC);

void func_00003F20(struct Unk_func_00003F20_0 *arg0, s32 arg1) {
    arg0->unkC = arg1;
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_00003F28);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", _ZN14Class_0002F120D2Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
Class_0002F120::~Class_0002F120() {
    Cleanup();
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", _ZN14Class_0002F120D1Ev);

INCLUDE_ASM("nonmatchings/photo_plugin", _ZN14Class_0002F120D0Ev);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00004068);

s32 func_0000413C(struct Unk_func_0000413C_0 *arg0) {
    return arg0->unk18 == 2;
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000414C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin", func_00004168);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000424C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00004328);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/photo_plugin", func_00004354);
#endif

#if FW_VERSION >= 350
void func_00004354(PhotoObj *arg0, s32 arg1, s32 arg2) {
    PhotoObj *temp_v0;
    temp_v0 = (PhotoObj *)(((void *) operator new((unsigned int) (0xC))));
    temp_v0->unk04 = arg1;
    temp_v0->unk08 = arg2;
    temp_v0->unk00 = arg0;
    arg0->unk30 = Job_Start(0, func_00004ADC, temp_v0, -1, -1, &func_00004B04);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00004354(PhotoObj *arg0, s32 arg1, s32 arg2) {
    struct Unk_func_00004354_temp_v0 *temp_v0;

    temp_v0 = ((void *) operator new((unsigned int) (0xC)));
    temp_v0->unk0 = arg0;
    temp_v0->unk4 = arg1;
    temp_v0->unk8 = arg2;
    Job_Start(0, func_00004ADC, temp_v0, -1, -1, &func_00004B04);
}
#endif

#if FW_VERSION >= 260
s32 func_0000464C(PhotoObj *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk30;
    if (temp_v0 != 0) {
        Job_Cancel2(0, temp_v0);
        arg0->unk30 = 0;
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000440C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000044A0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_000043C4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00004434);
#endif

#if FW_VERSION >= 250
void func_00004460(PhotoObj *obj) {
    s32 temp_v0;

    func_000049D4();
    temp_v0 = obj->unk2C;
    if (temp_v0 == 0) {
        obj->unk2C = 0;
    } else {
        Job_Cancel2(0, temp_v0);
        obj->unk2C = 0;
    }
}
#endif

#if FW_VERSION == 201
void func_00004460(PhotoObj *arg0) {
    s32 temp_v0;

    func_000049D4();
    temp_v0 = arg0->unk34;
    if (temp_v0 == 0) {
        arg0->unk34 = 0;
    } else {
        Job_Cancel2(0, temp_v0);
        arg0->unk34 = 0;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_000044A8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEB4);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F244);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEBC);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F258);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEC8);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F264);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EED0);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F270);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EED8);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F27C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEE0);
#endif

#if FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F298);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F290_v260);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEEC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEF4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EEF8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000457C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000492C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000049D4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00004A3C);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_00004ADC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
void func_00004ADC(PhotoVtVer260P4 ***arg0) {
    PhotoVtVer260P4 **temp_a0;

    sceKernelPowerLock(0);
    sceKernelPowerUnlock(0);
    temp_a0 = *arg0;
    ((M2C_UNK (*)(PhotoVtVer260P4 **))(*temp_a0)->fn24)(temp_a0);
}
#endif

#if FW_VERSION == 201
void func_00004ADC(PhotoVtVer260P4 ***arg0) {
    PhotoVtVer260P4 **temp_a0;

    temp_a0 = *arg0;
    ((M2C_UNK (*)(PhotoVtVer260P4 **))(*temp_a0)->fn24)(temp_a0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00004B04);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00004B94);

void func_00004CA4(void) {
    func_0000457C();
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_00004CC0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00004CF4);

Class_0002F0E0::~Class_0002F0E0() {
    s32 temp_v0;

    Cleanup();
    temp_v0 = this->unk10;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        this->unk10 = 0;
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_00004F20);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00004FD0);

void func_00005100(PhotoObj *arg0) {
    s32 temp_v0;

    func_00005214();
    func_00005468(arg0);
    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        Job_Cancel2(0, temp_v0);
        arg0->unk24 = 0;
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000514C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00005214);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000559C);
#endif

#if FW_VERSION >= 201
void func_0000527C(s32 arg0) {
    func_0000529C(arg0, 0, 0);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000529C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000053C8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00005468);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00005540);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF38);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/photo_plugin", func_000059D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF40);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000055A8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000567C);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_00005AF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_00005734);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_000057AC);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000057E8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00005834);
#endif

#if FW_VERSION >= 280
void func_00005870(void) {
    PhotoTask *temp_s0;

    if ((D_00031B84 == NULL) || (D_00031B84->unk50 == 0)) {
        func_0000608C((s32) D_00031B84);
        temp_s0 = D_00031B84;
        temp_s0->unk50 = Job_Start(0, func_00006BF4, NULL, -1, -1, &func_00006C34);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00005870(void) {
    PhotoTask *temp_s0;

    if ((D_00031B84 == NULL) || (D_00031B84->unk4C == 0)) {
        func_0000608C((s32) D_00031B84);
        temp_s0 = D_00031B84;
        temp_s0->unk4C = Job_Start(0, func_00006BF4, NULL, -1, -1, &func_00006C34);
    }
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_00005C70);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00005DA8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_00005C60);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00005D84);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_00005EA8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00005F20);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00005F98);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_000058DC);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00005AA8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00005D60);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00005E4C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00005F40);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000608C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000061D0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00006760);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000067D8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000685C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000069B4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00006BF4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00006C34);

void func_00006C40(struct Unk_vt_func_00006C40_arg0 **arg0, struct Unk_vt_func_00006C40_arg1 **arg1) {
    sce_paf_private_wcscmp((*arg0)->unk4, (*arg1)->unk4);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/photo_plugin", func_00006CE8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/photo_plugin", func_00006E38);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00006C68);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00006CFC);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00006D5C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00006DEC);

INCLUDE_ASM("nonmatchings/photo_plugin", _ZN14Class_0002F050D2Ev);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", _ZN14Class_0002F050D1Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_00006EBC);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", _ZN14Class_0002F050D0Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_00006F00);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00006F4C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00006FD0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00007000);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00007054);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00007124);
#endif

#if FW_VERSION >= 260
void func_000071D8(PhotoObj *arg0, s32 arg1, s32 arg2) {
    struct Unk_func_000071D8_temp_v0 *temp_v0;

    temp_v0 = (struct Unk_func_000071D8_temp_v0 *) operator new((unsigned int) (0x10));
    temp_v0->unk4 = arg1;
    temp_v0->unk8 = arg2;
    temp_v0->unk0 = (s32) arg0;
    temp_v0->unkC = 0;
    arg0->unk38 = Job_Start(0, func_0000729C, temp_v0, -1, -1, &func_000076C0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_000071D8(PhotoObj *arg0, s32 arg1, s32 arg2) {
    struct Unk_func_000071D8_temp_v0 *temp_v0;

    temp_v0 = ((void *) operator new((unsigned int) (0x10)));
    temp_v0->unk0 = arg0;
    temp_v0->unk4 = arg1;
    temp_v0->unk8 = arg2;
    temp_v0->unkC = 0;
    Job_Start(0, func_0000729C, temp_v0, -1, -1, &func_0000738C);
}
#endif

#if FW_VERSION >= 260
s32 func_000074B8(PhotoObj *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk38;
    if (temp_v0 != 0) {
        Job_Cancel2(0, temp_v0);
        arg0->unk38 = 0;
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000724C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000729C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_000076C0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00007870);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_00007988);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_00007A18);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00007AA8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000738C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000075E0);

Class_0002F000::~Class_0002F000() {
    s32 *var_v1 = this->unk38;
    if (var_v1 != NULL) {
        s32 temp_v0 = *var_v1;
        if (temp_v0 != 0) {
            operator delete[]((void *) temp_v0);
            var_v1 = this->unk38;
        }
        s32 temp_v0_2 = var_v1[1];
        if (temp_v0_2 != 0) {
            operator delete[]((void *) temp_v0_2);
        }
        operator delete((void *) this->unk38);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00007920);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00007D94);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00007F24);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000080A4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000082C8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000847C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_00008C7C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_00008DA0);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_00008E4C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00008EF8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_00008A5C);

Class_0002EFC8::~Class_0002EFC8() {
    s32 temp_v1 = this->unk38;
    if (temp_v1 != 0) {
        operator delete[]((void *) temp_v1);
        this->unk38 = 0;
    }
    s32 *temp_v1_2 = this->unk3C;
    if (temp_v1_2 != NULL) {
        s32 temp_v0 = *temp_v1_2;
        if (temp_v0 != 0) {
            operator delete[]((void *) temp_v0);
        }
        s32 temp_v0_2 = this->unk3C[1];
        if (temp_v0_2 != 0) {
            operator delete[]((void *) temp_v0_2);
        }
        operator delete((void *) this->unk3C);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00008E10);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00008ED0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009020);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF50);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF64);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF6C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF7C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF80);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF88);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF8C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF90);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF94);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EF9C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_000092C8);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin", func_000096B4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000938C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000093DC);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000942C);

void func_000094F8(void) {
    func_0000942C(1, 0xFFFF);
}

void func_00009518(void) {
    func_0000942C(0, 0xFFFF);
}

void func_00009538(struct Unk_func_00009538_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009548);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_000097B8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009848);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009888);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009918);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00009588);

void func_00009648(struct Unk_func_00009648_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009658);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_00009A68);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00009698);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_00009B30);
#endif

#if FW_VERSION >= 201
void Arr_0000970C::Clear() {
    VArrElem *p = (VArrElem *) this->data;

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

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009760);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000984C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000098A0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009914);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009A24);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009B10);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009B6C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009C34);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00009CF4);
#endif

#if FW_VERSION >= 350
void func_00009DB4(struct Unk_func_00009DB4_0 *arg0) {
    s32 temp_s0;

    temp_s0 = arg0->unk8;
    if (temp_s0 == 0) {

    } else {
        func_00009DB4((struct Unk_func_00009DB4_0 *) temp_s0);
        operator delete((void *) (temp_s0));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_00009DB4(struct Unk_func_00009DB4_0 *arg0) {
    s32 temp_s0;

    temp_s0 = arg0->unk8;
    if (temp_s0 == 0) {

    } else {
        func_00009DB4(temp_s0);
        operator delete((void *) (temp_s0));
    }
}
#endif

#if FW_VERSION >= 350
void func_00009DF4(struct Unk_func_00009DF4_0 *arg0) {
    s32 temp_s0;

    temp_s0 = arg0->unk8;
    if (temp_s0 == 0) {

    } else {
        func_00009DF4((struct Unk_func_00009DF4_0 *) temp_s0);
        operator delete((void *) (temp_s0));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_00009DF4(struct Unk_func_00009DF4_0 *arg0) {
    s32 temp_s0;

    temp_s0 = arg0->unk8;
    if (temp_s0 == 0) {

    } else {
        func_00009DF4(temp_s0);
        operator delete((void *) (temp_s0));
    }
}
#endif

#if FW_VERSION >= 201
s32 func_00009E34(void) {
    return 0;
}
#endif

#if FW_VERSION >= 280
s32 func_00009E3C(struct Unk_func_00009E3C_0 *arg0) {
    return arg0->unk2C;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00009E3C(struct Unk_func_00009E3C_0 *arg0) {
    return arg0->unk28;
}
#endif

#if FW_VERSION >= 201
s32 func_00009E44(void) {
    return 2;
}
#endif

#if FW_VERSION >= 280
s32 func_00009E4C(PhotoObj *obj) {
    return obj->unk34 + obj->unk44;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00009E4C(struct Unk_func_00009E4C_0 *arg0) {
    return arg0->unk30 + arg0->unk40;
}
#endif

#if FW_VERSION >= 280
s32 func_00009E5C(struct Unk_func_00009E5C_0 *arg0) {
    return arg0->unk44;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00009E5C(struct Unk_func_00009E5C_0 *arg0) {
    return arg0->unk40;
}
#endif

#if FW_VERSION >= 201
void func_00009E64(void) {
}
#endif

#if FW_VERSION >= 271
s32 func_00009C30(void) {
    return 0;
}
#endif

#if FW_VERSION == 260
s32 func_00009E90_v260(void) {
    return 0;
}
#endif

#if FW_VERSION >= 260
void func_00009E6C(PhotoVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn1C)();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00009E6C(PhotoVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn18)();
}
#endif

#if FW_VERSION >= 201
void func_00009E90(void) {
    func_00007000();
}

s32 func_00009EAC(void) {
    return 1;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000A240);
#endif

#if FW_VERSION == 201
s32 func_00009EB4(struct Unk_func_00009EB4_0 *arg0, struct Unk_func_00009EB4_1 *arg1) {
    s32 var_v1;
    u16 temp_a2;
    u16 temp_a2_2;
    u16 temp_a2_3;
    u16 temp_a2_4;
    u16 temp_a2_5;
    u16 temp_a2_6;
    u16 temp_a3;
    u16 temp_a3_2;
    u16 temp_a3_3;
    u16 temp_a3_4;
    u16 temp_a3_5;
    u16 temp_a3_6;

    temp_a3 = arg0->unk0;
    temp_a2 = arg1->unk0;
    var_v1 = 1;
    if (temp_a3 >= temp_a2) {
        var_v1 = 0;
        if (temp_a2 >= temp_a3) {
            temp_a3_2 = arg0->unk2;
            temp_a2_2 = arg1->unk2;
            var_v1 = 1;
            if (temp_a3_2 >= temp_a2_2) {
                var_v1 = 0;
                if (temp_a2_2 >= temp_a3_2) {
                    temp_a3_3 = arg0->unk4;
                    temp_a2_3 = arg1->unk4;
                    var_v1 = 1;
                    if (temp_a3_3 >= temp_a2_3) {
                        var_v1 = 0;
                        if (temp_a2_3 >= temp_a3_3) {
                            temp_a3_4 = arg0->unk6;
                            temp_a2_4 = arg1->unk6;
                            var_v1 = 1;
                            if (temp_a3_4 >= temp_a2_4) {
                                var_v1 = 0;
                                if (temp_a2_4 >= temp_a3_4) {
                                    temp_a3_5 = arg0->unk8;
                                    temp_a2_5 = arg1->unk8;
                                    var_v1 = 1;
                                    if (temp_a3_5 >= temp_a2_5) {
                                        var_v1 = 0;
                                        if (temp_a2_5 >= temp_a3_5) {
                                            temp_a3_6 = arg0->unkA;
                                            temp_a2_6 = arg1->unkA;
                                            var_v1 = 1;
                                            if (temp_a3_6 >= temp_a2_6) {
                                                var_v1 = 0;
                                                if (temp_a2_6 >= temp_a3_6) {
                                                    var_v1 = (u32) arg0->unkC < (u32) arg1->unkC;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 350
void func_00009F88(struct Unk_func_00009F88_0 *arg0) {
    s32 temp_s0;

    temp_s0 = arg0->unk8;
    if (temp_s0 == 0) {

    } else {
        func_00009F88((struct Unk_func_00009F88_0 *) temp_s0);
        operator delete((void *) (temp_s0));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_00009F88(struct Unk_func_00009F88_0 *arg0) {
    s32 temp_s0;

    temp_s0 = arg0->unk8;
    if (temp_s0 == 0) {

    } else {
        func_00009F88(temp_s0);
        operator delete((void *) (temp_s0));
    }
}
#endif

#if FW_VERSION >= 201
s32 func_00009FC8(void) {
    return 0;
}

s32 func_00009FD0(void) {
    return 0;
}

Class_0002F178::~Class_0002F178() {
}

s32 func_0000A038(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000A040);

s32 func_0000A080(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250
s32 func_0000A088(void) {
    return -1;
}
#endif

#if FW_VERSION == 201
s32 func_0000A088(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 func_0000A090(void) {
    return -1;
}

s32 func_0000A098(void) {
    return 0;
}

s32 func_0000A0A0(void) {
    return 1;
}
#endif

#if FW_VERSION >= 260
s32 func_0000A0BC(PhotoObj *arg0) {
    return arg0->unk3C;
}

s32 func_0000A0C4(PhotoObj *arg0) {
    return arg0->unk34;
}
#endif

#if FW_VERSION >= 201
s32 func_0000A0A8(struct Unk_func_0000A0A8_0 *arg0) {
    return arg0->unk38;
}
#endif

#if FW_VERSION == 250
s32 func_0000A0B0(struct Unk_func_0000A0B0_0 *arg0) {
    return arg0->unk30;
}
#endif

#if FW_VERSION == 201
s32 func_0000A0B0(struct Unk_func_0000A0B0_0 *arg0) {
    return arg0->unk38;
}
#endif

#if FW_VERSION == 250
s32 func_0000A0B8(struct Unk_func_0000A0B8_0 *arg0) {
    return arg0->unk34;
}
#endif

#if FW_VERSION == 201
s32 func_0000A0B8(struct Unk_func_0000A0B8_0 *arg0) {
    return arg0->unk3C;
}
#endif

#if FW_VERSION >= 201
s32 func_0000A0C0(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000A0C8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000A60C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000A79C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000AA7C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000AB80);
#endif

#if FW_VERSION >= 250
void func_0000AC80(struct Unk_func_0000AC80_0 *arg0) {
    func_0000AC9C(((PhotoVer260P4 *)arg0)->unk30);
}
#endif

#if FW_VERSION == 201
void func_0000AC80(struct Unk_func_0000AC80_0 *arg0) {
    func_0000AC9C(arg0->unk38);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000AC9C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000AD54);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000AE7C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000AEB8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EFB0);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F338);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F33C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F344);
#endif

#if FW_VERSION >= 280
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F86C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F88C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F89C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F358_v271);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F350_v260);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EFB4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EFB8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002EFC8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F000);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F050);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F0A0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F0E0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F120);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F158);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F178);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F1B0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F1E8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000AF84);

void func_0000B050(void) {
    func_0000AF84(1, 0xFFFF);
}

void func_0000B070(void) {
    func_0000AF84(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B090);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B120);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B160);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B1F0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B230);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B2C0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B300);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B340);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B394);
#endif

#if FW_VERSION >= 250
Class_::~Class_() {
}
#endif

#if FW_VERSION == 201
Class_0002F1E8::~Class_0002F1E8() {
}
#endif

#if FW_VERSION >= 201
s32 func_0000B448(void) {
    return 0;
}

s32 func_0000B450(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B458);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B4B4);
#endif

#if FW_VERSION >= 250
void func_0000B518(struct Unk_func_0000B518_0 *arg0) {
    void **temp_a0;

    temp_a0 = (void **)((PhotoVer260P4 *)arg0)->unk30;
    ((M2C_UNK (*)(void **))((PhotoVt *)(*temp_a0))->fn08)(temp_a0);
}
#endif

#if FW_VERSION == 201
void func_0000B518(struct Unk_func_0000B518_0 *arg0) {
    struct Unk_vt_func_0000B518_temp_a0 **temp_a0;

    temp_a0 = arg0->unk38;
    (*temp_a0)->unk8(temp_a0);
}
#endif

#if FW_VERSION >= 201
s32 func_0000B540(void) {
    return 2;
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B548);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B7B0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B8A4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B93C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000B9D4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000BA94);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000BB50);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000BB74);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000BB98);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000BED4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C00C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C060);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C0E4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C13C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C194);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C29C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C3AC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C3E0);
#endif

#if FW_VERSION >= 350
void func_0000C3E0(struct Unk_func_0000C3E0_0 *arg0) {
    s32 temp_v0;
    PhotoVt **temp_a0;

    temp_a0 = arg0->unk8;
    if (((s32 (*)(PhotoVt **))(*temp_a0)->fn18)(temp_a0) != 0) {
        paf::View *v = paf::View::Find((const char *) &D_0002F364);
        if (v != 0) {
            v->PlaySound((const char *) &D_0002F374);
        }
    }
    func_0000D3F4(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000C3E0(struct Unk_func_0000C3E0_0 *arg0) {
    paf::View *temp_v0;
    PhotoVt **temp_a0;

    temp_a0 = arg0->unk8;
    if (((s32 (*)(PhotoVt **))(*temp_a0)->fn14)(temp_a0) != 0) {
        temp_v0 = paf::View::Find((const char *) &D_0002F364);
        if (temp_v0 != 0) {
            temp_v0->PlaySound((const char *) &D_0002F374);
        }
    }
    func_0000D3F4(arg0);
}
#endif

#if FW_VERSION >= 201
void func_0000C450(struct Unk_func_0000C450_0 *arg0) {
    vsh::BusyIcon_Dec();
    InputDevice_PspPad_Unlock();
    arg0->unk14 = 0;
    func_0000C488((PhListOwner2 *)arg0);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C488);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C734);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C874);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000C994);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000CA84);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000CF88);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000D004);

void func_0000D128(struct Unk_func_0000D128_0 *arg0) {
    vsh::BusyIcon_Dec();
    InputDevice_PspPad_Unlock();
    arg0->unk14 = 0;
    func_0000D160(arg0);
}

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2D0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2D4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2D8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2DC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2E0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2E4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2E8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2EC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2F0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2F4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2F8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F2FC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F300);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F304);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F308);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F30C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F310);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F314);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F318);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F31C);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F6DC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F6E0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F320);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F324);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F328);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F32C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F330);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F334);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F338);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F33C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F340);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F344);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F348);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F34C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F350);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F354);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F358);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F70C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F710);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F35C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F360);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F364);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F374);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F380);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F398);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F3B4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F3CC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F3F0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F40C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F42C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F448);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F470);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F48C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F4AC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F4C8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F4E0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F4FC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F514);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F528);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F540);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F558);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F568);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F580);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F598);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F5A8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F5C0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F5CC);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00030654);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0003059C_v303);
#endif

#if FW_VERSION == 302
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0003059C_v302);
#endif

#if FW_VERSION == 301
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0003059C_v301);
#endif

#if FW_VERSION == 300
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0003059C_v300);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FEEC_v282);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FEDC_v280);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000D160);

void func_0000D3BC(struct Unk_func_0000D3BC_0 *arg0) {
    vsh::BusyIcon_Dec();
    InputDevice_PspPad_Unlock();
    arg0->unk14 = 0;
    func_0000D3F4(arg0);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000D3F4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000D5F0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000D6C8);
#endif

#if FW_VERSION >= 350
void func_0000D75C(void) {
    if (D_00032FC5 != 0) {
        InputDevice_PspPad_Unlock();
        D_00032FC5 = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void func_0000D75C(void) {
    if (D_00031BB9 != 0) {
        InputDevice_PspPad_Unlock();
        D_00031BB9 = 0;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F6C4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000D794);
#endif

#if FW_VERSION >= 271
void func_0000DB60(s32 arg0, s32 arg1) {
    func_000130B0(arg0, arg1);
}
#endif

#if FW_VERSION == 260
void func_0000DE08_v260(s32 arg0, s32 arg1) {
    func_000130B0(arg0, arg1);
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000DE24);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00030B9C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_00030BB0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FD44);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_00030BE0);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_00030BFC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_00030C14);
#endif

#if FW_VERSION == 250
void func_0000E1B8(s32 arg0, s32 arg1) {
    func_000130B0(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E1D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F770);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00030C44);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000DE08);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E22C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E0E4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E978);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E644);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000EC38);

void func_0000ECD8(paf::PhXmList *list) {
    list->UpdateItems();
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000ECF4);
#endif

#if FW_VERSION >= 280
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F870);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E95C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E524);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E644);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E6D0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 350
void func_0000E8D4(paf::PhXmList *list) {
    list->UpdateItems();
}
#endif

#if FW_VERSION == 250
void func_0000EC50_v250(paf::PhXmList *list) {
    list->UpdateItems();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E758);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E788);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000ED90);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E830);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000E904);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000EAE4);
#endif

#if FW_VERSION >= 201
void func_0000EBCC(s32 arg0, s32 arg1, s32 arg2) {
    func_0000BB98(arg0, arg1, (s32) &D_0002F87C, (s32) &D_0002F870, 2, arg2 & 0xFF);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000EBFC);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000EC50);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000ED50);

void func_0000EE0C(struct Unk_func_0000EE0C_0 *arg0) {
    vsh::BusyIcon_Dec();
    InputDevice_PspPad_Unlock();
    arg0->unk14 = 0;
    arg0->unk0->unk8(arg0, 0, 0, 0);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000EE58);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000EF70);
#endif

#if FW_VERSION >= 260
void func_0000F104(s32 arg0) {
    func_0000F190(arg0);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000F120);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000F190);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000F1CC);

void func_0000EFA0(struct Unk_func_0000EFA0_0 *arg0, PhotoVt **arg1) {
    if (((s32 (*)(PhotoVt **))(*arg1)->fn14)(arg1) != 0) {

    } else {
        arg0->unk8 = (s32)(arg1);
        func_0000F190((s32) arg0);
        ((M2C_UNK (*)(struct Unk_func_0000EFA0_0 *))((PhotoVt *)((*(void **)(arg0))))->fn08)(arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000EFA0(struct Unk_func_0000EFA0_0 *arg0, PhotoVt **arg1) {
    s32 temp_v0;

    if (((s32 (*)(PhotoVt **))(*arg1)->fn10)(arg1) == 0) {
        temp_v0 = arg0->unkC;
        arg0->unk4 = arg1;
        if (temp_v0 != 0) {
            func_00027044(temp_v0);
            arg0->unkC = 0;
        }
        func_0000F06C(arg0);
    }
}
#endif

#if FW_VERSION >= 260
void func_0000F00C(struct Unk_func_0000F00C_0 *arg0) {
    struct Unk_func_00004460_0 *temp_v0;

    temp_v0 = (struct Unk_func_00004460_0 *)arg0->unk8;
    if (temp_v0 != NULL) {
        func_00004460((PhotoObj *)temp_v0);
    }
    func_0000F104((s32) arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000F00C(struct Unk_func_0000F00C_0 *arg0) {
    s32 temp_v0;

    func_00004460((PhotoObj *)arg0->unk4);
    temp_v0 = arg0->unkC;
    if (temp_v0 != 0) {
        func_00027044(temp_v0);
        arg0->unkC = 0;
    }
}
#endif

#if FW_VERSION >= 260
void func_0000F2DC(PhotoObj *arg0) {
    func_000044A8(arg0->unk08, (s32) &func_0000F304, (s32) arg0);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000F304);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000F330);

void func_0000F050(struct Unk_func_0000F050_0 *arg0) {
    func_00012E58(arg0->unk8);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000F050(struct Unk_func_0000F050_0 *arg0) {
    func_00012E58(arg0->unk4);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000F06C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000F280(s32 arg0, M2C_UNK arg1) {
    func_0000F2A4(arg1, arg0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F860);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F870);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002F87C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000F760);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010064);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000101DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_0000F2A4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0000FD30);
#endif

#if FW_VERSION >= 260
void func_000102F4(struct Unk_func_000102F4_0 *arg0, PhotoVt **arg1) {
    if (((s32 (*)(PhotoVt **))(*arg1)->fn14)(arg1) != 1) {

    } else {
        arg0->unk10 = (s32)(arg1);
        func_0000F190((s32) arg0);
        ((M2C_UNK (*)(struct Unk_func_000102F4_0 *))((PhotoVt *)((*(void **)(arg0))))->fn08)(arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_000102F4(struct Unk_func_000102F4_0 *arg0, PhotoVt **arg1) {
    s32 temp_v0;

    if (((s32 (*)(PhotoVt **))(*arg1)->fn10)(arg1) == 1) {
        temp_v0 = arg0->unk18;
        arg0->unk4 = arg1;
        if (temp_v0 != 0) {
            func_00027044(temp_v0);
            arg0->unk18 = 0;
        }
        func_0001040C(arg0, arg1);
    }
}
#endif

#if FW_VERSION >= 260
void func_0001036C(struct Unk_func_0001036C_0 *arg0) {
    s32 temp_v0;

    func_00005100((PhotoObj *) arg0->unk10);
    temp_v0 = arg0->unk14;
    if (temp_v0 != 0) {
        Job_Cancel2(0, temp_v0);
        arg0->unk14 = 0;
    }
    func_0000F104((s32) arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0001036C(struct Unk_func_0001036C_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    func_00005100((PhotoObj *)arg0->unk4);
    temp_v0 = arg0->unk10;
    if (temp_v0 != 0) {
        Job_Cancel2(0, temp_v0);
        arg0->unk10 = 0;
    }
    temp_v0_2 = arg0->unk14;
    if (temp_v0_2 != 0) {
        Job_Cancel2(0, temp_v0_2);
        arg0->unk14 = 0;
    }
    temp_v0_3 = arg0->unk18;
    if (temp_v0_3 != 0) {
        func_00027044(temp_v0_3);
        arg0->unk18 = 0;
    }
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_0002591C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_000103F0(struct Unk_func_000103F0_0 *arg0) {
    func_00012E58(arg0->unk4);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_0001040C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010830);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0001084C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010938);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010960);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010998);
#endif

#if FW_VERSION >= 201
void func_00010ADC(void) {
    func_00010AF8();
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010AF8);

void func_00010B60(void) {
    func_00010BC0();
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010B7C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010BC0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010C64);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_0001054C);

void func_00010820(struct Unk_func_0001036C_0 *arg0) {
    s32 temp_v0;

    func_0001036C(arg0);
    temp_v0 = arg0->unk18;
    if (temp_v0 != 0) {
        Job_Cancel2(0, temp_v0);
        arg0->unk18 = 0;
    }
}

void func_00010864(PhotoObj *arg0) {
    func_00012E58(arg0->unk10);
}

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010880);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010CCC);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010CE8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010DE4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010E4C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010E84);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00010FA4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin", func_00010D04);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00011288);

INCLUDE_ASM("nonmatchings/photo_plugin", func_0001132C);
#endif

#if FW_VERSION >= 260
void func_00011388(struct Unk_func_00011388_0 *arg0, PhotoVt **arg1) {
    func_00011288((s32) arg0, (s32) &D_0002FB8C);
    if (((s32 (*)(PhotoVt **))(*arg1)->fn14)(arg1) != 0) {

    } else {
        arg0->unk8 = (void **) arg1;
        func_000044A8((s32) arg1, (s32) &func_00011470, (s32) arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00011388(struct Unk_func_00011388_0 *arg0, PhotoVt **arg1) {
    func_00011288(arg0, (s32) &D_0002FB8C);
    if (((s32 (*)(PhotoVt **))(*arg1)->fn10)(arg1) != 0) {

    } else {
        arg0->unk8 = arg1;
        func_000044A8((s32) arg1, (s32) &func_00011470, arg0);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_000113F4);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00011470);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FB8C);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000114CC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FC4C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FC60);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FC74);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FC88);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FC9C);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FCB0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FCC8);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FCCC);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FCE4);

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FD00);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00030F64);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00030DB4);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00030C0C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0003054C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0003000C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00030004);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/photo_plugin", D_00031154);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FD04);
#endif

#if FW_VERSION >= 260
void func_0001206C(struct Unk_func_0001206C_0 *arg0, PhotoVt **arg1) {
    func_00011288((s32) arg0, (s32) "info_album_page");
    if (((s32 (*)(PhotoVt **))(*arg1)->fn14)(arg1) != 1) {

    } else {
        arg0->unk8 = (void **) arg1;
        func_00012174((s32) arg0);
    }
}
#endif

#if FW_VERSION == 250
void func_0001206C(struct Unk_func_0001206C_0 *arg0, PhotoVt **arg1) {
    func_00011288((s32) arg0, (s32) "info_album_page");
    if (((s32 (*)(PhotoVt **))(*arg1)->fn10)(arg1) != 1) {

    } else {
        arg0->unk8 = (void **) arg1;
        func_00012174((s32) arg0);
    }
}
#endif

#if FW_VERSION == 201
void func_0001206C(struct Unk_func_0001206C_0 *arg0, PhotoVt **arg1) {
    func_00011288(arg0, (s32) "info_album_page");
    if (((s32 (*)(PhotoVt **))(*arg1)->fn10)(arg1) != 1) {

    } else {
        arg0->unk8 = arg1;
        func_00012174(arg0);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_000120D0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00012174);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000122F0);

INCLUDE_ASM("nonmatchings/photo_plugin", func_00012518);

void func_0001262C(s32 arg0, M2C_UNK arg1) {
    vsh::BusyIcon_Dec();
    if (arg0 != 0) {

    } else {
        func_00012674(arg1);
    }
}

INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FD34);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/photo_plugin", D_0002FD44);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin", func_00012674);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000128F8);

INCLUDE_ASM("nonmatchings/photo_plugin", func_000129D4);
#endif
