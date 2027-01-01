/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cst[102]: unmerged */
/* cst[103]: unmerged */
/* cst[150]: unmerged */
/* cst[151]: unmerged */
/* cst[152]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for paf::MusicResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MusicResource>::AddRef();
template <> paf::MiconRCPtr<paf::MusicResource>::MiconRCPtr(paf::MusicResource *p);

#if FW_VERSION < 201
template <class T> static inline s32 MiconVal(T *p) {
    return p != 0 ? ((VshMainObj *)p)->unk10 : 0;
}

template <> paf::MiconRCPtr<paf::MusicResource> &paf::MiconRCPtr<paf::MusicResource>::operator=(paf::MusicResource *p);
#endif

/* the module's instance of the paf smart pointer for paf::MovieResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MovieResource>::AddRef();
template <> paf::MiconRCPtr<paf::MovieResource>::MiconRCPtr(paf::MovieResource *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<paf::MovieResource> &paf::MiconRCPtr<paf::MovieResource>::operator=(paf::MovieResource *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION < 201
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A548);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A558);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A564);
#endif

#if FW_VERSION < 201
extern "C" {
extern const char D_0002A548[];
extern const char D_0002A558[];
extern const char D_0002A564[];
void sceVshCommonUtil_741C9BE1(s32, void *, s32);
void scePaf_04EF78CD(paf::PhXmBar *, s32, const paf::SurfaceRCPtr<paf::Surface> &, const paf::SurfaceRCPtr<paf::Surface> &, const vec4 &, const vec4 &, s32, s32);
}
#endif

#if FW_VERSION == 100
Unk_D_0003089C::Unk_D_0003089C(paf::View *v, paf::PhXmBar *bar)
    : slotCount(0),
      unk48(0),
      unk4C(1),
      unk50(1),
      unk54(0),
      unk55(0),
      unk56(0),
      unk57(false),
      unk58(0),
      unk5C(0),
      xmbar(bar),
      unk68(0),
      unk6C(0),
      unk70(0),
      unkB8(0),
      unkBC(0),
      unkC0(0),
      view(v),
      unk11C(0),
      unk11D(0),
      unk11E(0),
      unk120(1),
      unk124(0)
{
    sce_paf_private_memset(&unk24, 0, 0x24);
    sceVshCommonUtil_741C9BE1(9, &resume, sizeof(resume));
    unk5C = paf::View::Find(D_0002A548);
    if (unk5C != 0) {
        scePaf_04EF78CD(xmbar, 1, unk5C->GetTexture(D_0002A558), unk5C->GetTexture(D_0002A564), vec4(-1.0f, -1.0f, -1.0f, -1.0f), vec4(-1.0f, -1.0f, -1.0f, -1.0f), 60, 30);
        scePaf_04EF78CD(xmbar, 2, unk5C->GetTexture(D_0002A558), unk5C->GetTexture(D_0002A564), vec4(-1.0f, -1.0f, -1.0f, -1.0f), vec4(-1.0f, -1.0f, -1.0f, -1.0f), 60, 30);
        scePaf_04EF78CD(xmbar, 3, unk5C->GetTexture(D_0002A558), unk5C->GetTexture(D_0002A564), vec4(-1.0f, -1.0f, -1.0f, -1.0f), vec4(-1.0f, -1.0f, -1.0f, -1.0f), 60, 30);
        scePaf_04EF78CD(xmbar, 4, unk5C->GetTexture(D_0002A558), unk5C->GetTexture(D_0002A564), vec4(-1.0f, -1.0f, -1.0f, -1.0f), vec4(60.0f, 60.0f, 0.0f, 1.0f), 30, 30);
    }
    unkB8 = (VmMainIfaceB8 *)unk5C->GetInterface(1);
    unkBC = (VmMainIfaceBC *)view->GetInterface(1);
    func_0000CA04(this);
    func_0000DC28(this, &disc);
    func_0000DC08(this);
    for (s32 i = 0; i < 4; i++) {
        slots[i].unk0 = 0;
        slots[i].state = 0;
    }
}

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

#if FW_VERSION < 201
/* per bar column (0x40 bytes): texture name, shadow texture name (+0x10), label name (+0x20) */
#endif

#if FW_VERSION == 100
extern char D_00019758[], D_00019768[], D_00019778[];
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern char colTexTable[];
#endif

#if FW_VERSION < 201
extern VmBarItem D_00019BE0[];
#endif

#if FW_VERSION == 100
extern VmBarItem D_0001A4E8[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern VmBarItem D_0001A460[];
#endif

#if FW_VERSION < 201
extern char D_00018158[], D_0002A578[];
#endif

#if FW_VERSION == 100
/* fill the bar: its fixed items, the textures and labels of the columns, the initial focus */
extern "C" void func_00009D58(Unk_D_0003089C *m) {
    s32 i;
    s32 j;
    m->xmbar->vfunc6C(0xFF0043, 1);
    VmBarItem *p = D_00019BE0;
    for (i = 0; i < 10; i++) {
        func_000174C0(m, 0, i, p);
        p++;
    }
    func_000174C0(m, 4, 0, D_0001A4E8);
    func_000174C0(m, 4, 0, D_0001A4E8 - 1);
    for (j = 0; j < m->xmbar->numColumns; j++) {
        m->xmbar->SetTexture(m->view->GetTexture(D_00019758 + j * 64), (j << 24) | 0x1E);
        {
            Str_0000F020 s(scePaf_BB3CBD19(m->view, D_00019778 + j * 64, -1));
            m->xmbar->vfuncB0(&s, (j << 24) | 0x27);
        }
        m->xmbar->SetTexture(m->unk5C->GetTexture("tex_arrow_left"), (j << 24) | 0x1C);
        m->xmbar->SetTexture(m->unk5C->GetTexture("tex_arrow_left_shadow"), (j << 24) | 0x1D);
        m->xmbar->SetTexture(m->view->GetTexture(D_00019768 + j * 64), (j << 24) | 0x1F);
    }
    m->xmbar->SetFocusIndex(0, 2);
    m->xmbar->SetFocusIndex(1, 0);
    m->xmbar->SetFocusIndex(2, 0);
    m->xmbar->SetFocusIndex(3, 0);
    m->xmbar->SetFocusIndex(4, 1);
    m->xmbar->HideFade(0.0f, 0.0f);
}
#endif

#if FW_VERSION < 201
struct XmBarA0A8 {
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
    virtual void vfuncB8(s32, s32);
};
struct MgrA0A8 {
    u8 pad0[0x60];
    paf::PhXmBar *xmbar;
    u8 pad64[0x2C];
    u32 unk90;
    u8 pad94[0x30];
    u8 unkC4;
    u8 padC5[3];
    s32 unkC8;
    s32 unkCC;
};
#endif

#if FW_VERSION == 100
void func_0000A0A8(MgrA0A8 *m) {
    s32 col;
    s32 item;
    if (m->unkC4 != 0) {
        col = m->unkC8;
        item = func_00016208((Unk_D_0003089C *)m, m->unkCC, col);
        if (item == -0x3F2) {
            item = func_0000A620((Unk_D_0003089C *)m, 0xB);
            col = 4;
        }
    } else if (m->unk90 & 0x100) {
        item = func_0000A620((Unk_D_0003089C *)m, 8);
        col = 4;
    } else if (m->unk90 & 0x400) {
        item = func_0000A620((Unk_D_0003089C *)m, 4);
        col = 3;
    } else if (m->unk90 & 0x200) {
        item = func_0000A620((Unk_D_0003089C *)m, 1);
        col = 2;
    } else {
        item = func_0000A620((Unk_D_0003089C *)m, 0xB);
        col = 4;
    }
    m->xmbar->Redraw(col, item);
    ((XmBarA0A8 *)m->xmbar)->vfuncB8(0, 0);
    if (m->unkC4 != 0) {
        if (func_00015B4C((Unk_D_0003089C *)m) != 0) {
            m->xmbar->SetTimeout(0x6F, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00007AE4, 0);
        }
    } else if (m->unk90 & 0x400) {
    } else if (m->unk90 & 0x200) {
    } else {
        if (func_00015B4C((Unk_D_0003089C *)m) != 0) {
            m->xmbar->SetTimeout(0x6F, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00007AE4, 0);
        }
    }
    m->unkC4 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000117CC(Unk_D_0003089C *m, VmDiscInfo *info);
extern "C" void func_000117A8(Unk_D_0003089C *m);
extern "C" void vsh_2B8B7775(s32 idx, void *src, u32 len);
extern "C" void vsh_741C9BE1(s32 idx, void *dst, u32 len);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000F288(Unk_D_0003089C *m, VmDiscInfo *info);
extern "C" void func_00003AA0(s32 idx, void *src, u32 len);
extern "C" void func_00003AC8(s32 idx, void *dst, u32 len);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* `v` is the view of the page, `bar` its cross media bar */
Unk_D_0003089C::Unk_D_0003089C(paf::View *v, paf::PhXmBar *bar)
    : slotCount(0),
      unk48(0),
      unk4C(1),
      unk50(1),
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
      unk150_60(-0x3ED),
#endif

#if FW_VERSION == 152
      unk152_64(-1),
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
      unk54(0),
      unk55(0),
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
      unk102_68(0),
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
      unk56(0),
      unk57(false),
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
      unk150_68(0),
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
      unk58(0),
#endif

#if FW_VERSION == 103
      unk103_74(1),
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
      unk150_70(1),
      unk150_71(0),
      unk150_9C(false),
      unk150_9D(false),
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
      unk5C(0),
      xmbar(bar),
      unk70(0),
      unkB8(0),
      unkBC(0),
      unk150_330(0),
      unk150_334(0),
      unkC0(0),
      view(v),
      unk11C(0),
      unk11D(0),
      unk11E(0),
      unk120(1),
      unk124(0)
{
#if FW_VERSION < 150
    sce_paf_private_memset(&unk24, 0, 0x34);
    func_00003AC8(9, &resume, sizeof(resume));
#else
    sce_paf_private_memset(&unk24, 0, 0x30);
    vsh_741C9BE1(9, &resume, sizeof(resume));
#endif
    unk5C = paf::View::Find("system_plugin");
    if (unk5C != 0) {
        scePaf_04EF78CD(xmbar, 1, unk5C->GetTexture("tex_playing"), unk5C->GetTexture("tex_playing_shadow"), vec4(-26.0f, 21.0f, 0.0f, 1.0f), vec4(-1.0f, -1.0f, -1.0f, -1.0f), 60, 30);
        scePaf_04EF78CD(xmbar, 2, unk5C->GetTexture("tex_playing"), unk5C->GetTexture("tex_playing_shadow"), vec4(-26.0f, 21.0f, 0.0f, 1.0f), vec4(-1.0f, -1.0f, -1.0f, -1.0f), 60, 30);
        scePaf_04EF78CD(xmbar, 3, unk5C->GetTexture("tex_playing"), unk5C->GetTexture("tex_playing_shadow"), vec4(-26.0f, 21.0f, 0.0f, 1.0f), vec4(-1.0f, -1.0f, -1.0f, -1.0f), 60, 30);
    }
    unkB8 = (VmMainIfaceB8 *) unk5C->GetInterface(1);
    unkBC = (VmMainIfaceBC *) view->GetInterface(1);
#if FW_VERSION < 150
    func_0000F288(this, &disc);
    func_0000DC08(this);
#else
    unk11D = 0;
    func_000117CC(this, &disc);
    func_000117CC(this, &unk150_1F8);
    func_000117A8(this);
#endif
    for (s32 i = 0; i < 4; i++) {
        slots[i].unk0 = 0;
        slots[i].state = 0;
    }
#if FW_VERSION >= 150
    for (s32 i = 0; i < 5; i++) {
        unk150_74[i] = 0x16;
        unk150_88[i] = 1;
    }
#endif
}

Unk_D_0003089C::~Unk_D_0003089C() {
    delete this->unk70;
    func_0000DD94(this);
    this->resume.valid = 1;
    this->resume.column = this->unk30 >> 16;
    this->resume.item = this->unk30 & 0xFFFF;
#if FW_VERSION < 150
    func_00003AA0(9, &this->resume, sizeof(this->resume));
#else
    vsh_2B8B7775(9, &this->resume, sizeof(this->resume));
#endif
}
#endif


#if FW_VERSION >= 102 && FW_VERSION < 150
extern char colTexTable[];
/* fill the bar: its fixed items, the textures and labels of the columns, the initial focus */
extern "C" void func_00009D58(Unk_D_0003089C *m) {
    s32 j;
    m->xmbar->vfunc6C(0xFF0043, 1);
    func_000174C0(m, 0, 0, &D_00019BE0[0]);
    func_000174C0(m, 0, 1, &D_00019BE0[3]);
    func_000174C0(m, 0, 2, &D_00019BE0[4]);
    func_000174C0(m, 0, 3, &D_00019BE0[5]);
    func_000174C0(m, 0, 4, &D_00019BE0[6]);
    func_000174C0(m, 0, 5, &D_00019BE0[7]);
    func_000174C0(m, 0, 6, &D_00019BE0[8]);
    func_000174C0(m, 4, 0, &D_00019BE0[16]);
    for (j = 0; j < m->xmbar->numColumns; j++) {
        m->xmbar->SetTexture(m->view->GetTexture(colTexTable + j * 64), (j << 24) | 0x1E);
        {
            Str_0000F020 s(scePaf_BB3CBD19(m->view, colTexTable + j * 64 + 0x20, -1));
            m->xmbar->vfuncB0(&s, (j << 24) | 0x27);
        }
        m->xmbar->SetTexture(m->unk5C->GetTexture("tex_arrow_left"), (j << 24) | 0x1C);
        m->xmbar->SetTexture(m->unk5C->GetTexture("tex_arrow_left_shadow"), (j << 24) | 0x1D);
        m->xmbar->SetTexture(m->view->GetTexture(colTexTable + j * 64 + 0x10), (j << 24) | 0x1F);
    }
    m->xmbar->SetFocusIndex(0, 2);
    m->xmbar->SetFocusIndex(1, 0);
    m->xmbar->SetFocusIndex(2, 0);
    m->xmbar->SetFocusIndex(3, 0);
    m->xmbar->SetFocusIndex(4, 1);
    m->xmbar->HideFade(0.0f, 0.0f);
    if (!m->resume.valid) {
        m->resume.column = 4;
        m->resume.item = 0x11;
    }
    func_0000FCC8(m, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* fill the bar: its fixed items, the textures and labels of the columns, the initial focus */
extern "C" void func_00009D58(Unk_D_0003089C *m) {
    s32 i;
    s32 j;
    m->xmbar->vfunc6C(0xFF0043, 1);
    VmBarItem *p = D_00019BE0;
    for (i = 0; i < 10; i++) {
        func_000174C0(m, 0, i, p);
        p++;
    }
    func_000174C0(m, 4, 0, &D_0001A460[0]);
    func_000174C0(m, 4, 1, &D_0001A460[1]);
    for (j = 0; j < m->xmbar->numColumns; j++) {
        m->xmbar->SetTexture(m->view->GetTexture(colTexTable + j * 64), (j << 24) | 0x1E);
        {
            Str_0000F020 s(scePaf_BB3CBD19(m->view, colTexTable + j * 64 + 0x20, -1));
            m->xmbar->vfuncB0(&s, (j << 24) | 0x27);
        }
        m->xmbar->SetTexture(m->unk5C->GetTexture("tex_arrow_left"), (j << 24) | 0x1C);
        m->xmbar->SetTexture(m->unk5C->GetTexture("tex_arrow_left_shadow"), (j << 24) | 0x1D);
        m->xmbar->SetTexture(m->view->GetTexture(colTexTable + j * 64 + 0x10), (j << 24) | 0x1F);
    }
    m->xmbar->SetFocusIndex(0, 2);
    m->xmbar->SetFocusIndex(1, 0);
    m->xmbar->SetFocusIndex(2, 0);
    m->xmbar->SetFocusIndex(3, 0);
    m->xmbar->SetFocusIndex(4, 1);
    m->xmbar->HideFade(0.0f, 0.0f);
    if (!m->resume.valid) {
        m->resume.column = 4;
        m->resume.item = 0x11;
    }
    func_00012304(m, 1);
}
#endif

typedef VListIter (*VListEraseFn)(VList *, VListIter);

#if FW_VERSION >= 102 && FW_VERSION < 201
/* ask for the parental lock password (`dialog`: what it is for) before running a menu entry */
static inline s32 AskPassword(Unk_D_0003089C *m, s32 kind, s32 state, s32 dialog) {
    m->unk3C = kind;
    m->unk40 = state;
    func_0000726C(dialog);
    return -0x7D5;
}
#endif

#if FW_VERSION < 201
void func_00015950(Unk_D_0003089C *m) {
    for (s32 i = 0; i < m->xmbar->numColumns; i++) {
        {
#if FW_VERSION == 100
            Str_0000F020 s(scePaf_BB3CBD19(m->view, D_00019778 + i * 64, -1));
#else
            Str_0000F020 s(scePaf_BB3CBD19(m->view, colTexTable + i * 64 + 0x20, -1));
#endif
            m->xmbar->vfuncB0(&s, (i << 24) | 0x27);
        }
        {
            vec4 c(1.0f, 1.0f, 1.0f, 1.0f);
            m->xmbar->vfunc84((i << 24) | 0x1A, 0x14, c);
        }
    }
    m->xmbar->UpdateItems(-1);
    func_0000C4DC(m);
}
#endif

#if FW_VERSION < 150
s32 func_00015A70(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;
    if ((*(VList *)((char *)m->lists + ((col * 3) << 2))).count == 0) {
        return 0;
    }
    VListIter it = (*(VList *)((char *)m->lists + ((col * 3) << 2))).begin();
    for (s32 i = 0; it != (*(VList *)((char *)m->lists + ((col * 3) << 2))).end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    if (it == (*(VList *)((char *)m->lists + ((col * 3) << 2))).end()) {
        return 0;
    }
    return (*it)->labels != 0;
}

s32 func_00015B4C(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;
    if ((*(VList *)((char *)m->lists + ((col * 3) << 2))).count == 0) {
        return 0;
    }
    VListIter it = (*(VList *)((char *)m->lists + ((col * 3) << 2))).begin();
    for (s32 i = 0; it != (*(VList *)((char *)m->lists + ((col * 3) << 2))).end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    if (it == (*(VList *)((char *)m->lists + ((col * 3) << 2))).end()) {
        return 0;
    }
    return (*it)->unk19;
}

s32 func_00015C24(Unk_D_0003089C *m, s32 col, s32 n) {
    if ((*(VList *) ((char *) m->lists + ((col * 3) << 2))).count == 0) {
        return 0;
    }
    s32 i = 0;
    VListIter it = (*(VList *) ((char *) m->lists + ((col * 3) << 2))).begin();
    for (; it != (*(VList *) ((char *) m->lists + ((col * 3) << 2))).end() && i < n; i++) {
        it++;
    }
    if (it == (*(VList *) ((char *) m->lists + ((col * 3) << 2))).end()) {
        return 0;
    }
    return (*it)->unk19;
}
#endif

#if FW_VERSION < 201
static inline void advance_it(VListIter &it, s32 n) {
    for (; n > 0; n--) {
        it.node = it.node->next;
    }
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_0000A548(Unk_D_0003089C *m, s32 col, s32 idx) {
    if (col < 0 || col >= m->xmbar->numColumns) return 0;
    if (idx < 0 || idx >= NumItems(m->xmbar, m->xmbar->curList)) return 0;
    if ((*(VList *)((char *)m->lists + ((col * 3) << 2))).count == 0) return 0;
    VListIter it = (*(VList *)((char *)m->lists + ((col * 3) << 2))).begin();
    advance_it(it, idx);
    if (it == (*(VList *)((char *)m->lists + ((col * 3) << 2))).end()) return 0;
    return (*it)->unk18;
}
#endif

#if FW_VERSION == 100
s32 func_0000A620(Unk_D_0003089C *m, s32 mode) {
    s32 ret = -1;
    switch (mode) {
    case 0:
        if (m->unk11E) {
            return func_00016208(m, 10, 1);
        }
    case 1:
        if (m->unk11D && (m->disc.unk4 & 0x20)) {
            return func_00016208(m, 11, 2);
        }
    case 2:
        if (m->unk11E) {
            return func_00016208(m, 12, 2);
        }
    case 3:
        if (m->unk11D) {
            return func_00016208(m, 13, 2);
        }
    case 4:
        if (m->unk11D && (m->disc.unk4 & 0x40)) {
            return func_00016208(m, 14, 3);
        }
    case 5:
        if (m->unk11E) {
            return func_00016208(m, 15, 3);
        }
    case 6:
        return func_00016208(m, 16, 4);
    case 8:
        if (m->unk11D && (m->disc.unk4 & 0x10)) {
            return func_00016208(m, 18, 4);
        }
    case 9:
        if (m->unk11E) {
            return func_00016208(m, 19, 4);
        }
    case 10:
        if (m->unk11D) {
            return func_00016208(m, 20, 4);
        }
    case 7:
    case 11:
        return func_00016208(m, 17, 4);
    }
    return ret;
}
#endif

#if FW_VERSION == 103
/* the bar item a disc-dependent menu entry leads to, -1 if its content is missing */
s32 func_0000A620(Unk_D_0003089C *m, s32 mode) {
    switch (mode) {
    case 0:
        if (m->unk11E) {
            return func_00016208(m, 10, 1);
        }
        goto none;
    case 2:
        if (m->unk11E) {
            return func_00016208(m, 12, 2);
        }
        goto none;
    case 3:
        if (m->unk11D) {
            return func_00016208(m, 13, 2);
        }
        goto none;
    case 5:
        if (m->unk11E) {
            return func_00016208(m, 15, 3);
        }
        goto none;
    case 6:
        return func_00016208(m, 16, 4);
    case 8:
        if (m->unk11D && (m->disc.unk102_8 & 0x10)) {
            return func_00016208(m, 18, 4);
        }
        goto none;
    case 9:
        if (m->unk11E) {
            return func_00016208(m, 19, 4);
        }
        goto none;
    case 7:
    case 11:
        return func_00016208(m, 17, 4);
    case 1:
    case 4:
    case 10:
        goto none;
    default:
        return -1;
    }
none:
    return -1;
}
#endif

#if FW_VERSION == 102
/* the position of the bar item for `mode`, or of the next one that exists */
s32 func_0000A620(Unk_D_0003089C *m, s32 mode) {
    s32 ret = -1;
    switch (mode) {
    case 0:
        if (m->unk11E) {
            return func_00016208(m, 10, 1);
        }
    case 1:
    case 2:
        if (m->unk11E) {
            return func_00016208(m, 12, 2);
        }
    case 3:
        if (m->unk11D) {
            return func_00016208(m, 13, 2);
        }
    case 4:
    case 5:
        if (m->unk11E) {
            return func_00016208(m, 15, 3);
        }
    case 6:
        return func_00016208(m, 16, 4);
    case 8:
        if (m->unk11D && (m->disc.unk102_8 & 0x10)) {
            return func_00016208(m, 18, 4);
        }
    case 9:
        if (m->unk11E) {
            return func_00016208(m, 19, 4);
        }
    case 7:
    case 10:
    case 11:
        return func_00016208(m, 17, 4);
    }
    return ret;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A590);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A5D4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A5EC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A600);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A66C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A678);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A688);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A694);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A6A4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A6B8);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A6F0);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A718);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A728);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_000182A8);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A738);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_000182EC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A754);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A77C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A848);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A864);
#endif

#if FW_VERSION == 103

#endif

