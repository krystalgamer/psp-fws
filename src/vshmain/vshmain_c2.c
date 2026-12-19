/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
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
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A548);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A558);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002A564);

extern "C" {
extern const char D_0002A548[];
extern const char D_0002A558[];
extern const char D_0002A564[];
void sceVshCommonUtil_741C9BE1(s32, void *, s32);
void scePaf_04EF78CD(paf::PhXmBar *, s32, const paf::SurfaceRCPtr<paf::Surface> &, const paf::SurfaceRCPtr<paf::Surface> &, const vec4 &, const vec4 &, s32, s32);
}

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
    sce_paf_private_memset(unk24, 0, 0x24);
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

#if FW_VERSION == 100
struct BI { char b[0x88]; };
extern BI D_00019BE0[];
extern BI D_0001A4E8[];
extern char D_00019758[], D_00019778[], D_00019768[], D_00018158[], D_0002A578[];
namespace paf { class PhXmBar3 : public PhXmBar { public: void SetFocusIndex(int, int) __asm__("_ZN3paf7PhXmBar13SetFocusIndexEii"); void HideFade(float, float) __asm__("_ZN3paf7PhXmBar8HideFadeEff"); }; }
extern "C" void func_00009D58(Unk_D_0003089C *m) {
    s32 i;
    s32 j;
    m->xmbar->vfunc6C(0xFF0043, 1);
    BI *p = D_00019BE0;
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
    ((paf::PhXmBar3 *) m->xmbar)->SetFocusIndex(0, 2);
    ((paf::PhXmBar3 *) m->xmbar)->SetFocusIndex(1, 0);
    ((paf::PhXmBar3 *) m->xmbar)->SetFocusIndex(2, 0);
    ((paf::PhXmBar3 *) m->xmbar)->SetFocusIndex(3, 0);
    ((paf::PhXmBar3 *) m->xmbar)->SetFocusIndex(4, 1);
    ((paf::PhXmBar3 *) m->xmbar)->HideFade(0.0f, 0.0f);
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_00009D58);
#endif

#if FW_VERSION == 100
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
void func_0000A0A8(s32 m__) {
    Unk_D_0003089C *m_ = (Unk_D_0003089C *)m__;
    MgrA0A8 *m = (MgrA0A8 *)m_;
    s32 col;
    s32 item;
    if (m->unkC4 != 0) {
        col = m->unkC8;
        item = func_00016208(m_, m->unkCC, col);
        if (item == -0x3F2) {
            item = func_0000A620(m_, 0xB);
            col = 4;
        }
    } else if (m->unk90 & 0x100) {
        item = func_0000A620(m_, 8);
        col = 4;
    } else if (m->unk90 & 0x400) {
        item = func_0000A620(m_, 4);
        col = 3;
    } else if (m->unk90 & 0x200) {
        item = func_0000A620(m_, 1);
        col = 2;
    } else {
        item = func_0000A620(m_, 0xB);
        col = 4;
    }
    m->xmbar->Redraw(col, item);
    ((XmBarA0A8 *)m->xmbar)->vfuncB8(0, 0);
    if (m->unkC4 != 0) {
        if (func_00015B4C(m_) != 0) {
            m->xmbar->SetTimeout(0x6F, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00007AE4, 0);
        }
    } else if (m->unk90 & 0x400) {
    } else if (m->unk90 & 0x200) {
    } else {
        if (func_00015B4C(m_) != 0) {
            m->xmbar->SetTimeout(0x6F, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00007AE4, 0);
        }
    }
    m->unkC4 = 0;
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000A0A8);
#endif

#if FW_VERSION == 100
struct XmBar15950 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual void vfunc84(s32, s32, const vec4 &);
};
void func_00015950(Unk_D_0003089C *m) {
    for (s32 i = 0; i < m->xmbar->numColumns; i++) {
        {
            Str_0000F020 s(scePaf_BB3CBD19(m->view, D_00019778 + i * 64, -1));
            m->xmbar->vfuncB0(&s, (i << 24) | 0x27);
        }
        {
            vec4 c(1.0f, 1.0f, 1.0f, 1.0f);
            ((XmBar15950 *)m->xmbar)->vfunc84((i << 24) | 0x1A, 0x14, c);
        }
    }
    m->xmbar->UpdateItems(-1);
    func_0000C4DC(m);
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_00015950);
#endif

