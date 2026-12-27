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

#if FW_VERSION < 150
void func_000103E0(void) {
    vsh::OptionMenu::Show();
}

void func_000103FC(void) {
    vsh::OptionMenu::Hide();
}

void func_00010418(SuOptionMenu *arg0, s32 arg1, s32 arg2, s32 arg3) {
    vsh::OptionMenu::Close((paf::View*) (arg1), (char const*) (arg2), (char const*) (arg3));
    arg0->isOpen = 0;
}

u8 func_00010450(SuOptionMenu *arg0) {
    return arg0->isOpen;
}

s32 func_00010458(SuArrM *arg0) {
    if (arg0->data != 0) {
        s32 i = arg0->count - 1;
        if (i < 0) {
            sce_paf_private_free2(arg0->data);
        } else {
            for (i = arg0->count - 1; i >= 0; i--) {
                arg0->data[i].~Str_0000053C();
            }
            sce_paf_private_free2(arg0->data);
        }
    }
}

s32 func_000104D4(SuArrM *arg0) {
    if (arg0->data != 0) {
        if (arg0->count <= 0) {
            sce_paf_private_free2(arg0->data);
        } else {
            for (s32 i = 0; i < arg0->count; i++) {
                arg0->data[i].~Str_0000053C();
            }
            sce_paf_private_free2(arg0->data);
        }
        arg0->data = 0;
        arg0->count = 0;
        arg0->capacity = 0;
    }
}

s32 func_0001055C(SuStateObj *arg0) {
    return arg0->unk04;
}

s32 func_00010564(SuStateObj *arg0) {
    return arg0->unk08;
}

s32 func_0001056C(SuStateObj *arg0) {
    return arg0->unk0C;
}

s32 func_00010574(SuStateObj *arg0) {
    return arg0->unk10;
}

s32 func_0001057C(SuStateObj *arg0) {
    return arg0->unk14;
}

s32 func_00010584(SuStateObj *arg0) {
    return arg0->unk18;
}

s32 func_0001058C(SuStateObj *arg0) {
    return arg0->unk1C;
}

void func_00010594(Class_000201C8 *arg0, s32 arg1) {
    arg0->unk4->PageOpen((char const*) (arg1), 0, 0);
}

void func_000105B8(Class_000201C8 *arg0, s32 arg1) {
    arg0->unk4->PageActivate((char const*) (arg1));
}

void func_000105D4(Class_000201C8 *arg0, s32 arg1) {
    arg0->unk4->PageClose((char const*) (arg1));
}

void func_000105F0(Class_000201C8 *arg0, s32 * arg1) {
    arg0->unk4->PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_0001060C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010650);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_0001060C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010650);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", _ZN14Class_00020138D2Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", _ZN14Class_00020138D1Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", _ZN14Class_00020138D0Ev);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", _ZN14Class_00020138D2Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", _ZN14Class_00020138D1Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", _ZN14Class_00020138D0Ev);
#endif

#if FW_VERSION < 150
void func_00010930(SuStateObj *arg0, paf::PhHandler * arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = arg0->unk14;
    if (temp_v0 == 0) {

    } else {
        func_0000A358(temp_v0, (paf::PhWidget *) arg1, arg2);
    }
    if (arg0->unk18 == 0) {

    } else {
        func_0000AD20(arg0->unk18, arg1);
    }
    arg1->paf::PhHandler::SetCallBack(0x2000B, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_000109B4), (void*) (arg0));
}

void func_000109B4(paf::PhWidget * w, paf::PhEvent * e, SuStateObj *o) {
    if (o->unk18 != 0) {
        ((void (*)(s32, void *, void *)) func_0000AD70)(o->unk18, w, e);
    }
    if (o->unk14 != 0) {
        ((void (*)(s32, void *, void *)) func_0000A3D4)(o->unk14, w, e);
    }
}
#endif

#if FW_VERSION == 100
struct C10A34_1C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual u8 *v9();
};
struct C10A34 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3();
    VStr f04;
    s32 f10;
    s32 f14;
    Class_0001FE50 *f18;
    Class_000200D0 *f1C;
    s32 f20;
    s32 f24;
    Class_0001FDF8 *f28;
    s32 f2C;
    Class_0001FFD8 *f30;
    s32 f34;
    s32 f38;
    void *cb[4];
    void *f4C;
    u8 f50;
};
extern const char D_00020128[];
extern "C" s32 vshRegSysconfGetParentalLockLevel(s32 *);