#if FW_VERSION < 150
extern "C" s32 func_00016208(Unk_D_0003089C *m, s32 key, s32 col) {
    s32 ret = -1010;
    if (col < 0) {
        col = 0;
    } else if (col >= 5) {
        return -1;
    }
    s32 i = 0;
    for (VListIter it = m->lists[col].begin(); it != m->lists[col].end() && i < NumItems(m->xmbar, col); it++, i++) {
        if (((s32 *)(*it))[0] == key) {
            ret = i;
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct VmSubEntry {
#if FW_VERSION == 100
    char name[0x24];
#else
    char name[0x18];
#endif
};
#endif

#if FW_VERSION < 150
VmBarItem *func_0000A82C(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return *it;
}

s32 func_000163A0(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return (*it)->unk4;
}

s32 func_00016458(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return (*it)->unk8;
}

s32 func_00016510(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return (*it)->unk14;
}

s32 func_000165C8(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmItemLabel *p = (*it)->labels;
    if (p == 0) {
        return 0;
    }
    s32 n = 0;
    while (p->name[0] != 0) {
        p++;
        n++;
    }
    return n;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void *func_0000C208(s32 arg0, s32 *arg1, s32 idx) {
    u8 *base = (u8 *)arg1[3];
    if (base == 0) {
        return 0;
    }
    for (s32 i = 0; i <= idx; i++) {
        if (*(s32 *)(base + i * 0x24 + 0x20) == -1) {
            return 0;
        }
    }
    return base + idx * 0x24;
}
#endif

#if FW_VERSION < 150
s32 func_000166FC(Unk_D_0003089C *m, s32 v) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmItemLabel *p = (*it)->labels;
    if (p == 0) {
        return -1;
    }
    for (s32 i = 0; i <= v; i++) {
        if (p[i].unk1C == -1) {
            return -1;
        }
    }
    return (*it)->labels[v].unk1C;
}

s32 func_00016814(Unk_D_0003089C *m, s32 v) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmItemLabel *p = (*it)->labels;
    if (p == 0) {
        return -1;
    }
    for (s32 i = 0; i <= v; i++) {
        if (p[i].unk1C == -1) {
            return -1;
        }
    }
    return (*it)->labels[v].unk18;
}

extern "C" s32 func_0001692C(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmSubEntry *p = (VmSubEntry *)(*it)->unk10;
    if (p == 0) {
        return 0;
    }
    s32 n = 0;
    while (p->name[0] != 0) {
        p++;
        n++;
    }
    return n;
}

VmItemLabel *func_00016A0C(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return (*it)->labels;
}

extern "C" s32 func_00016AC4(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return (*it)->unk10;
}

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
    return *(Str_00003E3C *)&path.Append(name, sce_paf_private_strlen(name));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000EE78(Unk_D_0003089C *m);



/* focus the bar item of the inserted game disc */
extern "C" void func_0000C7D4(Unk_D_0003089C *m) {
    s32 column = -1;
    s32 item = -1;
    if (m->disc.unk102_8 & 0x100) {
        item = func_0000A620(m, 8);
        column = 4;
    }
    if (column >= 0 && item >= 0) {
        if (func_0000EE78(m) != 0) {
            func_000172DC(m, column, item);
            m->unk24 |= 2;
        }
    }
}

extern "C" s32 D_0001E1A8;
extern "C" void func_000093E8(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
/* move the bar step by step to the item `m->unk102_34` */
extern "C" void func_0000C864(paf::PhXmBar *bar, paf::PhTimer *t, int id, Unk_D_0003089C *m) {
    s32 target = m->unk102_34;
    s32 col = target >> 16;
    s32 item = target & 0xFFFF;

    if (bar->curList == col) {
        if (bar->GetFocusedItemIndex(-1) == item || D_0001E1A8 > 20) {
            bar->KillTimerCB(0x70);
            D_0001E1A8 = 0;
            func_0000FC50(m, 0);
            if (func_00015B4C(m) != 0) {
                m->xmbar->SetTimeout(0x6F, 1000.0f, func_000093E8, 0);
            }
        } else if (bar->GetFocusedItemIndex(-1) < item) {
            bar->ScrollDown(100.0f, 0);
        } else {
            bar->ScrollUp(100.0f, 0);
        }
    } else if (bar->curList < col) {
        bar->ScrollRight(100.0f, 0);
    } else {
        bar->ScrollLeft(100.0f, 0);
    }
}
#endif

#if FW_VERSION == 100
void func_0000B150(Unk_D_0003089C *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_s0;
    s32 var_s2;

    temp_v1 = ((VshMainObj *)arg0)->unk90;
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

void func_0000B22C(paf::PhXmBar *bar, paf::PhTimer *t, int id, void *arg) {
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

// symbol: func_000172DC
void func_000172DC(Unk_D_0003089C *m, s32 a, s32 b) {
    if (a < 0 || b < 0) {
        return;
    }
    m->unk28 = (a << 16) | b;
    InputDevice_PspPad_Lock();
    m->xmbar->SetInterval(0x70, 66.0f, func_0000B22C, &m->unk28);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00015A70(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;
    if ((*(VList *)((char *)m->lists + ((col * 3) << 2))).count == 0) {
        return 0;
    }
    VListIter it = (*(VList *)((char *)m->lists + ((col * 3) << 2))).begin();
    for (s32 i = 0; it != (*(VList *)((char *)m->lists + ((col * 3) << 2))).end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    if (it == (*(VList *)((char *)m->lists + ((col * 3) << 2))).end()) {
        return 0;
    }
    return (*it)->labels != 0;
}

s32 func_00015B4C(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;
    if ((*(VList *)((char *)m->lists + ((col * 3) << 2))).count == 0) {
        return 0;
    }
    VListIter it = (*(VList *)((char *)m->lists + ((col * 3) << 2))).begin();
    for (s32 i = 0; it != (*(VList *)((char *)m->lists + ((col * 3) << 2))).end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    if (it == (*(VList *)((char *)m->lists + ((col * 3) << 2))).end()) {
        return 0;
    }
    return (*it)->unk19;
}

s32 func_00015C24(Unk_D_0003089C *m, s32 col, s32 n) {
    if ((*(VList *) ((char *) m->lists + ((col * 3) << 2))).count == 0) {
        return 0;
    }
    s32 i = 0;
    VListIter it = (*(VList *) ((char *) m->lists + ((col * 3) << 2))).begin();
    for (; it != (*(VList *) ((char *) m->lists + ((col * 3) << 2))).end() && i < n; i++) {
        it++;
    }
    if (it == (*(VList *) ((char *) m->lists + ((col * 3) << 2))).end()) {
        return 0;
    }
    return (*it)->unk19;
}

extern "C" s32 func_0000A548(Unk_D_0003089C *m, s32 col, s32 idx) {
    if (col < 0 || col >= m->xmbar->numColumns) return 0;
    if (idx < 0 || idx >= NumItems(m->xmbar, m->xmbar->curList)) return 0;
    if ((*(VList *)((char *)m->lists + ((col * 3) << 2))).count == 0) return 0;
    VListIter it = (*(VList *)((char *)m->lists + ((col * 3) << 2))).begin();
    advance_it(it, idx);
    if (it == (*(VList *)((char *)m->lists + ((col * 3) << 2))).end()) return 0;
    return (*it)->unk18;
}

#if FW_VERSION >= 150 && FW_VERSION < 152
/* the bar item a disc-dependent menu entry leads to, -1 if its content is missing */
s32 func_0000A620(Unk_D_0003089C *m, s32 mode) {
    switch (mode) {
    case 0:
        if (m->unk11E) {
            return func_00016208(m, 10, 1);
        }
        goto none;
    case 1:
        if (m->unk11D && (m->disc.unk102_8 & 0x20)) {
            return func_00016208(m, 11, 2);
        }
        goto none;
    case 2:
        if (m->unk11E) {
            return func_00016208(m, 12, 2);
        }
        goto none;
    case 3:
        if (m->unk11D) {
            return func_00016208(m, 13, 2);
        }
        goto none;
    case 4:
        if (m->unk11D && (m->disc.unk102_8 & 0x40)) {
            return func_00016208(m, 14, 3);
        }
        goto none;
    case 5:
        if (m->unk11E) {
            return func_00016208(m, 15, 3);
        }
        goto none;
    case 6:
        return func_00016208(m, 16, 4);
    case 8:
        if (m->unk11D && (m->disc.unk102_8 & 0x10)) {
            return func_00016208(m, 18, 4);
        }
        goto none;
    case 9:
        if (m->unk11E) {
            return func_00016208(m, 19, 4);
        }
        goto none;
    case 10:
        if (m->unk11D && (m->disc.unk102_8 & 0x80)) {
            return func_00016208(m, 20, 4);
        }
        goto none;
    case 7:
    case 11:
        return func_00016208(m, 17, 4);
    default:
        return -1;
    }
none:
    return -1;
}
#else
/* the bar item a disc-dependent menu entry leads to, -1 if its content is missing */
s32 func_0000A620(Unk_D_0003089C *m, s32 mode) {
    switch (mode) {
    case 0:
        if (m->unk11E) {
            return func_00016208(m, 10, 1);
        }
        goto none;
    case 1:
        if (m->unk11D && (m->disc.unk102_8 & 0x20)) {
            return func_00016208(m, 11, 2);
        }
        goto none;
    case 2:
        if (m->unk11E) {
            return func_00016208(m, 12, 2);
        }
        goto none;
    case 3:
        if (m->unk11D) {
            return func_00016208(m, 13, 2);
        }
        goto none;
    case 4:
        if (m->unk11D && (m->disc.unk102_8 & 0x40)) {
            return func_00016208(m, 14, 2);
        }
        goto none;
    case 5:
        if (m->unk11D && (m->disc.unk102_8 & 0x40)) {
            return func_00016208(m, 14, 3);
        }
        goto none;
    case 6:
        if (m->unk11E) {
            return func_00016208(m, 15, 3);
        }
        goto none;
    case 7:
        return func_00016208(m, 16, 4);
    case 9:
        if (m->unk11D && (m->disc.unk102_8 & 0x10)) {
            return func_00016208(m, 18, 4);
        }
        goto none;
    case 10:
        if (m->unk11E) {
            return func_00016208(m, 19, 4);
        }
        goto none;
    case 11:
        if (m->unk11D && (m->disc.unk102_8 & 0x80)) {
            return func_00016208(m, 20, 4);
        }
        goto none;
    case 8:
    case 12:
        return func_00016208(m, 17, 4);
    default:
        return -1;
    }
none:
    return -1;
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E18C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A590);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A5D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A5EC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A600);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A66C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A678);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A688);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A694);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A6A4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A6B8);
#endif

extern "C" s32 func_00016208(Unk_D_0003089C *m, s32 key, s32 col) {
    s32 ret = -1010;
    if (col < 0) {
        col = 0;
    } else if (col >= 5) {
        return -1;
    }
    s32 i = 0;
    for (VListIter it = m->lists[col].begin(); it != m->lists[col].end() && i < NumItems(m->xmbar, col); it++, i++) {
        if (((s32 *)(*it))[0] == key) {
            ret = i;
            break;
        }
    }
    return ret;
}

VmBarItem *func_0000CB1C(Unk_D_0003089C *arg0) {
    s32 cur = arg0->xmbar->curList;

    return func_0000CB64(arg0, cur, arg0->xmbar->GetFocusedItemIndex(-1));
}

/* the index-th item of a column's list, NULL if there is none */
extern "C" VmBarItem *func_0000CB64(Unk_D_0003089C *m, s32 column, s32 index) {
    if (column < 0 || column > m->xmbar->numColumns - 1) {
        return 0;
    }
    s32 n = m->ListAt(column).count;
    if (n == 0 || index > n - 1) {
        return 0;
    }
    VListIter it = m->ListAt(column).begin();
    for (s32 i = 0; it != m->ListAt(column).end() && i < index; i++, it++) {
    }
    return *it;
}

s32 func_000163A0(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return (*it)->unk4;
}

s32 func_00016458(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return (*it)->unk8;
}

s32 func_00016510(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return (*it)->unk14;
}

s32 func_000165C8(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmItemLabel *p = (*it)->labels;
    if (p == 0) {
        return 0;
    }
    s32 n = 0;
    while (p->name[0] != 0) {
        p++;
        n++;
    }
    return n;
}

/* the idx-th option menu entry of `item`, 0 if the table ends before it */
extern "C" VmItemLabel *func_0000CEFC(Unk_D_0003089C *m, VmBarItem *item, s32 idx) {
    VmItemLabel *labels = item->labels;
    if (labels == 0) {
        return 0;
    }
    for (s32 i = 0; i <= idx; i++) {
        if (labels[i].unk1C == -1) {
            return 0;
        }
    }
    return &labels[idx];
}

s32 func_000166FC(Unk_D_0003089C *m, s32 v) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmItemLabel *p = (*it)->labels;
    if (p == 0) {
        return -1;
    }
    for (s32 i = 0; i <= v; i++) {
        if (p[i].unk1C == -1) {
            return -1;
        }
    }
    return (*it)->labels[v].unk1C;
}

s32 func_00016814(Unk_D_0003089C *m, s32 v) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmItemLabel *p = (*it)->labels;
    if (p == 0) {
        return -1;
    }
    for (s32 i = 0; i <= v; i++) {
        if (p[i].unk1C == -1) {
            return -1;
        }
    }
    return (*it)->labels[v].unk18;
}

extern "C" s32 func_0001692C(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmSubEntry *p = (VmSubEntry *)(*it)->unk10;
    if (p == 0) {
        return 0;
    }
    s32 n = 0;
    while (p->name[0] != 0) {
        p++;
        n++;
    }
    return n;
}

VmItemLabel *func_00016A0C(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return (*it)->labels;
}

extern "C" s32 func_00016AC4(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return (*it)->unk10;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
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
    return *(Str_00003E3C *)&path.Append(name, sce_paf_private_strlen(name));
}
#endif

#if FW_VERSION == 152
extern "C" const char D_0001E18C[]; /* "" */
/* the path of `name` in the folder of the disc content the focused item belongs to */
Str_00003E3C func_0000B058(Unk_D_0003089C *m, const char *name) {
    Str_00003E3C path;
    VmBarItem *item = func_0000CB1C(m);

    if (item == 0) {
        path = D_0001E18C;
        return path;
    }
    switch (item->unk0) {
    case 11:
    case 13:
        path = D_0002A590;
        break;
    case 14:
        path = D_0002A600;
        break;
    case 18:
        path = D_0002A5EC;
        break;
    default:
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
            path = D_0001E18C;
            return path;
        }
        break;
    }
    return *(Str_00003E3C *)&path.Append(name, sce_paf_private_strlen(name));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00010DFC(Unk_D_0003089C *m);
#endif

#if FW_VERSION == 152
/* focus the bar item of the inserted disc */
extern "C" void func_0000D4C8(Unk_D_0003089C *m, s32) {
    s32 item = -1;
    s32 column = -1;
    if (m->disc.unk102_8 & 0x100) {
        item = func_0000A620(m, 9);
        column = 4;
    } else if (m->disc.unk102_8 & 0x400) {
        if (m->disc.unk102_50 != 8) {
            item = func_0000A620(m, 5);
            column = 3;
        } else {
            item = func_0000A620(m, 4);
            column = 2;
        }
    } else if (m->disc.unk102_8 & 0x200) {
        column = 2;
        if (m->disc.unk102_38 == 1) {
            item = func_0000A620(m, 3);
        } else {
            item = func_0000A620(m, 1);
        }
    }
    if (column >= 0 && item >= 0) {
        if (func_00010DFC(m) != 0) {
            func_000172DC(m, column, item);
            m->unk24 |= 4;
        } else if (m->unk54 != 0 && func_00015B4C(m) != 0) {
            m->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        }
    }
    m->unk150_70 = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
/* focus the bar item of the inserted disc */
extern "C" void func_0000D4C8(Unk_D_0003089C *m, s32) {
    s32 item = -1;
    s32 column = -1;
    if (m->disc.unk102_8 & 0x100) {
        item = func_0000A620(m, 8);
        column = 4;
    } else if (m->disc.unk102_8 & 0x400) {
        item = func_0000A620(m, 4);
        column = 3;
    } else if (m->disc.unk102_8 & 0x200) {
        item = func_0000A620(m, 1);
        column = 2;
    }
    if (column >= 0 && item >= 0) {
        if (func_00010DFC(m) != 0) {
            func_000172DC(m, column, item);
            m->unk24 |= 4;
        } else if (m->unk54 != 0 && func_00015B4C(m) != 0) {
            m->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        }
    }
    m->unk150_70 = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* scroll the bar one column towards the item to restore */
extern "C" void func_0000D5E0(paf::PhXmBar *bar, paf::PhTimer *t, int n, Unk_D_0003089C *m) {
    s32 column = (s16) (m->unk102_34 >> 16);
    if (bar->curList == column) {
        bar->KillTimerCB(0x70);
        func_0001228C(m, 0);
        if (func_00015B4C(m) != 0) {
            m->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        }
    } else if (bar->curList < column) {
        bar->ScrollRight(100.0f, 0);
    } else {
        bar->ScrollLeft(100.0f, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150

void func_000172DC(Unk_D_0003089C *m, s32 a, s32 b) {
    if (a < 0 || b < 0) {
        return;
    }
    m->unk102_34 = (a << 16) | b;
    func_0000FC50(m, 1);
    m->xmbar->SetInterval(0x70, 66.0f, func_0000C864, m);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000172DC(Unk_D_0003089C *m, s32 a, s32 b) {
    if (a < 0 || b < 0) {
        return;
    }
    m->unk102_34 = (a << 16) | b;
    func_0001228C(m, 1);
    if ((u8) m->xmbar->KillTimerCB(0x70)) {
        func_0001228C(m, 0);
    }
    m->xmbar->SetInterval(0x70, 66.0f, func_0000B22C, m);
}
#endif

#if FW_VERSION < 201
void func_000174C0(Unk_D_0003089C *m, s32 col, s32 idx, VmBarItem *item) {
    paf::PhXmBar *bar = m->xmbar;
    if (bar == 0) {
        return;
    }
    if (bar->numColumns < col) {
        return;
    }
    s32 n = NumItems(bar, col);
    if (n < idx) {
        return;
    }
    if (idx < 0) {
        return;
    }
    VListIter it = m->lists[col].begin();
    s32 i = 0;
    while (it != m->lists[col].end() && i < idx) {
        i++;
        it++;
    }
    m->lists[col].Insert(it, item);
    m->xmbar->InsertItem(col, i);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000D828(Unk_D_0003089C *m, s32 column) {
    if (column == m->xmbar->curList) {
        if (m->unk54 && !(m->unk2C & 0x200) && !m->unk57) {
            if (m->unk150_88[column] == 1 || m->unk150_70) {
                return true;
            }
            return false;
        }
        return false;
    }
    if (m->unk150_88[column] == 1 || m->unk150_70) {
        return true;
    }
    return false;
}
#endif

/* may the focused item of `column` start by itself (1.50+: the auto start flag of the column is 2)? */
extern "C" s32 func_0000D898(Unk_D_0003089C *m, s32 column) {
    s32 on = 0;
    do {
        if (m->unk150_88[column] != 2) {
            break;
        }
        if (!m->unk150_71) {
            break;
        }
        on = 1;
        if (column != m->xmbar->curList) {
            return on;
        }
        if (!m->unk54) {
            break;
        }
        if (m->unk2C & 0x200) {
            break;
        }
        if (!m->unk57) {
            return on;
        }
    } while (0);
    return 0;
}

extern "C" void func_00010F30(Unk_D_0003089C *m);
/* the kinds of bar items that stand for a disc / for a memory stick (names inferred) */
static inline s32 IsDiscItem(s32 kind) { return kind == 0x12 || kind == 0xE; }
static inline s32 IsStickItem(s32 kind) { return kind == 0xA || kind == 0xC; }
/* note for every column where its focused item comes from: 1 disc, 2 memory stick, 3 neither */
extern "C" void func_0000D908(Unk_D_0003089C *m) {
    func_00010F30(m);
    for (s32 i = 0; i < 5; i++) {
        const s32 &kind = m->unk150_74[i];
        if (IsDiscItem(kind) || kind == 0xB || kind == 0xD) {
            m->unk150_88[i] = 1;
        } else if (IsStickItem(kind) || kind == 0xF || kind == 0x13) {
            m->unk150_88[i] = 2;
        } else {
            m->unk150_88[i] = 3;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000E12C(Unk_D_0003089C *arg0);
extern "C" VmBarItem D_0002025C[], D_0002036C[], D_000203F4[], D_00020614[], D_00020724[];
#define VM_COLUMN ((paf::PhXmList *) ColAt(m->xmbar->columns, column))
/* bring the new item `idx` of `column` into focus if the column may move by itself (a function of this size is not inlined) */
#define VM_SHOW_INSERTED    if (func_0000D828(m, column)) { \
        VM_COLUMN->SetInsertedItemPos(idx, idx); \
        while (m->xmbar->GetFocusedItemIndex(column) < idx) { \
            VM_COLUMN->ScrollDown(200.0f, 0); \
        } \
        while (m->xmbar->GetFocusedItemIndex(column) > idx) { \
            VM_COLUMN->ScrollUp(200.0f, 0); \
        } \
        m->unk150_88[column] = 1; \
    } \
    if (column == m->xmbar->curList && vsh::OptionMenu::IsOpen()) { \
        VM_COLUMN->BlinkEnd(0.0f); \
    }
/* a disc was inserted: add its items to the bar (video, music, game, update; 1.52 knows video discs of a second kind) */
#if FW_VERSION == 152
extern "C" void func_0000DB58(Unk_D_0003089C *m) {
#else
extern "C" void func_0000D9B8(Unk_D_0003089C *m) {
#endif
    s32 column;
    s32 idx;
func_0000E12C(m);
    if (m->unk11D) {
        if (m->disc.unk0) {
            m->disc.unk0 = 0;
        }
        return;
    }
    m->unk11D = true;
    if (m->disc.unk102_8 & 0x20) {
        column = 2;
        idx = 0;
        if (m->disc.unk102_38 == 1) {
            func_000174C0(m, column, idx, D_0002036C);
        } else {
            func_000174C0(m, column, idx, D_0002025C);
        }
        VM_SHOW_INSERTED
    }
    if (m->disc.unk102_8 & 0x40) {
#if FW_VERSION == 152
        column = m->disc.unk102_50 == 8 ? 2 : 3;
#else
        column = 3;
#endif
        idx = 0;
        func_000174C0(m, column, idx, D_000203F4);
        VM_SHOW_INSERTED
    }
    if (m->disc.unk102_8 & 0x10) {
        column = 4;
        idx = 2;
        func_000174C0(m, column, idx, D_00020614);
        VM_SHOW_INSERTED
    }
    if ((m->disc.unk102_8 & 0x80) && !m->disc.unk28) {
        column = 4;
        idx = 2;
        if (m->disc.unk102_8 & 0x10) {
            idx = 3;
        }
        func_000174C0(m, column, idx, D_00020724);
        if (m->unk150_74[4] == 0x14 && m->unk150_88[4] == 3) {
            m->unk150_88[4] = 1;
            VM_SHOW_INSERTED
        }
    }
}
#undef VM_SHOW_INSERTED
#undef VM_COLUMN
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000E1D4(paf::PhWidget *w, paf::PhTimer *t, s32 n, Unk_D_0003089C *m);
extern "C" void func_000117CC(Unk_D_0003089C *m, VmDiscInfo *info);
/* shrink the icon of bar item `id` to nothing */
static inline void ShrinkIcon(Unk_D_0003089C *m, s32 id, s32 column) {
    m->xmbar->IconSize(column, func_00016208(m, id, column), vec4(0.0f, 0.0f, 0.0f, 0.0f), 200.0f, 0.0f);
}



/* the disc was removed: close its panels and remove its items */
extern "C" void func_0000DE90(Unk_D_0003089C *m) {
    if (!m->unk11D) {
        return;
    }
    if (func_00010DF4() == 0) {
        m->disc.unk0 = 1;
        return;
    }
    m->disc.unk0 = 0;
    m->unk150_1F8 = m->disc;
    func_000117CC(m, &m->disc);
    func_00011DE4((VshMainVer152 *) m);
    if (m->unk70 != 0) {
        m->unk70->DeleteMotion(200.0f, 0.0f);
        sceVshCommonGui_4016357A(m->unk70, 200.0f, 0.0f);
    }
    paf::PhWidget *page = m->view->PageRoot(D_0002A66C);
    if (page != 0 && m->unk102_30 == 1) {
        func_0000FE40(page, 0, 0);
    } else {
        page = m->view->PageRoot(D_0002A678);
        if (page != 0 && m->unk102_30 == 1) {
            func_00014D54_v150(page, 0, 0);
        }
    }
    if (m->unk150_1F8.unk102_8 & 0x20) {
        if (m->unk150_1F8.unk102_38 == 1) {
            ShrinkIcon(m, 13, 2);
        } else {
            ShrinkIcon(m, 11, 2);
        }
    }
    if (m->unk150_1F8.unk102_8 & 0x40) {
#if FW_VERSION == 152
        if (m->unk150_1F8.unk102_50 == 8) {
            ShrinkIcon(m, 14, 2);
        } else {
            ShrinkIcon(m, 14, 3);
        }
#else
        ShrinkIcon(m, 14, 3);
#endif
    }
    if (m->unk150_1F8.unk102_8 & 0x10) {
        ShrinkIcon(m, 18, 4);
    }
    if (m->unk150_1F8.unk102_8 & 0x80) {
        ShrinkIcon(m, 20, 4);
    }
    func_00012304(m, true);
    m->unk2C |= 0x200;
    m->xmbar->SetTimeout(0x72, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000E1D4, m);
}

extern "C" void func_0000E1D4(paf::PhWidget *w, paf::PhTimer *t, s32 n, Unk_D_0003089C *m);
extern "C" void func_0000BEB0(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *);

extern "C" s32 func_0000E12C(Unk_D_0003089C *arg0) {
    if (arg0->xmbar->KillTimerCB(0x72) != 0) {
        func_0000E1D4(arg0->xmbar, 0, 0, arg0);
        return 1;
    }
    return 0;
}

extern "C" s32 func_0000E180(Unk_D_0003089C *arg0) {
    if (arg0->xmbar->KillTimerCB(0x73) != 0) {
        func_0000BEB0(arg0->xmbar, 0, 0, arg0);
        return 1;
    }
    return 0;
}

extern "C" void sceVshCommonGui_B97EAE7A(void *, const Str_0000F020 &, s32);
/* take the item of kind `id` out of the list of a bar column (uses the iterator `it` of the function) */
#define VM_ERASE_ITEM(list, id) \
    it = (list).begin(); \
    while (it != (list).end()) { \
        if ((*it)->unk0 == (id)) { \
            ((VListEraseFn) func_0000F22C)(&(list), it); \
            break; \
        } \
        it++; \
    }
/* the icons of the removed disc's items are gone: remove the items themselves */
extern "C" void func_0000E1D4(paf::PhWidget *w, paf::PhTimer *t, s32 n, Unk_D_0003089C *m) {
    VmDiscInfo info = m->unk150_1F8;
    VListIter it(0);
    if (m->unk70 != 0) {
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 2);
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 3);
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 5);
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 6);
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 7);
        sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *) NULL), 8);
        sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *) NULL), 9);
        sceVshCommonGui_4016357A(m->unk70, 0.0f, 0.0f);
        func_0000E8B4((VshMainObj *) m);
    }
    if (info.unk102_8 & 0x20) {
        s32 id;
        if (info.unk102_38 == 1) {
            id = 13;
        } else {
            id = 11;
        }
        m->xmbar->CloseOff(2, func_00016208(m, id, 2), 0.0f, 0.0f);
        m->xmbar->DeleteItem(2, func_00016208(m, id, 2), 0.0f);
        VM_ERASE_ITEM(m->lists[2], id)
    }
    if (info.unk102_8 & 0x40) {
#if FW_VERSION == 152
        s32 column;
        if (info.unk102_50 == 8) {
            column = 2;
        } else {
            column = 3;
        }
        m->xmbar->CloseOff(column, func_00016208(m, 14, column), 0.0f, 0.0f);
        m->xmbar->DeleteItem(column, func_00016208(m, 14, column), 0.0f);
        VM_ERASE_ITEM(m->lists[column], 14)
#else
        m->xmbar->CloseOff(3, func_00016208(m, 14, 3), 0.0f, 0.0f);
        m->xmbar->DeleteItem(3, func_00016208(m, 14, 3), 0.0f);
        VM_ERASE_ITEM(m->lists[3], 14)
#endif
    }
    if ((info.unk102_8 & 0x10) && (info.unk102_8 & 0x80)) {
        m->xmbar->CloseOff(4, func_00016208(m, 18, 4), 0.0f, 0.0f);
        m->xmbar->DeleteItem(4, func_00016208(m, 18, 4), 0.0f);
        VM_ERASE_ITEM(m->lists[4], 18)
        m->xmbar->DeleteItem(4, func_00016208(m, 20, 4), 0.0f);
        VM_ERASE_ITEM(m->lists[4], 20)
    } else if (info.unk102_8 & 0x10) {
        m->xmbar->CloseOff(4, func_00016208(m, 18, 4), 0.0f, 0.0f);
        m->xmbar->DeleteItem(4, func_00016208(m, 18, 4), 0.0f);
        VM_ERASE_ITEM(m->lists[4], 18)
    } else if (info.unk102_8 & 0x80) {
        m->xmbar->DeleteItem(4, func_00016208(m, 20, 4), 0.0f);
        VM_ERASE_ITEM(m->lists[4], 20)
    }
    if (vsh::OptionMenu::IsOpen()) {
        ((paf::PhXmList *) ColAt(m->xmbar->columns, m->xmbar->curList))->BlinkEnd(0.0f);
    }
    m->unk11D = false;
    m->unk2C &= ~0x200;
    func_00012304(m, 0);
}
#undef VM_ERASE_ITEM