s32 func_00015A70(s32 arg0) {
    Unk_D_0003089C *m = (Unk_D_0003089C *)arg0;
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
    return ((VmBarItem *)(*it))->labels != 0;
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
    return ((VmBarItem *)(*it))->unk19;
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
    return ((VmBarItem *) *it)->unk19;
}

#if FW_VERSION == 100
struct XmColA548 { u8 pad[0x330]; s32 count; };
struct XmBarA548 {
    u8 pad0[0x334];
    s32 colCount;
    s32 curList;
    u8 pad33C[0x24];
    XmColA548 **cols;
    inline s32 GetItemCount(s32 col) {
        if (col >= 0 && col < colCount) return (*(XmColA548 **)((u32)cols + (col << 2)))->count;
        return -1;
    }
};
struct VshObjA548 {
    u8 pad0[0x60];
    XmBarA548 *bar;
    u8 pad64[0x70];
    VList lists[16];
};
static inline void advance_it(VListIter &it, s32 n) {
    for (; n > 0; n--) {
        it.node = it.node->next;
    }
}
extern "C" s32 func_0000A548(Unk_D_0003089C *arg0, s32 col, s32 idx) {
    VshObjA548 *self = (VshObjA548 *)arg0;
    if (col < 0 || col >= self->bar->colCount) return 0;
    if (idx < 0 || idx >= self->bar->GetItemCount(self->bar->curList)) return 0;
    if ((*(VList *)((char *)self->lists + ((col * 3) << 2))).count == 0) return 0;
    VListIter it = (*(VList *)((char *)self->lists + ((col * 3) << 2))).begin();
    advance_it(it, idx);
    if (it == (*(VList *)((char *)self->lists + ((col * 3) << 2))).end()) return 0;
    return ((u8 *)(*it))[0x18];
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000A548);
#endif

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

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_00018398);
#endif

