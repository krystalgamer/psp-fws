/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

template <> paf::SurfaceRCPtr<Rc_000202B8> &paf::SurfaceRCPtr<Rc_000202B8>::operator=(Rc_000202B8 *p);
template <> void paf::SurfaceRCPtr<Rc_000202B8>::AddRef();
template <> paf::SurfaceRCPtr<Rc_000202B8>::SurfaceRCPtr(Rc_000202B8 *p);
extern "C" s32 func_0001FB04(s32 a, s32 b);
extern const char D_00048630[];

#if FW_VERSION < 201
extern "C" void func_00018A1C(void *);
#endif

#if FW_VERSION == 100
Class_00063F38::~Class_00063F38() {
    func_00018A1C(this);
    if (this->unk1C) {
        this->unk1C->~V63F38();
        this->unk1C = 0;
    }
    ((Arr_00019414 *) ((u8 *) this + 0xC))->~Arr_00019414();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN14Class_00063F38D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN14Class_00063F38D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN14Class_00063F38D0Ev);

void func_000189E4(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk08;
    if (temp_v0 == 0) {

    } else {
        func_0000B178((struct ObjB178 *)temp_v0);
    }
}

void func_00018A14(VideoStateObj *arg0, s32 arg1) {
    arg0->unk08 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00018A1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00018AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B058);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E1E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00018EF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E474);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000192F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019370);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B700);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B764);

void func_00019404(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

Arr_00019414::~Arr_00019414() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_00019454::Clear() {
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

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000194A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000195C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001965C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019744);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019844);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000198D0);

s32 func_00019914(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_0004E4D8;
    }
    return ~D_0004E4D8 != 0;
}

s32 func_00019934(s32 a) {
    s32 x;
    s32 r = -1;
    if (((s32 (*)(s32, s32, s32 *))func_0002C18C)(a, 0x4D534E56, &x) == 0) {
        r = (x ^ 1) != 0;
    }
    return r;
}

int func_00019970(int a) {
    s32 x;
    int r = -1;
    if (((int (*)(int, s32 *))func_0002CACC)(a, &x) == 0) {
        r = x != 0;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000199A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019C30);

Class_000481D0::Class_000481D0(s32 arg1, s32 arg2) : unk4(0), unk8(arg1), unkC(arg2) {
}

Class_000481D0::~Class_000481D0() {
    D_0004E4DC = 0;
}

void *func_00019DB8(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = (s32) D_0004E4DC;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x10)));
        new ((void *) (temp_v0)) Class_000481D0((int) (arg0), (int) (arg1));
        D_0004E4DC = (MsvObj19E38 *) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}

s32 func_00019E2C(s32 arg0) {
    return (s32) D_0004E4DC;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019E38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063F38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001F9F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001FB04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001FC14);

void func_0001FC74(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00003EFC(temp_v0);
    }
}

void func_0001A17C(void) {

}

void func_0001A184(void) {

}

void func_0001A1C4(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00003684(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001FCF4);

void func_0001FD64(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00004208((struct Obj4208 *)temp_v0, 0);
    }
}

void func_0001FDA8(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if ((u32) (func_00004B24(temp_v0) - 2) < 2U) {
        func_00004608(arg0->unk0C);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001C6B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_000481D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001A384);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000200C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001CAB4);

template <> paf::SurfaceRCPtr<Rc_000202B8>::SurfaceRCPtr(Rc_000202B8 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_000202B8> &paf::SurfaceRCPtr<Rc_000202B8>::operator=(Rc_000202B8 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<Rc_000202B8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000202D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0002031C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020360);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000203F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000204D0);

void func_0001AA28(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000205D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0002064C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020740);

Class_00063FA0::~Class_00063FA0() {
}

extern "C" int func_00020888(paf::PhWidget *arg0, const char *arg1) {
    if (D_00065D48 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_0001AD1C(void) {
    return D_00065D48;
}

Arr_000208C0::~Arr_000208C0() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001AD68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001AEA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN16Class_00048360_3D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN16Class_00048360_3D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN16Class_00048360_3D0Ev);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00048218);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063FA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B7A4);