void func_0000E8B4(VshMainObj *arg0) {
    if ((u32) (arg0->unk5C - 7) < 3U) {

    } else {
        vshMePowerControlAvcPower(0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" VmBarItem D_0001D688;
extern "C" void func_000174C0(Unk_D_0003089C *m, s32 column, s32 idx, VmBarItem *item);
/* a game disc was inserted: add its item to the game column, keep the column scrolled to where it was */
extern "C" void func_0000CB0C(Unk_D_0003089C *m) {
    if (m->unk11D) {
        if (m->disc.unk0) {
            m->disc.unk0 = 0;
        }
        return;
    }
    /* `while` instead of `if`: only a loop that runs once reproduces the original */
    while (!m->unk11D) {
        m->unk11D = true;
    }
    if (m->disc.unk102_8 & 0x10) {
        s32 column = 4;
        s32 idx = 1;
        func_000174C0(m, column, idx, &D_0001D688);
#if FW_VERSION >= 103
        if (m->xmbar->curList != column || (!(m->unk2C & 0x200) && m->unk54 && !vsh::OptionMenu::IsOpen())) {
#else
        if (m->xmbar->curList != column || (m->unk54 && !vsh::OptionMenu::IsOpen())) {
#endif
            while (m->xmbar->GetFocusedItemIndex(column) < idx) {
                ((paf::PhXmList *) ColAt(m->xmbar->columns, column))->ScrollDown(200.0f, 0);
            }
            while (m->xmbar->GetFocusedItemIndex(column) > idx) {
                ((paf::PhXmList *) ColAt(m->xmbar->columns, column))->ScrollUp(200.0f, 0);
            }
        }
        if (column == m->xmbar->curList && vsh::OptionMenu::IsOpen()) {
            ((paf::PhXmList *) ColAt(m->xmbar->columns, column))->BlinkEnd(0.0f);
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0000F08C_v103(void);
extern "C" void func_0000CF3C(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *);
/* the disc was removed: close its panels and remove its item */
extern "C" void func_0000CDE0(Unk_D_0003089C *m) {
    if (!m->unk11D) {
        return;
    }
    if (func_0000F08C_v103() == 0) {
        m->disc.unk0 = 1;
        return;
    }
    m->disc.unk0 = 0;
    if (m->unk70 != 0) {
        m->unk70->DeleteMotion(200.0f, 0.0f);
    }
    paf::PhWidget *page = m->view->PageRoot(D_0002A66C);
    if (page != 0 && m->unk102_30 == 0) {
        func_0000FE40(page, 0, 0);
    } else {
        page = m->view->PageRoot(D_0002A678);
        if (page != 0 && m->unk102_30 == 0) {
            func_0001EA7C(page, 0, 0);
        }
    }
    if (m->disc.unk102_8 & 0x10) {
        m->xmbar->IconSize(4, func_00016208(m, 18, 4), vec4(0, 0, 0, 0), 200.0f, 0.0f);
    }
    func_0000FCC8(m, true);
    m->unk2C |= 0x200;
    m->xmbar->SetTimeout(0x72, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000CF3C, m);
}

extern "C" void func_0000F288(Unk_D_0003089C *m, VmDiscInfo *disc);
/* 1.00 also removes the game sharing item (0x14) here. 1.02 and 1.03 no longer have it: the code for it was only
   disabled, its stack slots are still in the frame (the contents of the disabled blocks are inferred from 1.00). */
#define VM_GAME_SHARING 0
/* the removed disc's item has shrunk: delete it.
   begin() goes through the parameter, everything else through its copy: reproduces the original source */
extern "C" void func_0000F9D0(Unk_D_0003089C *m);
extern "C" void func_0000CF3C(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *m) {
    VListIter it(0);
    Unk_D_0003089C *mgr = m;
    s32 flags = mgr->disc.unk102_8;
    if (mgr->unk70 != 0) {
        mgr->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 2);
        mgr->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 3);
        mgr->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 5);
        mgr->unk70->Hide(0.0f, 180.0f);
    }
    if (flags & 0x10) {
        if (VM_GAME_SHARING) {
            mgr->xmbar->IconSize(4, func_00016208(mgr, 0x14, 4), vec4(0.0f, 0.0f, 0.0f, 0.0f), 200.0f, 0.0f);
            mgr->xmbar->DeleteItem(4, func_00016208(mgr, 0x14, 4), 0.0f);
            it = m->lists[4].begin();
            while (it != mgr->lists[4].end()) {
                if ((*it)->unk0 == 0x14) {
                    ((VListEraseFn) func_0000F22C)(&mgr->lists[4], it);
                    break;
                }
                it++;
            }
        }
        mgr->xmbar->CloseOff(4, func_00016208(mgr, 0x12, 4), 0.0f, 0.0f);
        mgr->xmbar->DeleteItem(4, func_00016208(mgr, 0x12, 4), 0.0f);
        it = m->lists[4].begin();
        while (it != mgr->lists[4].end()) {
            if ((*it)->unk0 == 0x12) {
                ((VListEraseFn) func_0000F22C)(&mgr->lists[4], it);
                break;
            }
            it++;
        }
    } else if (VM_GAME_SHARING) {
        mgr->xmbar->DeleteItem(4, func_00016208(mgr, 0x14, 4), 0.0f);
        it = m->lists[4].begin();
        while (it != mgr->lists[4].end()) {
            if ((*it)->unk0 == 0x14) {
                ((VListEraseFn) func_0000F22C)(&mgr->lists[4], it);
                break;
            }
            it++;
        }
    }
    if (vsh::OptionMenu::IsOpen()) {
        ((paf::PhXmList *) ColAt(mgr->xmbar->columns, mgr->xmbar->curList))->BlinkEnd(0.0f);
    }
    func_0000F288(mgr, &mgr->disc);
    func_0000F9D0(mgr);
    mgr->unk2C &= ~0x200;
    func_0000FCC8(mgr, false);
}

extern "C" void func_0000C4DC(Unk_D_0003089C *m);

extern "C" void func_0000D1A8(Unk_D_0003089C *m) {
    if (m->unk11E && m->unk74) {
        m->unk74 = 0;
    } else if (!m->unk11E) {
        m->unk11E = true;
    }
    func_0000C4DC(m);
}
#endif

#if FW_VERSION == 102
extern "C" s32 func_0000EDF4(Unk_D_0003089C *);
extern "C" void func_0000CE2C(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *);
/* the disc was removed: close its panels and remove its item */
extern "C" void func_0000CC6C(Unk_D_0003089C *m) {
    if (!m->unk11D) {
        return;
    }
    if (func_0000EDF4(m) == 0) {
        m->disc.unk0 = 1;
        return;
    }
    m->disc.unk0 = 0;
    if (m->unk70 != 0) {
        m->unk70->DeleteMotion(200.0f, 0.0f);
    }
    if (m->unk70 != 0) {
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 2);
        m->unk70->Hide(0.0f, 180.0f);
    }
    paf::PhWidget *page = m->view->PageRoot(D_0002A66C);
    if (page != 0 && m->unk102_30 == 0) {
        func_0000FE40(page, 0, 0);
    } else {
        page = m->view->PageRoot(D_0002A678);
        if (page != 0 && m->unk102_30 == 0) {
            func_0001EA7C(page, 0, 0);
        }
    }
    if (m->disc.unk102_8 & 0x10) {
        m->xmbar->IconSize(4, func_00016208(m, 18, 4), vec4(0, 0, 0, 0), 200.0f, 0.0f);
    }
    func_0000FCC8(m, true);
    m->xmbar->SetTimeout(0x72, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000CE2C, m);
}

extern "C" void func_0000F288(Unk_D_0003089C *m, VmDiscInfo *disc);
/* 1.00 also removes the game sharing item (0x14) here. 1.02 and 1.03 no longer have it: the code for it was only
   disabled, its stack slots are still in the frame (the contents of the disabled blocks are inferred from 1.00). */
#define VM_GAME_SHARING 0
/* the removed disc's item has shrunk: delete it.
   begin() goes through the parameter, everything else through its copy: reproduces the original source */
extern "C" void func_0000CE2C(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *m) {
    VListIter it(0);
    Unk_D_0003089C *mgr = m;
    if (mgr->disc.unk102_8 & 0x10) {
        if (VM_GAME_SHARING) {
            mgr->xmbar->IconSize(4, func_00016208(mgr, 0x14, 4), vec4(0.0f, 0.0f, 0.0f, 0.0f), 200.0f, 0.0f);
            mgr->xmbar->DeleteItem(4, func_00016208(mgr, 0x14, 4), 0.0f);
            it = m->lists[4].begin();
            while (it != mgr->lists[4].end()) {
                if ((*it)->unk0 == 0x14) {
                    ((VListEraseFn) func_0000F22C)(&mgr->lists[4], it);
                    break;
                }
                it++;
            }
        }
        mgr->xmbar->CloseOff(4, func_00016208(mgr, 0x12, 4), 0.0f, 0.0f);
        mgr->xmbar->DeleteItem(4, func_00016208(mgr, 0x12, 4), 0.0f);
        it = m->lists[4].begin();
        while (it != mgr->lists[4].end()) {
            if ((*it)->unk0 == 0x12) {
                ((VListEraseFn) func_0000F22C)(&mgr->lists[4], it);
                break;
            }
            it++;
        }
    } else if (VM_GAME_SHARING) {
        mgr->xmbar->DeleteItem(4, func_00016208(mgr, 0x14, 4), 0.0f);
        it = m->lists[4].begin();
        while (it != mgr->lists[4].end()) {
            if ((*it)->unk0 == 0x14) {
                ((VListEraseFn) func_0000F22C)(&mgr->lists[4], it);
                break;
            }
            it++;
        }
    }
    if (vsh::OptionMenu::IsOpen()) {
        ((paf::PhXmList *) ColAt(mgr->xmbar->columns, mgr->xmbar->curList))->BlinkEnd(0.0f);
    }
    func_0000F288(mgr, &mgr->disc);
    func_0000DD94(mgr);
    func_0000FCC8(mgr, false);
}

extern VmBarItem D_0001D710[];
extern "C" void func_0000C4DC(Unk_D_0003089C *m);



/* a memory stick was inserted: add its item */
extern "C" void func_0000CF60(Unk_D_0003089C *m) {
    if (m->unk11E && m->unk74) {
        m->unk74 = 0;
    } else if (!m->unk11E) {
        m->unk11E = true;
        func_000174C0(m, 4, NumItems(m->xmbar, 4), D_0001D710);
    }
    func_0000C4DC(m);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000D60C(Unk_D_0003089C *m);
extern "C" void func_0000BEB0(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *);



/* the memory stick was removed: close its panels and remove its items */
extern "C" void func_0000CFF0(Unk_D_0003089C *m) {
    if (!m->unk11E) {
        return;
    }
    if (func_0000D60C(m) == 0) {
        m->unk74 = 1;
        return;
    }
    m->unk74 = 0;
    paf::PhWidget *page = m->view->PageRoot(D_0002A66C);
    if (page != 0 && m->unk102_30 == 1) {
        func_0000FE40(page, 0, 0);
    } else {
        page = m->view->PageRoot(D_0002A678);
        if (page != 0 && m->unk102_30 == 1) {
                func_0001EA7C(page, 0, 0);
        }
    }
    m->xmbar->IconSize(1, func_00016208(m, 10, 1), vec4(0, 0, 0, 0), 200.0f, 0.0f);
    m->xmbar->IconSize(2, func_00016208(m, 12, 2), vec4(0, 0, 0, 0), 200.0f, 0.0f);
    m->xmbar->IconSize(3, func_00016208(m, 15, 3), vec4(0, 0, 0, 0), 200.0f, 0.0f);
    m->xmbar->IconSize(4, func_00016208(m, 19, 4), vec4(0, 0, 0, 0), 200.0f, 0.0f);
    func_0000FCC8(m, true);
    m->xmbar->SetTimeout(0x73, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000BEB0, m);
    m->unk11E = false;
}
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
#endif

#if FW_VERSION < 201
extern "C" void func_0000BEB0(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *);
extern "C" s32 func_0000D60C(struct Unk_D_0003089C *m);
extern "C" void func_0000B860(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *);
#endif

#if FW_VERSION == 100
void func_0000B560(Unk_D_0003089C *m) {
    paf::PhWidget *w;
    if (m->unk11D == 0) {
        return;
    }
    if (func_0000D6C0(m) == 0) {
        m->disc.unk0 = 1;
        return;
    }
    m->disc.unk0 = 0;
    paf::PhEvent ev;
    if (m->unk70) {
        m->unk70->DeleteMotion(200.0f, 0.0f);
    }
    if (m->unk70) {
        sceVshCommonGui_4016357A(m->unk70, 0.0f, 180.0f);
    }
    w = (paf::PhWidget *) m->view->PageRoot(D_0002A66C);
    if (w && m->unk24 == 0) {
        ((void (*)(paf::PhWidget *, paf::PhEvent *, s32)) func_0000FE40)(w, &ev, 0);
    } else {
        w = (paf::PhWidget *) m->view->PageRoot(D_0002A678);
        if (w && m->unk24 == 0) {
            ((void (*)(paf::PhWidget *, paf::PhEvent *, s32)) func_0001EA7C)(w, &ev, 0);
        }
    }
    if (m->disc.unk4 & 0x20) {
        m->xmbar->IconSize(2, func_00016208(m, 0xB, 2), vec4(10.0f, 10.0f, 0, 0), 200.0f, 0.0f);
        m->xmbar->CloseOff(2, func_00016208(m, 0xB, 2), 80.0f, 0.0f);
    }
    if (m->disc.unk4 & 0x40) {
        m->xmbar->IconSize(3, func_00016208(m, 0xE, 3), vec4(0, 0, 0, 0), 200.0f, 0.0f);
        m->xmbar->CloseOff(3, func_00016208(m, 0xE, 3), 80.0f, 0.0f);
    }
    if (m->disc.unk4 & 0x10) {
        m->xmbar->IconSize(4, func_00016208(m, 0x12, 4), vec4(0, 0, 0, 0), 200.0f, 0.0f);
        m->xmbar->CloseOff(4, func_00016208(m, 0x12, 4), 80.0f, 0.0f);
    }
    m->xmbar->IconSize(4, func_00016208(m, 0x14, 4), vec4(0, 0, 0, 0), 200.0f, 0.0f);
    int r = m->unkBC->unk2C(1);
    m->xmbar->SetTimeout(0x72, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000B860, m);
}
#endif

#if FW_VERSION < 201
/* timer callback: takes the disc's entries out of the bar and the item lists.
   begin() goes through the parameter, everything else through its copy: reproduces the original source */
#endif

#if FW_VERSION == 100
extern "C" void func_0000B860(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *m) {
    VListIter it(0);
    Unk_D_0003089C *mgr = m;
    s32 flags = mgr->disc.unk4;
    if (flags & 0x20) {
        mgr->xmbar->DeleteItem(2, func_00016208(mgr, 0xB, 2), 0.0f);
        it = m->lists[2].begin();
        while (it != mgr->lists[2].end()) {
            if (*(s32 *)(*it) == 0xB) {
                ((VListEraseFn)func_0000F22C)(&mgr->lists[2], it);
                break;
            }
            it++;
        }
    }
    if (flags & 0x40) {
        mgr->xmbar->DeleteItem(3, func_00016208(mgr, 0xE, 3), 0.0f);
        it = m->lists[3].begin();
        while (it != mgr->lists[3].end()) {
            if (*(s32 *)(*it) == 0xE) {
                ((VListEraseFn)func_0000F22C)(&mgr->lists[3], it);
                break;
            }
            it++;
        }
    }
    if (flags & 0x10) {
        mgr->xmbar->DeleteItem(4, func_00016208(mgr, 0x12, 4), 0.0f);
        it = m->lists[4].begin();
        while (it != mgr->lists[4].end()) {
            if (*(s32 *)(*it) == 0x12) {
                ((VListEraseFn)func_0000F22C)(&mgr->lists[4], it);
                break;
            }
            it++;
        }
        mgr->xmbar->DeleteItem(4, func_00016208(mgr, 0x14, 4), 0.0f);
        it = m->lists[4].begin();
        while (it != mgr->lists[4].end()) {
            if (*(s32 *)(*it) == 0x14) {
                ((VListEraseFn)func_0000F22C)(&mgr->lists[4], it);
                break;
            }
            it++;
        }
    } else {
        mgr->xmbar->DeleteItem(4, func_00016208(mgr, 0x14, 4), 0.0f);
        it = m->lists[4].begin();
        while (it != mgr->lists[4].end()) {
            if (*(s32 *)(*it) == 0x14) {
                ((VListEraseFn)func_0000F22C)(&mgr->lists[4], it);
                break;
            }
            it++;
        }
    }
    func_0000DC28(mgr, &mgr->disc);
    func_0000DD94(mgr);
    if (mgr->unk54 != 0) {
        ((paf::PhXmList *) ColAt(mgr->xmbar->columns, mgr->xmbar->curList))->BlinkStart(80.0f);
    }
    mgr->unkBC->unk2C(0);
}
#endif

#if FW_VERSION < 201
extern VmBarItem D_0001A130[];
extern VmBarItem D_0001A240[];
extern VmBarItem D_0001A3D8[];
extern VmBarItem D_0001A5F8[];
#endif

#if FW_VERSION == 100
extern "C" void func_000184DC(Unk_D_0003089C *m) {
    if (!m->unk11E) {
        *(bool *)&m->unk11E = true;
        func_000174C0(m, 1, NumItems(m->xmbar, 1), D_0001A130);
        func_000174C0(m, 2, NumItems(m->xmbar, 2), D_0001A240);
        func_000174C0(m, 3, NumItems(m->xmbar, 3), D_0001A3D8);
        func_000174C0(m, 4, NumItems(m->xmbar, 4), D_0001A5F8);
    }
    func_0000C4DC(m);
}

void func_0000BCA8(Unk_D_0003089C *m) {
    paf::PhWidget *w;
    if (m->unk11E == 0) {
        return;
    }
    if (func_0000D60C(m) == 0) {
        *(u8 *) &m->unk74 = 1;
        return;
    }
    *(u8 *) &m->unk74 = 0;
    paf::PhEvent ev;
    w = (paf::PhWidget *) m->view->PageRoot(D_0002A66C);
    if (w && m->unk24 == 1) {
        ((void (*)(paf::PhWidget *, paf::PhEvent *, s32)) func_0000FE40)(w, &ev, 0);
    } else {
        w = (paf::PhWidget *) m->view->PageRoot(D_0002A678);
        if (w && m->unk24 == 1) {
            ((void (*)(paf::PhWidget *, paf::PhEvent *, s32)) func_0001EA7C)(w, &ev, 0);
        }
    }
    {
        m->xmbar->IconSize(1, func_00016208(m, 10, 1), vec4(0, 0, 0, 0), 200.0f, 0.0f);
        m->xmbar->IconSize(2, func_00016208(m, 12, 2), vec4(0, 0, 0, 0), 200.0f, 0.0f);
        m->xmbar->IconSize(3, func_00016208(m, 15, 3), vec4(0, 0, 0, 0), 200.0f, 0.0f);
        m->xmbar->IconSize(4, func_00016208(m, 19, 4), vec4(0, 0, 0, 0), 200.0f, 0.0f);
    }
    {
        int r = m->unkBC->unk2C(1);
    }
    m->xmbar->SetTimeout(0x73, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000BEB0, m);
    m->unk11E = 0;
}
#endif

#if FW_VERSION < 201
struct SubBC_BEB0 {
    u8 pad[0x2C];
    void (*fn2C)(s32);
};
#endif

#if FW_VERSION == 100
extern "C" void func_0000BEB0(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *m) {
    VListIter it(0);
    m->xmbar->DeleteItem(1, func_00016208(m, 0xA, 1), 0.0f);
    it = m->lists[1].begin();
    while (it != m->lists[1].end()) {
        if (*(s32 *)(*it) == 0xA) {
            ((VListEraseFn)func_0000F22C)(&m->lists[1], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(2, func_00016208(m, 0xC, 2), 0.0f);
    it = m->lists[2].begin();
    while (it != m->lists[2].end()) {
        if (*(s32 *)(*it) == 0xC) {
            ((VListEraseFn)func_0000F22C)(&m->lists[2], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(3, func_00016208(m, 0xF, 3), 0.0f);
    it = m->lists[3].begin();
    while (it != m->lists[3].end()) {
        if (*(s32 *)(*it) == 0xF) {
            ((VListEraseFn)func_0000F22C)(&m->lists[3], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(4, func_00016208(m, 0x13, 4), 0.0f);
    it = m->lists[4].begin();
    while (it != m->lists[4].end()) {
        if (*(s32 *)(*it) == 0x13) {
            ((VListEraseFn)func_0000F22C)(&m->lists[4], it);
            break;
        }
        it++;
    }
    if (m->unk54 != 0) {
        ((paf::PhXmList *) ColAt(m->xmbar->columns, m->xmbar->curList))->BlinkStart(80.0f);
    }
    m->unkBC->unk2C(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000BEB0(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *m) {
    VListIter it(0);
    m->xmbar->DeleteItem(1, func_00016208(m, 0xA, 1), 0.0f);
    it = m->lists[1].begin();
    while (it != m->lists[1].end()) {
        if (*(s32 *)(*it) == 0xA) {
            ((VListEraseFn)func_0000F22C)(&m->lists[1], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(2, func_00016208(m, 0xC, 2), 0.0f);
    it = m->lists[2].begin();
    while (it != m->lists[2].end()) {
        if (*(s32 *)(*it) == 0xC) {
            ((VListEraseFn)func_0000F22C)(&m->lists[2], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(3, func_00016208(m, 0xF, 3), 0.0f);
    it = m->lists[3].begin();
    while (it != m->lists[3].end()) {
        if (*(s32 *)(*it) == 0xF) {
            ((VListEraseFn)func_0000F22C)(&m->lists[3], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(4, func_00016208(m, 0x13, 4), 0.0f);
    it = m->lists[4].begin();
    while (it != m->lists[4].end()) {
        if (*(s32 *)(*it) == 0x13) {
            ((VListEraseFn)func_0000F22C)(&m->lists[4], it);
            break;
        }
        it++;
    }
    if (vsh::OptionMenu::IsOpen()) {
        ((paf::PhXmList *) ColAt(m->xmbar->columns, m->xmbar->curList))->BlinkEnd(0.0f);
    }
    func_0000FCC8(m, 0);
}

#if FW_VERSION == 103
extern const char D_0002A6A4[];
extern const u16 D_0002A6B8[];
extern "C" extern char D_0002A688[];
extern "C" extern char D_0002A694[];
extern "C" void func_0000D448(Unk_D_0003089C *m, s32 col, s32 idx, VmBarItem *item_) {
    if (m->xmbar == 0) return;
    if (col > m->xmbar->numColumns) return;
    if (idx > NumItems(m->xmbar, col)) return;
    if (m->view == 0) return;
    VmBarItem *item = item_;
    if (item_ == 0) {
        VListIter it = m->ListAt(col).begin();
        advance_it(it, idx);
        item = *it;
    }
    if (item->unk18 != 0) {
        m->xmbar->vfunc6C((col << 24) | (idx << 16) | 0x30, 2);
        m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A688), (col << 24) | (idx << 16) | 0xA);
        m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A694), (col << 24) | (idx << 16) | 0xB);
    } else {
        m->xmbar->vfunc6C((col << 24) | (idx << 16) | 0x30, 1);
    }
    m->xmbar->SetTexture(m->view->GetTexture(item->tex1A), (col << 24) | (idx << 16));
    m->xmbar->SetTexture(m->view->GetTexture(item->tex32), (col << 24) | (idx << 16) | 0xE);
    m->xmbar->SetTexture(m->view->GetTexture(item->tex4A), (col << 24) | (idx << 16) | 0x7);
    if (item->unk0 == 0x14) {
        Str_0000F020 s(m->disc.unk1C.buf);
        m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x4);
    } else {
        Str_0000F020 s(scePaf_BB3CBD19(m->view, item->label62, -1));
        m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x4);
    }
    if ((item->unk0 == 0xA) | (item->unk0 == 0xC) || item->unk0 == 0xF || item->unk0 == 0x13) {
        u16 size[8];
        vsh::FormatFreeSize_KB(reinterpret_cast<wchar_t *>(size), 8, func_0000D914(m));
        Str_0000F020 s(scePaf_BB3CBD19(m->view, D_0002A6A4, -1));
        s.Append(D_0002A6B8, sce_paf_private_wcslen((s32) D_0002A6B8));
        s.Append(size, sce_paf_private_wcslen((s32) size));
        {
            Str_0000F020 t(s.buf);
            m->xmbar->vfuncB0(&t, (col << 24) | (idx << 16) | 0x5);
        }
    }
}
#else
extern const char D_0002A6A4[];
extern const u16 D_0002A6B8[];
extern "C" extern char D_0002A688[];
extern "C" extern char D_0002A694[];
extern "C" void func_0000D448(Unk_D_0003089C *m, s32 col, s32 idx, VmBarItem *item_) {
    if (m->xmbar == 0) return;
    if (col > m->xmbar->numColumns) return;
    if (idx > NumItems(m->xmbar, col)) return;
    if (m->view == 0) return;
    VmBarItem *item = item_;
    if (item_ == 0) {
        VListIter it = m->ListAt(col).begin();
        advance_it(it, idx);
        item = *it;
    }
    if (item->unk18 != 0) {
        m->xmbar->vfunc6C((col << 24) | (idx << 16) | 0x30, 2);
        m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A688), (col << 24) | (idx << 16) | 0xA);
        m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A694), (col << 24) | (idx << 16) | 0xB);
    } else {
        m->xmbar->vfunc6C((col << 24) | (idx << 16) | 0x30, 1);
    }
    m->xmbar->SetTexture(m->view->GetTexture(item->tex1A), (col << 24) | (idx << 16));
    m->xmbar->SetTexture(m->view->GetTexture(item->tex32), (col << 24) | (idx << 16) | 0xE);
    m->xmbar->SetTexture(m->view->GetTexture(item->tex4A), (col << 24) | (idx << 16) | 0x7);
    if (item->unk0 == 0x14) {
        Str_0000F020 s(m->disc.unk1C.buf);
        m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x4);
    } else {
        Str_0000F020 s(scePaf_BB3CBD19(m->view, item->label62, -1));
        m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x4);
    }
    if (((item->unk0 == 0xA) | (item->unk0 == 0xC) || item->unk0 == 0xF || item->unk0 == 0x13) && item->unk18 != 0) {
        u16 size[8];
        vsh::FormatFreeSize_KB(reinterpret_cast<wchar_t *>(size), 8, func_0000D914(m));
        Str_0000F020 s(scePaf_BB3CBD19(m->view, D_0002A6A4, -1));
        s.Append(D_0002A6B8, sce_paf_private_wcslen((s32) D_0002A6B8));
        s.Append(size, sce_paf_private_wcslen((s32) size));
        {
            Str_0000F020 t(s.buf);
            m->xmbar->vfuncB0(&t, (col << 24) | (idx << 16) | 0x5);
        }
    }
}
#endif
#endif

#if FW_VERSION < 201
extern char D_0002A688[];
extern char D_0002A694[];
#endif

#if FW_VERSION == 100
void func_0000C128(Unk_D_0003089C *m, s32 col, s32 idx, VmBarItem *item_) {
    if (m->xmbar == 0) return;
    if (col > m->xmbar->numColumns) return;
    if (idx > NumItems(m->xmbar, col)) return;
    if (m->view == 0) return;
    VmBarItem *item = item_;
    if (item_ == 0) {
        VListIter it = (*(VList *)((char *)m->lists + ((col * 3) << 2))).begin();
        advance_it(it, idx);
        item = *it;
    }
    if (item->unk18 != 0) {
        m->xmbar->vfunc6C((col << 24) | (idx << 16) | 0x30, 2);
        m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A688), (col << 24) | (idx << 16) | 0xA);
        m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A694), (col << 24) | (idx << 16) | 0xB);
    } else {
        m->xmbar->vfunc6C((col << 24) | (idx << 16) | 0x30, 1);
    }
    m->xmbar->SetTexture(m->view->GetTexture(item->tex1A), (col << 24) | (idx << 16));
    m->xmbar->SetTexture(m->view->GetTexture(item->tex32), (col << 24) | (idx << 16) | 0xE);
    m->xmbar->SetTexture(m->view->GetTexture(item->tex4A), (col << 24) | (idx << 16) | 0x7);
    if (item->unk0 == 0x14) {
        Str_0000F020 s(*(const u16 **)((u8 *)m + 0xA8));
        m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x4);
    } else {
        Str_0000F020 s(scePaf_BB3CBD19(m->view, item->label62, -1));
        m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x4);
    }
}
#endif

#if FW_VERSION < 201
extern const char D_0002A6A4[];
extern const u16 D_0002A6B8[];
#endif

#if FW_VERSION == 100
void func_0000C4DC(Unk_D_0003089C *m) {
    if (!m->unk11E) return;
    u16 sizeStr[8];
    vsh::FormatFileSizeString((wchar_t *)sizeStr, 8, func_0000D914(m));
    Str_0000F020 s(scePaf_BB3CBD19(m->view, D_0002A6A4, -1));
    s.Append(D_0002A6B8, sce_paf_private_wcslen((s32)D_0002A6B8));
    s.Append(sizeStr, sce_paf_private_wcslen((s32)sizeStr));
    {
        Str_0000F020 t(s.buf);
        m->xmbar->vfuncB0(&t, (func_0000A620(m, 0) << 16) | 0x1000005);
    }
    {
        Str_0000F020 t(s.buf);
        m->xmbar->vfuncB0(&t, (func_0000A620(m, 2) << 16) | 0x2000005);
    }
    {
        Str_0000F020 t(s.buf);
        m->xmbar->vfuncB0(&t, (func_0000A620(m, 5) << 16) | 0x3000005);
    }
    {
        Str_0000F020 t(s.buf);
        m->xmbar->vfuncB0(&t, (func_0000A620(m, 9) << 16) | 0x4000005);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000D898(Unk_D_0003089C *m, s32 column);
extern "C" VmBarItem D_000201D4[], D_000202E4[], D_0002047C[], D_0002069C[];
static inline paf::PhXmBar *Column(paf::PhXmBar *bar, s32 i) {
    paf::PhXmBar **c = bar->columns;
    c += i;
    return *c;
}
/* number of items in a bar column, -1 if there is no such column */
static inline s32 ItemNum(paf::PhXmBar *bar, s32 column) {
    return column >= 0 && column < bar->numColumns ? Column(bar, column)->unk330 : -1;
}



/* append the memory stick items to the bar and scroll the columns to their end */
void func_000184DC(Unk_D_0003089C *m) {
    func_0000E180(m);
    if (m->unk11E && m->unk74) {
        m->unk74 = 0;
    } else if (!m->unk11E) {
        m->unk11E = 1;
        func_000174C0(m, 1, ItemNum(m->xmbar, 1), D_000201D4);
        func_000174C0(m, 2, ItemNum(m->xmbar, 2), D_000202E4);
        func_000174C0(m, 3, ItemNum(m->xmbar, 3), D_0002047C);
        func_000174C0(m, 4, ItemNum(m->xmbar, 4), D_0002069C);
    }
    for (s32 i = 0; i < 5; i++) {
        if (func_0000D898(m, i)) {
            s32 last = ItemNum(m->xmbar, i) - 1;
            m->xmbar->GetFocusedItemIndex(i);
            ((paf::PhXmList *) Column(m->xmbar, i))->SetInsertedItemPos(last, last);
            while (m->xmbar->GetFocusedItemIndex(i) < last) {
                ((paf::PhXmList *) Column(m->xmbar, i))->ScrollDown(200.0f, 0);
            }
            while (last < m->xmbar->GetFocusedItemIndex(i)) {
                ((paf::PhXmList *) Column(m->xmbar, i))->ScrollUp(200.0f, 0);
            }
            m->unk150_88[i] = 0;
        }
    }
    m->unk150_71 = 0;
    func_0000C4DC(m);
}

/* the memory stick was removed: close its panels and remove its items */
extern "C" void func_0000EB60(Unk_D_0003089C *m) {
    if (!m->unk11E) {
        return;
    }
    if (func_00010DEC() == 0) {
        m->unk74 = 1;
        return;
    }
    m->unk74 = 0;
    paf::PhWidget *page = m->view->PageRoot(D_0002A66C);
    if (page != 0 && m->unk102_30 == 2) {
        func_0000FE40(page, 0, 0);
    } else {
        page = m->view->PageRoot(D_0002A678);
        if (page != 0 && m->unk102_30 == 2) {
            func_00014D54_v150(page, 0, 0);
        }
    }
    ShrinkIcon(m, 10, 1);
    ShrinkIcon(m, 12, 2);
    ShrinkIcon(m, 15, 3);
    ShrinkIcon(m, 19, 4);
    func_00012304(m, true);
    m->unk11E = 0;
    m->xmbar->SetTimeout(0x73, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000BEB0, m);
}

extern "C" void func_0000BEB0(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *m) {
    VListIter it(0);
    m->xmbar->DeleteItem(1, func_00016208(m, 0xA, 1), 0.0f);
    it = m->lists[1].begin();
    while (it != m->lists[1].end()) {
        if (*(s32 *)(*it) == 0xA) {
            ((VListEraseFn)func_0000F22C)(&m->lists[1], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(2, func_00016208(m, 0xC, 2), 0.0f);
    it = m->lists[2].begin();
    while (it != m->lists[2].end()) {
        if (*(s32 *)(*it) == 0xC) {
            ((VListEraseFn)func_0000F22C)(&m->lists[2], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(3, func_00016208(m, 0xF, 3), 0.0f);
    it = m->lists[3].begin();
    while (it != m->lists[3].end()) {
        if (*(s32 *)(*it) == 0xF) {
            ((VListEraseFn)func_0000F22C)(&m->lists[3], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(4, func_00016208(m, 0x13, 4), 0.0f);
    it = m->lists[4].begin();
    while (it != m->lists[4].end()) {
        if (*(s32 *)(*it) == 0x13) {
            ((VListEraseFn)func_0000F22C)(&m->lists[4], it);
            break;
        }
        it++;
    }
    if (vsh::OptionMenu::IsOpen()) {
        ((paf::PhXmList *) ColAt(m->xmbar->columns, m->xmbar->curList))->BlinkEnd(0.0f);
    }
    func_00012304(m, 0);
}

extern const char D_0002A6A4[];
extern const u16 D_0002A6B8[];
extern "C" extern char D_0002A688[];
extern "C" extern char D_0002A694[];
/* fill in the icons and texts of bar item `idx` of column `col` (the disc update item shows the title of the system language) */
extern "C" void func_0000EFBC(Unk_D_0003089C *m, s32 col, s32 idx, VmBarItem *item_) {
    if (m->xmbar == 0) return;
    if (col > m->xmbar->numColumns) return;
    if (idx > NumItems(m->xmbar, col)) return;
    if (m->view == 0) return;
    VmBarItem *item = item_;
    if (item_ == 0) {
        VListIter it = m->ListAt(col).begin();
        advance_it(it, idx);
        item = *it;
    }
    if (item->unk18 != 0) {
        m->xmbar->vfunc6C((col << 24) | (idx << 16) | 0x30, 2);
        m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A688), (col << 24) | (idx << 16) | 0xA);
        m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A694), (col << 24) | (idx << 16) | 0xB);
    } else {
        m->xmbar->vfunc6C((col << 24) | (idx << 16) | 0x30, 1);
        m->xmbar->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), (col << 24) | (idx << 16) | 0xA);
        m->xmbar->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), (col << 24) | (idx << 16) | 0xB);
        { Str_0000F020 s((const u16 *) NULL); m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x5); }
    }
    m->xmbar->SetTexture(m->view->GetTexture(item->tex1A), (col << 24) | (idx << 16));
    m->xmbar->SetTexture(m->view->GetTexture(item->tex32), (col << 24) | (idx << 16) | 0xE);
    m->xmbar->SetTexture(m->view->GetTexture(item->tex4A), (col << 24) | (idx << 16) | 0x7);
    if (item->unk0 == 0x14) {
        if (m->disc.lines[paf::Framework::Instance()->language].unk0) {
            Str_0000F020 s(m->disc.lines[paf::Framework::Instance()->language].str.buf);
            m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x4);
        } else {
            Str_0000F020 s(m->disc.unk1C.buf);
            m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x4);
        }
    } else {
        Str_0000F020 s(scePaf_BB3CBD19(m->view, item->label62, -1));
        m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x4);
    }
    if ((item->unk0 == 0xA) | (item->unk0 == 0xC) || item->unk0 == 0xF || item->unk0 == 0x13) {
        u16 size[8];
        vsh::FormatFreeSize_KB(reinterpret_cast<wchar_t *>(size), 8, func_0000D914(m));
        Str_0000F020 s(scePaf_BB3CBD19(m->view, D_0002A6A4, -1));
        s.Append(D_0002A6B8, sce_paf_private_wcslen((s32) D_0002A6B8));
        s.Append(size, sce_paf_private_wcslen((s32) size));
        {
            Str_0000F020 t(s.buf);
            m->xmbar->vfuncB0(&t, (col << 24) | (idx << 16) | 0x5);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000C4DC(Unk_D_0003089C *m) {
    if (m->unkB8->unk5C() != 2) return;
    u16 sizeStr[8];
    vsh::FormatFreeSize_KB((wchar_t *)sizeStr, 8, func_0000D914(m));
    Str_0000F020 s(scePaf_BB3CBD19(m->view, D_0002A6A4, -1));
    s.Append(D_0002A6B8, sce_paf_private_wcslen((s32)D_0002A6B8));
    s.Append(sizeStr, sce_paf_private_wcslen((s32)sizeStr));
    {
        Str_0000F020 t(s.buf);
        m->xmbar->vfuncB0(&t, (func_0000A620(m, 0) << 16) | 0x1000005);
    }
    {
        Str_0000F020 t(s.buf);
        m->xmbar->vfuncB0(&t, (func_0000A620(m, 2) << 16) | 0x2000005);
    }
    {
        Str_0000F020 t(s.buf);
        m->xmbar->vfuncB0(&t, (func_0000A620(m, 5) << 16) | 0x3000005);
    }
    {
        Str_0000F020 t(s.buf);
        m->xmbar->vfuncB0(&t, (func_0000A620(m, 9) << 16) | 0x4000005);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* refresh the free-space label of the memory stick item in every bar column */
void func_0000C4DC(Unk_D_0003089C *m) {
    if (m->unkB8->unk5C() != 2) return;
    u16 sizeStr[8];
    vsh::FormatFreeSize_KB((wchar_t *)sizeStr, 8, func_0000D914(m));
    Str_0000F020 s(scePaf_BB3CBD19(m->view, D_0002A6A4, -1));
    s.Append(D_0002A6B8, sce_paf_private_wcslen((s32)D_0002A6B8));
    s.Append(sizeStr, sce_paf_private_wcslen((s32)sizeStr));
    VListIter it(0);
    for (s32 col = 1; col < 5; col++) {
        s32 pos = 0;
        for (it = m->lists[col].begin(); it != m->lists[col].end(); it++) {
            if (*(s32 *)(*it) == 0xA || *(s32 *)(*it) == 0xC || *(s32 *)(*it) == 0xF || *(s32 *)(*it) == 0x13) {
                Str_0000F020 t(s.buf);
                m->xmbar->vfuncB0(&t, (col << 24) | (pos << 16) | 5);
            }
            pos++;
        }
    }
}

/* one line of the disc's version file: name, value and a third field */
struct VmVersionEntry {
    Str_00003E3C name;
    Str_00003E3C value;
    Str_00003E3C extra;
};
extern "C" void func_00005094(VmVersionEntry *e);
extern "C" s32 sceVshCommonUtil_81B52E61(const char *s);
static inline bool StrEq(const char *a, const char *b) {
    return *a == *b && sce_paf_private_strcmp(a, b) == 0;
}
struct VmVersionFile {
    VmVersionEntry entries[4];
    VmVersionEntry &At(s32 i) { return entries[i]; }
    bool Is(s32 i, const char *name) const { return StrEq(entries[i].name.buf, name); }
};
/* the system software version (read once from the "release" entry), -0x3ED if there is none */
extern "C" s32 func_0000F7B4(Unk_D_0003089C *m) {
    if (m->unk150_60 < 0) {
        VmVersionFile file;
        s32 i;
        func_00005094(file.entries);
        for (i = 0; i < 4; i++) {
            if (file.Is(i, "release")) {
                break;
            }
        }
        if (i < 4) {
            m->unk150_60 = sceVshCommonUtil_81B52E61(file.At(i).value.buf);
        } else {
            m->unk150_60 = -0x3ED;
        }
    }
    return m->unk150_60;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A6F0);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A718);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A728);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_000182A8);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A738);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_000182EC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A754);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A77C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E100);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E12C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E144);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A848);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A864);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

extern "C" s32 func_0000F7B4(Unk_D_0003089C *m);
extern "C" s32 func_00011938(Unk_D_0003089C *m, s32 kind);
extern "C" s32 func_000119BC(Unk_D_0003089C *m, s32 kind);
extern "C" void func_0000FA78(Unk_D_0003089C *m, s32 err, s32);
/* the video application (states 3 and 4) is menu entry 7 and disc content 5 from 1.52 on */
#if FW_VERSION == 152
enum { VM_ENTRY_VIDEO = 7, VM_UMD_GAME_APP = 5 };
#else
enum { VM_ENTRY_VIDEO = 8, VM_UMD_GAME_APP = 4 };
#endif
/* whether opening the disc application `kind` in `state` must wait for the password dialog */
extern "C" s32 func_0000F8FC(Unk_D_0003089C *m, s32 kind, s32 state) {
    if (kind == 6 && (state == 2 || state == 3)) {
        if (!func_00011938(m, 1)) {
            func_0000FA78(m, 8, 0);
            return -0x7D6;
        }
        if (!func_000119BC(m, 1)) {
            return AskPassword(m, kind, state, 3);
        }
    } else if (kind == VM_ENTRY_VIDEO && (state == 3 || state == 4)) {
        if (!func_00011938(m, 3)) {
            func_0000FA78(m, 8, 0);
            return -0x7D6;
        }
        if (!func_000119BC(m, 3)) {
            return AskPassword(m, kind, state, 2);
        }
    } else if (kind == 8 && (state == 0 || state == 1)) {
        if (!func_00011938(m, VM_UMD_GAME_APP)) {
            func_0000FA78(m, 8, 0);
            return -0x7D6;
        }
        if (!func_000119BC(m, VM_UMD_GAME_APP)) {
            return AskPassword(m, kind, state, 2);
        }
    } else if (kind == 14 && state == 1) {
        if (func_0000F7B4(m) > m->disc.unk150_6C) {
            func_0000FA78(m, 10, 0);
            return -0x7D2;
        }
        if (m->disc.unk150_6C == func_0000F7B4(m)) {
            func_0000FA78(m, 9, 0);
            return -0x7D2;
        }
    }
    return 0;
}

extern "C" const char D_000182A8[], D_000182EC[], D_0001E100[], D_0001E12C[], D_0001E144[], D_0001E18C[], D_0002A5D4[], D_0002A66C[], D_0002A6F0[], D_0002A718[], D_0002A728[], D_0002A738[], D_0002A754[], D_0002A77C[], D_0002A848[], D_0002A864[];



/* report the disc error `err` in a dialog above the bar */
extern "C" void func_0000FA78(Unk_D_0003089C *m, s32 err, s32) {
    if (m->unk55 != 0 || m->unk54 == 0) {
        return;
    }
    if (m->view->PageRoot(D_0002A66C) != 0) {
        return;
    }
    m->unk2C |= 4;
    m->unk55 = 1;
    Str_00003E3C name;
#if FW_VERSION == 152
    name = D_0001E18C;
#else
    name = D_0002A5D4;
#endif
    switch (err) {
    case 0: name = D_0002A6F0; break;
    case 1: name = D_0002A728; break;
    case 2: name = D_000182A8; break;
    case 3: name = D_0002A738; break;
    case 4: case 11: name = D_0002A848; break;
    case 5: name = D_000182EC; break;
    case 6: name = D_0002A754; break;
    case 7: name = D_0002A77C; break;
    case 8: name = D_0001E100; break;
    case 9: name = D_0001E12C; break;
    case 10: name = D_0001E144; break;
    case 12: name = D_0002A864; break;
    }
    paf::PhWidget *parent = m->xmbar->unk1D0;
    m->unk150_330 = sceVshCommonGui_1A6F3382(parent, Str_0000F020(scePaf_BB3CBD19(m->view, name.buf, -1)), 2, (void *) func_0000FDE0, 7, 0, m);
    if (err == 12) {
        m->unk150_334 = m->unk150_330;
        m->unk150_330 = 0;
    }
    vsh::SetButtonNavigationString_Back((const wchar_t *) scePaf_BB3CBD19(m->unk5C, D_0002A718, -1));
    vsh::ShowButtonNavigation_Back(true);
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A91C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A930);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A950);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000FC8C(Unk_D_0003089C *m) {
    if (func_0000FCC8(m) == 0) {
        func_0000FD24(m);
    }
}

