/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[100,103,150,152]: -O2 -fno-merge-constants */
/* cflags: -Os */
#include "common.h"
#include "likely.h"
#include "msvideo_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00002888 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00002888>::AddRef();

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00001F84);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00001F84(void) {
    paf::View *temp_v0;
    struct Unk_func_00001F84_temp_v0_2 *temp_v0_2;

    D_00065E18 = 0;
    temp_v0 = paf::View::Find((char const*) (&D_000615CC));
    if (temp_v0 != NULL) {
        temp_v0_2 = (struct Unk_func_00001F84_temp_v0_2 *) temp_v0->GetInterface(1);
        if (temp_v0_2 != NULL) {
            D_00065E18 = temp_v0_2->unk30();
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_swprintf(u16 *, u32, const u16 *, ...);
extern const u16 D_000615EC[];
extern const u16 D_00061608[];
extern const u16 D_0006161C[];

extern "C" s32 func_00001FE0(u16 *buf, u32 maxLen, u32 h, u32 m, u32 s) {
    s32 ret = 0;
    if ((buf != 0) & (maxLen != 0)) {
        if (h != 0) {
            if (maxLen >= (h >= 10 ? 10U : 9U)) {
                sce_paf_private_swprintf(buf, maxLen, D_000615EC, h, m, s);
                ret = sce_paf_private_wcslen((s32)buf);
            }
        } else if (m != 0) {
            if (maxLen >= (m >= 10 ? 7U : 6U)) {
                sce_paf_private_swprintf(buf, maxLen, D_00061608, m, s);
                ret = sce_paf_private_wcslen((s32)buf);
            }
        } else {
            if (maxLen >= 6U) {
                sce_paf_private_swprintf(buf, maxLen, D_0006161C, s);
                ret = sce_paf_private_wcslen((s32)buf);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00001FE0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_000021C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00002294);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00002B78);
#endif

#if FW_VERSION < 201
s32 func_000020D0(s32 mode) {
#if FW_VERSION >= 103
    D_00065E14_103 = true;
#endif
#if FW_VERSION >= 150
    D_00065E15_150 = true;
#endif
    paf::View *v = (paf::View *) paf::View::Find(D_000615CC);
    if (v != 0) {
        MvOsdIface *i = (MvOsdIface *) v->GetInterface(1);
        if (i != 0) {
            i->unk20(3, 1, 99.9f);
        }
    }
    switch (mode) {
    case 1:
        if (D_000496A4 != 0) {
            func_0000C9E8((Unk_D_000663E8 *) D_000496A4, 2);
        }
        break;
    case 0:
    default:
        func_0000148C();
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_000020D0);
#endif

#if FW_VERSION < 201
void func_00002188(s32 arg0) {
#if FW_VERSION >= 103 && FW_VERSION < 201
    if (arg0 == 2 && D_00065DE0 != 0) {
#if FW_VERSION == 103
        func_00002DE0((struct C2D *) D_00065DE0, 0);
#else
        func_00002DE0((struct C2D *) D_00065DE0);
#endif
    }
#endif
    if (D_000496A4 != 0) {
        func_0000BC20(100.0f, D_000496A4);
    }
    func_00001A44(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00002188);
#endif

#if FW_VERSION < 201
void func_000021FC(void) {
    paf::View *v = (paf::View *) paf::View::Find(D_000615CC);
    if (v != 0) {
        MvOsdIface *i = (MvOsdIface *) v->GetInterface(1);
        if (i != 0) {
            i->unk20(3, 1, 99.9f);
        }
    }
#if FW_VERSION >= 150 && FW_VERSION < 201
    D_00065E15_150 = false;
#endif
}
#endif

#if FW_VERSION == 100
void func_00002254(paf::View *view) {
    D_00065DDC = (s32) view;
    paf::View *sys = (paf::View *) paf::View::Find(D_000615DC);
    if (sys != 0) {
        MvViewHooks *hooks = (MvViewHooks *) sys->GetInterface(1);
        if (hooks != 0) {
            hooks->unk1C(view);
            hooks->unk20(view);
        }
    }
    view->unkBC = 0;
    view->SetEventHandler(D_000493F8);
    view->SetInterface(1, D_0004959C);
}
#endif

#if FW_VERSION < 201
extern "C" {
    void func_0000E828(s32);
    void *func_00009C54(s32, s32);
    s32 func_0000F42C(s32, s32);
    s32 func_000080A4(s32);
    s32 func_0001C08C(s32, s32);
    s32 func_00008744(s32, s32);
    s32 func_00014608(s32, s32);
    s32 func_00019014(s32);
    s32 func_0001B4C4(s32);
    s32 func_0001BAD4(s32);
    s32 func_00007798(s32);
    s32 func_00006F40(s32);
    s32 func_00005974(s32);
    s32 func_000028A8(s32);
    extern s32 D_00065E08;
    extern s32 D_000496D0;
}
struct S_E08 { u8 pad[0x20]; MsvPageCtl *f20; };
struct S_DE0 { u8 pad[0x10]; MsvPageCtl *f10; MsvPageCtl *f14; };
#endif

#if FW_VERSION == 100
extern "C" void func_0000230C(s32 arg0) {
    D_00065DE0 = func_000028A8(arg0);
    func_0000E828(4);
    D_000496A4 = (MsvPageCtl *) func_00009C54(arg0, D_00065DE0);
    D_00065DE4 = (MsvPageCtl *) func_0000F42C(arg0, D_00065DE0);
    D_00065DEC = (MsvPageCtl *) func_000080A4(arg0);
    D_00065DF0 = (MsvPageCtl *) func_0001C08C(arg0, D_00065DE0);
    D_00065DF4 = (MsvPageCtl *) func_00008744(arg0, D_00065DE0);
    D_00065DFC = (MsvPageCtl *) func_00014608(arg0, D_00065DE0);
    D_00065DF8 = (MsvPageCtl *) func_00019014(arg0);
    D_00065E00 = (MsvPageCtl *) func_0001B4C4(arg0);
    D_00065E04 = (MsvPageCtl *) func_0001BAD4(arg0);
    D_00065E08 = func_00007798(arg0);
    D_00065E0C = (MsvPageCtl *) func_00006F40(arg0);
    D_000496D0 = func_00005974(arg0);
    if (D_00065E08 != 0) {
        ((S_E08 *) D_00065E08)->f20 = D_000496A4;
    }
    if (D_000496A4 != 0) {
        D_000496A4->f50 = D_00065DE4;
        D_000496A4->f54 = D_00065DF0;
    }
    if (D_00065DEC != 0) {
        D_00065DEC->f24 = (s32) D_00065DF0;
    }
    if (D_00065DE0 != 0) {
        ((S_DE0 *) D_00065DE0)->f10 = D_00065DE4;
        ((S_DE0 *) D_00065DE0)->f14 = D_00065DF0;
    }
    func_0001390C();
    func_000020D0(0);
}
#endif

#if FW_VERSION < 201
extern "C" {
    void func_000021FC(void);
    void func_0000E914(void);
    s32 func_0000EF10(void *);
    MsvPageCtl *func_0000EFE4(void *);
    extern s32 D_00065DDC;
}

template <class T> static inline void DEL_24A8(T &g) {
    if (__builtin_expect(g != 0, 0)) {
        delete (MsvPageCtl *)g;
        g = 0;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_000024A8(void) {
    func_000021FC();
    MsvPageCtl *p = D_000496A4;
    if (p != NULL) {
        if (__builtin_expect(p->f10 != false, 0)) {
            if (p->v24() != 0) {
                p->vC();
                MsvPageCtl *next = NULL;
                if (p->f18 != 0 && func_0000EF10(p) == 0) {
                    next = func_0000EFE4(p);
                }
                p->f10 = false;
                p->f14 = 0;
                if (next != NULL && func_0000EF10(next) == 0) {
                    next->v28();
                    next->v18();
                }
            }
        }
        if (__builtin_expect(D_000496A4 != 0, 0)) {
            delete D_000496A4;
        }
        D_000496A4 = 0;
    }
    DEL_24A8(D_00065DE4);
    DEL_24A8(D_00065DEC);
    DEL_24A8(D_00065DF0);
    DEL_24A8(D_00065DF4);
    DEL_24A8(D_00065DFC);
    DEL_24A8(D_00065DF8);
    DEL_24A8(D_00065E00);
    if (__builtin_expect(D_00065E04 != NULL, 0)) {
        delete D_00065E04;
        D_00065E04 = NULL;
    }
    DEL_24A8(D_00065E08);
    DEL_24A8(D_00065E0C);
    DEL_24A8(D_000496D0);
    func_0000E914();
    DEL_24A8(D_00065DE0);
    D_00065DDC = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_000021FC);
#endif

#if FW_VERSION == 103
void func_00002254(paf::View *view) {
    D_00065DDC = (s32) view;
    paf::View *sys = (paf::View *) paf::View::Find(D_000615DC);
    if (sys != 0) {
        MvViewHooks *hooks = (MvViewHooks *) sys->GetInterface(1);
        if (hooks != 0) {
            hooks->unk1C(view);
            hooks->unk20(view);
        }
    }
    view->unkBC = 0;
    view->SetEventHandler(D_000493F8);
    view->SetInterface(1, D_0004959C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct View02254 { u8 pad00[0xAC]; s32 unkAC; u8 padB0[0x10]; s32 unkC0; };
extern const paf::EventFunctionEntry D_0004CB88[];
extern u8 D_0004CD2C[];

void func_00002254(paf::View *view) {
    D_00065DDC = (s32) view;
    paf::View *sys = (paf::View *) paf::View::Find(D_000615DC);
    if (sys != 0) {
        MvViewHooks *hooks = (MvViewHooks *) sys->GetInterface(1);
        if (hooks != 0) {
            hooks->unk1C(view);
            hooks->unk20(view);
        }
    }
    ((View02254 *)view)->unkC0 = 0;
    ((View02254 *)view)->unkAC = 0;
    view->SetEventHandler(D_0004CB88);
    view->SetInterface(1, D_0004CD2C);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00002254);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_000020D0(s32 mode);

extern "C" extern s32 D_0004CE90;

extern "C" void func_0000230C(s32 arg0) {
    D_00065DE0 = func_000028A8(arg0);
    func_0000E828(4);
    D_000496A4 = (MsvPageCtl *) func_00009C54(arg0, D_00065DE0);
    D_0004CE68 = (MsvPageCtl *) func_0000F42C(arg0, D_00065DE0);
    D_00065DEC = (MsvPageCtl *) func_000080A4(arg0);
    D_00065DF0 = (MsvPageCtl *) func_0001C08C(arg0, D_00065DE0);
    D_00065DF4 = (MsvPageCtl *) func_00008744(arg0, D_00065DE0);
    D_00065DFC = (MsvPageCtl *) func_00014608(arg0, D_00065DE0);
    D_00065DF8 = (MsvPageCtl *) func_00019014(arg0);
    D_00065E00 = (MsvPageCtl *) func_0001B4C4(arg0);
    D_00065E04 = (MsvPageCtl *) func_0001BAD4(arg0);
    D_00065E08 = func_00007798(arg0);
    D_00065E0C = (MsvPageCtl *) func_00006F40(arg0);
    D_0004CE90 = func_00005974(arg0);
    if (D_00065E08 != 0) {
        ((S_E08 *) D_00065E08)->f20 = D_000496A4;
    }
    if (D_000496A4 != 0) {
        D_000496A4->f50 = D_0004CE68;
        D_000496A4->f54 = D_00065DF0;
    }
    if (D_00065DEC != 0) {
        D_00065DEC->f24 = (s32) D_00065DF0;
    }
    if (D_00065DE0 != 0) {
        ((S_DE0 *) D_00065DE0)->f10 = D_0004CE68;
        ((S_DE0 *) D_00065DE0)->f14 = D_00065DF0;
    }
    func_00015A80();
    func_000020D0(0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_0000230C);
#endif

#if FW_VERSION == 150
static inline __attribute__((always_inline)) void DeletePage_24A8(MsvPageCtl *&page) {
    MsvPageCtl *p = page;
    if (p != NULL) {
        if (__builtin_expect(p->f10 != false, 0)) {
            if (p->v24() != 0) {
                p->vC();
                MsvPageCtl *next = NULL;
                if (p->f18 != 0 && func_0000EF10(p) == 0) {
                    next = func_0000EFE4(p);
                }
                p->f10 = false;
                p->f14 = 0;
                if (next != NULL && func_0000EF10(next) == 0) {
                    next->v28();
                    next->v18();
                }
            }
        }
        if (__builtin_expect(page != 0, 0)) {
            delete page;
        }
        page = 0;
    }
}

extern "C" {
extern MsvPageCtl *D_0004CE68;
}

extern "C" void func_000024A8(void) {
    func_000021FC();
    DeletePage_24A8(D_000496A4);
    DeletePage_24A8(D_0004CE68);
    DEL_24A8(D_00065DEC);
    DEL_24A8(D_00065DF0);
    DEL_24A8(D_00065DF4);
    DEL_24A8(D_00065DFC);
    DEL_24A8(D_00065DF8);
    DEL_24A8(D_00065E00);
    if (__builtin_expect(D_00065E04 != NULL, 0)) {
        delete D_00065E04;
        D_00065E04 = NULL;
    }
    DEL_24A8(D_00065E08);
    DEL_24A8(D_00065E0C);
    DEL_24A8(D_0004CE90);
    func_0000E914();
    DEL_24A8(D_00065DE0);
    D_00065DDC = 0;
}
#endif

#if FW_VERSION == 152
static inline __attribute__((always_inline)) void DeletePage_24A8(MsvPageCtl *&page) {
    MsvPageCtl *p = page;
    if (p != NULL) {
        if (__builtin_expect(p->f10 != false, 0)) {
            if (p->v24() != 0) {
                p->vC();
                MsvPageCtl *next = NULL;
                if (p->f18 != 0 && func_0000EF10(p) == 0) {
                    next = func_0000EFE4(p);
                }
                p->f10 = false;
                p->f14 = 0;
                if (next != NULL && func_0000EF10(next) == 0) {
                    next->v28();
                    next->v18();
                }
            }
        }
        if (__builtin_expect(page != 0, 0)) {
            delete page;
        }
        page = 0;
    }
}

extern "C" {
extern MsvPageCtl *D_0004CE68;
}

extern "C" void func_000024A8(void) {
    func_000021FC();
    DeletePage_24A8(D_000496A4);
    DeletePage_24A8(D_0004CE68);
    DEL_24A8(D_00065DEC);
    DEL_24A8(D_00065DF0);
    DEL_24A8(D_00065DF4);
    DEL_24A8(D_00065DFC);
    DEL_24A8(D_00065DF8);
    DEL_24A8(D_00065E00);
    if (__builtin_expect(D_00065E04 != NULL, 0)) {
        delete D_00065E04;
        D_00065E04 = NULL;
    }
    DEL_24A8(D_00065E08);
    DEL_24A8(D_00065E0C);
    DEL_24A8(D_0004CE90);
    func_0000E914();
    DEL_24A8(D_00065DE0);
    D_00065DDC = 0;
}
#endif

#if FW_VERSION == 103
static inline __attribute__((always_inline)) void DeletePage_24A8(MsvPageCtl *&page) {
    MsvPageCtl *p = page;
    if (p != NULL) {
        if (__builtin_expect(p->f10 != false, 0)) {
            if (p->v24() != 0) {
                p->vC();
                MsvPageCtl *next = NULL;
                if (p->f18 != 0 && func_0000EF10(p) == 0) {
                    next = func_0000EFE4(p);
                }
                p->f10 = false;
                p->f14 = 0;
                if (next != NULL && func_0000EF10(next) == 0) {
                    next->v28();
                    next->v18();
                }
            }
        }
        if (__builtin_expect(page != 0, 0)) {
            delete page;
        }
        page = 0;
    }
}

extern "C" {
extern MsvPageCtl *D_0004BFE8;
extern s32 D_0004C010;
}

extern "C" void func_000024A8(void) {
    func_000021FC();
    DeletePage_24A8(D_000496A4);
    DeletePage_24A8(D_0004BFE8);
    DEL_24A8(D_00065DEC);
    DEL_24A8(D_00065DF0);
    DEL_24A8(D_00065DF4);
    DEL_24A8(D_00065DFC);
    DEL_24A8(D_00065DF8);
    DEL_24A8(D_00065E00);
    if (__builtin_expect(D_00065E04 != NULL, 0)) {
        delete D_00065E04;
        D_00065E04 = NULL;
    }
    DEL_24A8(D_00065E08);
    DEL_24A8(D_00065E0C);
    DEL_24A8(D_0004C010);
    func_0000E914();
    DEL_24A8(D_00065DE0);
    D_00065DDC = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_000024A8);
#endif

#if FW_VERSION < 280
void func_00002844(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00065C8C));
}

void func_00002868(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_00002888> *) arg0)->AddRef();
}

template <> void paf::SurfaceRCPtr<Rc_00002888>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION < 201
extern s32 D_000496D4;
void *operator new(unsigned int);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_0004CE98;
#endif

#if FW_VERSION == 103
extern s32 D_0004C018;
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00002A14(void *, s32);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000028A8(s32 arg0) {
#if FW_VERSION >= 150
    if (D_0004CE98 == 0 && __builtin_expect(arg0 != 0, 1)) {
        void *p = ::operator new(0x90);
        func_00002A14(p, arg0);
        D_0004CE98 = (s32) p;
    }
    return D_0004CE98;
#elif FW_VERSION >= 103
    if (D_0004C018 == 0 && __builtin_expect(arg0 != 0, 1)) {
        void *p = ::operator new(0x494);
        func_00002A14(p, arg0);
        D_0004C018 = (s32) p;
    }
    return D_0004C018;
#else
    if (D_000496D4 == 0 && __builtin_expect(arg0 != 0, 1)) {
        D_000496D4 = (s32) new Class_00061910(arg0);
    }
    return D_000496D4;
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_000028A8);
#endif

#if FW_VERSION < 201
extern "C" void func_00009498(s32 *);
#endif

#if FW_VERSION == 100
Class_00061910::Class_00061910(s32 arg) {
    unk4 = arg;
    unk8 = 0;
    s32 *o = (s32 *) operator new(0x40);
    func_00009498(o);
    unkC = o;
    unk10 = 0;
    unk14 = 0;
    b18 = 0;
    unk1C = -1;
    unk450 = -1;
    b20 = 0;
    b21 = 0;
    unk24 = 0;
    unk28 = 0;
    unk2C = -1;
    b34 = 1;
    b35 = 1;
    b36 = 1;
    b37 = 1;
    unk38 = 0;
    unk3C = 0;
    unk40 = 0;
    unk44 = 0;
    unk48 = 0;
    b4C = 0;
    b4D = 0;
    b4E = 0;
    unk47C = 0;
    b480 = 0;
    unk30 = 0;
    path[0] = 0;
    unk454 = 0;
    unk458 = 0;
    unk45C = 0;
    unk460 = 0;
    unk464 = 1;
    unk468 = 2;
    unk46C = 0;
    unk470 = 0;
    unk474 = 0;
    unk478 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_0000290C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00002A14);
#endif

#if FW_VERSION < 201
extern s32 D_000496D4;
#endif

#if FW_VERSION == 100
Class_00061910::~Class_00061910() {
    if (this->unk8) {
        delete (Class_00061910 *)this->unk8;
        this->unk8 = 0;
    }
    if (this->unkC) {
        delete (Class_00061910 *)this->unkC;
        this->unkC = 0;
    }
    D_000496D4 = 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", _ZN14Class_00061910D2Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", _ZN16Class_00061910_3D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", _ZN16Class_00061910_3D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", _ZN16Class_00061910_3D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", _ZN14Class_00061910D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", _ZN14Class_00061910D0Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00018318);
#endif

#if FW_VERSION < 201
struct W8_2CB0 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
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
    virtual void vB0(); virtual void vB4();
#if FW_VERSION >= 103 && FW_VERSION < 201
    virtual void vB8_103();
#endif
    virtual s32 vB8(s32);
#if FW_VERSION >= 103 && FW_VERSION < 201
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC();
    virtual s32 vF0();      /* the decoder is not ready yet */
#endif
};
struct S_2CB0 {
    u8 pad0[8];
    W8_2CB0 *w8;
    s32 wC;
    u8 pad10[0x38];
    s32 w48;
    u8 b4C;
    u8 b4D;
    u8 b4E;
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 b4F;
    s32 w50;
    s32 w54;
    char buf58[0x400];
    s32 w458;
#else
    char buf4F[0x400];
    u8 pad44F;
    s32 w450;
#endif
    s32 Method_2CB0(const char *path, s32 a2);
};
extern "C" char *sce_paf_private_strncpy(char *, const char *, s32);
#endif

#if FW_VERSION == 100
s32 S_2CB0::Method_2CB0(const char *path, s32 a2) {
    if (this->w8 != 0) {
        this->w8->v4();
        this->w8 = 0;
    }
    this->w8 = (W8_2CB0 *) func_00012674((s32) path);
    if (sce_paf_private_strcmp((s32) path, (s32) this->buf4F) != 0) {
        this->w450 = -1;
    }
    sce_paf_private_strncpy(this->buf4F, path, 0x400);
    this->buf4F[0x3FF] = 0;
    this->w48 = a2;
    if (this->w8 != 0) {
        this->w8->vB8(this->wC);
    }
    ((void (*)(void *, s32)) func_00004C04)(this, 0);
    this->b4C = 0;
    this->b4D = 0;
    this->b4E = 0;
    return this->w8 != 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00002CB0);
#endif

#if FW_VERSION < 201
struct O2D { void **vt; };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct C2D { u8 pad0[8]; O2D *m8; u8 pad[0x41]; u8 m4D; };
#endif

#if FW_VERSION == 103
struct C2D { u8 pad0[8]; O2D *m8; u8 pad[0x4C]; u8 m58; u8 pad2[0x3FF]; s32 m458; };
#endif

#if FW_VERSION == 100
struct C2D { u8 pad0[8]; O2D *m8; u8 pad[0x43]; u8 m4F; u8 pad2[0x400]; s32 m450; };

extern "C" void func_00002DE0(struct C2D *t) {
    if (t->m8 != 0) {
        ((void (*)(void *))t->m8->vt[1])(t->m8);
        t->m8 = 0;
    }
    t->m450 = -1;
    t->m4F = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00002DE0);
#endif

#if FW_VERSION < 201
extern "C" void func_00002908(s32 a0);
#endif

#if FW_VERSION == 100
void func_00002908(s32 a0) {
    *(s32 *)(a0 + 0x38) = 0;
    func_00003F70((MsvPlayerCtrl *)a0);
    *(s32 *)(a0 + 0x3C) = 0;
    func_00004C04(a0, *(s32 *)(a0 + 0x38));
    *(s32 *)(a0 + 0x40) = 0;
    *(s32 *)(a0 + 0x47C) = 0;
    *(u8 *)(a0 + 0x4C) = 0;
    *(u8 *)(a0 + 0x4D) = 0;
    *(u8 *)(a0 + 0x4E) = 0;
}
#endif

#if FW_VERSION < 201
struct Obj02954 {
    u8 pad00[0x10];
    s32 unk10;
    u8 pad14[0x24];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[8];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 pad4F;
    s32 unk50;
    s32 unk54;
#if FW_VERSION == 100
    u8 pad58[0x47C - 0x58];
    s32 unk47C;
#else
    u8 pad58[0x484 - 0x58];
    s32 unk484;
    s32 unk488;
    u8 pad48C[4];
    s32 unk490;
#endif
};
extern "C" void func_00002954(Obj02954 *o);
#endif

#if FW_VERSION == 100
void func_00002954(Obj02954 *o) {
    o->unk38 = 0;
    func_00003F70((MsvPlayerCtrl *)o);
    func_00004C04((s32)o, o->unk38);
    o->unk40 = 0;
    o->unk47C = 0;
    o->unk4C = 0;
    o->unk4D = 0;
    o->unk4E = 0;
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_00009870(s32, s32);
s32 func_00009908(s32, s32);
s32 sceKernelPowerTick(s32);
void func_00003C18(MsvPlayerCtrl *);
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00003CB8(MsvPlayerCtrl *);
#else
void func_00003CB8(MsvPlayerCtrl *);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00004440(s32 *, s32);
#else
void func_00004440(s32 *, s32);
#endif
}

struct Obj299C : public MsvPlayerCtrl {
    s32 Method_299C();
};

struct EvA299C {
    s32 type;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 sub;
    s32 err;
    s32 f18;
    s32 f1C;
};

struct EvB299C {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};
#endif

#if FW_VERSION == 100
s32 Obj299C::Method_299C() {
    s32 ret = 0;
    if (this->iface0C != 0) {
        EvA299C evA;
        EvB299C evB;
        s32 hasA = func_00009870((s32)this->iface0C, (s32)&evA);
        s32 hasB = func_00009908((s32)this->iface0C, (s32)&evB);
        s32 st = this->unk40;
        s32 needUpdate = 0;
        if (st != 0xB && st != 1) {
            if (this->unk21 == 0 && this->unk20 != 0) {
                needUpdate = 1;
            }
        }
        if (hasA != 0 || (hasB != 0 || this->unk21 == 0)) {
            s32 clearState = 0;
            s32 evType = evA.type;
            if (hasA != 0) {
                if (evA.err != 0) {
                    func_00005794((s32)this);
                    this->unk40 = 0;
                    func_00003EFC((s32)this);
                    this->unk4C = 1;
                    return 0;
                }
                if (evA.sub == 1) {
                    func_00002F8C(this);
                    st = this->unk40;
                } else if (evA.sub == 0) {
                    this->unk4D = 0;
                    func_00002F58((VideoStateObj *)((s32)this));
                    st = this->unk40;
                } else {
                    this->unk4D = 0;
                }
                if (st == 0xB) {
                    func_00005794((s32)this);
                    clearState = 1;
                } else if (st == 4) {
                    func_00005794((s32)this);
                    if (this->cb47C != 0) {
                        this->cb47C();
                        this->cb47C = 0;
                    }
                    clearState = 1;
                } else if (st == 0xA) {
                    func_00005794((s32)this);
                    switch (this->unk44) {
                    case 1:
                        func_00003194((s32)this);
                        break;
                    case 5:
                        func_00003C18(this);
                        break;
                    case 6:
                        func_00003CB8(this);
                        break;
                    case 7:
                        func_00004440((s32 *)this, 0);
                        break;
                    }
                    this->unk44 = 0;
                    clearState = 1;
                }
            }
            if (evType == 3 && this->unk40 == 3) {
                if (this->unk4C != 0) {
                    this->unk4C = 0;
                    ret = 2;
                } else {
                    ret = 1;
                }
            }
            if (this->unk20 != 0 && this->unk14 != 0) {
                if (hasA != 0) {
                    if (evA.type == 2) {
                        if (evA.sub == 0) {
                            func_0001CDA0((struct MsvPlayMarks *)((s32)this->unk14), 2);
                            this->unk40 = 0;
                        } else if (evA.sub == 1) {
                            func_0001CE70((s32)this->unk14);
                            this->unk40 = 0;
                        } else if (this->unk40 != 2 && this->unk40 != 0) {
                            func_0001CDA0((struct MsvPlayMarks *)((s32)this->unk14), 2);
                        }
                    } else if (evA.type == 1) {
                        if (evA.sub == 2 || evA.sub == 5) {
                            if (this->unk14->unkF0 != -1 && this->unk14->unkF0 != 0) {
                                func_0001CDA0((struct MsvPlayMarks *)((s32)this->unk14), 0);
                            }
                            this->unk40 = 0;
                        } else if (evA.sub == 3 || evA.sub == 4) {
                            func_0001CDA0((struct MsvPlayMarks *)((s32)this->unk14), 0);
                            this->unk40 = 0;
                        } else if (this->unk40 == 4 || this->unk40 == 0xB) {
                            func_0001CDA0((struct MsvPlayMarks *)((s32)this->unk14), 0);
                        } else if (this->unk40 == 1) {
                            if (this->unk14->unkF0 != -1 && this->unk14->unkF0 != 0) {
                                func_0001CDA0((struct MsvPlayMarks *)((s32)this->unk14), 0);
                            }
                        }
                    }
                }
                if (hasB != 0 && evB.f00 == 0 && this->unk38 != 0) {
                    this->unk38 = 0;
                    func_0001CDA0((struct MsvPlayMarks *)((s32)this->unk14), -1);
                }
                if (this->unk14->unk10 != 0 && this->unk14->unk70 == 6) {
                    if ((u32)(evType - 0x10) >= 3 && (u32)(evType - 0x20) >= 3) {
                        func_0001CBB4((struct WidgetSet1CBB4 *) this->unk14);
                    }
                }
                if (needUpdate != 0) {
                    func_0001CDA0((struct MsvPlayMarks *)((s32)this->unk14), -1);
                }
            }
            if (clearState != 0) {
                this->unk40 = 0;
            }
        }
    }
    this->unk21 = this->unk20;
    sceKernelPowerTick(0);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00002E34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00002F6C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00009978(void *, void *);
extern "C" s32 func_000099E8(void *, void *);
struct Out36E8;
struct S36E8 {
    u8 p0[0xC];
    void *fC;
    u8 p10[0x38];
    u32 f48;
#if FW_VERSION >= 150
    u8 pad_f4C_150[1];
#endif
    u8 f4C;
    bool f4D;
    bool f4E;
    s32 Method_36E8(Out36E8 *out);
};
struct Out36E8 {
    u32 flags;
    u32 f4;
    u32 f8;
};
#endif

#if FW_VERSION == 103
Class_00061910::Class_00061910(s32 arg) {
    unk4 = arg;
    unk8 = 0;
    s32 *o = (s32 *) operator new(0x40);
    func_00009498(o);
    unkC = o;
    unk10 = 0;
    unk14 = 0;
    b18 = 0;
    unk1C = -1;
    unk450 = -1;
    b20 = 0;
    b21 = 0;
    unk24 = 0;
    unk28 = 0;
    unk2C = -1;
    b34 = 1;
    b35 = 1;
    b36 = 1;
    b37 = 1;
    unk38 = 0;
    unk3C = 0;
    unk40 = 0;
    unk44 = 0;
    unk48 = 0;
    b4C = 0;
    b4D = 0;
    b4E = 0;
    unk50_103 = 0;
    unk54_103 = 0;
    unk484_103 = 0;
    unk47C = 0;
    b480 = 0;
    unk490_103 = 0;
    unk30 = 0;
    path[0] = 0;
    unk454 = 0;
    unk458 = 0;
    unk45C = 0;
    unk460 = 0;
    unk464 = 1;
    unk468 = 2;
    unk46C = 0;
    unk470 = 0;
    unk474 = 0;
    unk478 = 0;
}

extern s32 D_0004C018;

Class_00061910_2::~Class_00061910_2() {
    Cleanup(1);
    if (this->unkC) {
        delete this->unkC;
        this->unkC = 0;
    }
    D_0004C018 = 0;
}

extern "C" void func_0000519C(s32);
s32 S_2CB0::Method_2CB0(const char *path, s32 a2) {
    func_00002DE0((C2D *)this, 0);
    this->w8 = (W8_2CB0 *) func_00012674((s32) path);
    if (sce_paf_private_strcmp((s32) path, (s32) this->buf58) != 0) {
        this->w458 = -1;
    }
    sce_paf_private_strncpy(this->buf58, path, sizeof(this->buf58));
    this->buf58[0x3FF] = 0;
    this->w48 = a2;
    if (this->w8 != 0) {
        this->w8->vB8(this->wC);
    }
    ((void (*)(void *, s32)) func_00004C04)(this, 0);
    this->b4C = 0;
    this->b4D = 0;
    this->b4E = 0;
    this->w50 = 0;
    func_0000519C((s32)this);
    return this->w8 != 0 && this->w8->vF0() == 0;
}

extern "C" void func_000151CC(void);

extern "C" void func_00002DE0(struct C2D *t, u8 reset) {
    if (t->m8 != 0) {
        ((void (*)(void *))t->m8->vt[1])(t->m8);
        t->m8 = 0;
        func_000151CC();
    }
    if (reset) {
        t->m458 = -1;
        t->m58 = 0;
    }
}

extern "C" void func_0000E2DC(s32, s32);
extern "C" void func_0000519C(s32);

extern "C" void func_00002954(Obj02954 *o) {
    o->unk38 = 0;
    func_00003F70((MsvPlayerCtrl *)o);
    o->unk3C = 0;
    if (o->unk10 != 0) {
        func_0000E2DC(o->unk10, 0);
    }
    ((void (*)(s32, s32)) func_00004C04)((s32)o, o->unk38);
    o->unk40 = 0;
    o->unk484 = 0;
    o->unk488 = 0;
    o->unk4C = 0;
    o->unk4D = 0;
    o->unk4E = 0;
    o->unk50 = 0;
    o->unk54 = 0;
    o->unk490 = 0;
    func_0000519C((s32)o);
}

/* stop: back to the start state, the zoom mode stays */
extern "C" void func_00002CF8(Obj02954 *o) {
    o->unk38 = 0;
    func_00003F70((MsvPlayerCtrl *)o);
    if (o->unk10 != 0) {
        s32 mode = 0;
        switch (o->unk3C) {
        case 0:
            mode = 0;
            break;
        case 1:
            mode = 1;
            break;
        case 2:
            mode = 2;
            break;
        case 3:
            mode = 3;
            break;
        }
        func_0000E2DC(o->unk10, mode);
    }
    ((void (*)(s32, s32)) func_00004C04)((s32)o, o->unk38);
    o->unk40 = 0;
    o->unk484 = 0;
    o->unk488 = 0;
    o->unk4C = 0;
    o->unk4D = 0;
    o->unk4E = 0;
    o->unk50 = 0;
    o->unk54 = 0;
    o->unk490 = 0;
    func_0000519C((s32)o);
}

extern "C" {
s32 func_00004564(s32);
void func_00003948(MsvPlayerCtrl *);
void func_00002F8C(MsvPlayerCtrl *);
}
/* has no return statement, uninitialised read: reproduces the original source (name inferred) */
static inline bool PlayAgain2DD4(MsvPlayerCtrl *o) {
    func_00003AB0((S3AB0 *) o, 0);
}
/* once per frame: the events of the player, the command that waits and the playback icon; 2 and 3 are errors */
s32 Obj299C::Method_299C() {
    s32 ret = 0;
    EvA299C evA;
    EvB299C evB;
    if (this->iface08 == 0) {
        return 2;
    }
    if (this->unk54 != 0) {
        if (this->unk44 != 0) {
            s32 done;
            switch (this->unk44) {
            case 5:
                done = func_00004564((s32)this);
                break;
            case 6:
                done = func_00003CB8(this);
                break;
            case 7:
                done = func_00004440((s32 *)this, 0);
                break;
            default:
                done = 1;
                break;
            }
            if (done != 0) {
                this->unk54 = 0;
                this->unk44 = 0;
            } else {
                this->unk54--;
            }
        } else {
            this->unk54 = 0;
        }
    }
    if (this->iface0C != 0) {
        s32 hasA = func_00009870((s32)this->iface0C, (s32)&evA);
        s32 hasB = func_00009908((s32)this->iface0C, (s32)&evB);
        s32 needUpdate = 0;
        if (this->unk40 != 0xB && this->unk40 != 0xD) {
            if (this->unk21 == 0 && this->unk20 != 0) {
                needUpdate = 1;
            }
        }
        if (hasA != 0 || (hasB != 0 || this->unk21 == 0)) {
            s32 clearState = 0;
            s32 evType = evA.type;
            if (hasA != 0) {
                if (evA.err != 0) {
                    func_0000519C((MsvToggle88 *)this);
                    this->unk40 = 0;
                    func_00003EFC((S_3EFC *)this);
                    this->unk4C = 1;
                    this->unk50 = evA.err;
                    return 0;
                }
                if (evA.type == 2 && this->unk40 == 2 && this->cb47C != 0) {
                    this->cb47C();
                    this->cb47C = 0;
                }
                if ((evA.type == 1 || evA.type == 2) && this->unk40 == 4 && this->unk484 != 0) {
                    ((void (*)(void))this->unk484)();
                    this->unk484 = 0;
                }
                if (evA.type == 2 && evA.sub == 1) {
                    func_0000519C((MsvToggle88 *)this);
                    this->unk40 = 0;
                    func_00002F8C(this);
                    if (this->unk20 != 0 && this->unk14 != 0) {
                        if (this->unk38 == 0) {
                            func_0001CDA0((struct MsvPlayMarks *)this->unk14, 2);
                        }
                        if (this->unk14->unk10 != 0 && this->unk14->unk70 == 6) {
                            func_0001CBB4((struct WidgetSet1CBB4 *)this->unk14);
                        }
                    }
                    goto end;
                }
                this->unk4D = 0;
                if (evA.type == 2 && evA.sub == 0) {
                    func_0000519C((MsvToggle88 *)this);
                    this->unk40 = 0;
                    if (this->unk38 == 1) {
                        this->Method_3798();
                    } else if (this->unk20 != 0 && this->unk14 != 0) {
                        func_0001CDA0((struct MsvPlayMarks *)this->unk14, 2);
                        if (this->unk14->unk10 != 0 && this->unk14->unk70 == 6) {
                            func_0001CBB4((struct WidgetSet1CBB4 *)this->unk14);
                        }
                    }
                    goto end;
                }
                if ((this->unk40 == 2 && evA.type == 2) ||
                    (this->unk40 == 4 && (evA.type == 1 || evA.type == 2)) ||
                    (this->unk40 == 0xD && (evA.type == 1 || evA.type == 2)) ||
                    (this->unk40 == 0xB && evA.type == 1) ||
                    (this->unk40 == 0xC && evA.type == 1) ||
                    (this->unk40 == 0xA && evA.type == 1) ||
                    (this->unk40 == 1 && evA.type == 1)) {
                    func_0000519C((MsvToggle88 *)this);
                    clearState = 1;
                }
                if (evType == 3 && this->unk40 == 3) {
                    func_0000519C((MsvToggle88 *)this);
                    if (this->unk4C != 0) {
                        this->unk4C = 0;
                        ret = this->unk50 == 0x601 ? 3 : 2;
                    } else {
                        this->unk50 = 0;
                        ret = 1;
                    }
                }
                if (this->unk20 != 0 && this->unk14 != 0) {
                    if (hasA != 0) {
                        if (evA.type == 2) {
                            if (this->unk40 != 2 && this->unk40 != 0) {
                                func_0001CDA0((struct MsvPlayMarks *)this->unk14, 2);
                            }
                        } else if (evA.type == 1) {
                            if (evA.sub == 2 || evA.sub == 5) {
                                if (this->unk14->unkF0 != 0) {
                                    func_0001CDA0((struct MsvPlayMarks *)this->unk14, 0);
                                }
                                this->unk40 = 0;
                            } else if (evA.sub == 3 || evA.sub == 4) {
                                func_0001CDA0((struct MsvPlayMarks *)this->unk14, 0);
                                this->unk40 = 0;
                            } else if (this->unk40 == 4 || this->unk40 == 0xB || this->unk40 == 0xA) {
                                func_0001CDA0((struct MsvPlayMarks *)this->unk14, 0);
                            } else if (this->unk40 == 1 || this->unk40 == 0xB) {
                                if (this->unk14->unkF0 != -1 && this->unk14->unkF0 != 0) {
                                    func_0001CDA0((struct MsvPlayMarks *)this->unk14, 0);
                                }
                            }
                        }
                    }
                    if (hasB != 0 && evB.f00 == 0 && this->unk38 != 0) {
                        this->unk38 = 0;
                        func_0001CDA0((struct MsvPlayMarks *)this->unk14, -1);
                    }
                    if (this->unk14->unk10 != 0 && this->unk14->unk70 == 6) {
                        if (!((u32)(evType - 0x10) < 3) && !((u32)(evType - 0x20) < 3)) {
                            func_0001CBB4((struct WidgetSet1CBB4 *)this->unk14);
                        }
                    }
                    if (needUpdate != 0) {
                        func_0001CDA0((struct MsvPlayMarks *)this->unk14, -1);
                    }
                }
                if (clearState != 0) {
                    if (this->unk44 != 0) {
                        switch (this->unk44) {
                        case 1:
                            func_000038B0((S3194 *)this);
                            this->unk44 = 0;
                            break;
                        case 5:
                            if (func_00004564((s32)this) != 0) {
                                this->unk44 = 0;
                            } else {
                                this->unk54 = 0x78;
                            }
                            break;
                        case 6:
                            if (func_00003CB8(this) != 0) {
                                this->unk44 = 0;
                            } else {
                                this->unk54 = 0x78;
                            }
                            break;
                        case 7:
                            if (func_00004440((s32 *)this, 0) != 0) {
                                this->unk44 = 0;
                            } else {
                                this->unk54 = 0x78;
                            }
                            break;
                        case 10:
                            if (unlikely(!PlayAgain2DD4(this))) {
                                this->unk44 = 0;
                            } else {
                                this->unk54 = 0x78;
                            }
                            break;
                        case 11:
                            this->Method_3798();
                            this->unk44 = 0;
                            break;
                        case 12:
                            func_00003948(this);
                            this->unk44 = 0;
                            break;
                        default:
                            this->unk44 = 0;
                            break;
                        }
                    }
                    this->unk40 = 0;
                }
            }
        }
    }
end:
    this->unk21 = this->unk20;
    sceKernelPowerTick(0);
    if (this->unk490 != 0) {
        if ((u32)++this->unk490 >= 0xB5) {
            func_0000519C((MsvToggle88 *)this);
            if (this->unk40 == 2 && this->cb47C != 0) {
                this->cb47C();
                this->cb47C = 0;
                this->unk40 = 0;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
s32 S36E8::Method_36E8(Out36E8 *out) {
    s32 ret = 0;
    if (out != 0 && this->fC != 0) {
        out->flags = 0;
        if (func_00009978(this->fC, &out->f8) != 0) {
            out->flags |= 2;
        }
        if (this->f4D) {
            if (!this->f4E) {
                out->f4 = this->f48;
                this->f4E = true;
                out->flags |= 1;
            }
        } else {
            if (func_000099E8(this->fC, &out->f4) != 0) {
                out->flags |= 1;
            }
        }
        ret = (out->flags != 0);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_000036E8);
#endif

#if FW_VERSION < 201
struct Status41B4 { s32 w0; s32 w4; s32 w8; u32 wC; };

struct Param464C { u32 w[10]; };

/* Class_00062180 at 1.5x: slot 6 takes the position the playback starts from */
struct Seek62180 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual s32 v18(s32 pos);
};

struct Iface464C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC(s32, s32, s32, s32, Param464C);
    virtual s32 v10(s32, s32, s32, s32, Param464C);
    virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual s32 v5C(s32, u32, s32, s32, Param464C);
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70();
    virtual s32 v74(s32);
    virtual void v78();
    virtual s32 v7C(s32, s32);
    virtual s32 v80(s32 *, s32 *);
    virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8();
    virtual s32 vAC();
    virtual s32 vB0();
    virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC();
    virtual void vF0(); virtual void vF4();
    virtual s32 vF8(Status41B4 *);
};

struct Obj464C {
    s32 w0;
    s32 p4;
    Iface464C *p8;
    s32 wC;
    s32 p10;
    s32 p14;
    s32 w18;
    s32 w1C;
    u8 pad20[0xC];
    s32 w2C;
    long w30;
    u8 pad34[8];
    s32 w3C;
    s32 state40;
    s32 w44;
    u32 w48;
    u8 pad4C[0x404 + LAYOUT_103_P8 + LAYOUT_150_M1028];
    s32 w450;
    Param464C param454;
    s32 w47C;
#if FW_VERSION >= 103
    s32 unk84;
    u8 unk88;
#endif
    s32 SeekTo(s32 a1, s32 a2);
    void Method_3798();
};
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00003798);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00003BD4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_000038A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00061910::Class_00061910(s32 arg) {
    unk4 = arg;
    unk8 = 0;
    s32 *o = (s32 *) operator new(0x40);
    func_00009498(o);
    unkC = o;
    unk1C = -1;
    unk10 = 0;
    unk14 = 0;
    b18 = 0;
    unk2C = -1;
    b20 = 0;
    b21 = 0;
    unk24 = 0;
    unk28 = 0;
    unk38 = 0;
    b34 = 1;
    b35 = 1;
    b36 = 1;
    b37 = 1;
    unk3C = 0;
    unk40 = 0;
    unk44 = 0;
    unk48 = 0;
    b4C = 0;
    b4D = 0;
    b4E = 0;
    b4F = 0;
    unk50_103 = 0;
    unk54_103 = 0;
    unk484_103 = 0;
    unk47C = 0;
    b480 = 0;
    unk490_103 = 0;
    unk30 = 0;
    unk454 = 0;
    unk458 = 0;
    unk45C = 0;
    unk460 = 0;
    unk464 = 1;
    unk468 = 2;
    unk46C = 0;
    unk470 = 0;
    unk474 = 0;
    unk478 = 0;
}

extern s32 D_0004CE98;

Class_00061910_3::~Class_00061910_3() {
    if (this->unk8) {
        delete this->unk8;
        this->unk8 = 0;
        func_00015A80();
    }
    if (this->unkC) {
        delete this->unkC;
        this->unkC = 0;
    }
    D_0004CE98 = 0;
}

s32 S_2CB0::Method_2CB0(const char *path, s32 a2) {
    if (this->w8 != 0) {
        this->w8->v4();
        this->w8 = 0;
        func_00015A80();
    }
    this->w8 = (W8_2CB0 *) func_00012674((s32) path);
    if (sce_paf_private_strcmp((s32) path, (s32) D_0004CE9C.path) != 0) {
        D_0004CE9C.pos = -1;
    }
    sce_paf_private_strncpy(D_0004CE9C.path, path, sizeof(D_0004CE9C.path));
    D_0004CE9C.path[0x7F] = 0;
    this->w48 = a2;
    if (this->w8 != 0) {
        this->w8->vB8(this->wC);
    }
    ((void (*)(void *, s32)) func_00004C04)(this, 0);
    this->b4C = 0;
    this->b4D = 0;
    this->b4E = 0;
    this->b4F = 0;
    this->w50 = 0;
    ((void (*)(void *)) func_000052C8)(this);
    return this->w8 != 0 && this->w8->vF0() == 0;
}

extern "C" s32 func_00015A80(void);

extern "C" void func_00002DE0(struct C2D *t) {
    if (t->m4D == 0 && t->m8 != 0) {
        ((void (*)(void *))t->m8->vt[1])(t->m8);
        t->m8 = 0;
        func_00015A80();
    }
}

struct Player02D1C {
    u8 pad00[0x10]; VideoStateObj *unk10; u8 pad14[0x24]; s32 unk38; s32 unk3C; s32 unk40; u8 pad44[8];
    u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F; s32 unk50; s32 unk54; u8 pad58[0x28]; s32 unk80; s32 unk84; u8 pad88[4]; s32 unk8C;
};
extern "C" s32 D_0004CF20;

extern "C" void func_00002D1C(Player02D1C *o) {
    o->unk38 = 0;
    func_00003F70((MsvPlayerCtrl *)o);
    o->unk3C = D_0004CF20;
    if (o->unk10 != 0) {
        s32 mode = 0;
        switch (o->unk3C) {
        case 0:
            mode = 0;
            break;
        case 1:
            mode = 1;
            break;
        case 2:
            mode = 2;
            break;
        case 3:
            mode = 3;
            break;
        }
        func_0000EB18(o->unk10, mode);
    }
    ((void (*)(void *, s32))func_00004C04)(o, o->unk38);
    o->unk40 = 0;
    o->unk80 = 0;
    o->unk84 = 0;
    o->unk4C = 0;
    o->unk4D = 0;
    o->unk4E = 0;
    o->unk4F = 0;
    o->unk50 = 0;
    o->unk54 = 0;
    o->unk8C = 0;
    func_000052C8((MsvToggle88 *)o);
}

extern "C" {
s32 func_00004694(s32);
void func_00003948(MsvPlayerCtrl *);
void func_000036EC(MsvPlayerCtrl *);
}
struct Info2DD4 {
    s32 paused;
    s32 unk4[3];
};
struct W8_2DD4 : public W8_2CB0 {
    virtual void vF4();
    virtual void vF8();
    virtual s32 vFC(Info2DD4 *info);
};
/* has no return statement, uninitialised read: reproduces the original source (name inferred) */
static inline bool PlayAgain2DD4(MsvPlayerCtrl *o) {
    func_00003AB0((S3AB0 *) o, 0);
}
/* once per frame: the events of the player, the command that waits and the playback icon; 2 and 3 are errors */
s32 Obj299C::Method_299C() {
    s32 ret = 0;
    EvA299C evA;
    Info2DD4 info;
    EvB299C evB;
    if (this->iface08 == 0) {
        return 2;
    }
    if (this->unk54 != 0) {
        if (this->unk44 != 0) {
            s32 done;
            switch (this->unk44) {
            case 5:
                done = func_00004694((s32)this);
                break;
            case 6:
                done = func_00003CB8(this);
                break;
            case 7:
                done = func_00004440((s32 *)this, 0);
                break;
            default:
                done = 1;
                break;
            }
            if (done != 0) {
                this->unk54 = 0;
                this->unk44 = 0;
            } else {
                this->unk54--;
            }
        } else {
            this->unk54 = 0;
        }
    }
    if (this->iface0C != 0) {
        s32 hasA = func_00009870((s32)this->iface0C, (s32)&evA);
        s32 hasB = func_00009908((s32)this->iface0C, (s32)&evB);
        s32 needUpdate = 0;
        if (this->unk40 != 0xB && this->unk40 != 0xD) {
            if (this->unk21 == 0 && this->unk20 != 0) {
                needUpdate = 1;
            }
        }
        if (hasA != 0 || (hasB != 0 || this->unk21 == 0)) {
            s32 clearState = 0;
            s32 evType = evA.type;
            if (hasA != 0) {
                if (evA.err != 0) {
                    func_000052C8((MsvToggle88 *)this);
                    this->unk40 = 0;
                    this->unk50 = evA.err;
                    if (this->unk4D != 0) {
                        this->unk4D = 0;
                        this->unk4C = 0;
                        return evA.err == 0x601 ? 3 : 2;
                    }
                    func_00003EFC((S_3EFC *)this);
                    this->unk4C = 1;
                    return 0;
                }
                if (evA.type == 2 && this->unk40 == 2 && this->cb47C != 0) {
                    this->cb47C();
                    this->cb47C = 0;
                }
                if ((evA.type == 1 || evA.type == 2) && this->unk40 == 4 && this->unk484 != 0) {
                    ((void (*)(void))this->unk484)();
                    this->unk484 = 0;
                }
                if (evA.type == 2 && evA.sub == 1) {
                    func_000052C8((MsvToggle88 *)this);
                    this->unk40 = 0;
                    func_000036EC(this);
                    if (this->unk20 != 0 && this->unk14 != 0) {
                        if (this->unk38 == 0) {
                            func_0001CDA0((struct MsvPlayMarks *)this->unk14, 2);
                        }
                        if (this->unk14->unk10 != 0 && this->unk14->unk70 == 6) {
                            func_0001CBB4((struct WidgetSet1CBB4 *)this->unk14);
                        }
                    }
                    goto end;
                }
                this->unk4E = 0;
                if (evA.type == 2 && evA.sub == 0) {
                    func_000052C8((MsvToggle88 *)this);
                    this->unk40 = 0;
                    if (this->unk38 == 1) {
                        this->Method_3798();
                    } else if (this->unk20 != 0 && this->unk14 != 0) {
                        func_0001CDA0((struct MsvPlayMarks *)this->unk14, 2);
                        if (this->unk14->unk10 != 0 && this->unk14->unk70 == 6) {
                            func_0001CBB4((struct WidgetSet1CBB4 *)this->unk14);
                        }
                    }
                    goto end;
                }
                if ((this->unk40 == 2 && evA.type == 2) ||
                    (this->unk40 == 4 && (evA.type == 1 || evA.type == 2)) ||
                    (this->unk40 == 0xD && (evA.type == 1 || evA.type == 2)) ||
                    (this->unk40 == 0xB && evA.type == 1) ||
                    (this->unk40 == 0xC && evA.type == 1) ||
                    (this->unk40 == 0xA && evA.type == 1) ||
                    (this->unk40 == 1 && evA.type == 1)) {
                    func_000052C8((MsvToggle88 *)this);
                    clearState = 1;
                }
                if (evType == 3 && this->unk4D != 0) {
                    this->unk4D = 0;
                    func_000052C8((MsvToggle88 *)this);
                    if (this->unk4C != 0) {
                        this->unk4C = 0;
                        ret = this->unk50 == 0x601 ? 3 : 2;
                    } else {
                        this->unk50 = 0;
                        ret = 1;
                    }
                }
                if (this->unk20 != 0 && this->unk14 != 0) {
                    if (hasA != 0) {
                        if (evA.type == 2) {
                            if (this->unk40 != 2 && this->unk40 != 0) {
                                func_0001CDA0((struct MsvPlayMarks *)this->unk14, 2);
                            }
                        } else if (evA.type == 1) {
                            if (evA.sub == 2 || evA.sub == 5) {
                                if (this->unk14->unkF0 != 0) {
                                    func_0001CDA0((struct MsvPlayMarks *)this->unk14, 0);
                                }
                                this->unk40 = 0;
                            } else if (evA.sub == 3 || evA.sub == 4) {
                                func_0001CDA0((struct MsvPlayMarks *)this->unk14, 0);
                                this->unk40 = 0;
                            } else if (this->unk40 == 4 || this->unk40 == 0xB || this->unk40 == 0xA) {
                                func_0001CDA0((struct MsvPlayMarks *)this->unk14, 0);
                            } else if (this->unk40 == 1 || this->unk40 == 0xB) {
                                if (this->unk14->unkF0 != -1 && this->unk14->unkF0 != 0) {
                                    func_0001CDA0((struct MsvPlayMarks *)this->unk14, 0);
                                }
                            }
                        }
                    }
                    if (hasB != 0 && evB.f00 == 0 && this->unk38 != 0) {
                        this->unk38 = 0;
                        func_0001CDA0((struct MsvPlayMarks *)this->unk14, -1);
                    }
                    if (this->unk14->unk10 != 0 && this->unk14->unk70 == 6) {
                        if (!((u32)(evType - 0x10) < 3) && !((u32)(evType - 0x20) < 3)) {
                            func_0001CBB4((struct WidgetSet1CBB4 *)this->unk14);
                        }
                    }
                    if (needUpdate != 0) {
                        func_0001CDA0((struct MsvPlayMarks *)this->unk14, -1);
                    }
                }
                if (clearState != 0) {
                    if (this->unk44 != 0) {
                        switch (this->unk44) {
                        case 1:
                            func_0000399C((S3194 *)this);
                            this->unk44 = 0;
                            break;
                        case 5:
                            if (func_00004694((s32)this) != 0) {
                                this->unk44 = 0;
                            } else {
                                this->unk54 = 0x78;
                            }
                            break;
                        case 6:
                            if (func_00003CB8(this) != 0) {
                                this->unk44 = 0;
                            } else {
                                this->unk54 = 0x78;
                            }
                            break;
                        case 7:
                            if (func_00004440((s32 *)this, 0) != 0) {
                                this->unk44 = 0;
                            } else {
                                this->unk54 = 0x78;
                            }
                            break;
                        case 10:
                            if (unlikely(!PlayAgain2DD4(this))) {
                                this->unk44 = 0;
                            } else {
                                this->unk54 = 0x78;
                            }
                            break;
                        case 11:
                            this->Method_3798();
                            this->unk44 = 0;
                            break;
                        case 12:
                            func_00003948(this);
                            this->unk44 = 0;
                            break;
                        default:
                            this->unk44 = 0;
                            break;
                        }
                    }
                    this->unk40 = 0;
                }
            }
        }
    }
end:
    this->unk21 = this->unk20;
    if (((W8_2DD4 *) this->iface08)->vFC(&info) == 0 && info.paused == 0) {
        sceKernelPowerTick(0);
    }
    if (this->unk490 != 0) {
        if ((u32)++this->unk490 >= 0xB5) {
            func_000052C8((MsvToggle88 *)this);
            if (this->unk40 == 2 && this->cb47C != 0) {
                this->cb47C();
                this->cb47C = 0;
                this->unk40 = 0;
            }
        }
    }
    return ret;
}

s32 S36E8::Method_36E8(Out36E8 *out) {
    s32 ret = 0;
    if (out != 0 && this->fC != 0) {
        out->flags = 0;
        if (func_00009978(this->fC, &out->f8) != 0) {
            out->flags |= 2;
        }
        if (this->f4D) {
            if (!this->f4E) {
                out->f4 = this->f48;
                this->f4E = true;
                out->flags |= 1;
            }
        } else {
            if (func_000099E8(this->fC, &out->f4) != 0) {
                out->flags |= 1;
            }
        }
        ret = (out->flags != 0);
    }
    return ret;
}
#endif

#if FW_VERSION < 201
void MsvPlayerCtrl::Method_3798() {
#if FW_VERSION >= 103 && FW_VERSION < 201
    if (MSV_PLAYER_BUSY(this)) {
        this->unk44 = 0xB;
        return;
    }
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
    D_0004CF1C = -1;
#else
    this->unk450 = -1;
#endif
    if (this->iface08 != 0) {
#if FW_VERSION >= 150 && FW_VERSION < 201
        if (this->iface0C != 0) {
            ((Seek62180 *)this->iface0C)->v18(0);
        }
#endif
        if (((Iface464C *) this->iface08)->vC(1, 0, 0, 0, *(Param464C *) this->pad454) == 0) {
            if (this->unk14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)(this->unk14), 0);
            }
            this->unk40 = 0xB;
            func_00004858(this);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00002F58(VideoStateObj *arg0) {
    if (arg0->unk38 != 1) {

    } else {
        func_00003194((s32) arg0);
    }
}

void func_00002F8C(MsvPlayerCtrl *arg0) {
    arg0->unk4D = 1;
    arg0->unk450 = -1;
    arg0->unk4E = 0;
    if (arg0->unk38 != 1) {

    } else {
        func_00003AB0((s32) arg0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000036EC(MsvPlayerCtrl *arg0) {
    D_0004CF1C = -1;
    arg0->unk4E = 1;
    arg0->unk4F = 0;
    if (arg0->unk38 == 1) {
        func_00003AB0((s32) arg0, (u32)(arg0->unk14->unkF0 + 1) >= 2);
    }
}

extern "C" void func_00003948(MsvPlayerCtrl *obj) {
    s32 pos;
    if (MSV_PLAYER_BUSY(obj)) {
        obj->unk44 = 0xC;
        return;
    }
    if (func_00003880(obj, &pos) == 0) {
        obj->Method_3798();
        return;
    }
    if (obj->iface08 != 0) {
        if (obj->iface0C != 0) {
            ((Seek62180 *)obj->iface0C)->v18(pos);
        }
        if (((Iface464C *) obj->iface08)->vC(1, pos, 0, 0, *(Param464C *) obj->pad454) == 0) {
            if (obj->unk14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)(obj->unk14), 0);
            }
            obj->unk40 = 0xC;
            func_00004858(obj);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00003948);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00003868(MsvPlayerCtrl *) {
    D_0004CE9C.path[0] = 0;
    D_0004CE9C.pos = -1;
}
#endif

#if FW_VERSION == 103
void func_00002F8C(MsvPlayerCtrl *arg0) {
    arg0->unk4D = 1;
    arg0->unk450 = -1;
    arg0->unk4E = 0;
    if (arg0->unk38 == 1) {
        func_00003AB0((s32) arg0, (u32)(arg0->unk14->unkF0 + 1) >= 2);
    }
}
#endif

#if FW_VERSION < 150
extern "C" void func_00003948(MsvPlayerCtrl *obj) {
    s32 pos;
#if FW_VERSION >= 103 && FW_VERSION < 201
    if (MSV_PLAYER_BUSY(obj)) {
        obj->unk44 = 0xC;
        return;
    }
#endif
    if (func_000030BC(obj, &pos) == 0) {
        obj->Method_3798();
        return;
    }
    if (obj->iface08 != 0) {
        if (((Iface464C *) obj->iface08)->vC(1, pos, 0, 0, *(Param464C *) obj->pad454) == 0) {
            if (obj->unk14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)(obj->unk14), 0);
            }
#if FW_VERSION >= 103 && FW_VERSION < 201
            obj->unk40 = 0xC;
#else
            obj->unk40 = 0xB;
#endif
            func_00004858(obj);
        }
    }
}

s32 func_000030BC(MsvPlayerCtrl *arg0, s32 *arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if (arg1 != NULL) {
        temp_a0 = arg0->unk450;
        if (temp_a0 != -1) {
            *arg1 = temp_a0;
            var_v1 = 1;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00003A6C(void) {
    D_00065E24.unk0 = 0;
    D_00065E24.unk80 = -1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00003A84);
#endif

#if FW_VERSION < 201
struct B3AB0 { u32 x[10]; };
struct Obj3AB0 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC(s32, s32, s32, s32, B3AB0);
};
struct S3AB0 {
    u8 p0[8];
    Obj3AB0 *f8;
    u8 pC[0x34];
    s32 f40;
    u8 p44[0x410];
    B3AB0 f454;
};
extern "C" void func_00004858(MsvPlayerCtrl *);
#endif

#if FW_VERSION == 100
extern "C" void func_00003AB0(struct S3AB0 *obj) {
    if (obj->f8 == 0) return;
    if (obj->f8->vC(1, 0, 0, 0, obj->f454) == 0) {
        func_00004858((MsvPlayerCtrl *) obj);
        obj->f40 = 0xA;
    }
}
#endif

#if FW_VERSION < 201
struct V3194 {
    void *f0[11];
    s32 (*v2C)(void *, s32, s32);
};
struct S3194 {
    u8 p0[8];
    V3194 **f8;
    u8 pC[8];
    void *f14;
    u8 p18[8];
    u8 f20;
    u8 p21[0x17];
    s32 f38;
    u8 p3C[4];
    s32 f40;
    s32 f44;
    u8 p48[5];
    u8 f4D;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00003194(struct S3194 *obj) {
    if (obj->f8 == 0) return;
    if (obj->f38 == 1 && obj->f4D != 0) {
        obj->f44 = 1;
        func_00003AB0((s32)obj);
        return;
    }
    if ((*obj->f8)->v2C(obj->f8, 2, 1) == 0) {
        if (obj->f20 != 0 && obj->f14 != 0) {
            func_0001CDA0((struct MsvPlayMarks *)((s32)obj->f14), 0);
        }
        obj->f40 = 1;
    }
}

extern "C" void func_00003238(struct Obj464C *obj) {
    if (obj->p8 == 0) return;
    obj->p8->vAC();
    s32 mode, speed;
    if (obj->p8->v80(&mode, &speed) == 0) {
        obj->w2C = (mode == 0) ? 2 : 0;
        obj->w30 = 0;
    }
    if (obj->p8->v74(0) == 0) {
        if (obj->p14 != 0) func_0001CDA0((struct MsvPlayMarks *)(obj->p14), 2);
        obj->state40 = 2;
    }
    obj->p8->vB0();
}
#endif

#if FW_VERSION < 201
struct Core4208 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 v4C(s32 *);
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v7C(s32, s32);
    virtual s32 v80(s32 *, s32 *);
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42();
    virtual s32 vAC();
    virtual s32 vB0();
};
struct Obj4208 {
    s32 m0, m4;
    Core4208 *m8;
    s32 mC, m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    u8 p20[0x20];
    s32 m40;
};
#endif

#if FW_VERSION == 103
struct Player3AB0 { u8 pad00[8]; Obj3AB0 *unk8; u8 pad0C[0x34]; s32 unk40; s32 unk44; u8 pad48[0x414]; B3AB0 params; };
extern "C" void func_0000517C(MsvPlayerCtrl *);

extern "C" void func_00003AB0(struct S3AB0 *obj, u8 arg1) {
    if (MSV_PLAYER_BUSY(obj)) {
        ((Player3AB0 *)obj)->unk44 = 0xA;
        return;
    }
    if (((Player3AB0 *)obj)->unk8 == 0) {
        return;
    }
    if (((Player3AB0 *)obj)->unk8->vC(1, 0, 0, 0, ((Player3AB0 *)obj)->params) == 0) {
        ((Player3AB0 *)obj)->unk40 = 0xA;
        func_0000517C((MsvPlayerCtrl *)obj);
        if (arg1 && ((MsvPlayerCtrl *)obj)->unk14 != 0) {
            func_0001CDA0((struct MsvPlayMarks *)((MsvPlayerCtrl *)obj)->unk14, 0);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00003AB0);
#endif

#if FW_VERSION == 103
extern "C" void func_0000517C(MsvPlayerCtrl *);

extern "C" void func_000038B0(struct S3194 *obj) {
    if (MSV_PLAYER_BUSY(obj)) {
        return;
    }
    if (((Obj4208 *)obj)->m8 == 0) {
        return;
    }
    if (((MsvPlayerCtrl *)obj)->unk38 == 1 && ((MsvPlayerCtrl *)obj)->unk4D) {
        ((MsvPlayerCtrl *)obj)->unk44 = 1;
        func_00003AB0((struct S3AB0 *)obj, 0);
        return;
    }
    ((Obj4208 *)obj)->m8->vAC();
    s32 mode, speed;
    if (((Obj4208 *)obj)->m8->v80(&mode, &speed) == 0 && mode != 2 && ((Obj4208 *)obj)->m8->v7C(2, 1) == 0) {
        if (((MsvPlayerCtrl *)obj)->unk20 && ((Obj4208 *)obj)->m14 != 0) {
            func_0001CDA0((struct MsvPlayMarks *)(((Obj4208 *)obj)->m14), 0);
        }
        ((Obj4208 *)obj)->m40 = 1;
        func_0000517C((MsvPlayerCtrl *)obj);
    }
    ((Obj4208 *)obj)->m8->vB0();
}

struct Player39B4 { u8 pad00[0x2C]; s32 unk2C; s32 unk30; u8 pad34[0xC]; long unk40; u8 pad44[4]; s32 unk48; u8 pad4C[0x43C]; void (*unk488)(void); };
extern "C" void func_0000517C(MsvPlayerCtrl *);

extern "C" s32 func_000039B4(struct Obj464C *obj, void (*cb)(void)) {
    if (MSV_PLAYER_BUSY(obj)) {
        return 0;
    }
    s32 ret = 0;
    if (((Obj4208 *)obj)->m8 != 0) {
        ((Obj4208 *)obj)->m8->vAC();
        s32 mode = 0;
        s32 speed;
        u32 pos;
        if (((Obj4208 *)obj)->m8->v80(&mode, &speed) == 0) {
            ((Player39B4 *)obj)->unk30 = 0;
            ((Player39B4 *)obj)->unk2C = (mode == 0) ? 2 : 0;
        }
        if (mode == 0 || ((MsvPlayerCtrl *)obj)->unk4D) {
stopped:
            if (((Obj4208 *)obj)->m14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)((Obj4208 *)obj)->m14, 2);
            }
            if (cb != 0) {
                cb();
                ((Player39B4 *)obj)->unk488 = 0;
            }
            ret = 1;
        } else if (((s32 (*)(Core4208 *, u32 *))(*(void ***)((Obj4208 *)obj)->m8)[0xF8 / 4])(((Obj4208 *)obj)->m8, &pos) == 0) {
            if (pos < (u32)(((Player39B4 *)obj)->unk48 - 90000)) {
                s32 r = ((s32 (*)(Core4208 *, s32))(*(void ***)((Obj4208 *)obj)->m8)[0x74 / 4])(((Obj4208 *)obj)->m8, 0);
                if (r == 0) {
                    if (((Obj4208 *)obj)->m14 != 0) {
                        func_0001CDA0((struct MsvPlayMarks *)((Obj4208 *)obj)->m14, 2);
                    }
                    ((Player39B4 *)obj)->unk40 = 2;
                    if (mode == 0) {
                        if (cb != 0) {
                            cb();
                        }
                        ((Player39B4 *)obj)->unk488 = 0;
                    } else {
                        func_0000517C((MsvPlayerCtrl *)obj);
                        ((Player39B4 *)obj)->unk488 = cb;
                    }
                    ret = 1;
                } else if (r == 2 && mode == 0) {
                    goto stopped;
                }
            }
        }
        ((Obj4208 *)obj)->m8->vB0();
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

extern "C" s32 func_00003880(void *arg0, s32 *out) {
    if (out == 0) {
        return 0;
    }
    if (D_0004CF1C == -1) {
        return 0;
    }
    *out = D_0004CF1C;
    return 1;
}

struct Player3AB0 { u8 pad00[8]; Obj3AB0 *unk8; u8 pad0C[0x34]; s32 unk40; s32 unk44; u8 pad48[0x10]; B3AB0 params; };
extern "C" void func_0000517C(MsvPlayerCtrl *);

extern "C" void func_00003AB0(struct S3AB0 *obj, u8 arg1) {
    if (MSV_PLAYER_BUSY(obj)) {
        ((Player3AB0 *)obj)->unk44 = 0xA;
        return;
    }
    if (((Player3AB0 *)obj)->unk8 == 0) {
        return;
    }
    if (((Player3AB0 *)obj)->unk8->vC(1, 0, 0, 0, ((Player3AB0 *)obj)->params) == 0) {
        ((Player3AB0 *)obj)->unk40 = 0xA;
        func_0000517C((MsvPlayerCtrl *)obj);
        if (arg1 && ((MsvPlayerCtrl *)obj)->unk14 != 0) {
            func_0001CDA0((struct MsvPlayMarks *)((MsvPlayerCtrl *)obj)->unk14, 0);
        }
    }
}

extern "C" void func_0000517C(MsvPlayerCtrl *);

extern "C" void func_0000399C(struct S3194 *obj) {
    if (MSV_PLAYER_BUSY(obj)) {
        return;
    }
    if (((Obj4208 *)obj)->m8 == 0) {
        return;
    }
    if (((MsvPlayerCtrl *)obj)->unk38 == 1 && ((MsvPlayerCtrl *)obj)->unk4E) {
        ((MsvPlayerCtrl *)obj)->unk44 = 1;
        func_00003AB0((struct S3AB0 *)obj, 0);
        return;
    }
    ((Obj4208 *)obj)->m8->vAC();
    s32 mode, speed;
    if (((Obj4208 *)obj)->m8->v80(&mode, &speed) == 0 && mode != 2 && ((Obj4208 *)obj)->m8->v7C(2, 1) == 0) {
        if (((MsvPlayerCtrl *)obj)->unk20 && ((Obj4208 *)obj)->m14 != 0) {
            func_0001CDA0((struct MsvPlayMarks *)(((Obj4208 *)obj)->m14), 0);
        }
        ((Obj4208 *)obj)->m40 = 1;
        func_0000517C((MsvPlayerCtrl *)obj);
    }
    ((Obj4208 *)obj)->m8->vB0();
}

struct Player39B4 { u8 pad00[0x2C]; s32 unk2C; s32 unk30; u8 pad34[0xC]; long unk40; u8 pad44[4]; s32 unk48; u8 pad4C[0x38]; void (*unk84)(void); };
extern "C" void func_0000517C(MsvPlayerCtrl *);

extern "C" s32 func_00003AA0(struct Obj464C *obj, void (*cb)(void)) {
    if (MSV_PLAYER_BUSY(obj)) {
        return 0;
    }
    s32 ret = 0;
    s32 call = 0;
    if (((Obj4208 *)obj)->m8 != 0) {
        ((Obj4208 *)obj)->m8->vAC();
        s32 mode = 0;
        s32 speed;
        u32 pos;
        if (((Obj4208 *)obj)->m8->v80(&mode, &speed) == 0) {
            ((Player39B4 *)obj)->unk30 = 0;
            ((Player39B4 *)obj)->unk2C = (mode == 0) ? 2 : 0;
        }
        if (mode == 0 || ((MsvPlayerCtrl *)obj)->unk4E) {
stopped:
            if (((Obj4208 *)obj)->m14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)((Obj4208 *)obj)->m14, 2);
            }
            call = 1;
            ret = 1;
        } else if (((s32 (*)(Core4208 *, u32 *))(*(void ***)((Obj4208 *)obj)->m8)[0xF8 / 4])(((Obj4208 *)obj)->m8, &pos) == 0) {
            if (pos < (u32)(((Player39B4 *)obj)->unk48 - 90000)) {
                s32 r = ((s32 (*)(Core4208 *, s32))(*(void ***)((Obj4208 *)obj)->m8)[0x74 / 4])(((Obj4208 *)obj)->m8, 0);
                if (r == 0) {
                    if (((Obj4208 *)obj)->m14 != 0) {
                        func_0001CDA0((struct MsvPlayMarks *)((Obj4208 *)obj)->m14, 2);
                    }
                    ((Player39B4 *)obj)->unk40 = 2;
                    if (mode == 0) {
                        call = 1;
                    } else {
                        func_0000517C((MsvPlayerCtrl *)obj);
                        ((Player39B4 *)obj)->unk84 = cb;
                    }
                    ret = 1;
                } else if (r == 2 && mode == 0) {
                    goto stopped;
                }
            }
        }
        ((Obj4208 *)obj)->m8->vB0();
        if (call) {
            if (cb != 0) {
                cb();
            }
            ((Player39B4 *)obj)->unk84 = 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
void func_00003310(MsvPlayerCtrl *arg0) {
    arg0->unk20 = 1;
}

void func_0000331C(MsvPlayerCtrl *arg0) {
    arg0->unk20 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00003BA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00003CA4);

void func_00003E88(struct Unk_func_00003E88_0 *arg0) {
    arg0->unk20 = 1;
}

void func_00003E94(struct Unk_func_00003E94_0 *arg0) {
    arg0->unk20 = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00003E9C);
#endif

#if FW_VERSION == 100
void func_00003E9C(VideoStateObj *arg0) {
    if (arg0->unk2C != 2) {
        func_00003194((s32) arg0);
    } else {
        func_00003238((s32) arg0);
    }
    arg0->unk2C = -1;
}
#endif

#if FW_VERSION < 201
struct W8_3EFC {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual s32 v20(s32); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual s32 v70(s32); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8();
    virtual s32 vAC(); virtual s32 vB0(); virtual void vB4(); virtual void vB8();
    virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8();
    virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8();
    virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8();
    virtual void vEC(); virtual void vF0(); virtual void vF4();
#if FW_VERSION == 103
    virtual void vF8_103();
#endif
    virtual s32 vF8(u32 *);
};
struct S_3EFC {
    u8 pad0[8];
    W8_3EFC *w8;
    void *iface0C;
    s32 unk10;
    void *p14;
    u8 pad18[0x24];
    s32 w3C;
    s32 w40;
    s32 w44;
    u32 w48;
    u8 b4C;
    u8 b4D;
    u8 pad4E[2];
    u8 pad50[0x400 + LAYOUT_103_P8];
    u32 w450;
};
#endif

#if FW_VERSION == 100
s32 func_00003EFC(struct S_3EFC *obj) {
    if (obj->w8 != 0) {
        obj->w8->vAC();
        u32 buf[4];
        if (obj->w8->vF8(buf) == 0) {
            if (buf[3] >= obj->w48 - 90000) {
                obj->w450 = (u32) -1;
            } else {
                obj->w450 = buf[3];
            }
        }
        if (obj->w8->v70(0) == 0) {
            if (obj->p14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)((s32) obj->p14), 1);
            }
            obj->w40 = 3;
        }
        obj->w8->vB0();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00003EFC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_000043D4);
#endif

#if FW_VERSION < 201
extern "C" void func_0001C8A4(s32, s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000399C(struct S3194 *);
extern "C" s32 func_00003AA0(struct Obj464C *, void (*)(void));
#endif

#if FW_VERSION == 103
extern "C" void func_000038B0(struct S3194 *);
extern "C" s32 func_000039B4(struct Obj464C *, void (*)(void));
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00003E9C(VideoStateObj *arg0) {
#if FW_VERSION >= 150
    if (*((u8 *) arg0 + 0x88) == 0) {
#else
    if (*((u8 *) arg0 + 0x48C) == 0) {
#endif
        if (arg0->unk2C != 2) {
#if FW_VERSION >= 150
            ((void (*)(s32, s32))func_0000399C)((s32) arg0, 0);
#else
            ((void (*)(s32, s32))func_000038B0)((s32) arg0, 0);
#endif
        } else {
#if FW_VERSION >= 150
            ((void (*)(struct Obj464C *))func_00003AA0)((struct Obj464C *) arg0);
#else
            ((void (*)(struct Obj464C *))func_000039B4)((struct Obj464C *) arg0);
#endif
        }
        arg0->unk2C = -1;
        *(s32 *)((u8 *) arg0 + 0x40) = 0xD;
    }
}

#endif

#if FW_VERSION == 103
extern "C" M2C_UNK sceKernelDelayThread(s32);
/* stops the movie and remembers where it was; a busy decoder is asked up to ten times */
extern "C" void func_00003EFC(struct S_3EFC *obj) {
    if (obj->b4C) return;
    if (obj->w8 != 0) {
        obj->w8->vAC();
        u32 buf[4];
        if (obj->w8->vF8(buf) == 0) {
            if (buf[3] >= obj->w48 - 90000) {
                obj->w450 = (u32) -1;
            } else {
                obj->w450 = buf[3];
            }
        }
        s32 r = obj->w8->v70(0);
        if (r == 0) {
            if (obj->p14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *) obj->p14, 1);
            }
            obj->w40 = 3;
        }
        obj->w8->vB0();
        if (r != 0) {
            s32 n = 0;
            while (n < 10 && r == 8) {
                n++;
                r = obj->w8->v20(0);
                sceKernelDelayThread(1000);
            }
            if (n < 10) {
                obj->w40 = 3;
                if (obj->p14 != 0) {
                    func_0001CDA0((struct MsvPlayMarks *) obj->p14, 1);
                }
            }
        }
    }
    func_0000519C((s32) obj);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000099E8(void *, void *);
/* stops the movie and remembers where it was; a busy decoder is asked up to ten times */
extern "C" void func_00003EFC(struct S_3EFC *obj) {
    if (obj->b4D) return;
    if (obj->b4C) return;
    if (obj->w8 != 0) {
        obj->w8->vAC();
        u32 pos;
        if (obj->iface0C != 0 && (func_000099E8(obj->iface0C, &pos), pos < obj->w48 - 90000)) {
            D_0004CE9C.pos = pos;
        } else {
            D_0004CE9C.pos = -1;
        }
        D_0004CE9C.unk84 = obj->w3C;
        s32 r = obj->w8->v70(0);
        if (r == 0) {
            obj->b4D = 1;
            if (obj->p14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *) obj->p14, 1);
            }
            obj->w40 = 3;
        }
        obj->w8->vB0();
        if (r != 0) {
            u32 n = 0;
            while (n < 10 && r == 8) {
                s32 st[4];
                n++;
                r = obj->w8->v20(0);
                ((s32 (*)(s32, s32 *)) func_00005684)((s32) obj, st);
                func_000056C0((s32) obj);
            }
            if (n < 10) {
                if (r == 0) {
                    obj->b4D = 1;
                    obj->w40 = 3;
                    if (obj->p14 != 0) {
                        func_0001CDA0((struct MsvPlayMarks *) obj->p14, 1);
                    }
                }
            }
        }
    }
    func_000052C8((MsvToggle88 *) obj);
}
#endif

#if FW_VERSION < 201
void VideoStateObj::ShowTrickSpeed(s32 code) {
    s32 r = 0;
    switch (code) {
    case 0x10: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastforward_1", -1); break;
    case 0x11: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastforward_2", -1); break;
    case 0x12: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastforward_3", -1); break;
    case 0x20: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastreverse_1", -1); break;
    case 0x21: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastreverse_2", -1); break;
    case 0x22: r = scePaf_BB3CBD19(unk04, (s32) "msgvideo_ctrlpnl_fastreverse_3", -1); break;
    default: break;
    }
    s32 h = unk14;
    if (h != 0 && r != 0) func_0001C8A4(h, 6);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_0000412C);
#endif

#if FW_VERSION == 100
extern "C" void func_00004208(Obj4208 *obj, s32 arg1) {
    (void)arg1;
    if (obj->m8 != 0) {
        obj->m8->vAC();
        s32 mode, speed;
        if (obj->m8->v80(&mode, &speed) == 0) {
            bool valid = true;
            switch (mode) {
            case -3:
                if (speed < 3) {
                    speed++;
                }
                break;
            case 0:
            case 1:
            case 2:
            case 3:
                speed = 1;
                break;
            default:
                valid = false;
                break;
            }
            if (valid) {
                if (obj->m8->v7C(-3, speed) == 0) {
                    if (obj->m14 != 0) {
                        s32 p5, p17;
                        switch (speed) {
                        case 2:
                            p17 = 0x21;
                            p5 = 7;
                            break;
                        case 3:
                            p17 = 0x22;
                            p5 = 8;
                            break;
                        case 1:
                        default:
                            p17 = 0x20;
                            p5 = 6;
                            break;
                        }
                        if (obj->m14 != 0) {
                            func_0001CDA0((struct MsvPlayMarks *)(obj->m14), p5);
                        }
                        obj->m40 = 8;
                        ((VideoStateObj *)obj)->ShowTrickSpeed(p17);
                    }
                }
                obj->m1C = (mode == 0) ? 2 : 0;
            }
        }
        obj->m8->vB0();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004208);
#endif

#if FW_VERSION < 201
struct W8_3684 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual s32 v80(s32 *, s32 *); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8();
    virtual s32 vAC();
    virtual s32 vB0();
};
struct S_3684 {
    u8 pad0[8];
    W8_3684 *w8;
    u8 padC[0x38 - 0xC];
    s32 w38;
    u8 pad3C[0x44 - 0x3C];
    s32 w44;
    u8 pad48[0x4D - 0x48];
    u8 b4D;
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_000044D4(Obj4208 *, s32);
#endif

#if FW_VERSION == 100
extern "C" void func_000044D4(Obj4208 *, s32);

s32 func_00003684(struct S_3684 *obj) {
    if (obj->w38 == 1 && obj->b4D != 0) {
        obj->w44 = 7;
        func_00003AB0((s32) obj);
    } else if (obj->w8 != 0) {
        obj->w8->vAC();
        s32 a, b;
        if (obj->w8->v80(&a, &b) == 0) {
            if (a == 0) {
                ((void (*)(void *, s32)) func_00003D44)(obj, 0);
            } else {
                ((void (*)(void *)) func_000044D4)(obj);
            }
        }
        obj->w8->vB0();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004370);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_000044D4(Obj4208 *obj, s32 a1);
#endif

#if FW_VERSION == 100
extern "C" void func_000044D4(Obj4208 *obj, s32 a1);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00004440(s32 *a0, s32 a1);
#endif

#if FW_VERSION == 100
extern "C" void func_00004440(s32 *a0, s32 a1);

void func_00004440(s32 *a0, s32 a1) {
    Core4208 *o = (Core4208 *) a0[2];
    if (__builtin_expect(o != 0, 0)) {
        o->vAC();
        func_000044D4((Obj4208 *) a0, a1);
        ((Core4208 *) a0[2])->vB0();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004440);
#endif

#if FW_VERSION == 100
extern "C" void func_000044D4(Obj4208 *obj, s32 arg1) {
    (void)arg1;
    if (obj->m8 != 0) {
        s32 mode, speed;
        if (obj->m8->v80(&mode, &speed) == 0) {
            bool valid = true;
            switch (mode) {
            case 3:
                if (speed < 3) {
                    speed++;
                }
                break;
            case -3:
            case 1:
            case 2:
                speed = 1;
                break;
            default:
                valid = false;
                break;
            }
            if (valid && obj->m8->v7C(3, speed) == 0) {
                s32 p5, p17;
                switch (speed) {
                case 2:
                    p17 = 0x11;
                    p5 = 4;
                    break;
                case 3:
                    p17 = 0x12;
                    p5 = 5;
                    break;
                case 1:
                default:
                    p17 = 0x10;
                    p5 = 3;
                    break;
                }
                if (obj->m14 != 0) {
                    func_0001CDA0((struct MsvPlayMarks *)(obj->m14), p5);
                }
                obj->m40 = 7;
                ((VideoStateObj *)obj)->ShowTrickSpeed(p17);
            }
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_000044D4);
#endif

#if FW_VERSION == 100
void func_00004608(s32 a) {
    if (*(s32 *)(a + 0x1C) == 2) {
        func_00003238(a);
    } else {
        func_00003194(a);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004608);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004268);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00004208(Obj4208 *obj, s32 arg1) {
    (void)arg1;
    if (MSV_PLAYER_BUSY(obj)) {
        return;
    }
    if (obj->m8 != 0) {
        obj->m8->vAC();
        s32 mode, speed;
        if (obj->m8->v80(&mode, &speed) == 0) {
            bool valid = true;
            switch (mode) {
            case -3:
                if (speed < 3) {
                    speed++;
                }
                break;
            case 0:
            case 1:
            case 2:
            case 3:
                speed = 1;
                break;
            default:
                valid = false;
                break;
            }
            if (valid) {
                if (obj->m8->v7C(-3, speed) == 0) {
                    if (obj->m14 != 0) {
                        s32 p5, p17;
                        switch (speed) {
                        case 2:
                            p17 = 0x21;
                            p5 = 7;
                            break;
                        case 3:
                            p17 = 0x22;
                            p5 = 8;
                            break;
                        case 1:
                        default:
                            p17 = 0x20;
                            p5 = 6;
                            break;
                        }
                        if (obj->m14 != 0) {
                            func_0001CDA0((struct MsvPlayMarks *)(obj->m14), p5);
                        }
                        obj->m40 = 8;
                        ((VideoStateObj *)obj)->ShowTrickSpeed(p17);
                    }
                }
                obj->m1C = (mode == 0) ? 2 : 0;
            }
        }
        obj->m8->vB0();
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_000046C4(Obj4208 *);

extern "C" void func_00003684(struct S_3684 *obj) {
    if (MSV_PLAYER_BUSY(obj)) {
        return;
    }
    if (((MsvPlayerCtrl *)obj)->unk38 == 1 && ((MsvPlayerCtrl *)obj)->unk4D) {
        ((MsvPlayerCtrl *)obj)->unk44 = 7;
        func_00003AB0((struct S3AB0 *)obj, 0);
        return;
    }
    if (((Obj4208 *)obj)->m8 != 0) {
        ((Obj4208 *)obj)->m8->vAC();
        s32 mode, speed;
        if (((Obj4208 *)obj)->m8->v80(&mode, &speed) == 0) {
            if (mode == 0) {
                func_000046C4((Obj4208 *)obj);
            } else {
                func_000044D4((Obj4208 *)obj, 0);
            }
        }
        ((Obj4208 *)obj)->m8->vB0();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000047F4(Obj4208 *);

extern "C" void func_00003684(struct S_3684 *obj) {
    if (MSV_PLAYER_BUSY(obj)) {
        return;
    }
    if (((MsvPlayerCtrl *)obj)->unk38 == 1 && ((MsvPlayerCtrl *)obj)->unk4E) {
        ((MsvPlayerCtrl *)obj)->unk44 = 7;
        func_00003AB0((struct S3AB0 *)obj, 0);
        return;
    }
    if (((Obj4208 *)obj)->m8 != 0) {
        ((Obj4208 *)obj)->m8->vAC();
        s32 mode, speed;
        if (((Obj4208 *)obj)->m8->v80(&mode, &speed) == 0) {
            if (mode == 0) {
                func_000047F4((Obj4208 *)obj);
            } else {
                func_000044D4((Obj4208 *)obj, 0);
            }
        }
        ((Obj4208 *)obj)->m8->vB0();
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00004440(s32 *a0, s32 a1) {
    if (MSV_PLAYER_BUSY(a0)) {
        return 0;
    }
    s32 ret = 0;
    Core4208 *o = (Core4208 *) a0[2];
    if (__builtin_expect(o != 0, 0)) {
        o->vAC();
        ret = func_000044D4((Obj4208 *) a0, a1);
        ((Core4208 *) a0[2])->vB0();
    }
    return ret;
}

extern "C" s32 func_000044D4(Obj4208 *obj, s32 arg1) {
    (void)arg1;
    s32 ret = 0;
    if (obj->m8 != 0) {
        s32 mode, speed;
        if (obj->m8->v80(&mode, &speed) == 0) {
            bool valid = true;
            switch (mode) {
            case 3:
                if (speed < 3) {
                    speed++;
                }
                break;
            case -3:
            case 1:
            case 2:
                speed = 1;
                break;
            default:
                valid = false;
                break;
            }
            if (valid && obj->m8->v7C(3, speed) == 0) {
                s32 p5, p17;
                switch (speed) {
                case 2:
                    p17 = 0x11;
                    p5 = 4;
                    break;
                case 3:
                    p17 = 0x12;
                    p5 = 5;
                    break;
                case 1:
                default:
                    p17 = 0x10;
                    p5 = 3;
                    break;
                }
                if (obj->m14 != 0) {
                    func_0001CDA0((struct MsvPlayMarks *)(obj->m14), p5);
                }
                obj->m40 = 7;
                ((VideoStateObj *)obj)->ShowTrickSpeed(p17);
                ret = 1;
            }
        }
    }
    return ret;
}

void func_00004608(s32 a) {
    if (*(s32 *)(a + 0x1C) == 2) {
#if FW_VERSION >= 150
        ((void (*)(struct Obj464C *))func_00003AA0)((struct Obj464C *) a);
#else
        ((void (*)(struct Obj464C *))func_000039B4)((struct Obj464C *) a);
#endif
    } else {
#if FW_VERSION >= 150
        ((void (*)(s32, s32))func_0000399C)(a, 0);
#else
        ((void (*)(s32, s32))func_000038B0)(a, 0);
#endif
    }
}
#endif

#if FW_VERSION < 201
void func_00003928(void) {

}
#endif

#if FW_VERSION == 100
extern "C" void func_0000464C(struct Obj464C *obj) {
    if (obj->p8 != 0) {
        if (obj->p8->vC(1, 0, 0, 2, obj->param454) == 0) {
            if (obj->p14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)(obj->p14), 9);
            }
            obj->state40 = 4;
            func_00004858((MsvPlayerCtrl *) obj);
        }
    }
}

s32 Obj464C::SeekTo(s32 a1, s32 a2) {
    Obj464C *self = this;
    s32 r = -1;
    if (self->p8 != 0) {
        r = self->p8->v10(0, a1, 0, 2, self->param454);
        if (r == 0) {
            if (self->p14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)(self->p14), 0xC);
            }
            self->w47C = a2;
            self->state40 = 4;
            func_00004858((MsvPlayerCtrl *) self);
        }
    }
    return r == 0;
}

extern "C" s32 func_0000480C(struct Obj464C *obj, u32 a1, s32 a2) {
    s32 ret = 0;
    if (obj->p8 != 0) {
        obj->p8->vAC();
        if (a1 >= obj->w48) {
            a1 = obj->w48 - 3003;
        }
        s32 r = obj->p8->v5C(1, a1, 0, 2, obj->param454);
        if (r == 0) {
            if (obj->p14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)(obj->p14), 0xC);
            }
            obj->w47C = a2;
            obj->state40 = 4;
            func_00004858((MsvPlayerCtrl *) obj);
        }
        ret = (r == 0);
        obj->p8->vB0();
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_0000464C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004720);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_0000480C);
#endif

#if FW_VERSION < 201
struct V3C18 {
    void *f0[7];
    s32 (*v1C)(void *, s32);
};
struct S3C18 {
    u8 p0[8];
    V3C18 **f8;
    u8 pC[8];
    void *f14;
    u8 p18[0x20];
    s32 f38;
    u8 p3C[4];
    s32 f40;
    s32 f44;
    u8 p48[5];
    u8 f4D;
    void Method_3C18();
};
#endif

#if FW_VERSION == 100
void S3C18::Method_3C18() {
    if (this->f38 == 1 && this->f4D != 0) {
        this->f44 = 5;
        func_00003AB0((s32)this);
        return;
    }
    if (this->f8 != 0) {
        if ((*this->f8)->v1C(this->f8, 1) == 0) {
            if (this->f14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)((s32)this->f14), 0xB);
            }
            this->f40 = 5;
        }
    }
}
#endif

#if FW_VERSION < 201
struct V3CB8 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual s32 v43();
    virtual s32 v44();
};
extern "C" void func_00003D44(MsvPlayerCtrl *);
#endif

#if FW_VERSION == 100
extern "C" void func_00003CB8(MsvPlayerCtrl *arg0) {
    if (arg0->unk38 == 1 && arg0->unk4D != 0) {
        arg0->unk44 = 6;
        func_00003AB0((s32)arg0);
        return;
    }
    V3CB8 *o = (V3CB8 *) arg0->iface08;
    if (__builtin_expect(o != 0, 0)) {
        o->v43();
        func_00003D44(arg0);
        ((V3CB8 *) arg0->iface08)->v44();
    }
}

void func_00003D44(MsvPlayerCtrl *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = arg0->iface08;
    if (((s32 (*)(void **, M2C_UNK))((VideoPluginVt *)(*temp_a0))->fn78)(temp_a0, 1) == 0) {
        temp_v0 = (s32) arg0->unk14;
        if (temp_v0 == 0) {

        } else {
            func_0001CDA0((struct MsvPlayMarks *)(temp_v0), 0xA);
        }
        arg0->unk40 = 6;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004940);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_000049F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004AA0);
#endif

#if FW_VERSION < 201
struct Obj04B24 {
    s32 unk0;
    s32 unk4;
    void **unk8;
    s32 Method_4B24();
};
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004B24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004C04);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0000464C(struct Obj464C *obj) {
    if (MSV_PLAYER_BUSY(obj)) {
        return;
    }
    if (obj->p8 != 0) {
        if (obj->p8->vC(1, 0, 0, 2, obj->param454) == 0) {
            if (obj->p14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)(obj->p14), 9);
            }
            obj->state40 = 4;
            func_00004858((MsvPlayerCtrl *) obj);
        }
    }
}

s32 Obj464C::SeekTo(s32 a1, s32 a2) {
    Obj464C *self = this;
    s32 r = -1;
    if (self->p8 != 0) {
        r = self->p8->v10(0, a1, 0, 2, self->param454);
        if (r == 0) {
            if (self->p14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)(self->p14), 0xC);
            }
            self->w47C = a2;
            self->state40 = 4;
            func_00004858((MsvPlayerCtrl *) self);
        }
    }
    return r == 0;
}

extern "C" s32 func_0000480C(struct Obj464C *obj, u32 a1, s32 a2) {
    s32 ret = 0;
    if (obj->p8 != 0) {
        obj->p8->vAC();
        if (a1 >= obj->w48) {
            a1 = obj->w48 - 3003;
        }
        s32 r = obj->p8->v5C(1, a1, 0, 2, obj->param454);
        if (r == 0) {
            if (obj->p14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)(obj->p14), 0xC);
            }
            obj->w47C = a2;
            obj->state40 = 4;
            func_00004858((MsvPlayerCtrl *) obj);
        }
        ret = (r == 0);
        obj->p8->vB0();
    }
    return ret;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00004564(s32 obj) {
    if (MSV_PLAYER_BUSY(obj)) {
        return 0;
    }
    if (((MsvPlayerCtrl *)obj)->unk38 == 1 && ((MsvPlayerCtrl *)obj)->unk4D) {
        ((MsvPlayerCtrl *)obj)->unk44 = 5;
        func_00003AB0((struct S3AB0 *)obj, 0);
        return 0;
    }
    if (((Obj4208 *)obj)->m8 != 0 && ((s32 (*)(Core4208 *, s32))(*(void ***)((Obj4208 *)obj)->m8)[0x1C / 4])(((Obj4208 *)obj)->m8, 1) == 0) {
        if (((Obj4208 *)obj)->m14 != 0) {
            func_0001CDA0((struct MsvPlayMarks *)((Obj4208 *)obj)->m14, 0xB);
        }
        ((Obj4208 *)obj)->m40 = 5;
        return 1;
    }
    return 0;
}

extern "C" s32 func_000046C4(Obj4208 *);

extern "C" s32 func_00003CB8(MsvPlayerCtrl *obj) {
    if (MSV_PLAYER_BUSY(obj)) {
        return 0;
    }
    s32 ret = 0;
    if (((MsvPlayerCtrl *)obj)->unk38 == 1 && ((MsvPlayerCtrl *)obj)->unk4D) {
        ((MsvPlayerCtrl *)obj)->unk44 = 6;
        func_00003AB0((struct S3AB0 *)obj, 0);
        return 0;
    }
    if (((Obj4208 *)obj)->m8 != 0) {
        ((Obj4208 *)obj)->m8->vAC();
        ret = func_000046C4((Obj4208 *)obj);
        ((Obj4208 *)obj)->m8->vB0();
    }
    return ret;
}

extern "C" s32 func_000046C4(Obj4208 *obj) {
    if (obj->m8 == 0) {
        return 0;
    }
    s32 r = ((s32 (*)(Core4208 *, s32))(*(void ***)obj->m8)[0x78 / 4])(obj->m8, 1);
    if (r == 0) {
        if (obj->m14 != 0) {
            func_0001CDA0((struct MsvPlayMarks *)(obj->m14), 0xA);
        }
        obj->m40 = 6;
    }
    return r == 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00004694(s32 obj) {
    if (MSV_PLAYER_BUSY(obj)) {
        return 0;
    }
    if (((MsvPlayerCtrl *)obj)->unk38 == 1 && ((MsvPlayerCtrl *)obj)->unk4E) {
        ((MsvPlayerCtrl *)obj)->unk44 = 5;
        func_00003AB0((struct S3AB0 *)obj, 0);
        return 0;
    }
    if (((Obj4208 *)obj)->m8 != 0 && ((s32 (*)(Core4208 *, s32))(*(void ***)((Obj4208 *)obj)->m8)[0x1C / 4])(((Obj4208 *)obj)->m8, 1) == 0) {
        if (((Obj4208 *)obj)->m14 != 0) {
            func_0001CDA0((struct MsvPlayMarks *)((Obj4208 *)obj)->m14, 0xB);
        }
        ((Obj4208 *)obj)->m40 = 5;
        return 1;
    }
    return 0;
}

extern "C" s32 func_000047F4(Obj4208 *);

extern "C" s32 func_00003CB8(MsvPlayerCtrl *obj) {
    if (MSV_PLAYER_BUSY(obj)) {
        return 0;
    }
    s32 ret = 0;
    if (((MsvPlayerCtrl *)obj)->unk38 == 1 && ((MsvPlayerCtrl *)obj)->unk4E) {
        ((MsvPlayerCtrl *)obj)->unk44 = 6;
        func_00003AB0((struct S3AB0 *)obj, 0);
        return 0;
    }
    if (((Obj4208 *)obj)->m8 != 0) {
        ((Obj4208 *)obj)->m8->vAC();
        ret = func_000047F4((Obj4208 *)obj);
        ((Obj4208 *)obj)->m8->vB0();
    }
    return ret;
}

extern "C" s32 func_000047F4(Obj4208 *obj) {
    if (obj->m8 == 0) {
        return 0;
    }
    s32 r = ((s32 (*)(Core4208 *, s32))(*(void ***)obj->m8)[0x78 / 4])(obj->m8, 1);
    if (r == 0) {
        if (obj->m14 != 0) {
            func_0001CDA0((struct MsvPlayMarks *)(obj->m14), 0xA);
        }
        obj->m40 = 6;
    }
    return r == 0;
}
#endif

#if FW_VERSION < 201
s32 Obj04B24::Method_4B24() {
    s32 st[2];
    if (unk8 != 0) {
        if (((s32 (*)(void *, s32 *))((void **)(*unk8))[(0xF8 + LAYOUT_103_P4) / 4])(unk8, st) == 0) {
            if (st[0] == 0) {
                switch (st[1]) {
                case -3: return 3;
                case 1: return 5;
                case 2: return 0;
                case 3: return 4;
                default: return -1;
                }
            } else if (st[0] == 1) {
                return 2;
            } else if (st[0] == 2) {
                return 1;
            }
        }
    }
    return -1;
}
#endif

#if FW_VERSION == 100
s32 func_00003E44(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0x100 / 4])(o, &x);
    }
    return x;
}

void func_00004C04(s32 arg0, s32 arg1) {

}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct VPlayer47E4 {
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
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual s32 v64(s32 *out);
    virtual s32 v65(s32 *out);
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71();
    virtual s32 v72(s32 *out);
    virtual void v73(); virtual void v74();
    virtual s32 v75(s32 a1, s32 *out);
};

extern "C" s32 func_000047E4(s32 a0) {
    s32 out = 0;
    VPlayer47E4 *o = *(VPlayer47E4 **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        o->v65(&out);
    }
    return out;
}

void func_00004C04(s32 arg0) {

}
#endif

#if FW_VERSION < 201
u8 func_00003E90(MsvPlayerCtrl *arg0) {
    return arg0->unk18;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
u8 func_00004C5C(struct Unk_func_00004C5C_0 *arg0) {
    return arg0->unk18;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00004C64(s32 *a0);

void func_00004C64(s32 *a0) {
    s32 sp;
    sp = func_00004D58((s32)a0);
    Core4208 *o = (Core4208 *) a0[2];
    if (__builtin_expect(o != 0, 0)) {
        o->v4C(&sp);
    }
    *(u8 *)((s32)a0 + 0x18) = 1;
    a0[9] = sp;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004C64);
#endif

#if FW_VERSION < 201
extern "C" void func_00004CCC(char *a0);

extern "C" void func_00004CCC(char *a0) {
    u32 x = (u32)func_00004D58((s32)a0);
    s32 *o = *(s32 **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        if (((s32 (*)(s32 *, u32 *))(*(s32 **)o)[0x50 / 4])(o, &x) != 0) return;
    }
    u32 old = *(u32 *)(a0 + 0x24);
    *(u8 *)(a0 + 0x18) = 0;
    *(u32 *)(a0 + 0x28) = x;
    if (x < old) {
        *(u32 *)(a0 + 0x24) = x;
        *(u32 *)(a0 + 0x28) = old;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004CCC);
#endif

#if FW_VERSION < 201
void func_00003F70(MsvPlayerCtrl *arg0) {
    arg0->unk18 = 0;
}

s32 func_00003F78(VideoStateObj *arg0) {
    return arg0->unk48;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_000461E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_000461FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
void func_00004D48(struct Unk_func_00004D48_0 *arg0) {
    arg0->unk18 = 0;
}

s32 func_00004D50(struct Unk_func_00004D50_0 *arg0) {
    return arg0->unk50;
}
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_000617B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_000617D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_000617EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_00061808);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_00061824);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_0007826C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_00061840);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_00061854);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_00061878);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_000618A0);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_000618C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_000618E0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_000A0C1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_000A0C3C);
#endif

#if FW_VERSION < 201
s32 func_00004D58(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
#if FW_VERSION >= 103
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0xF8 / 4])(o, &x);
#else
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0xF4 / 4])(o, &x);
#endif
    }
    return x;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004D58);
#endif

#if FW_VERSION == 100
s32 func_00003FC4(s32 arg0, s32 arg1) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32, s32 *)) ((s32 *) *(s32 *) o)[0x124 / 4])(o, arg1, &x);
    }
    return x;
}
#endif