extern "C" s32 func_00010A34(struct C10A34 *obj, s32 arg1) {
    obj->f04.Assign(D_00020128);
    obj->f38 = 0;
    obj->f20 = 0;
    obj->f2C = 0;
    obj->f1C = new Class_000200D0(8);
    if (obj->f1C == 0) return 0;
    func_000101B4((s32)obj->f1C, arg1, 0);
    obj->f18 = new Class_0001FE50((s32)obj);
    if (obj->f18 == 0) return 0;
    obj->f30 = new Class_0001FFD8();
    if (obj->f30 == 0) return 0;
    obj->f28 = new Class_0001FDF8();
    if (obj->f28 == 0) return 0;
    sce_paf_private_memset(obj->cb, 0, 0x10);
    obj->cb[0] = (void *)func_0000BBF8;
    obj->cb[1] = (void *)func_0000BC14;
    obj->cb[2] = (void *)func_0000BC30;
    obj->cb[3] = (void *)sce_paf_private_printf;
    func_0001151C((SuStateObj *)obj->cb);
    if (func_0001156C(5, 0x800) < 0) return 0;
    if (obj->v3() == 0) return 0;
    u8 *p = ((C10A34_1C *)obj->f1C)->v9();
    obj->f4C = *(void **)(p + 0x1B4);
    s32 level = 0;
    vshRegSysconfGetParentalLockLevel(&level);
    obj->f50 = (u8)level;
    return 1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_0001177C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_0001177C);
#endif

#if FW_VERSION == 100
s32 func_00010BE4(s32 arg0) {
    return 1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010BE4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010BEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010C5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020098);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_000200B8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_000200D0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020128);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020138);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010BE4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010BEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010C5C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020098);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_000200B8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_000200D0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020128);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020138);
#endif

#if FW_VERSION == 100
Class_000201C8::Class_000201C8(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020098);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_000200B8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_000200D0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020128);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0103E0", D_00020138);

void func_00010CCC(s32 *o, s32 arg1) {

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
    func_000104D4((SuArrM *)((s32) (o + 8)));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010CCC);
#endif

#if FW_VERSION < 150
void func_00010D60(SuStateObj *arg0) {
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
}

void func_00010D80(Class_000201C8 *arg0) {
    arg0->unk4->PageCloseAll();
    arg0->unk1C = 0;
    func_000104D4((SuArrM *)((s32) (&arg0->unk20)));
}

s32 func_00010DB8(s32 arg0, s32 arg1) {
    ((void (*)(void *))((SuVt *)(*(void ***) arg0))->fn10)((void *) arg0);
    (**(void (**)(s32))((SuStateObj *)arg0)->unk14)(arg1);
    return 0;
}

s32 func_00010E04(Class_000201C8 *obj, const char *page) {
    VStrArray *a = &obj->unk20;
    s32 root;

    if (a->count == 0) {
        Str_0000053C s;
        s.Assign(page);
        a->PushBack(*(VStr *) &s);
    } else {
        VStr *top = obj->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            Str_0000053C s;
            s.Assign(page);
            a->PushBack(*(VStr *) &s);
        }
    }
    obj->unk4->PageOpen(page, 0, 0);
    root = obj->unk4->PageRoot(page);
    if (root != 0) {
        obj->unk1C = root;
        obj->unk4->PageActivate(page);
    } else {
        VStr *top = obj->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            func_00011294((SuStateObj *)(a));
        }
    }
    return 0;
}

s32 func_00010F10(Class_000201C8 *obj) {
    VStrArray *a = &obj->unk20;

    if ((u32) a->count < 2) {
        (*(s32 (***)(Class_000201C8 *, s32)) obj)[5](obj, 2);
    } else {
        VStr *top = obj->unk20.data + a->count;
        const char *name;
        s32 page;

        obj->unk4->PageClose(top[-1].buf);
        func_00011294((SuStateObj *)(a));
        VStr *top2 = obj->unk20.data + a->count;
        name = top2[-1].buf;
        page = obj->unk4->PageRoot(name);
        if (__builtin_expect(page != 0, 1)) {
            obj->unk1C = page;
            obj->unk4->PageActivate(name);
        } else {
            obj->unk1C = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010FD4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00011118);

void func_000111BC(SuVec *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_000111CC(SuStateObj *arg0, s32 arg1) {
    if (arg0->unk08 >= arg1) {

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

void func_00011294(SuStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_0000053C *) ((arg0->unk00 + (arg0->unk04 * 0xC)) - 0xC))->~Str_0000053C();
    temp_v1 = arg0->unk04 - 1;
    temp_v0 = arg0->unk08;
    arg0->unk04 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_00011308((s32) arg0, temp_v0 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00011308);

Class_000201C8_2::~Class_000201C8_2() {
    func_00010458((SuArrM *)((s32) ((u8 *) this + 0x20)));
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00007F74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00007FA0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00010FD4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00011118);

void func_000111BC(SuVec *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_000111CC(SuStateObj *arg0, s32 arg1) {
    if (arg0->unk08 >= arg1) {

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

void func_00011294(SuStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_0000053C *) ((arg0->unk00 + (arg0->unk04 * 0xC)) - 0xC))->~Str_0000053C();
    temp_v1 = arg0->unk04 - 1;
    temp_v0 = arg0->unk08;
    arg0->unk04 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_00011308((s32) arg0, temp_v0 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00011308);

Class_000201C8_2::~Class_000201C8_2() {
    func_00010458((SuArrM *)((s32) ((u8 *) this + 0x20)));
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00007F74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0103E0", func_00007FA0);
#endif