/* close the error dialog */
extern "C" s32 func_0000FCC8(Unk_D_0003089C *m) {
    if (m->unk55 != 0) {
        if (m->unk150_330 != 0) {
            m->unk150_330->HideDelete();
            m->unk150_330 = 0;
            func_0000FDE0(0, m);
            return 1;
        }
    }
    return 0;
}

/* interface 1 of the view func_0000FD24 closes */
struct VmDialogIface {
    void (*unk0)(void);
    void (*close)(void);
};

extern "C" s32 func_0000FD24(Unk_D_0003089C *m) {
    if (m->unk55 != 0) {
        paf::View *v = paf::View::Find(D_0002A91C);
        if (v != 0) {
            VmDialogIface *iface = (VmDialogIface *) v->GetInterface(1);
            if (iface != 0) {
                iface->close();
                return 1;
            }
        }
    }
    return 0;
}

/* close the dialog of error 12 */
s32 func_0000FD84(Unk_D_0003089C *m) {
    s32 ret = 0;
    if (m->unk55 != 0) {
        if (m->unk150_334 != 0) {
            m->unk150_334->HideDelete();
            m->unk150_334 = 0;
            func_0000FDE0(0, m);
            ret = 1;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000F3AC(Unk_D_0003089C *m, s32 kind);
extern "C" void func_0000DC50(Unk_D_0003089C *m, s32 err, s32);
/* remember what to open after the password dialog `dialog` */



/* whether opening the disc application `kind` in `state` must wait for the password dialog */
extern "C" s32 func_0000DB3C(Unk_D_0003089C *m, s32 kind, s32 state) {
    if (kind == 6 && (state == 2 || state == 3)) {
        if (!func_0000F3AC(m, VM_UMD_MUSIC)) {
            return AskPassword(m, kind, state, 3);
        }
    } else if (kind == 8 && (state == 3 || state == 4)) {
        if (!func_0000F3AC(m, VM_UMD_KIND3)) {
            return AskPassword(m, kind, state, 2);
        }
    } else if (kind == 8 && (state == 0 || state == 1)) {
        if (!func_0000F3AC(m, VM_UMD_VIDEO)) {
            return AskPassword(m, kind, state, 2);
        }
    } else if (kind == 0xE && state == 1) {
        if (m->disc.unk28) {
            func_0000DC50(m, 0, 0);
            return -0x7D1;
        }
    }
    return 0;
}

extern "C" const char D_000182A8[], D_000182EC[], D_0002A5D4[], D_0002A66C[], D_0002A6F0[], D_0002A718[], D_0002A728[], D_0002A738[], D_0002A754[], D_0002A77C[], D_0002A848[], D_0002A864[];
extern "C" void func_0000DF1C(void *a, Unk_D_0003089C *m);



/* report the disc error `err` in a dialog above the bar */
extern "C" void func_0000DC50(Unk_D_0003089C *m, s32 err, s32) {
    if (m->unk55 != 0 || m->unk54 == 0) {
        return;
    }
    if (m->view->PageRoot(D_0002A66C) != 0) {
        return;
    }
    m->unk55 = 1;
    m->unk2C |= 4;
    Str_00003E3C name;
    name = D_0002A5D4;
    switch (err) {
    case 0: name = D_0002A6F0; break;
    case 1: name = D_0002A728; break;
    case 2: name = D_000182A8; break;
    case 3: name = D_0002A738; break;
    case 4: case 8: name = D_0002A848; break;
    case 5: name = D_000182EC; break;
    case 6: name = D_0002A754; break;
    case 7: name = D_0002A77C; break;
    case 9: name = D_0002A864; break;
    }
    paf::PhWidget *parent = m->xmbar->unk1D0;
    m->unk150_330 = sceVshCommonGui_1A6F3382(parent, Str_0000F020(scePaf_BB3CBD19(m->view, name.buf, -1)), 2, (void *) func_0000DF1C, 7, 0, m);
    if (err == 9) {
        m->unk150_334 = m->unk150_330;
        m->unk150_330 = 0;
    }
    vsh::SetButtonNavigationString_Back((const wchar_t *) scePaf_BB3CBD19(m->unk5C, D_0002A718, -1));
    vsh::ShowButtonNavigation_Back(true);
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A91C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A930);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A950);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A960);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A970);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A980);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A990);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_00018430);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_00018444);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_00018458);

#endif