#if FW_VERSION < 201
s32 func_00004008(s32 arg0, s32 arg1) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32, s32 *)) ((s32 *) *(s32 *) o)[0x128 / 4])(o, arg1, &x);
    }
    return x;
}

extern "C" float func_0000404C(s32 a0);
#endif

#if FW_VERSION == 100
extern "C" float func_0000404C(s32 a0) {
    return (float)(u32)func_00004D58(a0) * 30.0f / 90000.0f;
}

s32 func_000040AC(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0xFC / 4])(o, &x);
    }
    return x;
}

s32 func_000040F0(s32 arg0) {
    s32 o = *(s32 *) (arg0 + 0x8);
    s32 x = 0;
    if (o != 0) {
        ((s32 (*)(s32, s32 *)) ((s32 *) *(s32 *) o)[0x11C / 4])(o, &x);
    }
    return x;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_001F84", D_00061910);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_000049A8(s32 a0, s32 a1) {
    s32 out = 0;
    VPlayer47E4 *o = *(VPlayer47E4 **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        o->v75(a1, &out);
    }
    return out;
}

extern "C" float func_000049EC(s32 a0) {
    return (float)(u32)func_00004D58(a0) * 30.0f / 90000.0f;
}
#endif

#if FW_VERSION == 103
extern "C" const u32 D_00048BB0_pad[2] = { 0, 0 };
#endif