#if FW_VERSION == 100
struct XmCol16208 { u8 pad[0x330]; s32 count; };
struct XmBar16208 {
    u8 pad0[0x334];
    s32 colCount;
    u8 pad338[0x28];
    XmCol16208 **cols;
    inline s32 GetItemCount(s32 col) {
        if (col >= 0 && col < colCount) return (*(XmCol16208 **)((u32)cols + (col << 2)))->count;
        return -1;
    }
};
struct VshObj16208 {
    u8 pad0[0x60];
    XmBar16208 *bar;
    u8 pad64[0x70];
    VList lists[16];
};
extern "C" s32 func_00016208(Unk_D_0003089C *arg0, s32 key, s32 col) {
    VshObj16208 *self = (VshObj16208 *)arg0;
    s32 ret = -1010;
    if (col < 0) {
        col = 0;
    } else if (col >= 5) {
        return -1;
    }
    s32 i = 0;
    for (VListIter it = self->lists[col].begin(); it != self->lists[col].end() && i < self->bar->GetItemCount(col); it++, i++) {
        if (((s32 *)(*it))[0] == key) {
            ret = i;
            break;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_00016208);
#endif

struct VmLabelEntry {
    char name[0x18];
    s32 unk18;
    s32 unk1C;
};

struct VmSubEntry {
    char name[0x24];
};

VmBarItem *func_0000A82C(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return (VmBarItem *)(*it);
}

s32 func_000163A0(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return ((VmBarItem *)(*it))->unk4;
}

s32 func_00016458(s32 arg0) {
    Unk_D_0003089C *m = (Unk_D_0003089C *)arg0;
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return ((VmBarItem *)(*it))->unk8;
}

s32 func_00016510(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return ((VmBarItem *)(*it))->unk14;
}

s32 func_000165C8(s32 arg0) {
    Unk_D_0003089C *m = (Unk_D_0003089C *)arg0;
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmLabelEntry *p = (VmLabelEntry *)((VmBarItem *)(*it))->labels;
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

s32 func_000166FC(Unk_D_0003089C *m, s32 v) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmLabelEntry *p = (VmLabelEntry *)((VmBarItem *)(*it))->labels;
    if (p == 0) {
        return -1;
    }
    for (s32 i = 0; i <= v; i++) {
        if (p[i].unk1C == -1) {
            return -1;
        }
    }
    return ((VmLabelEntry *)((VmBarItem *)(*it))->labels)[v].unk1C;
}

s32 func_00016814(Unk_D_0003089C *m, s32 v) {
    if (m->CurList().count == 0) {
        return -1;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmLabelEntry *p = (VmLabelEntry *)((VmBarItem *)(*it))->labels;
    if (p == 0) {
        return -1;
    }
    for (s32 i = 0; i <= v; i++) {
        if (p[i].unk1C == -1) {
            return -1;
        }
    }
    return ((VmLabelEntry *)((VmBarItem *)(*it))->labels)[v].unk18;
}

extern "C" s32 func_0001692C(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    VmSubEntry *p = (VmSubEntry *)((VmBarItem *)(*it))->unk10;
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
    return ((VmBarItem *)(*it))->labels;
}

extern "C" s32 func_00016AC4(Unk_D_0003089C *m) {
    if (m->CurList().count == 0) {
        return 0;
    }
    VListIter it = m->CurList().begin();
    for (s32 i = 0; it != m->CurList().end() && i < m->xmbar->GetFocusedItemIndex(-1); i++, it++) {
    }
    return ((VmBarItem *)(*it))->unk10;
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
    return path.Append(name, sce_paf_private_strlen(name));
}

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

// symbol: func_000172DC

void func_000172DC(Unk_D_0003089C *m, s32 a, s32 b) {
    if (a < 0 || b < 0) {
        return;
    }
    m->unk28 = (a << 16) | b;
    InputDevice_PspPad_Lock();
    m->xmbar->SetInterval(0x70, 66.0f, func_0000B22C, &m->unk28);
}

void func_000174C0(Unk_D_0003089C *m, s32 col, s32 idx, void *item) {
    paf::PhXmBar *bar = m->xmbar;
    if (bar == 0) {
        return;
    }
    if (bar->numColumns < col) {
        return;
    }
    s32 n = col >= 0 && col < bar->numColumns ? (*(paf::PhXmBar **) ((u8 *) bar->columns + (col << 2)))->unk330 : -1;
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

#if FW_VERSION == 100
struct PhEv2 { void *vptr; u8 pad[0x1C]; };
extern "C" void func_0000BEB0(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *);
void evinit(PhEv2 *) __asm__("_ZN3paf7PhEventC1Ev");
namespace paf { class PhXmBar2 : public PhXmBar { public: void IconSize(int, int, const vec4 &, float, float) __asm__("_ZN3paf7PhXmBar8IconSizeEiiRK4vec4ff"); }; }
extern "C" s32 func_0000D60C(void);
void gFE40(paf::PhWidget *, PhEv2 *, s32) __asm__("func_0000FE40");
void gEA7C(paf::PhWidget *, PhEv2 *, s32) __asm__("func_0001EA7C");
extern "C" void func_0000B860(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *);
struct CInfo { void DeleteMotion(float, float) __asm__("_ZN3vsh11ContentInfo12DeleteMotionEff"); };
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
    PhEv2 ev;
    evinit(&ev);
    if (m->unk70) {
        ((CInfo *) m->unk70)->DeleteMotion(200.0f, 0.0f);
    }
    if (m->unk70) {
        sceVshCommonGui_4016357A(m->unk70, 0.0f, 180.0f);
    }
    w = (paf::PhWidget *) m->view->PageRoot(D_0002A66C);
    if (w && *(s32 *) m->unk24 == 0) {
        gFE40(w, &ev, 0);
    } else {
        w = (paf::PhWidget *) m->view->PageRoot(D_0002A678);
        if (w && *(s32 *) m->unk24 == 0) {
            gEA7C(w, &ev, 0);
        }
    }
    if (m->disc.unk4 & 0x20) {
        ((paf::PhXmBar2 *) m->xmbar)->IconSize(2, func_00016208(m, 0xB, 2), vec4(10.0f, 10.0f, 0, 0), 200.0f, 0.0f);
        m->xmbar->CloseOff(2, func_00016208(m, 0xB, 2), 80.0f, 0.0f);
    }
    if (m->disc.unk4 & 0x40) {
        ((paf::PhXmBar2 *) m->xmbar)->IconSize(3, func_00016208(m, 0xE, 3), vec4(0, 0, 0, 0), 200.0f, 0.0f);
        m->xmbar->CloseOff(3, func_00016208(m, 0xE, 3), 80.0f, 0.0f);
    }
    if (m->disc.unk4 & 0x10) {
        ((paf::PhXmBar2 *) m->xmbar)->IconSize(4, func_00016208(m, 0x12, 4), vec4(0, 0, 0, 0), 200.0f, 0.0f);
        m->xmbar->CloseOff(4, func_00016208(m, 0x12, 4), 80.0f, 0.0f);
    }
    ((paf::PhXmBar2 *) m->xmbar)->IconSize(4, func_00016208(m, 0x14, 4), vec4(0, 0, 0, 0), 200.0f, 0.0f);
    int r = ((int (*)(s32)) ((struct { void *pad[11]; void (*f)(s32); } *) m->unkBC)->f)(1);
    m->xmbar->SetTimeout(0x72, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000B860, m);
    ev.vptr = &D_0002A540;
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000B560);
#endif

INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000B860);

#if FW_VERSION == 100
extern u8 D_0001A130[];
extern u8 D_0001A240[];
extern u8 D_0001A3D8[];
extern u8 D_0001A5F8[];
extern "C" void func_000184DC(Unk_D_0003089C *m) {
    if (!m->unk11E) {
        *(bool *)&m->unk11E = true;
        func_000174C0(m, 1, ((XmBar16208 *)m->xmbar)->GetItemCount(1), D_0001A130);
        func_000174C0(m, 2, ((XmBar16208 *)m->xmbar)->GetItemCount(2), D_0001A240);
        func_000174C0(m, 3, ((XmBar16208 *)m->xmbar)->GetItemCount(3), D_0001A3D8);
        func_000174C0(m, 4, ((XmBar16208 *)m->xmbar)->GetItemCount(4), D_0001A5F8);
    }
    func_0000C4DC(m);
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_000184DC);
#endif

#if FW_VERSION == 100
void func_0000BCA8(Unk_D_0003089C *m) {
    paf::PhWidget *w;
    if (m->unk11E == 0) {
        return;
    }
    if (func_0000D60C() == 0) {
        *(u8 *) &m->unk74 = 1;
        return;
    }
    *(u8 *) &m->unk74 = 0;
    PhEv2 ev;
    evinit(&ev);
    w = (paf::PhWidget *) m->view->PageRoot(D_0002A66C);
    if (w && *(s32 *) m->unk24 == 1) {
        gFE40(w, &ev, 0);
    } else {
        w = (paf::PhWidget *) m->view->PageRoot(D_0002A678);
        if (w && *(s32 *) m->unk24 == 1) {
            gEA7C(w, &ev, 0);
        }
    }
    {
        ((paf::PhXmBar2 *) m->xmbar)->IconSize(1, func_00016208(m, 10, 1), vec4(0, 0, 0, 0), 200.0f, 0.0f);
        ((paf::PhXmBar2 *) m->xmbar)->IconSize(2, func_00016208(m, 12, 2), vec4(0, 0, 0, 0), 200.0f, 0.0f);
        ((paf::PhXmBar2 *) m->xmbar)->IconSize(3, func_00016208(m, 15, 3), vec4(0, 0, 0, 0), 200.0f, 0.0f);
        ((paf::PhXmBar2 *) m->xmbar)->IconSize(4, func_00016208(m, 19, 4), vec4(0, 0, 0, 0), 200.0f, 0.0f);
    }
    {
        struct BCI { void *pad[11]; void (*f2C)(s32); };
        int r = ((int (*)(s32)) ((BCI *) m->unkBC)->f2C)(1);
    }
    m->xmbar->SetTimeout(0x73, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000BEB0, m);
    m->unk11E = 0;
    ev.vptr = &D_0002A540;
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000BCA8);
#endif

#if FW_VERSION == 100
typedef VListIter (*VListEraseFn)(VList *, VListIter);
struct SubBC_BEB0 {
    u8 pad[0x2C];
    void (*fn2C)(s32);
};
struct MgrBEB0 {
    u8 pad0[0x54];
    u8 unk54;
    u8 pad55[0xB];
    paf::PhXmBar *xmbar;
    u8 pad64[0x58];
    SubBC_BEB0 *unkBC;
    u8 padC0[0x14];
    VList lists[5];
};
extern "C" void func_0000BEB0(paf::PhWidget *, paf::PhTimer *, s32, Unk_D_0003089C *m_) {
    MgrBEB0 *m = (MgrBEB0 *)m_;
    VListIter it(0);
    m->xmbar->DeleteItem(1, func_00016208(m_, 0xA, 1), 0.0f);
    it = m->lists[1].begin();
    while (it != m->lists[1].end()) {
        if (*(s32 *)(*it) == 0xA) {
            ((VListEraseFn)func_0000F22C)(&m->lists[1], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(2, func_00016208(m_, 0xC, 2), 0.0f);
    it = m->lists[2].begin();
    while (it != m->lists[2].end()) {
        if (*(s32 *)(*it) == 0xC) {
            ((VListEraseFn)func_0000F22C)(&m->lists[2], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(3, func_00016208(m_, 0xF, 3), 0.0f);
    it = m->lists[3].begin();
    while (it != m->lists[3].end()) {
        if (*(s32 *)(*it) == 0xF) {
            ((VListEraseFn)func_0000F22C)(&m->lists[3], it);
            break;
        }
        it++;
    }
    m->xmbar->DeleteItem(4, func_00016208(m_, 0x13, 4), 0.0f);
    it = m->lists[4].begin();
    while (it != m->lists[4].end()) {
        if (*(s32 *)(*it) == 0x13) {
            ((VListEraseFn)func_0000F22C)(&m->lists[4], it);
            break;
        }
        it++;
    }
    if (m->unk54 != 0) {
        (*(paf::PhXmList **)((u8 *)m->xmbar->columns + (m->xmbar->curList << 2)))->BlinkStart(80.0f);
    }
    m->unkBC->fn2C(0);
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000BEB0);
#endif

#if FW_VERSION == 100
struct BarItemC128 {
    s32 type;
    u8 pad4[0x14];
    u8 unk18;
    u8 pad19;
    char tex1A[0x18];
    char tex32[0x18];
    char tex4A[0x18];
    char label62[0x18];
};
struct XmBarC128 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual s32 vfunc6C(s32, s32);
};
extern char D_0002A688[];
extern char D_0002A694[];
void func_0000C128(Unk_D_0003089C *m, s32 col, s32 idx, void *item_) {
    if (m->xmbar == 0) return;
    if (col > m->xmbar->numColumns) return;
    if (idx > ((XmBar16208 *)m->xmbar)->GetItemCount(col)) return;
    if (m->view == 0) return;
    BarItemC128 *item = (BarItemC128 *)item_;
    if (item_ == 0) {
        VListIter it = (*(VList *)((char *)m->lists + ((col * 3) << 2))).begin();
        advance_it(it, idx);
        item = (BarItemC128 *)(*it);
    }
    if (item->unk18 != 0) {
        ((XmBarC128 *)m->xmbar)->vfunc6C((col << 24) | (idx << 16) | 0x30, 2);
        m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A688), (col << 24) | (idx << 16) | 0xA);
        m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A694), (col << 24) | (idx << 16) | 0xB);
    } else {
        ((XmBarC128 *)m->xmbar)->vfunc6C((col << 24) | (idx << 16) | 0x30, 1);
    }
    m->xmbar->SetTexture(m->view->GetTexture(item->tex1A), (col << 24) | (idx << 16));
    m->xmbar->SetTexture(m->view->GetTexture(item->tex32), (col << 24) | (idx << 16) | 0xE);
    m->xmbar->SetTexture(m->view->GetTexture(item->tex4A), (col << 24) | (idx << 16) | 0x7);
    if (item->type == 0x14) {
        Str_0000F020 s(*(const u16 **)((u8 *)m + 0xA8));
        m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x4);
    } else {
        Str_0000F020 s(scePaf_BB3CBD19(m->view, item->label62, -1));
        m->xmbar->vfuncB0(&s, (col << 24) | (idx << 16) | 0x4);
    }
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000C128);
#endif

#if FW_VERSION == 100
extern const char D_0002A6A4[];
extern const u16 D_0002A6B8[];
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
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000C4DC);
#endif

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

#if FW_VERSION == 100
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
extern "C" void sceVshCommonGui_1A6F3382(void *, const Str_0000F020 &, s32, void *, s32, s32, void *);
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
extern "C" void func_0000C7D8(void *m_, s32 err, s32) {
    MgrC7D8 *m = (MgrC7D8 *)m_;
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
    sceVshCommonGui_1A6F3382(w, Str_0000F020(scePaf_BB3CBD19(m->unkD0, name.buf, -1)), 2, (void *)func_0000C99C, 0, 0, m_);
    vsh::SetButtonNavigationString_Back((const wchar_t *)scePaf_BB3CBD19(m->view, D_0002A718, -1));
    vsh::ShowButtonNavigation_Back(true);
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000C7D8);
#endif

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

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_00018484);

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
    temp_v0 = M2C_FIELD(arg0, s32 *, (0xC0 + LAYOUT_150_P632 + LAYOUT_152_P4));
    if (temp_v0 != 0) {
        var_v1 = ((VmMainC0 *) temp_v0)->GetFlag(arg1);
    }
    return var_v1;
}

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