#if FW_VERSION == 103
extern "C" void func_0000DF1C(void *a, Unk_D_0003089C *m);
/* interface 1 of the error view func_0000DE40 closes */
struct VmDialogIface {
    void (*unk0)(void);
    void (*close)(void);
};



/* close the error dialog, or the error view when there is none */
extern "C" void func_0000DE40(Unk_D_0003089C *m) {
    if (m->unk55 != 0) {
        if (m->unk150_330 != 0) {
            m->unk150_330->HideDelete();
            m->unk150_330 = 0;
            func_0000DF1C(0, m);
        } else {
            paf::View *v = paf::View::Find(D_0002A91C);
            if (v != 0) {
                VmDialogIface *iface = (VmDialogIface *) v->GetInterface(1);
                if (iface != 0) {
                    iface->close();
                }
            }
        }
    }
}

extern "C" void func_0000DF1C(void *a, Unk_D_0003089C *m);



/* close the dialog of error 9 */
extern "C" void func_0000DEC8(Unk_D_0003089C *m) {
    if (m->unk55 != 0) {
        if (m->unk150_334 != 0) {
            m->unk150_334->HideDelete();
            m->unk150_334 = 0;
            func_0000DF1C(0, m);
        }
    }
}

/* the error dialog of func_0000DC50 was closed */
extern "C" void func_0000DF1C(void *a, Unk_D_0003089C *m) {
    m->unk55 = 0;
    m->unk150_330 = 0;
    m->unk150_334 = 0;
    m->unk24 |= 6;
    if (m->unk24 & 0x20) {
        func_0000E204(m, 0);
    }
    m->unk2C |= 0x30;
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION == 100
s32 func_0000C6F8(Unk_D_0003089C *m, s32 kind, s32 arg) {
    s32 n = m->disc.unk18 < m->disc.unk14 ? m->disc.unk18 : m->disc.unk14;

    if (kind == 6 && (u32) (arg - 2) < 2) {
        s32 x;
        sceVshCommonUtil_5A3449D5(&x);
        if (x == 0) {
            return 0;
        }
        if (x < n) {
            m->unk40 = kind;
            m->unk44 = arg;
            func_0000726C(3);
            return -0x7D5;
        }
    } else if (kind == 7 && (u32) arg < 2) {
        s32 y;
        sceVshCommonUtil_5A3449D5(&y);
        if (y == 0) {
            return 0;
        }
        if (y < n) {
            m->unk40 = kind;
            m->unk44 = arg;
            func_0000726C(2);
            return -0x7D5;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern const char D_0002A6F0[];
extern const char D_0002A718[];
extern const char D_0002A728[];
extern const char D_000182A8[];
extern const char D_0002A738[];
extern const char D_000182EC[];
extern const char D_0002A754[];
extern const char D_0002A77C[];
extern const char D_0002A848[];
extern const char D_0002A864[];
namespace vsh {
    int ShowButtonNavigation_Back(bool);
}
struct SubBC_C7D8 {
    u8 pad0[0x18];
    void (*fn18)(s32);
};
struct MgrC7D8 {
    u8 pad0[0x54];
    u8 unk54;
    u8 unk55;
    u8 unk56;
    u8 unk57;
    u8 pad58[4];
    paf::View *view;
    paf::PhXmBar *xmbar;
    u8 pad64[0x58];
    SubBC_C7D8 *unkBC;
    u8 padC0[0x10];
    paf::View *unkD0;
};
#endif

#if FW_VERSION == 100
extern "C" void func_0000C7D8(MgrC7D8 *m, s32 err, s32) {
    if (m->unk57 != 0 || m->unk54 == 0) {
        return;
    }
    m->unk57 = 1;
    if (m->unk55 != 0) {
        m->unkBC->fn18(0xC);
    }
    Str_00003E3C name;
    name = D_0002A5D4;
    switch (err) {
    case 0: name = D_0002A6F0; break;
    case 1: name = D_0002A728; break;
    case 2: name = D_000182A8; break;
    case 3: name = D_0002A738; break;
    case 4: case 8: name = D_0002A848; break;
    case 5: name = D_000182EC; break;
    case 6: name = D_0002A754; break;
    case 7: name = D_0002A77C; break;
    case 9: name = D_0002A864; break;
    }
    void *w = *(void **)((u8 *)m->xmbar + 0x1D0);
    sceVshCommonGui_1A6F3382(w, Str_0000F020(scePaf_BB3CBD19(m->unkD0, name.buf, -1)), 2, (void *)func_0000C99C, 0, 0, m);
    vsh::SetButtonNavigationString_Back((const wchar_t *)scePaf_BB3CBD19(m->view, D_0002A718, -1));
    vsh::ShowButtonNavigation_Back(true);
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A91C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A930);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A950);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A960);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A970);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A980);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A990);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_00018430);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_00018444);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_00018458);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9A4);

// symbol: func_0000C99C
void func_0000C99C(void *a, Unk_D_0003089C *m) {
    m->unk57 = false;
    m->unkBC->unk4();
    vsh::ShowButtonNavigation_Back(false);
}

s32 func_0000C9CC(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((VshMainVer150_C0 *)arg0)->unkC0;
    if (temp_v0 != 0) {
        var_v1 = ((VmMainC0 *) temp_v0)->GetFlag(arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the error dialog of func_0000FA78 was closed */
extern "C" void func_0000FDE0(void *a, Unk_D_0003089C *m) {
    m->unk55 = 0;
    m->unk150_330 = 0;
    m->unk150_334 = 0;
    m->unk24 |= 0xC;
    if (m->unk24 & 0x40) {
        func_0000E204(m, 0);
    }
    m->unk2C |= 0x30;
    if (func_00015B4C(m) != 0) {
        m->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
    }
    vsh::ShowButtonNavigation_Back(false);
}

s32 func_0000C9CC(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((VshMainVer150_C0 *)arg0)->unkC0;
    if (temp_v0 != 0) {
        var_v1 = func_0000E770(temp_v0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
s32 func_0000C9CC(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (s32)((Unk_D_0003089C *)arg0)->unkC0;
    if (temp_v0 != 0) {
        var_v1 = func_0000E770(temp_v0, arg1);
    }
    return var_v1;
}

extern "C" s32 func_0000F3AC(Unk_D_0003089C *m, s32 kind);



/* open the information panel of the disc's content `kind` */
extern "C" void func_0000DFC0(Unk_D_0003089C *m, s32 kind) {
    s32 type = func_0000F3AC(m, kind) ? 0x100 : 0x1000;
    if (m->unk70 == 0) {
        m->unk70 = new vsh::ContentInfo(type, m->view->FindWidget(D_0002A930), m->view->FindWidget(D_0002A950));
    }
}
#endif

#if FW_VERSION == 100
void func_0000CA04(Unk_D_0003089C *m) {
    s32 count;
    s32 size;
    s32 n;
    VmMainContent *c;

    if (m->unk70 != 0) {
        return;
    }
    n = m->disc.unk18 < m->disc.unk14 ? m->disc.unk18 : m->disc.unk14;
    sceVshCommonUtil_5A3449D5(&count);
    if (count < n && count != 0) {
        sce_paf_private_printf(D_0002A930);
        size = 0x1000;
    } else {
        sce_paf_private_printf(D_0002A91C);
        size = 0x100;
    }
    c = new VmMainContent;
    sceVshCommonGui_35D57A35(c, m->view->FindWidget(D_0002A950), 0, size);
    m->unk70 = c;
}

void func_0000CABC(VshMainObj *arg0) {
    if (arg0->unk70 == 0) {
        func_0000CA04((Unk_D_0003089C *) arg0);
    }
    func_0000CAFC((s32) arg0);
}
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_0002A688[];
extern char D_0002A694[];
extern const char D_0002A960[];
extern const char D_0002A970[];
extern const char D_0002A980[];
extern const char D_0002A990[];
extern const char D_00018430[];
extern const char D_00018444[];
extern const char D_00018458[];

void sceVshCommonGui_C4D809CB(void *, const paf::MiconRCPtr<paf::MovieResource> &, s32);
void sceVshCommonGui_72C75A14(void *, const paf::MiconRCPtr<paf::MusicResource> &);
void sceVshCommonGui_566AA22F(void *, const paf::SurfaceRCPtr<paf::Surface> &, s32);
void sceVshCommonGui_B97EAE7A(void *, const Str_0000F020 &, s32);
void scePaf_78192717(void *, s32, s32, s32, float, float);
}
#endif

#if FW_VERSION == 100
void func_0000CAFC(Unk_D_0003089C *m) {
    func_0000CA04(m);
    if (m->unk70 != NULL) {
        m->unk70->InitPos();
    }
    s32 a0 = *(s32 *)((u8 *)m + 0xA0);
    s32 a4 = *(s32 *)((u8 *)m + 0xA4);
    s32 lim = a0;
    lim <?= a4;
    s32 ver;
    sceVshCommonUtil_5A3449D5(&ver);
    if (ver < lim && ver != 0) {
        sceVshCommonGui_C4D809CB(m->unk70, paf::MiconRCPtr<paf::MovieResource>(0), 0);
        sceVshCommonGui_72C75A14(m->unk70, paf::MiconRCPtr<paf::MusicResource>(0));
        sceVshCommonGui_566AA22F(m->unk70, paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0);
        sceVshCommonGui_566AA22F(m->unk70, paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 1);
        sceVshCommonGui_566AA22F(m->unk70, m->view->GetTexture(D_0002A990), 2);
        sceVshCommonGui_566AA22F(m->unk70, m->view->GetTexture(D_00018430), 3);
        sceVshCommonGui_566AA22F(m->unk70, m->view->GetTexture(D_00018444), 5);
        sceVshCommonGui_566AA22F(m->unk70, m->unk5C->GetTexture(D_0002A688), 6);
        sceVshCommonGui_566AA22F(m->unk70, m->unk5C->GetTexture(D_0002A694), 7);
        sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, D_00018458, -1)), 8);
        sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, D_0002A980, -1)), 9);
    } else {
        switch (m->unk34) {
        case 0:
            sceVshCommonGui_C4D809CB(m->unk70, m->unkC0->unk24, 1);
            sceVshCommonGui_72C75A14(m->unk70, m->unkC0->unk28);
            break;
        case 2:
            sceVshCommonGui_C4D809CB(m->unk70, m->unkC0->unk24, 0);
            sceVshCommonGui_72C75A14(m->unk70, m->unkC0->unk28);
            break;
        case 1:
        default:
            sceVshCommonGui_C4D809CB(m->unk70, paf::MiconRCPtr<paf::MovieResource>(0), 0);
            sceVshCommonGui_72C75A14(m->unk70, paf::MiconRCPtr<paf::MusicResource>(0));
            break;
        }
        sceVshCommonGui_566AA22F(m->unk70, m->unkC0->unk18, 0);
        sceVshCommonGui_566AA22F(m->unk70, m->unkC0->unk1C, 1);
        sceVshCommonGui_566AA22F(m->unk70, m->unkC0->unk20, 2);
        sceVshCommonGui_566AA22F(m->unk70, m->unk5C->GetTexture(D_0002A960), 3);
        sceVshCommonGui_566AA22F(m->unk70, m->unk5C->GetTexture(D_0002A970), 5);
        if (m->unkC0->unk1C.ptr == NULL && m->unkC0->unk18.ptr == NULL) {
            sceVshCommonGui_566AA22F(m->unk70, m->unk5C->GetTexture(D_0002A688), 6);
            sceVshCommonGui_566AA22F(m->unk70, m->unk5C->GetTexture(D_0002A694), 7);
            sceVshCommonGui_B97EAE7A(m->unk70, m->unkBC->unk28(), 8);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, D_0002A980, -1)), 9);
        } else {
            sceVshCommonGui_566AA22F(m->unk70, paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 6);
            sceVshCommonGui_566AA22F(m->unk70, paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 7);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *)NULL), 8);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *)NULL), 9);
        }
    }
    sceVshCommonGui_1BCCB74A(m->unk70, 150.0f, 0.0f);
    VmMainContent *c = m->unk70;
    if (c->unk28 == 2 || c->unk24 == 0x1000) {
        s32 col = m->xmbar->curList;
        s32 item = m->xmbar->GetFocusedItemIndex(-1);
        scePaf_78192717(m->xmbar, col, item, 0, 200.0f, 0.0f);
    } else {
        s32 col = m->xmbar->curList;
        s32 item = m->xmbar->GetFocusedItemIndex(-1);
        scePaf_78192717(m->xmbar, col, item, 1, 200.0f, 0.0f);
    }
    m->unk11C = 1;
}
#endif

#if FW_VERSION == 103
void sceVshCommonGui_B97EAE7A(void *, const Str_0000F020 &, s32);
extern "C" s32 func_0000F448(Unk_D_0003089C *m);
extern "C" s32 func_0000F3AC(Unk_D_0003089C *m, s32 kind);
extern "C" void func_0000DFC0(Unk_D_0003089C *m, s32 kind);
extern "C" Str_0000F020 func_0000F520(Unk_D_0003089C *m, s32 kind);
/* show the information panel of the disc: its icon, pictures and sound, or the parental lock pictures */
void func_0000CAFC(Unk_D_0003089C *m) {
    s32 kind = func_0000F448(m);
    func_0000DFC0(m, kind);
    if (m->unk70 != 0 && m->unk70->unk2C) {
        return;
    }
    if (m->unk70 != 0) {
        m->unk70->SetType(func_0000F3AC(m, kind) ? 0x100 : 0x1000, 0);
    }
    if (m->unk70 != 0) {
        m->unk70->InitPos();
    }
    if (!func_0000F3AC(m, kind)) {
        m->unk70->SetMovie(paf::MiconRCPtr<paf::MovieResource>(0), false);
        m->unk70->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 0);
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 1);
        m->unk70->SetTexture(m->view->GetTexture(D_0002A990), 2);
        m->unk70->SetTexture(m->view->GetTexture(D_00018430), 3);
        m->unk70->SetTexture(m->view->GetTexture(D_00018444), 5);
        m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A688), 6);
        m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A694), 7);
        sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, D_00018458, -1)), 8);
        sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, D_0002A980, -1)), 9);
    } else {
        switch (m->unk34) {
        case 1:
        case 4:
        default:
            m->unk70->SetMovie(paf::MiconRCPtr<paf::MovieResource>(0), false);
            m->unk70->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
            break;
        case 0:
            m->unk70->SetMovie(m->unkC0->unk24, true);
            m->unk70->SetMusic(m->unkC0->unk28);
            break;
        case 2:
            m->unk70->SetMovie(m->unkC0->unk24, false);
            m->unk70->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
            break;
        case 3:
            m->unk70->SetMovie(m->unkC0->unk24, false);
            m->unk70->SetMusic(m->unkC0->unk28);
            break;
        }
        m->unk70->SetTexture(m->unkC0->unk18, 0);
        m->unk70->SetTexture(m->unkC0->unk1C, 1);
        m->unk70->SetTexture(m->unkC0->unk20, 2);
        m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A960), 3);
        m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A970), 5);
        if (m->unkC0->unk1C.ptr == NULL && m->unkC0->unk18.ptr == NULL) {
            m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A688), 6);
            m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A694), 7);
            sceVshCommonGui_B97EAE7A(m->unk70, func_0000F520(m, kind), 8);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, D_0002A980, -1)), 9);
        } else {
            m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 6);
            m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 7);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *) NULL), 8);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *) NULL), 9);
        }
    }
    m->unk70->Show(150.0f, 0.0f);
    m->unk70->SetAnimIcon(m->unk5C->GetTexture(D_0002A558), m->unk5C->GetTexture(D_0002A564));
    if (m->xmbar->curList == (u16) m->unk102_54 && m->xmbar->GetFocusedItemIndex(m->xmbar->curList) == m->unk102_54) {
        m->unk70->PlayAnimIcon(true);
    }
    if (m->unk70->unk28 == 2) { if (m->unk70->unk24 == 0x1000) { s32 col = m->xmbar->curList; m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), false, false, 200.0f, 0.0f); } else { s32 col = m->xmbar->curList; m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), false, true, 200.0f, 0.0f); } } else if (m->unk70->unk24 == 0x1000) { s32 col = m->xmbar->curList; m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), false, false, 200.0f, 0.0f); } else { s32 col = m->xmbar->curList; m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), true, true, 200.0f, 0.0f); }
    m->unk11C = 1;
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9A4);
#endif

#if FW_VERSION < 201
extern char D_0002A9A4[];
extern char D_0002A688[];
extern char D_0002A694[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000119BC(Unk_D_0003089C *m, s32 kind);



/* open the information panel of the disc's content `kind` */
extern "C" void func_0000FEB8(Unk_D_0003089C *m, s32 kind) {
    if (m->unk70 != 0) {
        return;
    }
    s32 flags = func_000119BC(m, kind) ? 0x100 : 0x1000;
    m->unk70 = new vsh::ContentInfo(flags, m->view->FindWidget(D_0002A930), m->view->FindWidget(D_0002A950));
}

void sceVshCommonGui_B97EAE7A(void *, const Str_0000F020 &, s32);
extern "C" s32 func_0000F448(Unk_D_0003089C *m);
extern "C" s32 func_000119BC(Unk_D_0003089C *m, s32 kind);
extern "C" void func_0000FEB8(Unk_D_0003089C *m, s32 kind);
extern "C" Str_0000F020 func_00011B04(Unk_D_0003089C *m, s32 kind);
extern "C" VmBarItem *func_0000CB1C(Unk_D_0003089C *m);
/* show the information panel of the disc: its icon, pictures and sound, or the parental lock pictures */
extern "C" void func_0000FF5C(Unk_D_0003089C *m) {
    s32 kind = func_0000F448(m);
    func_0000FEB8(m, kind);
    if (m->unk70 != 0 && m->unk70->unk2C) {
        return;
    }
    if (m->unk70 != 0) {
        m->unk70->SetType(func_000119BC(m, kind) ? 0x100 : 0x1000, 0);
    }
    if (m->unk70 != 0) {
        m->unk70->InitPos();
    }
    if (!func_000119BC(m, kind)) {
        m->unk70->SetMovie(paf::MiconRCPtr<paf::MovieResource>(0), false);
        m->unk70->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 0);
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 1);
        m->unk70->SetTexture(m->view->GetTexture("tex_parental"), 2);
        m->unk70->SetTexture(m->view->GetTexture("tex_fcs_parental"), 3);
        m->unk70->SetTexture(m->view->GetTexture("tex_sdw_parental"), 5);
        m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A688), 6);
        m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A694), 7);
        sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, "msgshare_error_parental_lock", -1)), 8);
        sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, "msgshare_umd", -1)), 9);
    } else {
        paf::SurfaceRCPtr<paf::Surface> tex(0);
        switch (m->unk34) {
        case 1:
        case 4:
        default:
            m->unk70->SetMovie(paf::MiconRCPtr<paf::MovieResource>(0), false);
            m->unk70->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
            tex = m->unkC0->unk20.ptr;
            break;
        case 0:
            m->unk70->SetMovie(m->unkC0->unk24, true);
            m->unk70->SetMusic(m->unkC0->unk28);
            tex = (m->unkC0->unk24.ptr ? m->view->GetTexture("tex_transparent") : m->unkC0->unk20).ptr;
            break;
        case 2:
            m->unk70->SetMovie(m->unkC0->unk24, false);
            m->unk70->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
            tex = (m->unkC0->unk24.ptr ? m->view->GetTexture("tex_transparent") : m->unkC0->unk20).ptr;
            break;
        case 3:
            m->unk70->SetMovie(m->unkC0->unk24, false);
            m->unk70->SetMusic(m->unkC0->unk28);
            tex = (m->unkC0->unk24.ptr ? m->view->GetTexture("tex_transparent") : m->unkC0->unk20).ptr;
            break;
        }
        m->unk70->SetTexture(tex, 2);
        m->unk70->SetTexture(m->unkC0->unk18, 0);
        m->unk70->SetTexture(m->unkC0->unk1C, 1);
#if FW_VERSION < 152
        m->unk70->SetTexture(m->unkC0->unk20, 2); /* again, without the choice above; gone in 1.52 */
#endif
        m->unk70->SetTexture(m->unk5C->GetTexture("tex_3x3_focus"), 3);
        m->unk70->SetTexture(m->unk5C->GetTexture("tex_3x3_shadow"), 5);
        if (m->unkC0->unk1C.ptr == NULL && m->unkC0->unk18.ptr == NULL) {
            m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A688), 6);
            m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A694), 7);
            sceVshCommonGui_B97EAE7A(m->unk70, func_00011B04(m, kind), 8);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, "msgshare_umd", -1)), 9);
        } else {
            m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 6);
            m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 7);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *) NULL), 8);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *) NULL), 9);
        }
    }
    m->unk70->Show(150.0f, 0.0f);
    m->unk70->SetAnimIcon(m->unk5C->GetTexture(D_0002A558), m->unk5C->GetTexture(D_0002A564));
    if (func_0000CB1C(m)->unk0 == m->unk102_54) {
        m->unk70->PlayAnimIcon(true);
    }
    if (m->unk70->unk150_2C == 2) {
        if (m->unk70->unk28 == 0x1000) {
            s32 col = m->xmbar->curList;
            m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), false, false, 200.0f, 0.0f);
        } else {
            s32 col = m->xmbar->curList;
            m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), false, true, 200.0f, 0.0f);
        }
    } else if (m->unk70->unk28 == 0x1000) {
        s32 col = m->xmbar->curList;
        m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), false, false, 200.0f, 0.0f);
    } else {
        s32 col = m->xmbar->curList;
        m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), true, true, 200.0f, 0.0f);
    }
    m->unk11C = 1;
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9A4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9B0);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9C0);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9E0);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E2FC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9F4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E310);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA00);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA0C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E340);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E350);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E59C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9A4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9B0);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9C0);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9E0);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E2FC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9F4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E310);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA00);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA0C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E340);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001E350);
#endif


#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
void func_0000D354(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;
    s32 item = m->xmbar->GetFocusedItemIndex(-1);
    m->xmbar->vfunc6C((col << 24) | (item << 16) | 0x30, 2);
    {
        Str_0000F020 s(scePaf_BB3CBD19(m->view, D_0002A9A4, -1));
        m->xmbar->vfuncB0(&s, (col << 24) | (item << 16) | 0x4);
    }
    m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A688), (col << 24) | (item << 16) | 0xA);
    m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A694), (col << 24) | (item << 16) | 0xB);
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
void func_0001AC5C(Unk_D_0003089C *m) {
    if (m->unk70 != 0) {
        delete m->unk70;
        m->unk70 = 0;
    }
    m->unk11C = 0;
#if FW_VERSION == 100
    m->unk68 = 0;
    m->unk6C = 0;
#endif
    func_0000DD94(m);
}

void func_0000D560(Unk_D_0003089C *m) {
    if (m->unk70 != 0 && m->unk11C != 0 && m->slots[0].unk0 == 0) {
        sceVshCommonGui_1BCCB74A(m->unk70, 200.0f, 0.0f);
    }
}
#endif

#if FW_VERSION == 103
/* fade out the information panel without its pictures */
extern "C" void func_0000EE64(Unk_D_0003089C *m) {
    if (m->unk70 != 0 && m->unk11C != 0) {
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 2);
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 3);
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 5);
        m->unk70->Hide(110.0f, 0.0f);
    }
}
#endif

