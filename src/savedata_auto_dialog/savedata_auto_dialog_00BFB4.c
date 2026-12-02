/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000BFB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C088);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C130);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C1B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C2A0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C378);

#if FW_VERSION == 100
Class_0001FFD8::Class_0001FFD8() {
    unk4.Clear();
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C3DC);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C41C);
#endif

Class_0001FFD8::~Class_0001FFD8() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_0000E2CC(temp_s0);
    func_0000E264(temp_s0);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C524);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C5D0);

Class_0001FFC8::Class_0001FFC8(s32 arg1) {
    this->unk4 = arg1;
    func_0000C6AC((s32) this);
}

Class_0001FFC8::~Class_0001FFC8() {
}

s32 func_0000C6AC(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return -1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C6BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C82C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C904);

void func_0000CA7C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((Str_00003AAC *) (&sp0))->~Str_00003AAC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_00003AAC *) (&sp0))->~Str_00003AAC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (-1))))));
    ((Str_00003AAC *) (&sp0))->~Str_00003AAC();
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000CAE4);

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

void func_0000CC40(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000CC48);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000CF50);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FE90);

__asm__(".globl _ZTV14Class_0001FE90\n_ZTV14Class_0001FE90 = D_0001FE90 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FEA0);

__asm__(".globl _ZTV14Class_0001FEA0\n_ZTV14Class_0001FEA0 = D_0001FEA0 - 8\n");

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000CFE4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000D468);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001AD3C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FED4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FEDC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FEE4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FEF4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FF08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FF1C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FF30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FF44);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FF58);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FF60);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FF68);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FF7C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FF94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FFB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000D534);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000D694);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000D718);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000D86C);

void func_0000DA54(s32 arg0, void **arg1, s32 arg2) {
    void *sp0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    {
        paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) (0));
        temp_s2 = arg2 << 0x10;
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2 | 1);
    }
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FEE4));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2);
    }
    temp_s0 = temp_s2 | 7;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FEF4));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0);
    }
    temp_s0_2 = temp_s2 | 0xE;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0_2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FF08));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0_2);
    }
}

void func_0000DC6C(s32 arg0, void **arg1, s32 arg2) {
    void *sp0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    {
        paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) (0));
        temp_s2 = arg2 << 0x10;
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2 | 1);
    }
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FF1C));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2);
    }
    temp_s0 = temp_s2 | 7;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FF30));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0);
    }
    temp_s0_2 = temp_s2 | 0xE;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0_2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FF44));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0_2);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000DE84);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E0B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E180);

Arr_0000E254::Arr_0000E254(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E264);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E2CC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E348);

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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E544);

template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

#if FW_VERSION == 100
Class_00020010::Class_00020010() {
    Init();
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E67C);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E6B4);
#endif

Class_00020010::~Class_00020010() {
    func_0000E834(this);
}

void func_0000E7A4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    sce_paf_private_memset(arg0 + 0xA20, 0, 0x10);
    func_0000E7E0(arg0);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E7E0);

void func_0000E834(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0xA34 + LAYOUT_102_P16));
    if (temp_v0 != 0) {
        func_0000A734(temp_v0);
        M2C_FIELD(arg0, s32 *, (0xA34 + LAYOUT_102_P16)) = 0;
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E870);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E900);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000E95C);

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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000EA3C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FFC8);

__asm__(".globl _ZTV14Class_0001FFC8\n_ZTV14Class_0001FFC8 = D_0001FFC8 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FFD8);

__asm__(".globl _ZTV14Class_0001FFD8\n_ZTV14Class_0001FFD8 = D_0001FFD8 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_0001FFE0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000EB0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000EB74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00007824);

void Class_00020010::Print() {
    sce_paf_private_printf("CFileSd\n");
}

Class_000200B8_2::Class_000200B8_2(s32 arg1, s32 arg2) : Class_0001FEA0(arg1) {
    _ZN3paf12SurfaceRCPtrINS_7SurfaceEEC1EPS1_((s32*) ((u8 *) this + 0x24), 0);
    this->unk28 = arg2;
    this->unk1C = 0;
    func_0000EE7C((s32) this);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", _ZN16Class_000200B8_2D2Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", _ZN16Class_000200B8_2D1Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", _ZN16Class_000200B8_2D0Ev);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_00020008);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_00020010);

__asm__(".globl _ZTV14Class_00020010\n_ZTV14Class_00020010 = D_00020010 - 8\n");

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000EE7C);

void func_0000EF10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000EF18);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000EFD4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000F0B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000F198);