void func_0000CABC(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        func_0000CA04((Unk_D_0003089C *) arg0);
    }
    func_0000CAFC((s32) arg0);
}

#if FW_VERSION == 100
struct MiconACAFC {
    void *ptr;
    MiconACAFC(s32 p) { func_0000EFE0((s32 *)this, p); }
    ~MiconACAFC() {
        if (ptr != NULL) {
            ((paf::MiconPointee *)ptr)->Release();
        }
    }
};

struct MiconBCAFC {
    void *ptr;
    MiconBCAFC(s32 p) { func_0000F000((s32 *)this, p); }
    ~MiconBCAFC() {
        if (ptr != NULL) {
            ((paf::MiconPointee *)ptr)->Release();
        }
    }
};

struct C0CAFC {
    u8 pad0[0x18];
    paf::SurfaceRCPtr<paf::Surface> f18;
    paf::SurfaceRCPtr<paf::Surface> f1C;
    paf::SurfaceRCPtr<paf::Surface> f20;
    MiconACAFC f24;
    MiconBCAFC f28;
};

struct BCCAFC {
    u8 pad0[0x28];
    Str_0000F020 (*f28)(void);
};

struct ContentCAFC {
    u8 pad0[0x24];
    s32 f24;
    s32 f28;
};

namespace vsh {
struct ContentInfo {
    void InitPos();
};
}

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