#if FW_VERSION == 100
void func_0000D5B0(Unk_D_0003089C *m) {
    if (m->unk70 != NULL && m->unk11C != 0) {
        sceVshCommonGui_4016357A(m->unk70, 80.0f, 0.0f);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001AC5C(Unk_D_0003089C *m) {
    if (m->unk70 != 0) {
        delete m->unk70;
        m->unk70 = 0;
    }
    m->unk11C = 0;
    func_0000DD94(m);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000D560(Unk_D_0003089C *m) {
    if (m->unk70 != 0 && m->unk11C != 0 && m->slots[0].unk0 == 0) {
        sceVshCommonGui_1BCCB74A(m->unk70, 200.0f, 0.0f);
    }
}

extern "C" void sceVshCommonGui_566AA22F(void *, const paf::SurfaceRCPtr<paf::Surface> &, s32);



/* clear the information panel's pictures and slide it away */
extern "C" void func_00010C90(Unk_D_0003089C *m) {
    if (m->unk70 == 0 || !m->unk11C) {
        return;
    }
    sceVshCommonGui_566AA22F(m->unk70, paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 2);
    sceVshCommonGui_566AA22F(m->unk70, paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 3);
    sceVshCommonGui_566AA22F(m->unk70, paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 5);
    sceVshCommonGui_4016357A(m->unk70, 110.0f, 0.0f);
    func_0000E8B4((VshMainObj *) m);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
u8 func_0000D5F4(Unk_D_0003089C *m) {
    u8 ret = 0;
    if (m->unk70 != NULL) {
        ret = m->unk70->unk2C;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00010DEC(void) {
    return 1;
}

s32 func_00010DF4(void) {
    return 1;
}

/* whether the information panel may be opened now */
extern "C" s32 func_00010DFC(Unk_D_0003089C *m) {
    s32 ret = 0;
    if (m->unk150_70 == 0) {
        return ret;
    }
    if (m->unk54 == 0) {
        return ret;
    }
    func_0001228C(m, 1);
    if (func_0001228C(m, 0) != 0 || !m->unk56 || m->resume.valid) {
        return 0;
    }
    if (m->unk55 != 0) {
        return 0;
    }
    if (m->view->PageRoot(D_0002A678) == 0 && m->view->PageRoot(D_0002A66C) == 0) {
        ret = 1;
    } else {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_0000D60C(struct Unk_D_0003089C *m) {
    if (m->unk54 == 1) {
        return 1;
    }
    s32 cur = m->unk30;
    s32 item;
    switch (cur >> 16) {
    case 2:
    case 3:
        if ((cur & 0xFFFF) == 0xE && func_00016208(m, 0xF, 3) != 0) {
            return 1;
        }
        break;
    case 1:
        break;
    case 0:
        return 1;
    case 4:
        item = cur & 0xFFFF;
        if (item != 0x10) {
            if (item != 0x11) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
/* whether the focused item is not on the memory stick */
s32 func_0000D60C(struct Unk_D_0003089C *m) {
    if (m->unk57) {
        return 0;
    }
    if (m->unk54 == 1) {
        return 1;
    }
    s32 cur = m->unk30;
    s32 item;
    switch (cur >> 16) {
    case 2:
        return (cur & 0xFFFF) == 0xB;
    case 3:
        if ((cur & 0xFFFF) == 0xE && func_00016208(m, 0xF, 3) != 0) {
            return 1;
        }
        break;
    case 1:
        break;
    case 0:
        return 1;
    case 4:
        item = cur & 0xFFFF;
        if (item != 0x10) {
            if (item != 0x11) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9B0);

s32 func_0000F08C_v103(void) {
    return 1;
}

/* whether the bar may be shown: no page, menu or dialog above it */
extern "C" s32 func_0000EE78(Unk_D_0003089C *m) {
    if (!m->unk103_74) {
        m->unk103_74 = 1;
        return 0;
    }
    if (m->unk54 != 0 && m->unk102_68 != 0 && !m->resume.valid) {
        func_0000FC50(m, 1);
        if (func_0000FC50(m, 0) == 0 && m->view->PageRoot(D_0002A66C) == 0 && m->view->PageRoot(D_0002A678) == 0 && m->unk55 == 0) {
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000D6C0(struct Unk_D_0003089C *m) {
    if (m->unk54 == 1) {
        return 1;
    }
    switch (m->unk30 >> 16) {
    case 0:
    case 1:
        return 1;
    case 2:
    case 3:
        return (m->unk30 & 0xFFFF) != 0xE;
    case 4:
        return (u32) ((m->unk30 & 0xFFFF) - 0x10) < 2 || (m->unk30 & 0xFFFF) == 0x13;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9B0);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_000184BC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9C0);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9E0);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9F4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA00);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA0C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA1C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA2C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA3C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA48);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA4C);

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
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
s32 func_0000D7C4(Unk_D_0003089C *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk54 != 0) {
#if FW_VERSION >= 150
        var_v1 = ((s32 (*)(void)) arg0->unkBC->unk20[0])() != 0xE;
#elif FW_VERSION >= 102
        var_v1 = ((VshMainVt *)arg0->unkBC)->fn1C() != 0xE;
#else
        var_v1 = ((VshMainVt *)arg0->unkBC)->fn1C() != 0xC;
#endif
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
extern "C" s32 func_00010EF0(Unk_D_0003089C *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk54 != 0) {
        var_v1 = ((s32 (*)(void)) arg0->unkBC->unk20[0])() != 0xE;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0000F190(Unk_D_0003089C *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk54 != 0) {
        var_v1 = ((VshMainVt *)arg0->unkBC)->fn1C() != 0xE;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
s32 func_0000D804(VshMainObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk54 != 0) {
        var_v1 = ((VshMainVt *)arg0->unkBC)->fn1C() != 0xC;
    }
    return var_v1;
}

void func_0000D844(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;

    m->unk30 = (col << 16) | func_0000A82C(m)->unk0;
}
#endif

#if FW_VERSION == 103
void func_0000D844(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;
    VmBarItem *e = func_0000A82C(m);
    s32 id = (e != NULL) ? e->unk0 : 0;

    m->unk30 = (col << 16) | id;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_000110E4(Unk_D_0003089C *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk54 != 0) {
        var_v1 = ((s32 (*)(void)) arg0->unkBC->unk20[0])() != 0xE;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* remember the focused item of every column */
extern "C" void func_00010F30(Unk_D_0003089C *m) {
    for (s32 i = 0; i < 5; i++) {
        VmBarItem *item = func_0000CB64(m, i, m->xmbar->GetFocusedItemIndex(i));
        m->unk150_74[i] = item != 0 ? item->unk0 : 0x16;
    }
    m->unk30 = (m->xmbar->curList << 16) | m->unk150_74[m->xmbar->curList];
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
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

#if FW_VERSION == 103
extern "C" void func_00011EC0(VshDims *, s32 *);
extern "C" void func_00011F18(VshDims *, s32 *);

s32 func_0000D8EC(Unk_D_0003089C *m) {
    s32 v = 0;

    if (m->unkB8->unk5C() == 2) {
        func_00011EC0(&m->dims, &v);
        return v;
    }
    return 0;
}

s32 func_0000D914(Unk_D_0003089C *m) {
    s32 v = 0;

    if (m->unkB8->unk5C() == 2) {
        func_00011F18(&m->dims, &v);
        return v;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000D8EC(Unk_D_0003089C *m) {
    s32 v = 0;

    func_00010088(&m->dims, &v);
    return v;
}

s32 func_0000D914(Unk_D_0003089C *m) {
    s32 v = 0;

    func_000100BC(&m->dims, &v);
    return v;
}
#endif

#if FW_VERSION == 103
extern "C" const char D_0002AA0C[];
extern "C" s32 sceVshCommonUtil_EE5869D8(VmSfo *sfo, const char *key, s32 *out, s32 size);
/* read the disc's content kind, title and parental level */
extern "C" s32 func_0000F100(Unk_D_0003089C *m, VmDiscInfo *out) {
    Str_00003E3C path;
    u16 buf[0x40];
    u8 unused[0x70];
    if (m->disc.unk102_8 & 0x10) {
        path = D_0002A5EC;
        path.Append("PARAM.SFO", sce_paf_private_strlen("PARAM.SFO"));
        VmSfo *sfo = (VmSfo *) operator new(0x10);
        sceVshCommonUtil_9E7D761E(sfo, path.buf);
        if (*(u8 *) sfo != 0) {
            if (sceVshCommonUtil_3088B748(sfo, D_000184BC, buf, 0x80) == 0) {
                out->title = buf;
            } else {
                Str_0000F020 *t = &out->title;
                const u16 *s = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
                *t = s;
            }
            if (sceVshCommonUtil_EE5869D8(sfo, D_0002AA0C, &out->unk14, 4) != 0) {
                out->unk14 = 0;
            }
            if (out->unk14 < 0) {
                out->unk14 = 11;
            }
        }
        sceVshCommonUtil_0F553311(sfo);
        operator delete(sfo);
    }
    out->unk4 = m->unkB8->unk60();
    return 0;
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_000184BC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA00);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA0C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA1C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA2C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA3C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA48);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA4C);
#endif

#if FW_VERSION < 201
extern const char D_000184BC[];
extern const char D_0002A9C0[];
extern const char D_0002A9E0[];
extern const char D_0002A9F4[];
extern const char D_0002AA0C[];
extern "C" s32 sceVshCommonUtil_EE5869D8(VmSfo *, const char *, s32 *, s32);
#endif

#if FW_VERSION == 100
s32 func_0000D93C(Unk_D_0003089C *m, VmDiscInfo *out, Str_00003E3C pathArg) {
    u16 buf[0x40];
    VmSfo *sfo = (VmSfo *)operator new(0x10);
    sceVshCommonUtil_9E7D761E(sfo, pathArg.buf);
    if (*(u8 *)sfo != 0) {
        if (sceVshCommonUtil_3088B748(sfo, D_000184BC, buf, 0x80) == 0) {
            out->title = buf;
        } else {
            Str_0000F020 *t = &out->title;
            const u16 *s = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
            *t = s;
        }
        if (sceVshCommonUtil_EE5869D8(sfo, D_0002AA0C, &out->unk14, 4) != 0) {
            out->unk14 = 0;
        }
    }
    sceVshCommonUtil_0F553311(sfo);
    operator delete(sfo);
    out->unk28 = 0;
    Str_00003E3CLocal p(D_0002A9C0);
    p.str.Append(D_0002A9E0, sce_paf_private_strlen(D_0002A9E0));
    sfo = (VmSfo *)operator new(0x10);
    sceVshCommonUtil_9E7D761E(sfo, p.str.buf);
    if (*(u8 *)sfo != 0) {
        if (sceVshCommonUtil_3088B748(sfo, D_000184BC, buf, 0x80) == 0) {
            out->unk1C.Assign(buf);
        } else {
            out->unk28 = 1;
        }
        p.str = D_0002A9C0;
        p.str.Append(D_0002A9F4, sce_paf_private_strlen(D_0002A9F4));
        SceIoStat st;
        if (sceIoGetstat(p.str.buf, &st) != 0) {
            out->unk28 = 1;
        }
    } else {
        out->unk28 = 1;
    }
    sceVshCommonUtil_0F553311(sfo);
    operator delete(sfo);
    return 0;
}

s32 func_0000DB34(Unk_D_0003089C *m, VmDiscInfo *d, const char **path) {
    u16 buf[0x40];
    VmSfo *sfo = (VmSfo *)operator new(0x10);
    sceVshCommonUtil_9E7D761E(sfo, *path);
    if (*(u8 *)sfo != 0) {
        if (sceVshCommonUtil_3088B748(sfo, D_000184BC, buf, 0x80) == 0) {
            d->title = buf;
        } else {
            Str_0000F020 *t = &d->title;
            const u16 *s = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
            *t = s;
            d->unk1 = 1;
        }
    }
    sceVshCommonUtil_0F553311(sfo);
    operator delete(sfo);
    return 0;
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
void func_0000DC08(Unk_D_0003089C *obj) {
    obj->unk11E = 0;
    obj->unk74 = 0;
#if FW_VERSION >= 102
    obj->unk102_84 = 0;
#endif
    obj->dims.maxClusters = 0;
    obj->dims.freeClusters = 0;
    obj->dims.maxSectors = 0;
    obj->dims.sectorSize = 0;
    obj->dims.sectorCount = 0;
}
#endif

#if FW_VERSION == 103
/* clear the disc info: no titles yet, no icons, the lowest parental levels */
extern "C" void func_0000F288(Unk_D_0003089C *m, VmDiscInfo *info) {
    m->unk11D = false;
    info->unk0 = false;
    info->unk1 = false;
    info->unk4 = 0;
    info->unk102_8 = 0;
    info->title = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk14 = 0;
    info->unk18 = 11;
    info->unk102_20 = 0;
    info->title2 = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk102_30 = 0;
    info->unk102_34 = 11;
    info->unk102_38 = 0;
    info->title3 = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk102_48 = 0;
    info->unk102_4C = 11;
    info->unk102_50 = 0;
    info->unk1C = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk28 = false;
}

extern "C" s32 vshRegSysconfGetParentalLockLevel(s32 *level);



/* whether the parental level lets the disc's content `kind` play */
extern "C" s32 func_0000F3AC(Unk_D_0003089C *m, s32 kind) {
    s32 cur;
    s32 max;
    switch (kind) {
    case VM_UMD_VIDEO:
        cur = m->disc.unk102_48;
        max = m->disc.unk102_4C;
        break;
    case VM_UMD_MUSIC:
    case VM_UMD_KIND3:
        cur = m->disc.unk102_30;
        max = m->disc.unk102_34;
        break;
    default:
        cur = m->disc.unk14;
        max = m->disc.unk18;
        break;
    }
    if (unlikely(max == 0)) {
        return 1;
    }
    max = __builtin_allegrex_min(max, cur);
    vshRegSysconfGetParentalLockLevel(&cur);
    if (cur < max && cur != 0) {
        return 0;
    }
    return 1;
}

/* the disc content the focused item plays, -1 if none */
extern "C" s32 func_0000F448(Unk_D_0003089C *m) {
    VmBarItem *item = func_0000A82C(m);
    s32 kind;
    if (item == 0) {
        return -1;
    }
    switch (item->unk0) {
    case 11:
    case 13:
        kind = VM_UMD_MUSIC;
        break;
    case 14:
        kind = VM_UMD_VIDEO;
        break;
    case 18:
        kind = VM_UMD_GAME;
        break;
    default:
        return -1;
    }
    return kind;
}

/* drop the parental level of the disc's content `kind` */
extern "C" void func_0000F4C0(Unk_D_0003089C *m, s32 kind) {
    switch (kind) {
    case VM_UMD_MUSIC:
        m->disc.unk102_34 = 0;
        break;
    case VM_UMD_VIDEO:
        m->disc.unk102_4C = 0;
        break;
    case VM_UMD_GAME:
    default:
        m->disc.unk18 = 0;
        break;
    }
}

extern "C" s32 func_0000F3AC(Unk_D_0003089C *m, s32 kind);



/* the title of the disc's content `kind`, or the text of a locked one */
extern "C" Str_0000F020 func_0000F520(Unk_D_0003089C *m, s32 kind) {
    if (func_0000F3AC(m, kind) != 0) {
        Str_0000F020 title;
        switch (kind) {
        case VM_UMD_VIDEO:
            title = m->disc.title3;
            break;
        case VM_UMD_MUSIC:
            title = m->disc.title2;
            break;
        case VM_UMD_GAME:
        default:
            title = m->disc.title;
            break;
        }
        return title;
    }
    return Str_0000F020(scePaf_BB3CBD19(m->view, D_0002AA00, -1));
}

/* read the inserted disc's type and sizes */
s32 func_0000F608(Unk_D_0003089C *m) {
    if (m->unkB8->unk5C() != 2) {
        return -0x3F2;
    }
    m->unk102_84 = m->unkB8->unk64();
    func_0001E5E4(&m->dims);
    return 0;
}

/* create or reset the texture set for the focused bar item and choose what to load for it */
extern "C" void func_0000F664(Unk_D_0003089C *m) {
    s32 id = 0;
    VmBarItem *item = func_0000A82C(m);

    if (item != 0) {
        id = item->unk0;
    }
    if (m->unkC0 == 0) {
        VmMainC0 *c = new VmMainC0(m->view->unk1B4);
        c->unk0 = id;
        m->unkC0 = c;
        m->unk34 = 0;
    } else if (m->unkC0->unk0 != id) {
        m->unkC0->Reset();
        m->unkC0->unk0 = id;
        m->unk34 = 0;
    } else if (m->unk34 != 3) {
        m->unk34 = 0;
    }
    if (m->unk50 == 6 && func_0001B030(m, 6) != 1) {
        m->unk34 = 1;
    } else if (m->unk50 == 6 && func_0001B030(m, 6) == 1) {
        m->unk34 = 2;
    } else if (m->unk50 >= 7 && m->unk50 < 10) {
        m->unk34 = 1;
    }
}
#endif

#if FW_VERSION == 100
void func_0000DC28(Unk_D_0003089C *m, VmDiscInfo *d) {
    m->unk11D = false;
    d->unk0 = false;
    d->unk1 = false;
    d->unk4 = 0;
    d->title = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    d->unk18 = 0xB;
    d->unk14 = 0;
    d->unk28 = false;
    d->unk1C = d->title;
}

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
        func_0001C6D8((VshMainObj *)c, (s32)m->view->unk1B4);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00014958(void *, s32 *);
extern "C" s32 func_000149B0(void *, s32 *);

extern "C" s32 func_00011028(u8 *m) {
    s32 out = 0;
#if FW_VERSION == 152
    if ((*(s32 (**)(void))(*(u8 **)(m + 0x32C) + 0x5C))() == 2) {
        func_00014958(m + 0xB8, &out);
        return out;
    }
#else
    if ((*(s32 (**)(void))(*(u8 **)(m + 0x328) + 0x5C))() == 2) {
        func_00014958(m + 0xB4, &out);
        return out;
    }
#endif
    return 0;
}

extern "C" s32 func_00011084(u8 *m) {
    s32 out = 0;
#if FW_VERSION == 152
    if ((*(s32 (**)(void))(*(u8 **)(m + 0x32C) + 0x5C))() == 2) {
        func_000149B0(m + 0xB8, &out);
        return out;
    }
#else
    if ((*(s32 (**)(void))(*(u8 **)(m + 0x328) + 0x5C))() == 2) {
        func_000149B0(m + 0xB4, &out);
        return out;
    }
#endif
    return 0;
}

extern "C" s32 sceVshCommonUtil_EE5869D8(VmSfo *, const char *, s32 *, s32);
extern "C" void func_00011664(Unk_D_0003089C *m, VmDiscInfo *info, void *sfo);
extern "C" s32 sceVshCommonUtil_81B52E61(const char *s);
extern const char D_0001E2FC[], D_0001E310[], D_0001E340[], D_0001E350[], D_0001E59C[]; /* "TITLE", "UPDATER_VER", "PSP_SYSTEM_VER", "VIDEO_CONTENTS", "MUSIC_VIDEO" */
/* read the titles, parental levels and system versions of the disc's contents from their PARAM.SFO files */
extern "C" s32 func_000110E0(Unk_D_0003089C *m, VmDiscInfo *out) {
    Str_00003E3C path;
    u16 buf[0x40];
    char ver[0x10];
    VmSfo *sfo;
    if (m->disc.unk102_8 & 0x10) {
        path = D_0002A5EC;
        path.Append(D_0002A9E0, sce_paf_private_strlen(D_0002A9E0));
        sfo = (VmSfo *) operator new(0x10);
        sceVshCommonUtil_9E7D761E(sfo, path.buf);
        if (*(u8 *) sfo != 0) {
            if (sceVshCommonUtil_3088B748(sfo, D_0001E2FC, buf, 0x80) == 0) {
                out->title = buf;
            } else {
                Str_0000F020 *t = &out->title;
                const u16 *s = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
                *t = s;
            }
            if (sceVshCommonUtil_EE5869D8(sfo, D_0002AA0C, &out->unk14, 4) != 0) {
                out->unk14 = 0;
            }
            if (out->unk14 < 0) {
                out->unk14 = 11;
            }
        }
        sceVshCommonUtil_0F553311(sfo);
        operator delete(sfo);
    }
    if (m->disc.unk102_8 & 0x40) {
        path = D_0002A600;
        path.Append(D_0002A9E0, sce_paf_private_strlen(D_0002A9E0));
        sfo = (VmSfo *) operator new(0x10);
        sceVshCommonUtil_9E7D761E(sfo, path.buf);
        if (*(u8 *) sfo != 0) {
            if (sceVshCommonUtil_3088B748(sfo, D_0001E2FC, buf, 0x80) == 0) {
                out->title3 = buf;
            } else {
                Str_0000F020 *t = &out->title3;
                const u16 *s = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
                *t = s;
            }
            if (sceVshCommonUtil_EE5869D8(sfo, D_0002AA0C, &out->unk102_48, 4) != 0) {
                out->unk102_48 = 0;
            }
            if (out->unk102_48 < 0) {
                out->unk102_48 = 11;
            }
            s32 v;
            if (sceVshCommonUtil_EE5869D8(sfo, D_0001E340, (s32 *) ver, 8) == 0 && (v = sceVshCommonUtil_81B52E61(ver)) != -0x42F) {
                out->unk150_54 = v;
            } else {
                out->unk150_54 = 100;
            }
#if FW_VERSION == 152
            if (m->disc.unk102_8 & 0x20) {
                out->unk102_50 = 0;
            } else if (sceVshCommonUtil_EE5869D8(sfo, D_0001E59C, &out->unk102_50, 4) != 0) {
                out->unk102_50 = 0;
            } else if (out->unk102_50 == 1) {
                out->unk102_50 = 8;
            } else {
                out->unk102_50 = 0;
            }
#endif
        }
        sceVshCommonUtil_0F553311(sfo);
        operator delete(sfo);
    }
    if (m->disc.unk102_8 & 0x20) {
        path = D_0002A590;
        path.Append(D_0002A9E0, sce_paf_private_strlen(D_0002A9E0));
        sfo = (VmSfo *) operator new(0x10);
        sceVshCommonUtil_9E7D761E(sfo, path.buf);
        if (*(u8 *) sfo != 0) {
            if (sceVshCommonUtil_3088B748(sfo, D_0001E2FC, buf, 0x80) == 0) {
                out->title2 = buf;
            } else {
                Str_0000F020 *t = &out->title2;
                const u16 *s = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
                *t = s;
            }
            if (sceVshCommonUtil_EE5869D8(sfo, D_0002AA0C, &out->unk102_30, 4) != 0) {
                out->unk102_30 = 0;
            }
            if (out->unk102_30 < 0) {
                out->unk102_30 = 11;
            }
            s32 v;
            if (sceVshCommonUtil_EE5869D8(sfo, D_0001E340, (s32 *) ver, 8) == 0 && (v = sceVshCommonUtil_81B52E61(ver)) != -0x42F) {
                out->unk150_38 = v;
            } else {
                out->unk150_38 = 100;
            }
            if (sceVshCommonUtil_EE5869D8(sfo, D_0001E350, &out->unk102_38, 4) != 0) {
                out->unk102_38 = 0;
            } else if (out->unk102_38 != 1) {
                out->unk102_38 = 0;
            }
        }
        sceVshCommonUtil_0F553311(sfo);
        operator delete(sfo);
    }
    if (out->unk102_8 & 0x80) {
        out->unk28 = true;
        Str_00003E3C p; p = D_0002A9C0;
        p.Append(D_0002A9E0, sce_paf_private_strlen(D_0002A9E0));
        sfo = (VmSfo *) operator new(0x10);
        sceVshCommonUtil_9E7D761E(sfo, p.buf);
        if (*(u8 *) sfo != 0) {
            if (sceVshCommonUtil_3088B748(sfo, D_0001E2FC, buf, 0x80) == 0) {
                out->unk1C = buf;
                p = D_0002A9C0;
                p.Append(D_0002A9F4, sce_paf_private_strlen(D_0002A9F4));
                SceIoStat st;
                if (sceIoGetstat(p.buf, &st) == 0 && sceVshCommonUtil_EE5869D8(sfo, D_0001E310, (s32 *) ver, 8) == 0) {
                    s32 v = sceVshCommonUtil_81B52E61(ver);
                    if (v != -0x42F) {
                        out->unk150_6C = v;
                        func_00011664(m, out, sfo);
                        out->unk28 = false;
                    }
                }
            }
        }
        sceVshCommonUtil_0F553311(sfo);
        operator delete(sfo);
    }
    out->unk4 = m->unkB8->unk60();
    return 0;
}

/* read the titles "TITLE_0" to "TITLE_11" of the disc's parameters */
extern "C" void func_00011664(Unk_D_0003089C *m, VmDiscInfo *info, void *sfo) {
    u16 buf[0x40];
    Str_00003E3C key;
    for (s32 i = 0; i < 12; i++) {
        key = "TITLE_";
        s32 tens = i / 10;
        if (tens != 0) {
            key.Append(1, tens + '0');
        }
        key.Append(1, i % 10 + '0');
        if (sceVshCommonUtil_3088B748(sfo, key.buf, buf, sizeof(buf)) == 0) {
            info->lines[i].unk0 = true;
            info->lines[i].str = buf;
        } else {
            info->lines[i].unk0 = false;
            info->lines[i].str = (const u16 *) L"";
        }
    }
}

extern "C" void func_000117A8(Unk_D_0003089C *m) {
    m->unk11E = 0;
    m->unk74 = 0;
    m->unk102_84 = 0;
    m->dims.maxClusters = 0;
    m->dims.freeClusters = 0;
    m->dims.maxSectors = 0;
    m->dims.sectorSize = 0;
    m->dims.sectorCount = 0;
}

/* no disc: default titles, parental level 11 and firmware 1.00 */
extern "C" void func_000117CC(Unk_D_0003089C *m, VmDiscInfo *info) {
    info->unk0 = false;
    info->unk1 = false;
    info->unk4 = 0;
    info->unk102_8 = 0;
    info->title = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk14 = 0;
    info->unk18 = 11;
    info->unk102_20 = 0;
    info->title2 = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk102_30 = 0;
    info->unk102_34 = 11;
    info->unk150_38 = 100;
    info->unk102_38 = 0;
    info->title3 = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk102_48 = 0;
    info->unk102_4C = 11;
    info->unk150_54 = 100;
    info->unk102_50 = 0;
    info->unk1C = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk150_6C = 100;
    info->unk28 = false;
    for (s32 i = 0; i < 11; i++) {
        info->lines[i].unk0 = false;
        info->lines[i].str = (const u16 *) L"";
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA1C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA2C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA3C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA48);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000F7B4(Unk_D_0003089C *m);
static inline s32 IsOlder(s32 version, s32 need) { return version < need; }



/* whether the system software is new enough for the disc's content `kind` (100 by default) */
extern "C" s32 func_00011938(Unk_D_0003089C *m, s32 kind) {
    s32 need;
    if (func_0000F7B4(m) < 0) {
        return 0;
    }
    switch (kind) {
    case VM_UMD_MUSIC:
    case VM_UMD_KIND3:
        need = m->disc.unk150_38;
        break;
#if FW_VERSION >= 152
    case VM_UMD_KIND4:
#endif
    case VM_UMD_VIDEO:
        need = m->disc.unk150_54;
        break;
    default:
        need = 100;
        break;
    }
    return !IsOlder(m->unk150_60, need);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
/* whether the parental level lets the disc's content `kind` play */
extern "C" s32 func_000119BC(Unk_D_0003089C *m, s32 kind) {
    s32 cur;
    s32 max;
    switch (kind) {
#if FW_VERSION >= 152
    case VM_UMD_KIND4:
#endif
    case VM_UMD_VIDEO:
        cur = m->disc.unk102_48;
        max = m->disc.unk102_4C;
        break;
    case VM_UMD_MUSIC:
    case VM_UMD_KIND3:
        cur = m->disc.unk102_30;
        max = m->disc.unk102_34;
        break;
#if FW_VERSION >= 152
    case VM_UMD_NONE:
    case VM_UMD_GAME:
#endif
    default:
        cur = m->disc.unk14;
        max = m->disc.unk18;
        break;
    }
    if (unlikely(max == 0)) {
        return 1;
    }
    max = __builtin_allegrex_min(max, cur);
    sceVshCommonUtil_5A3449D5(&cur);
    if (cur < max && cur != 0) {
        return 0;
    }
    return 1;
}

/* the disc content the focused item plays, -1 if none */
extern "C" s32 func_00011A58(Unk_D_0003089C *m) {
    VmBarItem *item = func_0000CB1C(m);
    s32 kind;
    if (item == 0) {
        return -1;
    }
    switch (item->unk0) {
    case 11:
    case 13:
        kind = VM_UMD_MUSIC;
        break;
    case 14:
        kind = VM_UMD_VIDEO;
        break;
    case 18:
        kind = VM_UMD_GAME;
        break;
    default:
        return -1;
    }
    return kind;
}

/* lift the parental lock of the disc's content `kind` */
extern "C" void func_00011AD0(Unk_D_0003089C *m, s32 kind) {
    switch (kind) {
#if FW_VERSION >= 152
    case VM_UMD_KIND4:
#endif
    case VM_UMD_VIDEO:
        m->disc.unk102_4C = 0;
        break;
    case VM_UMD_MUSIC:
#if FW_VERSION >= 152
    case VM_UMD_KIND3:
#endif
        m->disc.unk102_34 = 0;
        break;
#if FW_VERSION >= 152
    case VM_UMD_NONE:
#endif
    case VM_UMD_GAME:
    default:
        m->disc.unk18 = 0;
        break;
    }
}
#endif

#if FW_VERSION == 152
/* whether the parental level lets the disc's content `kind` play */
extern "C" s32 func_00011BFC(Unk_D_0003089C *m, s32 kind) {
    s32 cur;
    s32 max;
    switch (kind) {
#if FW_VERSION >= 152
    case VM_UMD_KIND4:
#endif
    case VM_UMD_VIDEO:
        cur = m->disc.unk102_48;
        max = m->disc.unk102_4C;
        break;
    case VM_UMD_MUSIC:
    case VM_UMD_KIND3:
        cur = m->disc.unk102_30;
        max = m->disc.unk102_34;
        break;
#if FW_VERSION >= 152
    case VM_UMD_NONE:
    case VM_UMD_GAME:
#endif
    default:
        cur = m->disc.unk14;
        max = m->disc.unk18;
        break;
    }
    if (unlikely(max == 0)) {
        return 1;
    }
    max = __builtin_allegrex_min(max, cur);
    sceVshCommonUtil_5A3449D5(&cur);
    if (cur < max && cur != 0) {
        return 0;
    }
    return 1;
}

/* the disc content the focused item plays, -1 if none */
extern "C" s32 func_00011A58(Unk_D_0003089C *m) {
    VmBarItem *item = func_0000CB1C(m);
    s32 kind;
    if (item == 0) {
        return -1;
    }
    switch (item->unk0) {
    case 11:
    case 13:
        kind = VM_UMD_MUSIC;
        break;
    case 14:
        kind = VM_UMD_VIDEO;
        break;
    case 18:
        kind = VM_UMD_GAME;
        break;
    default:
        return -1;
    }
    return kind;
}

/* lift the parental lock of the disc's content `kind` */
extern "C" void func_00011D10(Unk_D_0003089C *m, s32 kind) {
    switch (kind) {
#if FW_VERSION >= 152
    case VM_UMD_KIND4:
#endif
    case VM_UMD_VIDEO:
        m->disc.unk102_4C = 0;
        break;
    case VM_UMD_MUSIC:
#if FW_VERSION >= 152
    case VM_UMD_KIND3:
#endif
        m->disc.unk102_34 = 0;
        break;
#if FW_VERSION >= 152
    case VM_UMD_NONE:
#endif
    case VM_UMD_GAME:
    default:
        m->disc.unk18 = 0;
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000119BC(Unk_D_0003089C *m, s32 kind);



/* the title of the disc's content `kind`; the locked text if the parental level hides it */
extern "C" Str_0000F020 func_00011B04(Unk_D_0003089C *m, s32 kind) {
    if (func_000119BC(m, kind)) {
        Str_0000F020 s;
        switch (kind) {
#if FW_VERSION >= 152
        case VM_UMD_KIND4:
#endif
        case VM_UMD_VIDEO:
            s = m->disc.title3;
            break;
        case VM_UMD_MUSIC:
#if FW_VERSION >= 152
        case VM_UMD_KIND3:
#endif
            s = m->disc.title2;
            break;
        case VM_UMD_GAME:
            s = m->disc.title;
            break;
#if FW_VERSION >= 152
        case VM_UMD_NONE:
#endif
        default:
            s = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
            break;
        }
        return s;
    }
    return Str_0000F020(scePaf_BB3CBD19(m->view, D_0002AA00, -1));
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA1C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA2C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA3C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA48);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00011C28(Unk_D_0003089C *m) {
#if FW_VERSION == 152
    if ((*(s32 (**)(void))(*(u8 **)((u8 *)m + 0x32C) + 0x5C))() != 2) {
        return -0x3F2;
    }
    *(s32 *)((u8 *)m + 0xB4) = (*(s32 (**)(void))(*(u8 **)((u8 *)m + 0x32C) + 0x64))();
    func_0001E5E4((s32)((u8 *)m + 0xB8));
#else
    if ((*(s32 (**)(void))(*(u8 **)((u8 *)m + 0x328) + 0x5C))() != 2) {
        return -0x3F2;
    }
    *(s32 *)((u8 *)m + 0xB0) = (*(s32 (**)(void))(*(u8 **)((u8 *)m + 0x328) + 0x64))();
    func_0001E5E4((s32)((u8 *)m + 0xB4));
#endif
    return 0;
}

extern "C" VmBarItem *func_0000CB1C(Unk_D_0003089C *m);



/* create or reset the texture set for the focused bar item and choose what to load for it */
extern "C" void func_00011C84(Unk_D_0003089C *m) {
    s32 id = 0;
    VmBarItem *item = func_0000CB1C(m);

    if (item != 0) {
        id = item->unk0;
    }
    if (m->unkC0 == 0) {
        VmMainC0 *c = new VmMainC0(m->view->unk1B4);
        c->unk0 = id;
        m->unkC0 = c;
        m->unk34 = 0;
    } else if (m->unkC0->unk0 != id) {
        m->unkC0->Reset();
        m->unkC0->unk0 = id;
        m->unk34 = 0;
    } else if (m->unk34 != 3) {
        m->unk34 = 0;
    }
    if (m->unk50 == 6 && func_0001B030(m, 6) != 1) {
        m->unk34 = 1;
    } else if (m->unk50 == 6 && func_0001B030(m, 6) == 1) {
        m->unk34 = 2;
    } else if (m->unk50 >= 7 && m->unk50 < 10) {
        m->unk34 = 1;
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
void func_0000DD94(Unk_D_0003089C *obj) {
    s32 temp_s0;

    temp_s0 = (s32) obj->unkC0;
    if (temp_s0 != 0) {
        func_0001C8D4(temp_s0);
        operator delete((void *) (temp_s0));
        obj->unkC0 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00011DE4(VshMainVer152 *arg0) {
    VshMainObj *temp_v1;

    temp_v1 = (VshMainObj *)(arg0->unk338);
    if (temp_v1 != NULL) {
        temp_v1->unk14 = -1;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000F9D0(Unk_D_0003089C *m) {
    if (m->unkC0 != 0) {
        m->unkC0->unk0 = -1;
    }
}

extern const char D_0002AA1C[], D_0002AA2C[], D_0002AA3C[], D_0002AA48[], D_0002AA4C[];
extern "C" Str_00003E3C func_0000B058(Unk_D_0003089C *, const char *);
extern "C" s32 func_0000ECAC(void *, s32, Str_00003E3C, s32);

extern "C" s32 func_0000F7C0(Unk_D_0003089C *m, s32 slot, s32 maxSize) {
    if (m->unk54 == 0) {
        return -1;
    }
    if (m->unk34 == 4) {
        m->unkC0->flags[slot] = 0;
        return -1;
    }
    Str_00003E3C path;
    switch (slot) {
    case 0: path = func_0000B058(m, D_0002AA1C); break;
    case 1: path = func_0000B058(m, D_0002AA2C); break;
    case 2: path = func_0000B058(m, D_0002AA3C); break;
    case 4: path = func_0000B058(m, D_0002AA48); break;
    case 5: path = func_0000B058(m, D_0002AA4C); break;
    default: return -1;
    }
    switch (slot) {
    case 0:
    case 1:
    case 2:
        return m->unkC0->LoadTexture(slot, path, maxSize);
    case 4:
    case 5:
        if (m->unk34 == 1) {
            m->unkC0->flags[slot] = 0;
            return -1;
        } else {
            s32 r = func_0000ECAC(m->unkC0, slot, path, maxSize);
            if (r != -0x3F4 && slot == 5) {
                if (m->unk34 == 0) {
                    m->unk34 = 3;
                }
            }
            return r;
        }
    default:
        return -1;
    }
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AAD4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AAEC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AB04);
#endif

#if FW_VERSION < 201
extern const char D_0002AA1C[];
extern const char D_0002AA2C[];
extern const char D_0002AA3C[];
extern const char D_0002AA48[];
extern const char D_0002AA4C[];
extern "C" Str_00003E3C func_0000B058(Unk_D_0003089C *, const char *);
extern "C" s32 func_0000ECAC(void *, s32, Str_00003E3C, s32);
struct MgrDDE0 {
    u8 pad0[0x34];
    s32 unk34;
    u8 pad38[0x88];
    VmMainC0 *unkC0;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000DDE0(MgrDDE0 *m, s32 slot, s32 maxSize) {
    if (m->unk34 == 3) {
        m->unkC0->flags[slot] = 0;
        return -1;
    }
    Str_00003E3C path;
    switch (slot) {
    case 0: path = func_0000B058((Unk_D_0003089C *)m, D_0002AA1C); break;
    case 1: path = func_0000B058((Unk_D_0003089C *)m, D_0002AA2C); break;
    case 2: path = func_0000B058((Unk_D_0003089C *)m, D_0002AA3C); break;
    case 4: path = func_0000B058((Unk_D_0003089C *)m, D_0002AA48); break;
    case 5: path = func_0000B058((Unk_D_0003089C *)m, D_0002AA4C); break;
    default: return -1;
    }
    switch (slot) {
    case 0:
    case 1:
    case 2:
        return m->unkC0->LoadTexture(slot, path, maxSize);
    case 4:
    case 5:
        if (m->unk34 == 1) {
            m->unkC0->flags[slot] = 0;
            return -1;
        } else {
            s32 r = func_0000ECAC(m->unkC0, slot, path, maxSize);
            if (r != -0x3F4 && slot == 5) {
                m->unk34 = 2;
            }
            return r;
        }
    default:
        return -1;
    }
}
#endif

#if FW_VERSION == 102
extern "C" void func_0000DF1C(void *a, Unk_D_0003089C *m);
/* interface 1 of the error view func_0000DE40 closes */
struct VmDialogIface {
    void (*unk0)(void);
    void (*close)(void);
};



/* close the error dialog, or the error view when there is none */
extern "C" void func_0000DE40(Unk_D_0003089C *m) {
    if (m->unk55 != 0) {
        if (m->unk150_330 != 0) {
            m->unk150_330->HideDelete();
            m->unk150_330 = 0;
            func_0000DF1C(0, m);
        } else {
            paf::View *v = paf::View::Find(D_0002A91C);
            if (v != 0) {
                VmDialogIface *iface = (VmDialogIface *) v->GetInterface(1);
                if (iface != 0) {
                    iface->close();
                }
            }
        }
    }
}

extern "C" void func_0000DF1C(void *a, Unk_D_0003089C *m);



/* close the dialog of error 9 */
extern "C" void func_0000DEC8(Unk_D_0003089C *m) {
    if (m->unk55 != 0) {
        if (m->unk150_334 != 0) {
            m->unk150_334->HideDelete();
            m->unk150_334 = 0;
            func_0000DF1C(0, m);
        }
    }
}

/* the error dialog of func_0000DC50 was closed */
extern "C" void func_0000DF1C(void *a, Unk_D_0003089C *m) {
    m->unk55 = 0;
    m->unk150_330 = 0;
    m->unk150_334 = 0;
    m->unk24 |= 6;
    if (m->unk24 & 0x20) {
        func_0000E204(m, 0);
    }
    m->unk2C |= 0x30;
    vsh::ShowButtonNavigation_Back(false);
}

s32 func_0000C9CC(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (s32)((Unk_D_0003089C *)arg0)->unkC0;
    if (temp_v0 != 0) {
        var_v1 = func_0000E770(temp_v0, arg1);
    }
    return var_v1;
}

extern "C" s32 func_0000F3AC(Unk_D_0003089C *m, s32 kind);



/* open the information panel of the disc's content `kind` */
extern "C" void func_0000DFC0(Unk_D_0003089C *m, s32 kind) {
    s32 type = func_0000F3AC(m, kind) ? 0x100 : 0x1000;
    if (m->unk70 == 0) {
        m->unk70 = new vsh::ContentInfo(type, m->view->FindWidget(D_0002A930), m->view->FindWidget(D_0002A950));
    }
}

void sceVshCommonGui_B97EAE7A(void *, const Str_0000F020 &, s32);
extern "C" s32 func_0000F448(Unk_D_0003089C *m);
extern "C" s32 func_0000F3AC(Unk_D_0003089C *m, s32 kind);
extern "C" void func_0000DFC0(Unk_D_0003089C *m, s32 kind);
extern "C" Str_0000F020 func_0000F520(Unk_D_0003089C *m, s32 kind);
/* show the information panel of the disc: its icon, pictures and sound, or the parental lock pictures */
void func_0000CAFC(Unk_D_0003089C *m) {
    s32 kind = func_0000F448(m);
    func_0000DFC0(m, kind);
    if (m->unk70 != 0 && m->unk70->unk2C) {
        return;
    }
    if (m->unk70 != 0) {
        m->unk70->SetType(func_0000F3AC(m, kind) ? 0x100 : 0x1000, 0);
    }
    if (m->unk70 != 0) {
        m->unk70->InitPos();
    }
    if (!func_0000F3AC(m, kind)) {
        m->unk70->SetMovie(paf::MiconRCPtr<paf::MovieResource>(0), false);
        m->unk70->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 0);
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 1);
        m->unk70->SetTexture(m->view->GetTexture(D_0002A990), 2);
        m->unk70->SetTexture(m->view->GetTexture(D_00018430), 3);
        m->unk70->SetTexture(m->view->GetTexture(D_00018444), 5);
        m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A688), 6);
        m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A694), 7);
        sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, D_00018458, -1)), 8);
        sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, D_0002A980, -1)), 9);
    } else {
        switch (m->unk34) {
        case 1:
        case 4:
        default:
            m->unk70->SetMovie(paf::MiconRCPtr<paf::MovieResource>(0), false);
            m->unk70->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
            break;
        case 0:
            m->unk70->SetMovie(m->unkC0->unk24, true);
            m->unk70->SetMusic(m->unkC0->unk28);
            break;
        case 2:
            m->unk70->SetMovie(m->unkC0->unk24, false);
            m->unk70->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
            break;
        case 3:
            m->unk70->SetMovie(m->unkC0->unk24, false);
            m->unk70->SetMusic(m->unkC0->unk28);
            break;
        }
        m->unk70->SetTexture(m->unkC0->unk18, 0);
        m->unk70->SetTexture(m->unkC0->unk1C, 1);
        m->unk70->SetTexture(m->unkC0->unk20, 2);
        m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A960), 3);
        m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A970), 5);
        if (m->unkC0->unk1C.ptr == NULL && m->unkC0->unk18.ptr == NULL) {
            m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A688), 6);
            m->unk70->SetTexture(m->unk5C->GetTexture(D_0002A694), 7);
            sceVshCommonGui_B97EAE7A(m->unk70, func_0000F520(m, kind), 8);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, D_0002A980, -1)), 9);
        } else {
            m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 6);
            m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) NULL), 7);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *) NULL), 8);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *) NULL), 9);
        }
    }
    m->unk70->Show(150.0f, 0.0f);
    m->unk70->SetAnimIcon(m->unk5C->GetTexture(D_0002A558), m->unk5C->GetTexture(D_0002A564));
    if (m->xmbar->curList == (u16) m->unk102_54 && m->xmbar->GetFocusedItemIndex(m->xmbar->curList) == m->unk102_54) {
        m->unk70->PlayAnimIcon(true);
    }
    if (m->unk70->unk28 == 2) { if (m->unk70->unk24 == 0x1000) { s32 col = m->xmbar->curList; m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), false, false, 200.0f, 0.0f); } else { s32 col = m->xmbar->curList; m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), false, true, 200.0f, 0.0f); } } else if (m->unk70->unk24 == 0x1000) { s32 col = m->xmbar->curList; m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), false, false, 200.0f, 0.0f); } else { s32 col = m->xmbar->curList; m->xmbar->CloseUp(col, m->xmbar->GetFocusedItemIndex(-1), true, true, 200.0f, 0.0f); }
    m->unk11C = 1;
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9A4);