void func_0001B834(VideoStateObj *arg0, VideoQuad4 *arg1) {
    arg0->unk30 = arg1->w[0];
    arg0->unk34 = arg1->w[1];
    arg0->unk38 = arg1->w[2];
    arg0->unk3C = arg1->w[3];
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E094);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E618);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E85C);

s32 func_0001C340(s32 arg0, s32 *arg1, s32 arg2) {
    if (arg2 != 0) {

    } else {
        func_0000E7B0(arg0 + 0x59C, *arg1);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E970);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001C384);

void func_0001C3F4(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

Class_000641B0::~Class_000641B0() {
}

Class_00064118::~Class_00064118() {
    this->unk8 = &D_00062A70;
}

void func_0001C4A0(VideoStateObj *arg0, s32 arg1) {
    arg0->unk04 = arg1;
}

void func_00020994(PhSRenderWrap *arg0, s32 arg1, bool arg2) {
    arg0->render.SetStyle((int) (arg1), arg2);
}

void func_0001C4C8(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), (int) (arg2));
}

void func_0001C4E4(PhSRenderWrap *arg0, s32 arg1, float farg0) {
    arg0->render.SetStyle((int) (arg1), (float) (farg0));
}

void func_0001C500(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020A08);

s32 func_00020A4C(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x10 / 4])(a, b, c);
}

s32 func_00020A8C(s32 a, s32 f, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32))(*(s32 **)a)[0x14 / 4])(a, c);
}

s32 func_00020AC8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x18 / 4])(a, b, c);
}

void func_00020B08(VideoPluginVt **arg0, s32 arg1, s32 arg2) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn0C)(arg0, arg1, arg2 & 0xFF);
}

void func_0001C640(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn10)();
}

void func_0001C664(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn14)();
}

void func_0001C688(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn18)();
}

void func_00020B98(VideoPluginVt **arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn1C)(arg0, arg1, arg2, arg3 & 0xFF);
}

void func_0001C6D0(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn20)();
}

void func_0001C6F4(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn24)();
}

void func_0001C718(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn28)();
}

void func_0001C73C(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_0001C758(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(int *) (arg2));
}

void func_0001C774(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0001C790(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_00020C98(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x4c / 4])(a, b, c);
}

s32 func_00020CD8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x50 / 4])(a, b, c);
}

s32 func_00020D18(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x54 / 4])(a, b, c);
}

s32 func_00020D58(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x58 / 4])(a, b, c);
}

void func_0001C8AC(void) {

}

s32 func_0001C8B4(void) {
    return -1;
}

s32 func_0001C8BC(void) {
    return -1;
}

s32 func_0001C8C4(void) {
    return -1;
}

s32 func_0001C8CC(void) {
    return -1;
}

s32 func_0001C8D4(void) {
    return 0;
}

s32 func_0001C8DC(void) {
    return 0;
}

s32 func_0001C8E4(void) {
    return 1;
}

void func_0001C8EC(void) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001C8F4);

s32 func_0001C95C(s32 arg0, s32 *arg1) {
    func_0000E7B0(arg0 + 0x84, *arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020DC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001CA1C);

void func_0001CAC0(VideoStateObj *arg0, VideoQuad4 *arg1) {
    arg0->unk50 = arg1->w[0];
    arg0->unk54 = arg1->w[1];
    arg0->unk58 = arg1->w[2];
    arg0->unk5C = arg1->w[3];
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063F88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00048360);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00064118);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_000641B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00064080);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00023ED0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00023FAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00024054);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000240E8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN14Class_00063F38D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN14Class_00063F38D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN14Class_00063F38D0Ev);

void func_000189E4(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk08;
    if (temp_v0 == 0) {

    } else {
        func_0000B178((struct ObjB178 *)temp_v0);
    }
}

void func_00018A14(VideoStateObj *arg0, s32 arg1) {
    arg0->unk08 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00018A1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00018AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B058);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E1E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00018EF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E474);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000192F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019370);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B700);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B764);

void func_00019404(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

Arr_00019414::~Arr_00019414() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_00019454::Clear() {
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

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000194A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000195C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001965C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019744);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019844);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000198D0);

s32 func_00019914(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_0004E4D8;
    }
    return ~D_0004E4D8 != 0;
}