void sceVshCommonGui_C4D809CB(void *, const MiconACAFC &, s32);
void sceVshCommonGui_72C75A14(void *, const MiconBCAFC &);
void sceVshCommonGui_566AA22F(void *, const paf::SurfaceRCPtr<paf::Surface> &, s32);
void sceVshCommonGui_B97EAE7A(void *, const Str_0000F020 &, s32);
void scePaf_78192717(void *, s32, s32, s32, float, float);
}

void func_0000CAFC(Unk_D_0003089C *m) {
    func_0000CA04(m);
    if (m->unk70 != NULL) {
        ((vsh::ContentInfo *)m->unk70)->InitPos();
    }
    s32 a0 = *(s32 *)((u8 *)m + 0xA0);
    s32 a4 = *(s32 *)((u8 *)m + 0xA4);
    s32 lim = a0;
    lim <?= a4;
    s32 ver;
    sceVshCommonUtil_5A3449D5(&ver);
    if (ver < lim && ver != 0) {
        sceVshCommonGui_C4D809CB(m->unk70, MiconACAFC(0), 0);
        sceVshCommonGui_72C75A14(m->unk70, MiconBCAFC(0));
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
            sceVshCommonGui_C4D809CB(m->unk70, ((C0CAFC *)m->unkC0)->f24, 1);
            sceVshCommonGui_72C75A14(m->unk70, ((C0CAFC *)m->unkC0)->f28);
            break;
        case 2:
            sceVshCommonGui_C4D809CB(m->unk70, ((C0CAFC *)m->unkC0)->f24, 0);
            sceVshCommonGui_72C75A14(m->unk70, ((C0CAFC *)m->unkC0)->f28);
            break;
        case 1:
        default:
            sceVshCommonGui_C4D809CB(m->unk70, MiconACAFC(0), 0);
            sceVshCommonGui_72C75A14(m->unk70, MiconBCAFC(0));
            break;
        }
        sceVshCommonGui_566AA22F(m->unk70, ((C0CAFC *)m->unkC0)->f18, 0);
        sceVshCommonGui_566AA22F(m->unk70, ((C0CAFC *)m->unkC0)->f1C, 1);
        sceVshCommonGui_566AA22F(m->unk70, ((C0CAFC *)m->unkC0)->f20, 2);
        sceVshCommonGui_566AA22F(m->unk70, m->unk5C->GetTexture(D_0002A960), 3);
        sceVshCommonGui_566AA22F(m->unk70, m->unk5C->GetTexture(D_0002A970), 5);
        if (((C0CAFC *)m->unkC0)->f1C.ptr == NULL && ((C0CAFC *)m->unkC0)->f18.ptr == NULL) {
            sceVshCommonGui_566AA22F(m->unk70, m->unk5C->GetTexture(D_0002A688), 6);
            sceVshCommonGui_566AA22F(m->unk70, m->unk5C->GetTexture(D_0002A694), 7);
            sceVshCommonGui_B97EAE7A(m->unk70, ((BCCAFC *)m->unkBC)->f28(), 8);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020(scePaf_BB3CBD19(m->view, D_0002A980, -1)), 9);
        } else {
            sceVshCommonGui_566AA22F(m->unk70, paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 6);
            sceVshCommonGui_566AA22F(m->unk70, paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 7);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *)NULL), 8);
            sceVshCommonGui_B97EAE7A(m->unk70, Str_0000F020((const u16 *)NULL), 9);
        }
    }
    sceVshCommonGui_1BCCB74A(m->unk70, 150.0f, 0.0f);
    ContentCAFC *c = (ContentCAFC *)m->unk70;
    if (c->f28 == 2 || c->f24 == 0x1000) {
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
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000CAFC);
#endif