void func_0000D354(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;
    s32 item = m->xmbar->GetFocusedItemIndex(-1);
    m->xmbar->vfunc6C((col << 24) | (item << 16) | 0x30, 2);
    {
        Str_0000F020 s(scePaf_BB3CBD19(m->view, D_0002A9A4, -1));
        m->xmbar->vfuncB0(&s, (col << 24) | (item << 16) | 0x4);
    }
    m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A688), (col << 24) | (item << 16) | 0xA);
    m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A694), (col << 24) | (item << 16) | 0xB);
}

void func_0001AC5C(Unk_D_0003089C *m) {
    if (m->unk70 != 0) {
        delete m->unk70;
        m->unk70 = 0;
    }
    m->unk11C = 0;
    func_0000DD94(m);
}

void func_0000D560(Unk_D_0003089C *m) {
    if (m->unk70 != 0 && m->unk11C != 0 && m->slots[0].unk0 == 0) {
        sceVshCommonGui_1BCCB74A(m->unk70, 200.0f, 0.0f);
    }
}

/* fade out the information panel without its picture */
extern "C" void func_0000EC78(Unk_D_0003089C *m) {
    if (m->unk70 != 0 && m->unk11C != 0) {
        m->unk70->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 2);
        m->unk70->Hide(110.0f, 0.0f);
    }
}

u8 func_0000D5F4(Unk_D_0003089C *m) {
    u8 ret = 0;
    if (m->unk70 != NULL) {
        ret = m->unk70->unk2C;
    }
    return ret;
}