s32 func_00019934(s32 a) {
    s32 x;
    s32 r = -1;
    if (((s32 (*)(s32, s32, s32 *))func_0002C18C)(a, 0x4D534E56, &x) == 0) {
        r = (x ^ 1) != 0;
    }
    return r;
}

int func_00019970(int a) {
    s32 x;
    int r = -1;
    if (((int (*)(int, s32 *))func_0002CACC)(a, &x) == 0) {
        r = x != 0;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000199A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019C30);

Class_000481D0::Class_000481D0(s32 arg1, s32 arg2) : unk4(0), unk8(arg1), unkC(arg2) {
}

Class_000481D0::~Class_000481D0() {
    D_0004E4DC = 0;
}

void *func_00019DB8(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = (s32) D_0004E4DC;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x10)));
        new ((void *) (temp_v0)) Class_000481D0((int) (arg0), (int) (arg1));
        D_0004E4DC = (MsvObj19E38 *) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}

s32 func_00019E2C(s32 arg0) {
    return (s32) D_0004E4DC;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019E38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063F38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001F9F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001FB04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001FC14);

void func_0001FC74(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00003EFC(temp_v0);
    }
}

void func_0001A17C(void) {

}

void func_0001A184(void) {

}

void func_0001A1C4(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00003684(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001FCF4);

void func_0001FD64(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00004208((struct Obj4208 *)temp_v0, 0);
    }
}

void func_0001FDA8(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if ((u32) (func_00004B24(temp_v0) - 2) < 2U) {
        func_00004608(arg0->unk0C);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001C6B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_000481D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001A384);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000200C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001CAB4);

template <> paf::SurfaceRCPtr<Rc_000202B8>::SurfaceRCPtr(Rc_000202B8 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_000202B8> &paf::SurfaceRCPtr<Rc_000202B8>::operator=(Rc_000202B8 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<Rc_000202B8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000202D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0002031C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020360);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000203F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000204D0);

void func_0001AA28(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000205D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0002064C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020740);

Class_00063FA0::~Class_00063FA0() {
}

extern "C" int func_00020888(paf::PhWidget *arg0, const char *arg1) {
    if (D_00065D48 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_0001AD1C(void) {
    return D_00065D48;
}

Arr_000208C0::~Arr_000208C0() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001AD68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001AEA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN16Class_00048360_3D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN16Class_00048360_3D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN16Class_00048360_3D0Ev);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00048218);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063FA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B7A4);

void func_0001B834(VideoStateObj *arg0, VideoQuad4 *arg1) {
    arg0->unk30 = arg1->w[0];
    arg0->unk34 = arg1->w[1];
    arg0->unk38 = arg1->w[2];
    arg0->unk3C = arg1->w[3];
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E094);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E618);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E85C);

s32 func_0001C340(s32 arg0, s32 *arg1, s32 arg2) {
    if (arg2 != 0) {

    } else {
        func_0000E7B0(arg0 + 0x59C, *arg1);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E970);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001C384);

void func_0001C3F4(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

Class_000641B0::~Class_000641B0() {
}

Class_00064118::~Class_00064118() {
    this->unk8 = &D_00062A70;
}

void func_0001C4A0(VideoStateObj *arg0, s32 arg1) {
    arg0->unk04 = arg1;
}

void func_00020994(PhSRenderWrap *arg0, s32 arg1, bool arg2) {
    arg0->render.SetStyle((int) (arg1), arg2);
}

void func_0001C4C8(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), (int) (arg2));
}

void func_0001C4E4(PhSRenderWrap *arg0, s32 arg1, float farg0) {
    arg0->render.SetStyle((int) (arg1), (float) (farg0));
}

void func_0001C500(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020A08);

s32 func_00020A4C(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x10 / 4])(a, b, c);
}

s32 func_00020A8C(s32 a, s32 f, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32))(*(s32 **)a)[0x14 / 4])(a, c);
}

s32 func_00020AC8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x18 / 4])(a, b, c);
}

void func_00020B08(VideoPluginVt **arg0, s32 arg1, s32 arg2) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn0C)(arg0, arg1, arg2 & 0xFF);
}

void func_0001C640(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn10)();
}

void func_0001C664(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn14)();
}

void func_0001C688(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn18)();
}

