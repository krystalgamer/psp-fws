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

#if FW_VERSION == 100
s32 func_00022BC4(void) {
    s32 ret = 0;

    sce_paf_private_printf("_Net_Attach %d\n", ++D_0001AA44);
    if (D_0001AA44 == 1) {
        D_0001AA60 = new paf::Module("flash0:/kd/ifhandle.prx", 0, 0);
        D_0001AA68 = new paf::Module("flash0:/kd/pspnet.prx", 0, 0);
        D_0001AA6C = new paf::Module("flash0:/kd/pspnet_inet.prx", 0, 0);
        ret = sceNetInit(0x20000, 0x1E, 0x1000, 0x1E, 0x1000);
        if (ret != 0) {
            sce_paf_private_printf("sceNetInit() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInit() OK.\n");
        ret = sceNetInetInit();
        if (ret != 0) {
            sce_paf_private_printf("sceNetInetInit() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInetInit() OK.\n");
    }
    return ret;
}

s32 func_00022CF8(void) {
    s32 ret = 0;

    if (D_0001AA44 == 1) {
        ret = sceNetInetTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetInetTerm() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInetInit() OK.\n");
        ret = sceNetTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetTerm() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetTerm() OK.\n");
        delete D_0001AA6C;
        D_0001AA6C = 0;
        delete D_0001AA68;
        D_0001AA68 = 0;
        delete D_0001AA64;
        D_0001AA64 = 0;
        delete D_0001AA60;
        D_0001AA60 = 0;
    }
    sce_paf_private_printf("_Net_Detach %d\n", --D_0001AA44);
    return ret;
}

INCLUDE_ASM("nonmatchings/vshmain_e", func_00022E48);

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

s32 func_000230FC(void) {
    s32 ret = 0;

    sce_paf_private_printf("_NetApctl_Attach %d\n", ++D_0001AA4C);
    if (D_0001AA4C == 1) {
        D_0001AA80 = new paf::Module("flash0:/kd/pspnet_apctl.prx", 0, 0);
        D_0001AA84 = new paf::Module("flash0:/kd/pspnet_resolver.prx", 0, 0);
        D_0001AA90 = new paf::Module("flash0:/kd/libparse_http.prx", 0, 0);
        D_0001AA8C = new paf::Module("flash0:/kd/libparse_uri.prx", 0, 0);
        D_0001AA88 = new paf::Module("flash0:/kd/libhttp.prx", 0, 0);
        ret = sceNetApctlInit(0x8000, 0x21);
        if (ret != 0) {
            sce_paf_private_printf("sceNetApctlInit() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetApctlInit() OK.\n");
    }
    return ret;
}

s32 func_00023260(void) {
    s32 ret = 0;

    if (D_0001AA4C == 1) {
        ret = sceNetApctlTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetApctlTerm() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetApctlTerm() OK.\n");
        delete D_0001AA88;
        D_0001AA88 = 0;
        delete D_0001AA8C;
        D_0001AA8C = 0;
        delete D_0001AA90;
        D_0001AA90 = 0;
        delete D_0001AA84;
        D_0001AA84 = 0;
        delete D_0001AA80;
        D_0001AA80 = 0;
    }
    sce_paf_private_printf("_NetApctl_Detach %d\n", --D_0001AA4C);
    return ret;
}

s32 func_000233B8(s32 n) {
    s32 r = (n * 3) % 4;

    return r > 0 ? 4 - r : 0;
}

INCLUDE_ASM("nonmatchings/vshmain_e", func_000233F4);

void func_00023688(const char *path, paf::Image *img) {
    paf::ImageSize sz;
    sz = img->GetSize();
    paf::ImageBuffer buf = img->ToBuffer(true);

    func_000233F4((s32) path, sz.width, sz.height, (s32) buf.pixels);
}

void func_000140FC(s32 arg0) {
    func_000233F4(arg0, 0x200, 0x110, 0x04000000);
}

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

INCLUDE_ASM("nonmatchings/vshmain_e", _ZN11PageManager4InitEPN3paf4ViewE);

void PageManager::Exit() {
    this->view = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
    this->callbacks = 0;
    this->unk18 = 0;
    this->unk1C = 0;
}

void PageManager::Clear() {
    this->view->PageCloseAll();
    this->unk1C = 0;
    func_00023B28(&this->pages);
}

int PageManager::ReturnTopmenu(int a) {
    Clear();
    this->callbacks->onReturnTop(a);
    return 0;
}

INCLUDE_ASM("nonmatchings/vshmain_e", _ZN11PageManager4PushEPKc);

INCLUDE_ASM("nonmatchings/vshmain_e", _ZN11PageManager3PopEv);

INCLUDE_ASM("nonmatchings/vshmain_e", vsh_1A62E6EA);

INCLUDE_ASM("nonmatchings/vshmain_e", vsh_D0A3A365);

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

// symbol: func_00023CB8
void VStrArray::Reserve(s32 n) {
    if (data == 0) {
        data = (Str_00003E3C *) sce_paf_private_malloc2(n * sizeof(Str_00003E3C));
        capacity = n;
        return;
    }
    Str_00003E3C *nd = (Str_00003E3C *) sce_paf_private_malloc2(n * sizeof(Str_00003E3C));
    for (s32 i = 0; i < count; i++) {
        Str_00003E3C *src = &data[i];
        Str_00003E3C *p = &nd[i];
        if (p != 0) {
            new (p) Str_00003E3C(*src);
        }
    }
    for (s32 i = 0; i < count; i++) {
        data[i].~Str_00003E3C();
    }
    {
        Str_00003E3C *old = data;
        sce_paf_private_free2(old);
    }
    data = nd;
    capacity = n;
}

PageManager::~PageManager() {
}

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

void func_00023E78(void *arg0, s32 *arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) ((s32) arg1), 0, 0);
}

void func_00014A98(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_00014AB4(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_00014AD0(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}

INCLUDE_RODATA("nonmatchings/vshmain_e", D_0002B920);

INCLUDE_RODATA("nonmatchings/vshmain_e", D_0002B928);

__asm__(".globl _ZTV11PageManager\n_ZTV11PageManager = D_0002B928 - 8\n");

INCLUDE_ASM("nonmatchings/vshmain_e", func_00023EF0);

INCLUDE_RODATA("nonmatchings/vshmain_e", D_000193BC);

INCLUDE_RODATA("nonmatchings/vshmain_e", D_0002B9AC);

s32 func_00024048(void) {
    s32 ret;

    if (D_0001AA9C & 1) {
        s32 cb = D_0001AA94;
        ret = sceIoDevctl(D_0002B9AC, 0x2415822, &cb, 4, 0, 0);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(D_0001AA94);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    if (D_0001AA9C & 2) {
        ret = sceUmdUnRegisterUMDCallBack(D_0001AA98);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(D_0001AA98);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    return 0;
}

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

s32 func_00014D84(s32 arg0) {
    if (arg0 != D_0001AAA0) {
        sce_paf_private_printf("ms status changed - %d\n", arg0);
        PhiPostSystemEvent(0x401, arg0, D_0001AAA0);
        D_0001AAA0 = arg0;
        D_0001AAA8 += 1;
    }
    return 0;
}

s32 func_00014DF4(s32 arg0) {
    if (arg0 != D_0001AAA4) {
        sce_paf_private_printf("umd status changed - %d\n", arg0);
        PhiPostSystemEvent(0x400, arg0, D_0001AAA4);
        D_0001AAA4 = arg0;
        D_0001AAAC += 1;
    }
    return 0;
}

void func_0002427C(void) {
    func_00014DF4(1);
    sceUmdActivate(1, &D_000193BC);
}

void func_00014E90(void) {
    func_00014DF4(0);
    sceUmdDeactivate(2, &D_000193BC);
}

s32 func_00014EBC(void) {
    s32 v = func_00015078();
    s32 mode = 2;

    if (v >= 0) {
        mode = v;
    }
    func_00014DF4(mode);
    return 0;
}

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

INCLUDE_ASM("nonmatchings/vshmain_e", func_00015078);

void func_00015254(VmUmdInfoFunc arg0) {
    D_0001AAC0 = arg0;
}

void func_00015260(s32 arg0) {
    sceSystemFileFree(arg0);
}

INCLUDE_RODATA("nonmatchings/vshmain_e", D_0002BA80);

INCLUDE_RODATA("nonmatchings/vshmain_e", D_0002BA9C);

INCLUDE_ASM("nonmatchings/vshmain_e", func_00024910);

INCLUDE_ASM("nonmatchings/vshmain_e", vsh_3E00F3B4);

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

void func_00025264(void **arg0) {
    sce_paf_private_free2(*arg0);
}

void *vsh::FixedAlloc::Lock(const char *who) {
    if (this->owner != NULL) {
        sce_paf_private_printf("FixedAlloc::Lock : %s already using.\n", (s32) this->owner);
        return NULL;
    }
    this->owner = who;
    return this->buffer;
}

void _ZN3vsh10FixedAlloc6UnlockEPKc(struct Unk_vsh_6286E89D_0 *arg0) {
    arg0->unk8 = 0;
}

void * vsh::FixedAlloc::Instance() {
    return D_0001AAC8;
}

INCLUDE_ASM("nonmatchings/vshmain_e", vvvGetVersion);
#endif
