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

s32 func_00010458(s32 arg0) {
    SuArrM *a = (SuArrM *) arg0;
    if (a->data != 0) {
        s32 i = a->count - 1;
        if (i < 0) {
            sce_paf_private_free2(a->data);
        } else {
            for (i = a->count - 1; i >= 0; i--) {
                a->data[i].~Str_0000053C();
            }
            sce_paf_private_free2(a->data);
        }
    }
}

s32 func_000104D4(s32 arg0) {
    SuArrM *a = (SuArrM *) arg0;
    if (a->data != 0) {
        if (a->count <= 0) {
            sce_paf_private_free2(a->data);
        } else {
            for (s32 i = 0; i < a->count; i++) {
                a->data[i].~Str_0000053C();
            }
            sce_paf_private_free2(a->data);
        }
        a->data = 0;
        a->count = 0;
        a->capacity = 0;
    }
}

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

Class_00020138::Class_00020138() : unk14(0), unk18(0), unk1C(0), unk24(0), unk50(0), unk51(0), unk52(0) {
}

Class_00020138::~Class_00020138() {
    Release();
    delete unk28;
    delete unk30;
    delete unk18;
    unk1C->mC();
    delete unk1C;
}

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

void func_000109B4(paf::PhWidget *w, paf::PhEvent *e, void *o)
{
    if (M2C_FIELD(o, s32 *, 0x18) != 0) {
        ((void (*)(s32, void *, void *)) func_0000AD70)(M2C_FIELD(o, s32 *, 0x18), w, e);
    }
    if (M2C_FIELD(o, s32 *, 0x14) != 0) {
        ((void (*)(s32, void *, void *)) func_0000A3D4)(M2C_FIELD(o, s32 *, 0x14), w, e);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010A34);

s32 func_00010BE4(s32 arg0) {
    return 1;
}

Class_000201C8::Class_000201C8(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020098);

__asm__(".globl _ZTV14Class_00020098\n_ZTV14Class_00020098 = D_00020098 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_000200B8);

__asm__(".globl _ZTV16Class_000200B8_2\n_ZTV16Class_000200B8_2 = D_000200B8 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_000200D0);

__asm__(".globl _ZTV14Class_000200D0\n_ZTV14Class_000200D0 = D_000200D0 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020128);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020138);

__asm__(".globl _ZTV14Class_00020138\n_ZTV14Class_00020138 = D_00020138 - 8\n");

void func_00010CCC(void *arg0, s32 arg1) {
    s32 *o = (s32 *) arg0;

    o[1] = arg1;
    o[2] = paf::View::Find("system_plugin");
    if (o[2] != 0) {
        o[4] = (s32) ((paf::View *) o[2])->GetInterface(1);
    }
    o[3] = paf::View::Find("topmenu_plugin");
    if (o[3] != 0) {
        o[5] = (s32) ((paf::View *) o[3])->GetInterface(1);
    }
    o[6] = (s32) *(void **) (o[1] + 0x50);
    o[7] = 0;
    func_000104D4((s32) (o + 8));
}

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

s32 func_00010DB8(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)((void *) arg0);
    (**M2C_FIELD(arg0, void (***)(s32), 0x14))(arg1);
    return 0;
}

#if FW_VERSION == 100
s32 func_00010E04(s32 a0, s32 a1) {
    Class_000201C8 *self = (Class_000201C8 *) a0;
    const char *page = (const char *) a1;
    VStrArray *a = &self->unk20;
    s32 root;

    if (a->count == 0) {
        Str_0000053C s;
        ((VStr *) &s)->Assign(page);
        a->PushBack(*(VStr *) &s);
    } else {
        VStr *top = self->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            Str_0000053C s;
            ((VStr *) &s)->Assign(page);
            a->PushBack(*(VStr *) &s);
        }
    }
    ((paf::View *) self->unk4)->PageOpen(page, 0, 0);
    root = ((paf::View *) self->unk4)->PageRoot(page);
    if (root != 0) {
        self->unk1C = root;
        ((paf::View *) self->unk4)->PageActivate(page);
    } else {
        VStr *top = self->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            func_00011294(a);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010E04);
#endif

#if FW_VERSION == 100
s32 func_00010F10(s32 a0) {
    Class_000201C8 *self = (Class_000201C8 *) a0;
    VStrArray *a = &self->unk20;

    if ((u32) a->count < 2) {
        (*(s32 (***)(Class_000201C8 *, s32)) self)[5](self, 2);
    } else {
        VStr *top = self->unk20.data + a->count;
        const char *name;
        s32 page;

        ((paf::View *) self->unk4)->PageClose(top[-1].buf);
        func_00011294(a);
        VStr *top2 = self->unk20.data + a->count;
        name = top2[-1].buf;
        page = ((paf::View *) self->unk4)->PageRoot(name);
        if (__builtin_expect(page != 0, 1)) {
            self->unk1C = page;
            ((paf::View *) self->unk4)->PageActivate(name);
        } else {
            self->unk1C = 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010F10);
#endif

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010FD4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00011118);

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

// symbol: func_00011308
void VStrArray::Reserve(s32 n) {
    if (this->data == 0) {
        this->data = (VStr *) sce_paf_private_malloc2(n * sizeof(Str_0000053C));
        this->capacity = n;
        return;
    }
    Str_0000053C *nd = (Str_0000053C *) sce_paf_private_malloc2(n * sizeof(Str_0000053C));
    for (s32 i = 0; i < this->count; i++) {
        Str_0000053C *src = (Str_0000053C *) &this->data[i];
        Str_0000053C *p = &nd[i];
        if (p != 0) {
            p->buf = &PRX_ZERO;
            p->len = 0;
            *(VStr *) p = *(VStr *) src;
        }
    }
    for (s32 i = 0; i < this->count; i++) {
        ((Str_0000053C *) &this->data[i])->~Str_0000053C();
    }
    {
        VStr *old = this->data;
        sce_paf_private_free2(old);
    }
    this->data = (VStr *) nd;
    this->capacity = n;
}

Class_000201C8_2::~Class_000201C8_2() {
    func_00010458((s32) ((u8 *) this + 0x20));
}
#endif