void func_00020B98(VideoPluginVt **arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn1C)(arg0, arg1, arg2, arg3 & 0xFF);
}

void func_0001C6D0(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn20)();
}

void func_0001C6F4(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn24)();
}

void func_0001C718(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn28)();
}

void func_0001C73C(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_0001C758(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(int *) (arg2));
}

void func_0001C774(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0001C790(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_00020C98(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x4c / 4])(a, b, c);
}

s32 func_00020CD8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x50 / 4])(a, b, c);
}

s32 func_00020D18(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x54 / 4])(a, b, c);
}

s32 func_00020D58(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x58 / 4])(a, b, c);
}

void func_0001C8AC(void) {

}

s32 func_0001C8B4(void) {
    return -1;
}

s32 func_0001C8BC(void) {
    return -1;
}

s32 func_0001C8C4(void) {
    return -1;
}

s32 func_0001C8CC(void) {
    return -1;
}

s32 func_0001C8D4(void) {
    return 0;
}

s32 func_0001C8DC(void) {
    return 0;
}

s32 func_0001C8E4(void) {
    return 1;
}

void func_0001C8EC(void) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001C8F4);

s32 func_0001C95C(s32 arg0, s32 *arg1) {
    func_0000E7B0(arg0 + 0x84, *arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020DC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001CA1C);

void func_0001CAC0(VideoStateObj *arg0, VideoQuad4 *arg1) {
    arg0->unk50 = arg1->w[0];
    arg0->unk54 = arg1->w[1];
    arg0->unk58 = arg1->w[2];
    arg0->unk5C = arg1->w[3];
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063F88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00048360);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00064118);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_000641B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00064080);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00023ED0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00023FAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00024054);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000240E8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN14Class_00063F38D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN14Class_00063F38D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN14Class_00063F38D0Ev);

void func_000189E4(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk08;
    if (temp_v0 == 0) {

    } else {
        func_0000B178((struct ObjB178 *)temp_v0);
    }
}

void func_00018A14(VideoStateObj *arg0, s32 arg1) {
    arg0->unk08 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00018A1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00018AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00018D88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E1E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00018EF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001E474);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000192F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019370);

void func_00019404(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

Arr_00019414::~Arr_00019414() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_00019454::Clear() {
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

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000194A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000195C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001965C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019744);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019844);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000198D0);

s32 func_00019914(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_0004E4D8;
    }
    return ~D_0004E4D8 != 0;
}

s32 func_00019934(s32 a) {
    s32 x;
    s32 r = -1;
    if (((s32 (*)(s32, s32, s32 *))func_0002C18C)(a, 0x4D534E56, &x) == 0) {
        r = (x ^ 1) != 0;
    }
    return r;
}

int func_00019970(int a) {
    s32 x;
    int r = -1;
    if (((int (*)(int, s32 *))func_0002CACC)(a, &x) == 0) {
        r = x != 0;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000199A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019C30);

Class_000481D0::Class_000481D0(s32 arg1, s32 arg2) : unk4(0), unk8(arg1), unkC(arg2) {
}

Class_000481D0::~Class_000481D0() {
    D_0004E4DC = 0;
}

void *func_00019DB8(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = (s32) D_0004E4DC;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x10)));
        new ((void *) (temp_v0)) Class_000481D0((int) (arg0), (int) (arg1));
        D_0004E4DC = (MsvObj19E38 *) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}

s32 func_00019E2C(s32 arg0) {
    return (s32) D_0004E4DC;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00019E38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063F38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001F9F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001FB04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001FC14);

void func_0001FC74(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00003EFC(temp_v0);
    }
}

void func_0001A17C(void) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001A184);

void func_0001A1C4(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00003684(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001FCF4);

void func_0001FD64(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00004208((struct Obj4208 *)temp_v0, 0);
    }
}

void func_0001FDA8(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if ((u32) (func_00004B24(temp_v0) - 2) < 2U) {
        func_00004608(arg0->unk0C);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001A300);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_000481D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001A384);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000200C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001BFF8_v103);

template <> paf::SurfaceRCPtr<Rc_000202B8>::SurfaceRCPtr(Rc_000202B8 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_000202B8> &paf::SurfaceRCPtr<Rc_000202B8>::operator=(Rc_000202B8 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<Rc_000202B8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000202D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0002031C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020360);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000203F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000204D0);