#if FW_VERSION == 100
extern char D_0002A9A4[];
extern char D_0002A688[];
extern char D_0002A694[];
struct XmBarD354 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual s32 vfunc6C(s32, s32);
};
void func_0000D354(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;
    s32 item = m->xmbar->GetFocusedItemIndex(-1);
    ((XmBarD354 *)m->xmbar)->vfunc6C((col << 24) | (item << 16) | 0x30, 2);
    {
        Str_0000F020 s(scePaf_BB3CBD19(m->view, D_0002A9A4, -1));
        m->xmbar->vfuncB0(&s, (col << 24) | (item << 16) | 0x4);
    }
    m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A688), (col << 24) | (item << 16) | 0xA);
    m->xmbar->SetTexture(m->unk5C->GetTexture(D_0002A694), (col << 24) | (item << 16) | 0xB);
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000D354);
#endif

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

void func_0000D5B0(Unk_D_0003089C *m) {
    if (m->unk70 != NULL && m->unk11C != 0) {
        sceVshCommonGui_4016357A(m->unk70, 80.0f, 0.0f);
    }
}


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

INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000D60C);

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

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0001855C);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/vshmain_c2", D_000185BC);
#endif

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

void func_0000D844(Unk_D_0003089C *m) {
    s32 col = m->xmbar->curList;

    m->unk30 = (col << 16) | func_0000A82C(m)->unk0;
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

#if FW_VERSION == 100
extern const char D_000184BC[];
extern const char D_0002A9C0[];
extern const char D_0002A9E0[];
extern const char D_0002A9F4[];
extern const char D_0002AA0C[];
extern "C" s32 sceVshCommonUtil_EE5869D8(VmSfo *, const char *, s32 *, s32);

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
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000D93C);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000DB34);
#endif