#if FW_VERSION == 100
Class_00020098::Class_00020098() : unk18(0) {
    func_0000F678(this, 0, 0);
    unk4 = -1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000F288);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000F2E4);
#endif

Class_00020098::Class_00020098(s32 owner, s32 arg2) : unk18(0) {
    unk4 = -1;
    this->owner = owner;
    func_0000F678(this, owner, arg2);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", _ZN14Class_00020098D2Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", _ZN14Class_00020098D1Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", _ZN14Class_00020098D0Ev);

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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000F6C0);

void func_0000F76C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000F774);

s32 func_0000F860(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000F868);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000F9C0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_00020030);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_00020050);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_00020068);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000FA24);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000FA7C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000FAB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000FBC8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000FC80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000FCE4);

s32 func_0000FD48(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000FD50);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000FDE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000FEA0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000FEA8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000FECC);

VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->next = node;
    this->head->prev = this->head;
}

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

Class_000200D0::Class_000200D0(s32 n) : Class_000201C8(n), unk30(-1), unk34(0) {
}

Class_000201C8::~Class_000201C8() {
    func_00010458((s32) ((u8 *) (u8 *) this + 0x20));
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_000101B4);

s32 func_000101F8(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    return 0;
}

s32 func_00010218(s32 arg0, s32 arg1) {
    func_00010DB8(arg0, arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00010238);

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

s32 func_00010374(s32 arg0) {
    return ((Vec12 *) (arg0 + 0x20))->back().unk0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00010398);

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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00010458);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_000104D4);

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

#if FW_VERSION == 100
Class_00020138::Class_00020138() : unk14(0), unk18(0), unk1C(0), unk24(0), unk50(0), unk51(0), unk52(0) {
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", _ZN14Class_00020138C2Ev);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", _ZN14Class_00020138C1Ev);
#endif

#if FW_VERSION == 100
Class_00020138::~Class_00020138() {
    Release();
    delete unk28;
    delete unk30;
    delete unk18;
    unk1C->mC();
    delete unk1C;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", _ZN14Class_00020138D2Ev);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", _ZN14Class_00020138D1Ev);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", _ZN14Class_00020138D0Ev);
#endif

void func_00010930(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        func_0000A358(temp_v0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {

    } else {
        func_0000AD20(M2C_FIELD(arg0, s32 *, 0x18), arg1);
    }
    ((paf::PhHandler *) (arg1))->paf::PhHandler::SetCallBack(0x2000B, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_000109B4), (void*) (arg0));
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_000109B4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00010A34);

s32 func_00010BE4(s32 arg0) {
    return 1;
}

#if FW_VERSION == 100
Class_000201C8::Class_000201C8(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00010BEC);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00010C5C);
#endif

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_00020098);

__asm__(".globl _ZTV14Class_00020098\n_ZTV14Class_00020098 = D_00020098 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_000200B8);

__asm__(".globl _ZTV16Class_000200B8_2\n_ZTV16Class_000200B8_2 = D_000200B8 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_000200D0);

__asm__(".globl _ZTV14Class_000200D0\n_ZTV14Class_000200D0 = D_000200D0 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_00020128);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00BFB4", D_00020138);

__asm__(".globl _ZTV14Class_00020138\n_ZTV14Class_00020138 = D_00020138 - 8\n");

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00010CCC);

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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00010DB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00010E04);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00010F10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00010FD4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00011118);

VStrArray::VStrArray(const VAlloc &) : data(NULL), count(0), capacity(0) {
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

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_00011308);

Class_000201C8_2::~Class_000201C8_2() {
    func_00010458((s32) ((u8 *) this + 0x20));
}
#endif