void func_0001AA28(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000205D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0002064C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020740);

Class_00063FA0::~Class_00063FA0() {
}

extern "C" int func_00020888(paf::PhWidget *arg0, const char *arg1) {
    if (D_00065D48 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_0001AD1C(void) {
    return D_00065D48;
}

Arr_000208C0::~Arr_000208C0() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001AD68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001AEA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN16Class_00048360_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN16Class_00048360_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", _ZN16Class_00048360_2D0Ev);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00048218);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063FA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B7A4);

void func_0001B834(VideoStateObj *arg0, VideoQuad4 *arg1) {
    arg0->unk30 = arg1->w[0];
    arg0->unk34 = arg1->w[1];
    arg0->unk38 = arg1->w[2];
    arg0->unk3C = arg1->w[3];
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001B858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001D570);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001DAF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001DD38);

s32 func_0001C340(s32 arg0, s32 *arg1, s32 arg2) {
    if (arg2 != 0) {

    } else {
        func_0000E7B0(arg0 + 0x59C, *arg1);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001DE4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001C384);

void func_0001C3F4(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

Class_000641B0::~Class_000641B0() {
}

Class_00064118::~Class_00064118() {
    this->unk8 = &D_00062A70;
}

void func_0001C4A0(VideoStateObj *arg0, s32 arg1) {
    arg0->unk04 = arg1;
}

void func_00020994(PhSRenderWrap *arg0, s32 arg1, bool arg2) {
    arg0->render.SetStyle((int) (arg1), arg2);
}

void func_0001C4C8(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), (int) (arg2));
}

void func_0001C4E4(PhSRenderWrap *arg0, s32 arg1, float farg0) {
    arg0->render.SetStyle((int) (arg1), (float) (farg0));
}

void func_0001C500(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020A08);

s32 func_00020A4C(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x10 / 4])(a, b, c);
}

s32 func_00020A8C(s32 a, s32 f, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32))(*(s32 **)a)[0x14 / 4])(a, c);
}

s32 func_00020AC8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x18 / 4])(a, b, c);
}

void func_00020B08(VideoPluginVt **arg0, s32 arg1, s32 arg2) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn0C)(arg0, arg1, arg2 & 0xFF);
}

void func_0001C640(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn10)();
}

void func_0001C664(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn14)();
}

void func_0001C688(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn18)();
}

void func_00020B98(VideoPluginVt **arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn1C)(arg0, arg1, arg2, arg3 & 0xFF);
}

void func_0001C6D0(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn20)();
}

void func_0001C6F4(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn24)();
}

void func_0001C718(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn28)();
}

void func_0001C73C(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_0001C758(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(int *) (arg2));
}

void func_0001C774(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0001C790(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_00020C98(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x4c / 4])(a, b, c);
}

s32 func_00020CD8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x50 / 4])(a, b, c);
}

s32 func_00020D18(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x54 / 4])(a, b, c);
}

s32 func_00020D58(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x58 / 4])(a, b, c);
}

void func_0001C8AC(void) {

}

s32 func_0001C8B4(void) {
    return -1;
}

s32 func_0001C8BC(void) {
    return -1;
}

s32 func_0001C8C4(void) {
    return -1;
}

s32 func_0001C8CC(void) {
    return -1;
}

s32 func_0001C8D4(void) {
    return 0;
}

s32 func_0001C8DC(void) {
    return 0;
}

s32 func_0001C8E4(void) {
    return 1;
}

void func_0001C8EC(void) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001C8F4);

s32 func_0001C95C(s32 arg0, s32 *arg1) {
    func_0000E7B0(arg0 + 0x84, *arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00020DC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_0001CA1C);

void func_0001CAC0(VideoStateObj *arg0, VideoQuad4 *arg1) {
    arg0->unk50 = arg1->w[0];
    arg0->unk54 = arg1->w[1];
    arg0->unk58 = arg1->w[2];
    arg0->unk5C = arg1->w[3];
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00063F88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00048360);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00064118);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_000641B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000188C8", D_00064080);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00023ED0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00023FAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_00024054);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000188C8", func_000240E8);
#endif