void func_0000DC08(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x11E) = 0;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}

INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000DC28);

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

void func_0000DD94(void *arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, (0xC0 + LAYOUT_150_P632 + LAYOUT_152_P4));
    if (temp_s0 != 0) {
        func_0001C8D4(temp_s0);
        operator delete((void *) (temp_s0));
        M2C_FIELD(arg0, s32 *, (0xC0 + LAYOUT_150_P632 + LAYOUT_152_P4)) = 0;
    }
}

#if FW_VERSION == 100
extern const char D_0002AA1C[];
extern const char D_0002AA2C[];
extern const char D_0002AA3C[];
extern const char D_0002AA48[];
extern const char D_0002AA4C[];
extern "C" Str_00003E3C func_0000B058(Unk_D_0003089C *, const char *);
extern "C" s32 func_0000E85C(void *, s32, Str_00003E3C, s32);
extern "C" s32 func_0000ECAC(void *, s32, Str_00003E3C, s32);
struct UnkC0_DDE0 {
    u8 pad0[0x10];
    u8 loaded[8];
};
struct MgrDDE0 {
    u8 pad0[0x34];
    s32 unk34;
    u8 pad38[0x88];
    UnkC0_DDE0 *unkC0;
};
extern "C" s32 func_0000DDE0(Unk_D_0003089C *m_, s32 slot, s32 maxSize) {
    MgrDDE0 *m = (MgrDDE0 *)m_;
    if (m->unk34 == 3) {
        m->unkC0->loaded[slot] = 0;
        return -1;
    }
    Str_00003E3C path;
    switch (slot) {
    case 0: path = func_0000B058(m_, D_0002AA1C); break;
    case 1: path = func_0000B058(m_, D_0002AA2C); break;
    case 2: path = func_0000B058(m_, D_0002AA3C); break;
    case 4: path = func_0000B058(m_, D_0002AA48); break;
    case 5: path = func_0000B058(m_, D_0002AA4C); break;
    default: return -1;
    }
    switch (slot) {
    case 0:
    case 1:
    case 2:
        return func_0000E85C(m->unkC0, slot, path, maxSize);
    case 4:
    case 5:
        if (m->unk34 == 1) {
            m->unkC0->loaded[slot] = 0;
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
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000DDE0);
#endif

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AAD4);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AAEC);