s32 func_0000D60C(struct Unk_D_0003089C *m) {
    if (m->unk57) {
        return 0;
    }
    if (m->unk54 == 1) {
        return 1;
    }
    s32 cur = m->unk30;
    s32 item;
    switch (cur >> 16) {
    case 2:
    case 3:
        if ((cur & 0xFFFF) == 0xE && func_00016208(m, 0xF, 3) != 0) {
            return 1;
        }
        break;
    case 1:
        break;
    case 0:
        return 1;
    case 4:
        item = cur & 0xFFFF;
        if (item != 0x10) {
            if (item != 0x11) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

/* whether the focused item opens without a panel */
extern "C" s32 func_0000EDF4(Unk_D_0003089C *m) {
    if (m->unk57) {
        return 0;
    }
    if (m->unk54 == 1) {
        return 1;
    }
    s32 cur = m->unk30;
    switch (cur >> 16) {
    case 0:
    case 1:
        return 1;
    case 2:
    case 3:
        return (cur & 0xFFFF) != 0xE;
    case 4:
        return (cur & 0xFFFF) == 0x10 || (cur & 0xFFFF) == 0x11 || (cur & 0xFFFF) == 0x13;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A9B0);

/* whether the bar may be shown: no page, menu or dialog above it */
extern "C" s32 func_0000EE78(Unk_D_0003089C *m) {
    if (m->unk54 != 0 && m->unk102_68 != 0 && !m->resume.valid) {
        func_0000FC50(m, 1);
        if (func_0000FC50(m, 0) == 0 && m->view->PageRoot(D_0002A66C) == 0 && m->view->PageRoot(D_0002A678) == 0 && m->unk55 == 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_0000D7C4(Unk_D_0003089C *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk54 != 0) {
        var_v1 = ((VshMainVt *)arg0->unkBC)->fn1C() != 0xE;
    }
    return var_v1;
}

extern "C" s32 func_0000EF58(Unk_D_0003089C *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk54 != 0) {
        var_v1 = ((VshMainVt *)arg0->unkBC)->fn1C() != 0xE;
    }
    return var_v1;
}

void func_0000D844(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;
    VmBarItem *e = func_0000A82C(m);
    s32 id = (e != NULL) ? e->unk0 : 0;

    m->unk30 = (col << 16) | id;
}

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

extern "C" void func_00011EC0(VshDims *, s32 *);

s32 func_0000D8EC(Unk_D_0003089C *m) {
    s32 v = 0;

    if (m->unkB8->unk5C() == 2) {
        func_00011EC0(&m->dims, &v);
        return v;
    }
    return 0;
}

extern "C" void func_00011F18(VshDims *, s32 *);

s32 func_0000D914(Unk_D_0003089C *m) {
    s32 v = 0;

    if (m->unkB8->unk5C() == 2) {
        func_00011F18(&m->dims, &v);
        return v;
    }
    return 0;
}

/* read the disc's content kind, title and parental level */
extern "C" s32 func_0000F100(Unk_D_0003089C *m, VmDiscInfo *out) {
    Str_00003E3C path;
    u16 buf[0x40];
    u8 unused[0x70];
    if (m->disc.unk102_8 & 0x10) {
        path = D_0002A5EC;
        path.Append("PARAM.SFO", sce_paf_private_strlen("PARAM.SFO"));
        VmSfo *sfo = (VmSfo *) operator new(0x10);
        sceVshCommonUtil_9E7D761E(sfo, path.buf);
        if (*(u8 *) sfo != 0) {
            if (sceVshCommonUtil_3088B748(sfo, D_000184BC, buf, 0x80) == 0) {
                out->title = buf;
            } else {
                Str_0000F020 *t = &out->title;
                const u16 *s = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
                *t = s;
            }
            if (sceVshCommonUtil_EE5869D8(sfo, D_0002AA0C, &out->unk14, 4) != 0) {
                out->unk14 = 0;
            }
            if (out->unk14 < 0) {
                out->unk14 = 11;
            }
        }
        sceVshCommonUtil_0F553311(sfo);
        operator delete(sfo);
    }
    out->unk4 = m->unkB8->unk60();
    return 0;
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_000184BC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA00);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA0C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA1C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA2C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA3C);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA48);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AA4C);

void func_0000DC08(Unk_D_0003089C *obj) {
    obj->unk11E = 0;
    obj->unk74 = 0;
    obj->unk102_84 = 0;
    obj->dims.maxClusters = 0;
    obj->dims.freeClusters = 0;
    obj->dims.maxSectors = 0;
    obj->dims.sectorSize = 0;
    obj->dims.sectorCount = 0;
}

/* clear the disc info: no titles yet, no icons, the lowest parental levels */
extern "C" void func_0000F288(Unk_D_0003089C *m, VmDiscInfo *info) {
    m->unk11D = false;
    info->unk0 = false;
    info->unk1 = false;
    info->unk4 = 0;
    info->unk102_8 = 0;
    info->title = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk14 = 0;
    info->unk18 = 11;
    info->unk102_20 = 0;
    info->title2 = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk102_30 = 0;
    info->unk102_34 = 11;
    info->unk102_38 = 0;
    info->title3 = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk102_48 = 0;
    info->unk102_4C = 11;
    info->unk102_50 = 0;
    info->unk1C = scePaf_BB3CBD19(m->view, D_0002AA00, -1);
    info->unk28 = false;
}

extern "C" s32 vshRegSysconfGetParentalLockLevel(s32 *level);



/* whether the parental level lets the disc's content `kind` play */
extern "C" s32 func_0000F3AC(Unk_D_0003089C *m, s32 kind) {
    s32 cur;
    s32 max;
    switch (kind) {
    case VM_UMD_VIDEO:
        cur = m->disc.unk102_48;
        max = m->disc.unk102_4C;
        break;
    case VM_UMD_MUSIC:
    case VM_UMD_KIND3:
        cur = m->disc.unk102_30;
        max = m->disc.unk102_34;
        break;
    default:
        cur = m->disc.unk14;
        max = m->disc.unk18;
        break;
    }
    if (unlikely(max == 0)) {
        return 1;
    }
    max = __builtin_allegrex_min(max, cur);
    vshRegSysconfGetParentalLockLevel(&cur);
    if (cur < max && cur != 0) {
        return 0;
    }
    return 1;
}

/* the disc content the focused item plays, -1 if none */
extern "C" s32 func_0000F448(Unk_D_0003089C *m) {
    VmBarItem *item = func_0000A82C(m);
    s32 kind;
    if (item == 0) {
        return -1;
    }
    switch (item->unk0) {
    case 11:
    case 13:
        kind = VM_UMD_MUSIC;
        break;
    case 14:
        kind = VM_UMD_VIDEO;
        break;
    case 18:
        kind = VM_UMD_GAME;
        break;
    default:
        return -1;
    }
    return kind;
}

extern "C" s32 vshRegSysconfGetParentalLockLevel(s32 *level);



/* drop the parental level of the disc's content `kind` */
extern "C" void func_0000F4C0(Unk_D_0003089C *m, s32 kind) {
    s32 level;
    vshRegSysconfGetParentalLockLevel(&level);
    switch (kind) {
    case VM_UMD_MUSIC:
        m->disc.unk102_34 = 0;
        break;
    case VM_UMD_VIDEO:
        m->disc.unk102_4C = 0;
        break;
    case VM_UMD_GAME:
    default:
        m->disc.unk18 = 0;
        break;
    }
}

extern "C" s32 func_0000F3AC(Unk_D_0003089C *m, s32 kind);



/* the title of the disc's content `kind`, or the text of a locked one */
extern "C" Str_0000F020 func_0000F520(Unk_D_0003089C *m, s32 kind) {
    if (func_0000F3AC(m, kind) != 0) {
        Str_0000F020 title;
        switch (kind) {
        case VM_UMD_VIDEO:
            title = m->disc.title3;
            break;
        case VM_UMD_MUSIC:
            title = m->disc.title2;
            break;
        case VM_UMD_GAME:
        default:
            title = m->disc.title;
            break;
        }
        return title;
    }
    return Str_0000F020(scePaf_BB3CBD19(m->view, D_0002AA00, -1));
}

extern "C" s32 func_0000F608(Unk_D_0003089C *m) {
    if (m->unkB8->unk5C() == 2) {
        m->unk102_84 = m->unkB8->unk64();
        func_0001E5E4(&m->dims);
    }
    return 0;
}

/* create or reset the texture set for the focused bar item and choose what to load for it */
extern "C" void func_0000F664(Unk_D_0003089C *m) {
    s32 id = 0;
    VmBarItem *item = func_0000A82C(m);

    if (item != 0) {
        id = item->unk0;
    }
    if (m->unkC0 == 0) {
        VmMainC0 *c = new VmMainC0(m->view->unk1B4);
        c->unk0 = id;
        m->unkC0 = c;
        m->unk34 = 0;
    } else if (m->unkC0->unk0 != id) {
        m->unkC0->Reset();
        m->unkC0->unk0 = id;
        m->unk34 = 0;
    } else if (m->unk34 != 3) {
        m->unk34 = 0;
    }
    if (m->unk50 == 6 && func_0001B030(m, 6) == 0) {
        m->unk34 = 4;
    } else if (m->unk50 == 6 && func_0001B030(m, 6) == 1) {
        m->unk34 = 2;
    } else if (m->unk50 >= 7 && m->unk50 < 10) {
        m->unk34 = 1;
    }
}

void func_0000DD94(Unk_D_0003089C *obj) {
    s32 temp_s0;

    temp_s0 = (s32) obj->unkC0;
    if (temp_s0 != 0) {
        func_0001C8D4(temp_s0);
        operator delete((void *) (temp_s0));
        obj->unkC0 = 0;
    }
}

extern "C" s32 func_0000F7C0(Unk_D_0003089C *m, s32 slot, s32 maxSize) {
    if (m->unk54 == 0) {
        return -1;
    }
    if (m->unk34 == 4) {
        m->unkC0->flags[slot] = 0;
        return -1;
    }
    Str_00003E3C path;
    switch (slot) {
    case 0: path = func_0000B058(m, D_0002AA1C); break;
    case 1: path = func_0000B058(m, D_0002AA2C); break;
    case 2: path = func_0000B058(m, D_0002AA3C); break;
    case 4: path = func_0000B058(m, D_0002AA48); break;
    case 5: path = func_0000B058(m, D_0002AA4C); break;
    default: return -1;
    }
    switch (slot) {
    case 0:
    case 1:
    case 2:
        return m->unkC0->LoadTexture(slot, path, maxSize);
    case 4:
    case 5:
        if (m->unk34 == 1) {
            m->unkC0->flags[slot] = 0;
            return -1;
        } else {
            s32 r = func_0000ECAC(m->unkC0, slot, path, maxSize);
            if (r != -0x3F4 && slot == 5) {
                if (m->unk34 == 0) {
                    m->unk34 = 3;
                }
            }
            return r;
        }
    default:
        return -1;
    }
}
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AAD4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AAEC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AB04);
#endif

#if FW_VERSION < 201
extern char D_0002AAD4[];
extern char D_0002AAEC[];
extern char D_0002AB04[];
struct MgrDFEC {
    u8 pad0[0x5C];
    paf::View *view;
    paf::PhXmBar *xmbar;
    u8 pad64[0x5C];
    VmMainC0 *unkC0;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000DFEC(MgrDFEC *m, s32 slot) {
    switch (slot) {
    case 0:
        m->unkC0->unk18 = 0;
        break;
    case 1:
        m->unkC0->unk1C = 0;
        break;
    case 2: {
        paf::SurfaceRCPtr<paf::Surface> tex(0);
        switch (m->xmbar->curList) {
        case 2:
            tex = m->view->GetTexture(D_0002AAD4);
            break;
        case 3:
            tex = m->view->GetTexture(D_0002AB04);
            break;
        case 4:
            tex = m->view->GetTexture(D_0002AAEC);
            break;
        default:
            tex = 0;
            break;
        }
        m->unkC0->unk20 = tex;
        break;
    }
    case 4:
        m->unkC0->unk24 = 0;
        break;
    case 5:
        m->unkC0->unk28 = 0;
        break;
    default:
        return -1;
    }
    m->unkC0->flags[slot] = 1;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000DFEC(Unk_D_0003089C *m, s32 slot) {
    if (!m->unk54) return -1;
    switch (slot) {
    case 0:
        m->unkC0->unk18 = 0;
        break;
    case 1:
        m->unkC0->unk1C = 0;
        break;
    case 2: {
        paf::SurfaceRCPtr<paf::Surface> tex(0);
        switch (m->xmbar->curList) {
        case 2:
            tex = m->unk5C->GetTexture(D_0002AAD4);
            break;
        case 3:
            tex = m->unk5C->GetTexture(D_0002AB04);
            break;
        case 4:
            tex = m->unk5C->GetTexture(D_0002AAEC);
            break;
        default:
            tex = 0;
            break;
        }
        m->unkC0->unk20 = tex;
        break;
    }
    case 4:
        m->unkC0->unk24 = 0;
        break;
    case 5:
        m->unkC0->unk28 = 0;
        break;
    default:
        return -1;
    }
    m->unkC0->flags[slot] = 1;
    return 0;
}

extern "C" s32 func_0000FC08(Unk_D_0003089C *m, s32 kind);
#endif

#if FW_VERSION < 150
s32 func_0000E1AC(s32 arg0) {
    s32 temp_s0;

#if FW_VERSION == 102 || FW_VERSION == 103
    temp_s0 = func_0000FC08(arg0, 4);
#else
    temp_s0 = func_0000E204(arg0, 4);
#endif
#if FW_VERSION == 102 || FW_VERSION == 103
    return (temp_s0 + func_0000FC08(arg0, 5)) <= 0x7D000;
#else
    return (temp_s0 + func_0000E204(arg0, 5)) <= 0x7D000;
#endif
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
// symbol: func_0000FC08
extern "C" s32 func_0000FC08(Unk_D_0003089C *m, s32 kind) {
    switch (kind) {
    case 4:
        return MiconVal(m->unkC0->unk24.ptr);
    case 5:
        return MiconVal(m->unkC0->unk28.ptr);
    }
    return 0;
}

extern "C" s32 func_0000FC50(Unk_D_0003089C *m, s32 lock) {
    if ((u8)lock != 0) {
        D_0001DF00++;
        InputDevice_PspPad_Lock();
        InputDevice_PspHprm_Lock();
    } else {
        D_0001DF00--;
        if (D_0001DF00 >= 0) {
            InputDevice_PspPad_Unlock();
            InputDevice_PspHprm_Unlock();
        } else {
            D_0001DF00 = 0;
        }
    }
    return D_0001DF00;
}

/* count the locks of the bar input: the first one disables it, the last release enables it */
s32 func_0000FCC8(Unk_D_0003089C *m, bool lock) {
    if (lock) {
        if (m->unk58 == 0) {
            func_0000E204(m, 1);
        }
    } else {
        if (m->unk58 == 1) {
            func_0000E204(m, 0);
        }
    }
    m->unk58 = lock ? m->unk58 + 1 : m->unk58 - 1;
    if (m->unk58 < 0) {
        m->unk58 = 0;
    }
    return m->unk58;
}
#endif

#if FW_VERSION == 100
// symbol: func_0000E204
s32 func_0000E204(Unk_D_0003089C *m, s32 kind) {
    switch (kind) {
    case 4:
        return MiconVal(m->unkC0->unk24.ptr);
    case 5:
        return MiconVal(m->unkC0->unk28.ptr);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00011DFC(Unk_D_0003089C *m, s32 slot, s32 maxSize) {
    if (m->unk54 == 0) {
        return -1;
    }
    if (m->unk34 == 4) {
        m->unkC0->flags[slot] = 0;
        return -1;
    }
    Str_00003E3C path;
    switch (slot) {
    case 0: path = func_0000B058(m, D_0002AA1C); break;
    case 1: path = func_0000B058(m, D_0002AA2C); break;
    case 2: path = func_0000B058(m, D_0002AA3C); break;
    case 4: path = func_0000B058(m, D_0002AA48); break;
    case 5: path = func_0000B058(m, D_0002AA4C); break;
    default: return -1;
    }
    switch (slot) {
    case 0:
    case 1:
    case 2:
        return m->unkC0->LoadTexture(slot, path, maxSize);
    case 4:
    case 5:
        if (m->unk34 == 1) {
            m->unkC0->flags[slot] = 0;
            return -1;
        } else {
            s32 r = func_0000ECAC(m->unkC0, slot, path, maxSize);
            if (r != -0x3F4 && slot == 5) {
                if (m->unk34 == 0) {
                    m->unk34 = 3;
                }
            }
            return r;
        }
    default:
        return -1;
    }
}

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AAD4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AAEC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AB04);

extern "C" s32 func_0000DFEC(Unk_D_0003089C *m, s32 slot) {
    if (!m->unk54) return -1;
    switch (slot) {
    case 0:
        m->unkC0->unk18 = 0;
        break;
    case 1:
        m->unkC0->unk1C = 0;
        break;
    case 2: {
        paf::SurfaceRCPtr<paf::Surface> tex(0);
        switch (m->xmbar->curList) {
        case 2:
            tex = m->unk5C->GetTexture(D_0002AAD4);
            break;
        case 3:
            tex = m->unk5C->GetTexture(D_0002AB04);
            break;
        case 4:
            tex = m->unk5C->GetTexture(D_0002AAEC);
            break;
        default:
            tex = 0;
            break;
        }
        m->unkC0->unk20 = tex;
        break;
    }
    case 4:
        m->unkC0->unk24 = 0;
        break;
    case 5:
        m->unkC0->unk28 = 0;
        break;
    default:
        return -1;
    }
    m->unkC0->flags[slot] = 1;
    return 0;
}

extern "C" s32 func_00012244(VshMainVer152 *arg0, s32 arg1);

s32 func_0000E1AC(s32 arg0) {
    s32 size = func_00012244((VshMainVer152 *) arg0, 4);
    return size + func_00012244((VshMainVer152 *) arg0, 5) <= 0x7D000;
}

static inline s32 VmSubVal(struct VmSub338 *p) {
    return p != NULL ? p->unk10 : 0;
}

extern "C" s32 func_00012244(VshMainVer152 *arg0, s32 arg1) {
    switch (arg1) {
    case 4:
        return VmSubVal(arg0->unk338->unkC);
    case 5:
        return VmSubVal(arg0->unk338->unk10);
    }
    return 0;
}

extern "C" s32 D_00020E90;
extern "C" void InputDevice_PspHprm_Unlock(void);

extern "C" s32 func_0001228C(Unk_D_0003089C *m, s32 lock) {
    if ((u8)lock != 0) {
        D_00020E90++;
        InputDevice_PspPad_Lock();
        InputDevice_PspHprm_Lock();
    } else {
        D_00020E90--;
        if (D_00020E90 >= 0) {
            InputDevice_PspPad_Unlock();
            InputDevice_PspHprm_Unlock();
        } else {
            D_00020E90 = 0;
        }
    }
    return D_00020E90;
}

/* count the users of the wait state; the first one starts it, the last one ends it */
extern "C" s32 func_00012304(Unk_D_0003089C *m, bool on) {
    if (on) {
        if (m->unk58 == 0) {
            func_0000E204(m, 1);
        }
    } else if (m->unk58 == 1) {
        func_0000E204(m, 0);
    }
    m->unk58 = on ? m->unk58 + 1 : m->unk58 - 1;
    if (m->unk58 < 0) {
        m->unk58 = 0;
    }
    return m->unk58;
}
#endif

#if FW_VERSION == 102
extern s32 D_0001DF04;
#define VM_E204_CNT D_0001DF04
#endif

#if FW_VERSION == 103
extern s32 D_0001E1B0;
#define VM_E204_CNT D_0001E1B0
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
extern s32 D_00020E94;
#define VM_E204_CNT D_00020E94
#endif

#if FW_VERSION == 152
extern s32 D_00021154;
#define VM_E204_CNT D_00021154
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000E204(Unk_D_0003089C *m, s32 on) {
    if ((u8)on != 0) {
        VM_E204_CNT++;
        m->unkB8->unk50();
    } else {
        VM_E204_CNT--;
        if (VM_E204_CNT < 0) {
            VM_E204_CNT = 0;
        } else {
            m->unkB8->unk54();
        }
    }
    return VM_E204_CNT;
}

#undef VM_E204_CNT
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
extern "C" void *func_0000E24C(const char **path, s32 *outSize) {
    SceIoStat st;
    void *buf;
    s32 fd;
    s32 r;
    *outSize = 0;
    r = sceIoGetstat(*path, &st);
    if (r != 0) return 0;
    buf = (void *) sce_paf_private_malloc((s32) st.st_size);
    if (buf == 0) return 0;
    fd = sceIoOpen(*path, 1, 0x1FF);
    if (fd >= 0) {
        r = sceIoRead(fd, buf, (u32) st.st_size);
        if (likely(r == (s32) st.st_size)) {
            sceIoClose(fd);
            *outSize = (s32) st.st_size;
            return buf;
        }
    }
    sce_paf_private_free(buf);
    return 0;
}
#endif

#if FW_VERSION == 102
extern "C" void *func_0000FDBC(const char **path, s32 *outSize) {
    SceIoStat st;
    void *buf;
    s32 fd;
    s32 r;
    *outSize = 0;
    r = sceIoGetstat(*path, &st);
    if (r != 0) return 0;
    buf = (void *) sce_paf_private_malloc((s32) st.st_size);
    if (buf == 0) return 0;
    fd = sceIoOpen(*path, 1, 0x1FF);
    if (fd >= 0) {
        r = sceIoRead(fd, buf, (u32) st.st_size);
        if (likely(r == (s32) st.st_size)) {
            sceIoClose(fd);
            *outSize = (s32) st.st_size;
            return buf;
        }
    }
    sce_paf_private_free(buf);
    return 0;
}
#endif

#if FW_VERSION == 100
void func_0000E30C(VshMainObj *arg0, s32 arg1) {
    arg0->unk00 = -1;
    arg0->unk14 = arg1;
    func_0000F360(&arg0->unk18, 0);
    func_0000F360(&arg0->unk1C, 0);
    func_0000F360(&arg0->unk20, 0);
    func_0000EFE0(&arg0->unk24, 0);
    func_0000F000((s32 *)(((u8 *)arg0) + 0x28), 0);
    func_0001CA20((s32) arg0);
    arg0->unk04 = sce_paf_private_memalign(0x10, 0x7F800);
    arg0->unk08 = sce_paf_private_memalign(0x10, 0x38400);
    arg0->unk0C = sce_paf_private_memalign(0x10, 0xB400);
}

void func_0001C6D8(VshMainObj *obj, s32 arg1) {
    obj->unk00 = -1;
    obj->unk14 = arg1;
    func_0000F360((s32 *)((u8 *)obj + 0x18), 0);
    func_0000F360((s32 *)((u8 *)obj + 0x1C), 0);
    func_0000F360((s32 *)((u8 *)obj + 0x20), 0);
    func_0000EFE0((s32 *)((u8 *)obj + 0x24), 0);
    func_0000F000((s32 *)((u8 *)obj + 0x28), 0);
    func_0001CA20((s32) obj);
    obj->unk04 = sce_paf_private_memalign(0x10, 0x7F800);
    obj->unk08 = sce_paf_private_memalign(0x10, 0x38400);
    obj->unk0C = sce_paf_private_memalign(0x10, 0xB400);
}

VmMainC0::~VmMainC0() {
    Reset();
    if (pixels[0]) sce_paf_private_free(pixels[0]);
    if (pixels[1]) sce_paf_private_free(pixels[1]);
    if (pixels[2]) sce_paf_private_free(pixels[2]);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
VmMainC0::VmMainC0(paf::SurfacePool *pool) : unk18(0), unk1C(0), unk20(0), unk24(0), unk28(0) {
    unk0 = -1;
    clutPool = pool;
    Reset();
    pixels[0] = sce_paf_private_memalign(0x10, 0x7F800);
    pixels[1] = sce_paf_private_memalign(0x10, 0x38400);
    pixels[2] = sce_paf_private_memalign(0x10, 0xB400);
}

VmMainC0::~VmMainC0() {
    Reset();
    if (pixels[0]) {
        sce_paf_private_free(pixels[0]);
        pixels[0] = NULL;
    }
    if (pixels[1]) {
        sce_paf_private_free(pixels[1]);
        pixels[1] = NULL;
    }
    if (pixels[2]) {
        sce_paf_private_free(pixels[2]);
        pixels[0] = NULL;
    }
}
#endif

#if FW_VERSION < 201
void VmMainC0::Reset() {
    s32 i;

    unk0 = -1;
    unk18 = 0;
    unk1C = 0;
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    for (i = 0; i < 6; i++) {
        flags[i] = 0;
    }
}

s32 VmMainC0::GetFlag(s32 i) {
    s32 r;

    switch (i) {
    case 0:
#if FW_VERSION >= 102
        return flags[0] != 0;
#else
        return flags[0];
#endif
    case 1:
#if FW_VERSION >= 102
        return flags[1] != 0;
#else
        return flags[1];
#endif
    case 2:
#if FW_VERSION >= 102
        return flags[2] != 0;
#else
        return flags[2];
#endif
    case 4:
#if FW_VERSION >= 102
        return flags[4] != 0;
#else
        return flags[4];
#endif
    case 5:
#if FW_VERSION >= 102
        return flags[5] != 0;
#else
        return flags[5];
#endif
    case 6:
        r = 0;
        if (GetFlag(0) && GetFlag(1) && GetFlag(2) && GetFlag(4) && GetFlag(5)) {
            r = 1;
        }
        return r;
    }
    return 0;
}

extern "C" void *func_0000EEE0(Str_00003E3C path, s32 *outSize, s32 maxSize);

s32 VmMainC0::LoadTexture(s32 kind, Str_00003E3C path, s32 maxSize) {
    flags[kind] = 1;
    paf::SurfaceRCPtr<paf::Surface> surf(0);
    paf::ImageExtent size;
    paf::ImageBuffer image;
    SceIoStat st;
    image.pixels = 0;
    image.unk4 = 0;
    s32 fileSize = 0;
    s32 ret;
    void *data = 0;
    paf::Image *img = 0;

    ret = 0;
#if FW_VERSION >= 102
    if (pixels[kind] == 0) {
        surf = 0;
        flags[kind] = 0;
        ret = -0x3F6;
        goto store;
    }
#endif
    if (sceIoGetstat(path.buf, &st) != 0) {
        surf = 0;
        flags[kind] = 0;
        ret = -0x3F4;
        goto store;
    }
    if (st.st_size > maxSize) {
        surf = 0;
        flags[kind] = 0;
        ret = -0x3F5;
        goto store;
    }
    data = func_0000EEE0(path, &fileSize, -1);
    if (data == 0) {
        surf = 0;
        flags[kind] = 0;
        ret = -0x3F4;
        goto freeData;
    }
    img = paf::Image::Open(data, fileSize, 0, (paf::ImageFormat) 1);
    if (img == 0) {
        surf = 0;
        flags[kind] = 0;
        ret = -0x3F6;
        goto freeImage;
    }
    {
        paf::ImageAttr *attr = &img->attr;
        size = img->GetExtent();
        image = img->ToBuffer(true);
        u16 align = attr->align;
#if FW_VERSION >= 102
        if (pixels[kind] == 0) {
            surf = 0;
            flags[kind] = 0;
            ret = -0x3F6;
            goto freeImage;
        }
#endif
        paf::SurfaceRCPtr<paf::Surface> &tex = surf;
        void *mem = ::operator new(0x78);
        ImageMode mode = attr->mode;
        tex = ::new (mem) paf::Surface(size.w, size.h, mode, (ImageOrder) 2, false, img->GetBufferSize().h, pixels[kind], 0);
        paf::Surface *sp = surf.ptr;
        if (sp == 0) {
            surf = 0;
            flags[kind] = 0;
            ret = -0x3F6;
            goto freeImage;
        }
        ImageOrder order = attr->order;
        s32 pitch = (sp->PixelsToBytes(size.w) + align - 1) / align * align;
        sp->Copy(0, image.pixels, order, pitch);
        if ((u32) (attr->mode - 4) < 4) {
            paf::ImageBuffer clutData = img->ToCLUTBuffer(true);
            if (clutData.pixels == 0) {
                surf = 0;
                flags[kind] = 0;
                ret = -0x3F6;
                goto freeImage;
            }
            paf::SurfaceRCPtr<paf::SurfaceCLUT> clut(0);
            switch (img->clutMode) {
            case 0:
            case 1:
            case 2: {
                void *mem = ::operator new(sizeof(paf::SurfaceCLUT));
                ImageMode mode = img->clutMode;
                clut = ::new (mem) paf::SurfaceCLUT(clutPool, mode, (u32) clutData.unk4 >> 1);
                break;
            }
            case 3: {
                void *mem = ::operator new(sizeof(paf::SurfaceCLUT));
                ImageMode mode = img->clutMode;
                clut = ::new (mem) paf::SurfaceCLUT(clutPool, mode, (u32) clutData.unk4 >> 2);
                break;
            }
            }
            if (clut.ptr != 0) {
                clut.ptr->Copy(clutData.pixels);
                surf.ptr->AttachCLUT(clut);
            } else {
                surf = 0;
                flags[kind] = 0;
                ret = -0x3F6;
                goto freeImage;
            }
        }
    }
freeImage:
    if (img != 0) {
        delete img;
    }
freeData:
    if (data != 0) {
        sce_paf_private_free(data);
    }
store:
    switch (kind) {
    case 0:
        unk18 = surf;
        break;
    case 1:
        unk1C = surf;
        break;
    case 2:
        unk20 = surf;
        break;
    }
    return ret;
}

struct MpObjECAC {
    void *vtable;
    s32 refCount;
    void *data;
    s32 heap;
    u32 size;
    MpObjECAC(void *vt, const char *path) : vtable(vt), refCount(0), data(0), heap(0), size(0) {
        data = File_AllocLoad(path, 0, 0, (s32 *)&size, 0);
        if (data == 0) {
            heap = 0;
            size = 0;
        }
    }
};

s32 VmMainC0::LoadMicon(s32 kind, const char **pathPtr, s32 maxSize) {
    SceIoStat st;
    switch (kind) {
    case 4: {
        const char *p = *pathPtr;
        flags[4] = 1;
        if (sceIoGetstat(p, &st) != 0) {
            return -0x3F4;
        }
        if ((s64)maxSize < st.st_size) {
            return -0x3F5;
        }
        paf::MiconRCPtr<paf::MovieResource> *slot = &unk24;
        MpObjECAC *obj = new MpObjECAC(&D_0002ABE0, *pathPtr);
        *slot = (paf::MovieResource *)obj;
        if (slot->ptr == 0) {
            flags[kind] = 0;
            return -0x3F6;
        }
        if (((MpObjECAC *)slot->ptr)->size > (u32)maxSize) {
            *slot = 0;
            return -0x3F5;
        }
        break;
    }
    case 5: {
        const char *p = *pathPtr;
        flags[5] = 1;
        if (sceIoGetstat(p, &st) != 0) {
            return -0x3F4;
        }
        if ((s64)maxSize < st.st_size) {
            return -0x3F5;
        }
        paf::MiconRCPtr<paf::MusicResource> *slot = &unk28;
        MpObjECAC *obj = new MpObjECAC(&D_0002ABD0, *pathPtr);
        *slot = (paf::MusicResource *)obj;
        if (slot->ptr == 0) {
            flags[kind] = 0;
            return -0x3F6;
        }
        if (((MpObjECAC *)slot->ptr)->size > 0x7D000U) {
            *slot = 0;
            return -0x3F5;
        }
        break;
    }
    default:
        return -0x3F3;
    }
    return 0;
}

extern "C" void *func_0000EEE0(Str_00003E3C path, s32 *outSize, s32 maxSize) {
    SceIoStat st;
    void *buf;
    s32 fd;
    s32 r;
    *outSize = 0;
    r = sceIoGetstat(path.buf, &st);
    if (r != 0) return 0;
    if (maxSize >= 0 && (s64) maxSize < (s64) st.st_size) return 0;
    buf = (void *) sce_paf_private_malloc((s32) st.st_size);
    if (buf == 0) return 0;
    fd = sceIoOpen(path.buf, 1, 0x1FF);
    if (fd >= 0) {
        r = sceIoRead(fd, buf, (u32) st.st_size);
        if (likely(r == (s32) st.st_size)) {
            sceIoClose(fd);
            *outSize = (s32) st.st_size;
            return buf;
        }
    }
    sce_paf_private_free(buf);
    return 0;
}

/* padding after the float pool, then the offset-to-top/typeinfo words of the next object's data-only vtable (D_0002ABD0 - 8) */
#endif

#if FW_VERSION == 102
#define C2_POOL_PAD "0, 0"
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
#define C2_POOL_PAD "0, 0, 0"
#endif

#if FW_VERSION < 201
__asm__(".pushsection .rodata.cst4,\"aM\",@progbits,4\n.word " C2_POOL_PAD "\n.popsection\n");
#endif