#if FW_VERSION == 150
extern "C" const u32 D_000499A8_pad[2] = { 0, 0 };
#endif

#if FW_VERSION == 152
extern "C" const u32 D_00049778_pad[2] = { 0, 0 };
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00004A4C(s32 a0) {
    s32 out = 0;
    VPlayer47E4 *o = *(VPlayer47E4 **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        o->v64(&out);
    }
    return out;
}

extern "C" s32 func_00004A90(s32 a0) {
    s32 out = 0;
    VPlayer47E4 *o = *(VPlayer47E4 **)(a0 + 8);
    if (__builtin_expect(o != 0, 0)) {
        o->v72(&out);
    }
    return out;
}
#endif

#if FW_VERSION < 201
u8 func_00004134(MsvPlayerCtrl *arg0) {
    return arg0->unk36;
}

u8 func_0000413C(MsvPlayerCtrl *arg0) {
    return arg0->unk34;
}

u8 func_00004144(MsvPlayerCtrl *arg0) {
    return arg0->unk35;
}

u8 func_0000414C(MsvPlayerCtrl *arg0) {
    return arg0->unk37;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
u8 func_00004F0C(struct Unk_func_00004F0C_0 *arg0) {
    return arg0->unk36;
}

u8 func_00004F14(struct Unk_func_00004F14_0 *arg0) {
    return arg0->unk34;
}

u8 func_00004F1C(struct Unk_func_00004F1C_0 *arg0) {
    return arg0->unk35;
}

u8 func_00004F24(struct Unk_func_00004F24_0 *arg0) {
    return arg0->unk37;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00004F2C(s32 a0, s32 a1, s32 a2) {
    u8 v = a2;
    switch (a1) {
    case 3: *(u8 *)(a0 + 0x37) = v; return;
    case 2: *(u8 *)(a0 + 0x35) = v; return;
    case 0: *(u8 *)(a0 + 0x36) = v; return;
    case 1: *(u8 *)(a0 + 0x34) = v; return;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004F2C);
#endif

#if FW_VERSION < 201
extern const char D_000617B4[];
extern const char D_000617D0[];
extern const char D_000461FC[];
extern const char D_000461E0[];
extern "C" s32 func_0000D194(s32);
#endif

#if FW_VERSION == 100
extern "C" void func_000041B4(struct Obj464C *obj) {
    if (obj->p10 == 0) return;
    s32 mode = func_0000D194(obj->p10);
    s32 str;
    switch (mode) {
        case 0:
            str = scePaf_BB3CBD19(obj->p4, (s32)D_000617B4, -1);
            obj->w3C = 0;
            break;
        case 1:
            str = scePaf_BB3CBD19(obj->p4, (s32)D_000617D0, -1);
            obj->w3C = mode;
            break;
        case 2:
            str = scePaf_BB3CBD19(obj->p4, (s32)D_000461FC, -1);
            obj->w3C = mode;
            break;
        case 3:
            str = scePaf_BB3CBD19(obj->p4, (s32)D_000461E0, -1);
            obj->w3C = mode;
            break;
        default:
            obj->w3C = 0;
            str = 0;
            break;
    }
    if ((obj->p14 != 0) & (str != 0)) {
        ((void (*)(s32, s32, s32))func_0001C8A4)(obj->p14, 5, str);
    }
    if (obj->p8 != 0) {
        obj->p8->vAC();
        Status41B4 st;
        if (obj->p8->vF8(&st) == 0 && st.w0 == 1) {
            obj->p8->v5C(1, st.wC, 0, 2, obj->param454);
        }
        obj->p8->vB0();
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* shows the text of the current picture size */
extern "C" void func_00004C84(struct Obj464C *obj) {
    if (obj->unk88 != 0 || obj->p10 == 0) return;
    s32 mode = func_0000D194(obj->p10);
    s32 str;
    switch (mode) {
        case 0:
            str = scePaf_BB3CBD19(obj->p4, (s32)D_000617B4, -1);
            obj->w3C = 0;
            break;
        case 1:
            str = scePaf_BB3CBD19(obj->p4, (s32)D_000617D0, -1);
            obj->w3C = mode;
            break;
        case 2:
            str = scePaf_BB3CBD19(obj->p4, (s32)D_000461FC, -1);
            obj->w3C = mode;
            break;
        case 3:
            str = scePaf_BB3CBD19(obj->p4, (s32)D_000461E0, -1);
            obj->w3C = mode;
            break;
        default:
            obj->w3C = 0;
            str = 0;
            break;
    }
    if ((obj->p14 != 0) & (str != 0)) {
        ((void (*)(s32, s32, s32))func_0001C8A4)(obj->p14, 5, str);
    }
}
#endif

#if FW_VERSION < 201
s32 func_00004380(VideoStateObj *arg0) {
    return arg0->unk38;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_00004F8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_001F84", func_000050E0);

s32 func_00005224(struct Unk_func_00005224_0 *arg0) {
    return arg0->unk38;
}
#endif