INCLUDE_RODATA("nonmatchings/vshmain_c2", D_0002AB04);

#if FW_VERSION == 100
extern char D_0002AAD4[];
extern char D_0002AAEC[];
extern char D_0002AB04[];
struct UnkC0_DFEC {
    u8 pad0[0x10];
    u8 loaded[8];
    paf::SurfaceRCPtr<paf::Surface> surf18;
    paf::SurfaceRCPtr<paf::Surface> surf1C;
    paf::SurfaceRCPtr<paf::Surface> surf20;
    paf::MiconRCPtr<Mp_000094E4> mp24;
    paf::MiconRCPtr<Mp_00009514> mp28;
};
struct MgrDFEC {
    u8 pad0[0x5C];
    paf::View *view;
    paf::PhXmBar *xmbar;
    u8 pad64[0x5C];
    UnkC0_DFEC *unkC0;
};
extern "C" s32 func_0000DFEC(Unk_D_0003089C *m_, s32 slot) {
    MgrDFEC *m = (MgrDFEC *)m_;
    switch (slot) {
    case 0:
        m->unkC0->surf18 = 0;
        break;
    case 1:
        m->unkC0->surf1C = 0;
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
        m->unkC0->surf20 = tex;
        break;
    }
    case 4:
        m->unkC0->mp24 = 0;
        break;
    case 5:
        m->unkC0->mp28 = 0;
        break;
    default:
        return -1;
    }
    m->unkC0->loaded[slot] = 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0000DFEC);
#endif

s32 func_0000E1AC(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_0000E204(arg0, 4);
    return (temp_s0 + func_0000E204(arg0, 5)) <= 0x7D000;
}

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
        if (__builtin_expect(r == (s32) st.st_size, 1)) {
            sceIoClose(fd);
            *outSize = (s32) st.st_size;
            return buf;
        }
    }
    sce_paf_private_free(buf);
    return 0;
}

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

#if FW_VERSION == 100
extern "C" void _ZN3paf12MiconPointee7ReleaseEv(void *);
struct MiconPtr_1C788 {
    void *p;
    ~MiconPtr_1C788() { if (p) _ZN3paf12MiconPointee7ReleaseEv(p); }
};
struct Obj_1C788 {
    s32 f0;
    void *f4;
    void *f8;
    void *fC;
    s32 f10;
    s32 f14;
    paf::SurfaceRCPtr<paf::Surface> s18;
    paf::SurfaceRCPtr<paf::Surface> s1C;
    paf::SurfaceRCPtr<paf::Surface> s20;
    MiconPtr_1C788 m24;
    MiconPtr_1C788 m28;
    __attribute__((always_inline)) ~Obj_1C788() {
        func_0001CA20((s32)this);
        if (f4) sce_paf_private_free(f4);
        if (f8) sce_paf_private_free(f8);
        if (fC) sce_paf_private_free(fC);
    }
};
extern "C" void func_0001C788(Obj_1C788 *self) {
    self->~Obj_1C788();
}
M2C_UNK func_0001C8D4(s32 arg0) {
    ((Obj_1C788 *)arg0)->~Obj_1C788();
}
#else
INCLUDE_ASM("nonmatchings/vshmain_c2", func_0001C788);

INCLUDE_ASM("nonmatchings/vshmain_c2", func_0001C8D4);
#endif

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

s32 VmMainC0::GetFlag(s32 i) {
    s32 r;

    switch (i) {
    case 0:
        return this->flags[0];
    case 1:
        return this->flags[1];
    case 2:
        return this->flags[2];
    case 4:
        return this->flags[4];
    case 5:
        return this->flags[5];
    case 6:
        r = 0;
        if (GetFlag(0) && GetFlag(1) && GetFlag(2) && GetFlag(4) && GetFlag(5)) {
            r = 1;
        }
        return r;
    }
    return 0;
}

/* padding after the float pool, then the offset-to-top/typeinfo words of the next object's data-only vtable (D_0002ABD0 - 8) */
__asm__(".pushsection .rodata.cst4,\"aM\",@progbits,4\n.word 0, 0, 0\n.popsection\n");
#endif
