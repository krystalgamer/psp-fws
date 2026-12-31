/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "game_plugin_decls.h"

/* this unit's instance of the paf smart pointer for paf::SurfaceCLUT (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::SurfaceCLUT>::AddRef();
template <> paf::SurfaceRCPtr<paf::SurfaceCLUT>::SurfaceRCPtr(paf::SurfaceCLUT *p);
template <> paf::SurfaceRCPtr<paf::SurfaceCLUT> &paf::SurfaceRCPtr<paf::SurfaceCLUT>::operator=(paf::SurfaceCLUT *p);

#if FW_VERSION >= 282
void func_000075DC(struct Unk_func_000075DC_0 *arg0) {
    M2C_UNK *temp_v0;
    GpListNode *var_v1;
    void *temp_s0;
    struct Unk_func_000075DC_var_v0 *var_v0;

    var_v1 = (GpListNode *)arg0->unk0;
    var_v0 = (struct Unk_func_000075DC_var_v0 *)var_v1->prev;
    if ((void *)var_v0 != (void *)var_v1) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_v1 = (GpListNode *)arg0->unk0;
            var_v0 = (struct Unk_func_000075DC_var_v0 *)temp_s0;
        } while (temp_s0 != (void *)var_v1);
    }
    var_v1->prev = (M2C_UNK *)var_v1;
    arg0->unk4 = 0;
    temp_v0 = arg0->unk0;
    *temp_v0 = temp_v0;
}
#endif

#if FW_VERSION >= 350
void ***func_00007638(void ***arg0, struct Unk_func_00007638_1 *arg1, void **arg2) {
    void **temp_s0;
    GpListNode350 *temp_v1;

    temp_v1 = (GpListNode350 *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    ((GpListNode350 *)temp_v1->next)->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 -= 1;
    return arg0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void ***func_00007638(void ***arg0, struct Unk_func_00007638_1 *arg1, void **arg2) {
    void **temp_s0;
    struct Unk_func_00007638_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    *temp_s0 = temp_v1->unk0;
    ((GpListNode *)temp_v1->unk0)->prev = (M2C_UNK *)temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION < 201
void func_000076A0(void)
{
    func_00006768();
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_000076A0);
#endif

#if FW_VERSION >= 282
void func_000076CC(void) {
    func_000076A0();
}
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00011F38);

#if FW_VERSION < 201
s32 func_00006790(paf::PhWidget *w, s32 err, void (*cb)(void), void *arg, s32 a4)
{
    if (D_000116C8 != 0) {
        return D_000116C8;
    }
    Str_00000E88Local msg;

    switch (err) {
#if FW_VERSION == 100
    case (s32) 0x80108508:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_notload_disc", -1);
        break;
    case (s32) 0x80108501:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msggame_error_no_game", -1);
        break;
    case (s32) 0x80108502:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_content_corrupted_game", -1);
        break;
    case (s32) 0x80108503:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_ms_no_access_game", -1);
        break;
    case (s32) 0x80108504:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_memory_low_update", -1);
        break;
    case (s32) 0x80108509:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_wrong_region_game", -1);
        break;
    case (s32) 0x8010850A:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_update_require", -1);
        break;
#else
    case (s32) 0x80108507:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msggame_error_start_ms", -1);
        break;
    case (s32) 0x80108501:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msggame_error_no_game", -1);
        break;
    case (s32) 0x80108502:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_content_corrupted_game", -1);
        break;
    case (s32) 0x80108503:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_memory_low_update", -1);
        break;
    case (s32) 0x80108508:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_wrong_region_game", -1);
        break;
    case (s32) 0x80108509:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_update_require", -1);
        break;
#if FW_VERSION >= 150
    case (s32) 0x8010850A:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_same_installed", -1);
        break;
    case (s32) 0x8010850B:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_new_installed", -1);
        break;
#endif
#endif
    default:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_internal", -1);
        sceVshCommonUtil_7EEFA381(&msg.str, err);
        break;
    }
    if (cb == 0) {
        cb = func_000076A0;
    }
    if (arg == 0) {
        arg = (void *) err;
    }
    D_0001157C.unk8->PlaySound("snd_system_ng");
    D_000116C8 = sceVshCommonGui_1A6F3382(w, &msg.str, 2, (void (*)(s32, paf::PhWidget *)) cb, a4, 0, arg);
    return D_000116C8;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00006790);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00010FE4);

INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00010FF4);

INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_0001100C);

INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00011058);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_000076E8);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00012038);

INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00012050);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00019AF8);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00019C7C);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00019B1C);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00016D78);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 340
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_000138B4);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 340
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00015210);

INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00015228);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00014FDC);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00015244);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_000138D0);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00011894);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00011914);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_000110B8);
#endif

#if FW_VERSION < 201
s32 func_00006994(paf::PhWidget *w, s32 err, void (*cb)(void), void *arg, s32 a4)
{
    if (D_000116C8 != 0) {
        return D_000116C8;
    }
    Str_00000E88Local msg;

    switch (err) {
#if FW_VERSION == 100
    case (s32) 0x80108505:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_del_ms_locked", -1);
        break;
    case (s32) 0x80108506:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_del", -1);
        break;
    case (s32) 0x80108507:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_del_ms_no_access", -1);
        break;
#else
    case (s32) 0x80108504:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_del_ms_locked", -1);
        break;
    case (s32) 0x80108505:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_del", -1);
        break;
    case (s32) 0x80108506:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_del_ms_no_access", -1);
        break;
#endif
    default:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_del", -1);
        sceVshCommonUtil_7EEFA381(&msg.str, err);
        break;
    }
    if (cb == 0) {
        cb = func_000076A0;
    }
    D_0001157C.unk8->PlaySound("snd_system_ng");
    D_000116C8 = sceVshCommonGui_1A6F3382(w, &msg.str, 2, (void (*)(s32, paf::PhWidget *)) cb, a4, 0, arg);
    return D_000116C8;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00006994);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00007BFC);
#endif

#if FW_VERSION < 201
void func_00006B24(bool on, float t)
{
    GameFadeIface *f = D_0001158C;

    if (f != 0) {
        f->unk34(on, t);
        f->unk2C(on, t);
    }
}

void func_00006B84(float t) {
    func_00006B24(false, t);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" extern GameHostFuncs *D_00011CB0;

extern "C" void func_000074B4(bool flag) {
    if (D_00011CB0 != 0) {
        if (flag) {
            D_00011CB0->unk18(0xC);
        } else {
            D_00011CB0->unk18(0xD);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00006BA0(bool flag)
{
    if (D_00011590 != 0) {
        if (flag) {
            D_00011590->unk18(10);
        } else {
            D_00011590->unk18(11);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00006BA0(bool flag)
{
#if FW_VERSION == 152
    GameHostFuncs *host = D_00012970;
#else
    GameHostFuncs *host = D_00012990;
#endif
    if (host != 0) {
        if (flag) {
            host->unk1C(12);
        } else {
            host->unk1C(13);
        }
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00006BA0);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00006BE4(void) {
    func_00006BA0(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00006BE4(void) {
    func_000074B4(0);
}
#endif

#if FW_VERSION < 201
/* loads the image file `path` into a new surface */
#endif

#if FW_VERSION == 100
s32 func_00006C00(paf::SurfaceRCPtr<paf::Surface> *out, const VStr &path)
{
    s32 ret;
    SceIoStat st;

    ret = sceIoGetstat(path.CStr(), &st);
    if (ret != 0) {
        *out = 0;
        return -1;
    }
    void *buf = sce_paf_private_malloc((u32) st.st_size);
    ret = sceIoOpen(path.CStr(), 1, 0x1FF);
    s32 fd = ret;
    if (fd < 0) {
        sce_paf_private_free(buf);
        *out = 0;
        return -1;
    }
    ret = sceIoRead(fd, buf, (u32) st.st_size);
    if (ret == (s32) st.st_size) {
        sceIoClose(fd);
        paf::Image *img = paf::Image::Open(buf, (u32) st.st_size, 0, (paf::ImageFormat) 1);
        if (img == 0) {
            sce_paf_private_free(buf);
            *out = 0;
            return -1;
        }
        img->Load(true);
        paf::ImageAttr *attr = &img->attr;
        paf::ImageExtent ext = img->GetExtent();
        paf::Image::ImageBuffer image = img->ToBuffer(true);
        u16 align = attr->align;
        void *mem = ::operator new(sizeof(paf::Surface));
        paf::SurfacePool *pool = D_0001157C.view->unk1B4;
        ImageMode mode = attr->mode;
        paf::Surface *surf = ::new (mem) paf::Surface(pool, img->GetExtent().w, img->GetExtent().h, mode, (ImageOrder) 2,
                                                      false, img->GetBufferSize().h);

        *out = surf;
        paf::Surface *s = out->ptr;
        bool ok = s != 0;
        if (ok) {
            ImageOrder order = attr->order;
            s32 pitch = (s->PixelsToBytes(ext.w) + align - 1) / align * align;

            s->Copy(0, image.ptr, order, pitch);
        }
        if ((u32) (attr->mode - 4) < 4) {
            paf::Image::ImageBuffer clutData = img->ToCLUTBuffer(true);

            if (clutData.ptr != 0) {
                paf::SurfaceRCPtr<paf::SurfaceCLUT> clut(0);

                switch (img->clutMode) {
                case 0:
                case 1:
                case 2: {
                    void *mem = ::operator new(sizeof(paf::SurfaceCLUT));
                    clut = ::new (mem) paf::SurfaceCLUT(D_0001157C.view->unk1B4, img->clutMode, clutData.size >> 1);
                    break;
                }
                case 3: {
                    void *mem = ::operator new(sizeof(paf::SurfaceCLUT));
                    clut = ::new (mem) paf::SurfaceCLUT(D_0001157C.view->unk1B4, img->clutMode, clutData.size >> 2);
                    break;
                }
                }
                if (clut.ptr != 0) {
                    clut.ptr->Copy(clutData.ptr);
                }
                out->ptr->AttachCLUT(clut);
            }
        }
        if (img != 0) {
            img->UnLoad();
            delete img;
        }
        sce_paf_private_free(buf);
        return 0;
    } else {
        sceIoClose(fd);
        sce_paf_private_free(buf);
        *out = 0;
        return -1;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_000078F8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00019BD0);

INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_0000CCA8);

INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_0000CF20);
#endif

#if FW_VERSION < 201
/* loads the image in `buf` into a new surface */
#endif

#if FW_VERSION < 201
/* the pools the icons are allocated from: 1.02 and later have one of their own for the surfaces */
#if FW_VERSION == 100
#define GP_CLUT_POOL D_0001157C.view->unk1B4
#else
#define GP_CLUT_POOL D_00011580->unk1B4
#endif
#if FW_VERSION == 102
#define GP_SURFACE_POOL D_00011D9C
#elif FW_VERSION == 103
#define GP_SURFACE_POOL D_0001218C
#elif FW_VERSION >= 150
#define GP_SURFACE_POOL D_00012A7C
#endif

s32 func_00007AF4(paf::SurfaceRCPtr<paf::Surface> *out, void *buf, u32 size)
{
    paf::Image *img = paf::Image::Open(buf, size, 0, (paf::ImageFormat) 1);
    if (img == 0) {
        *out = 0;
        return -1;
    }
    img->Load(true);
    paf::ImageAttr *attr = &img->attr;
    paf::ImageExtent ext = img->GetExtent();
    paf::Image::ImageBuffer image = img->ToBuffer(true);
    u16 align = attr->align;
#if FW_VERSION == 100
    void *mem = ::operator new(sizeof(paf::Surface));
    paf::SurfacePool *pool = D_0001157C.view->unk1B4;
    ImageMode mode = attr->mode;
    paf::Surface *surf = ::new (mem) paf::Surface(pool, img->GetExtent().w, img->GetExtent().h, mode, (ImageOrder) 2,
                                                  false, img->GetBufferSize().h);

    *out = surf;
#else
    if (GP_SURFACE_POOL != 0) {
        void *mem = ::operator new(sizeof(paf::Surface));
        ImageMode mode = attr->mode;
        paf::Surface *surf = ::new (mem) paf::Surface(GP_SURFACE_POOL, img->GetExtent().w, img->GetExtent().h, mode, (ImageOrder) 2,
                                        false, img->GetBufferSize().h);
        *out = surf;
    } else {
        void *mem = ::operator new(sizeof(paf::Surface));
        paf::SurfacePool *pool = D_00011580->unk1B4;
        ImageMode mode = attr->mode;
        paf::Surface *surf = ::new (mem) paf::Surface(pool, img->GetExtent().w, img->GetExtent().h, mode, (ImageOrder) 2,
                                        false, img->GetBufferSize().h);
        *out = surf;
    }
#endif
    paf::Surface *s = out->ptr;
    bool ok = s != 0;
    if (ok) {
        ImageOrder order = attr->order;
        s32 pitch = (s->PixelsToBytes(ext.w) + align - 1) / align * align;

        s->Copy(0, image.ptr, order, pitch);
    }
    if ((u32) (attr->mode - 4) < 4) {
        paf::Image::ImageBuffer clutData = img->ToCLUTBuffer(true);

        if (clutData.ptr != 0) {
            paf::SurfaceRCPtr<paf::SurfaceCLUT> clut(0);

            switch (img->clutMode) {
            case 0:
            case 1:
            case 2: {
                void *mem = ::operator new(sizeof(paf::SurfaceCLUT));
                clut = ::new (mem) paf::SurfaceCLUT(GP_CLUT_POOL, img->clutMode, clutData.size >> 1);
                break;
            }
            case 3: {
                void *mem = ::operator new(sizeof(paf::SurfaceCLUT));
                clut = ::new (mem) paf::SurfaceCLUT(GP_CLUT_POOL, img->clutMode, clutData.size >> 2);
                break;
            }
            }
            if (clut.ptr != 0) {
                clut.ptr->Copy(clutData.ptr);
            }
            out->ptr->AttachCLUT(clut);
        }
    }
    if (img != 0) {
        img->UnLoad();
        delete img;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00007AF4);
#endif

#if FW_VERSION < 201
void func_00007ED0(paf::PhMenuList *list, void *arg, s32 item)
{
    u8 work[0x10];
    s32 lang = paf::Framework::Instance()->unk90;
    s32 res = D_00011594;
    s32 child;
    const u16 *str;
    s32 len;

    PAF_Resource_DOMGetNodeChildByPos(res, (s32) arg, item, &child);
    PAF_Resource_ResolveRefWString(res, PAF_Resource_DOMGetNodeData(child), lang, work, &str, &len);
    list->vfuncB0(&Str_00000E88Local(str).str, (item << 16) | 0xC8);
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00007ED0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_0000D118);

INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_0000D20C);
#endif

template <> paf::SurfaceRCPtr<paf::SurfaceCLUT>::SurfaceRCPtr(paf::SurfaceCLUT *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::SurfaceCLUT> &paf::SurfaceRCPtr<paf::SurfaceCLUT>::operator=(paf::SurfaceCLUT *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<paf::SurfaceCLUT>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

Class_00012158::Class_00012158(s32 arg1) : PageManager(arg1), unk30(-1)
{
}

#if FW_VERSION < 201
void Class_00012158::Init(paf::View *view)
{
    PageManager::Init(view);
    {
        paf::View::Argument arg = this->view->GetArg("action");
        unk30 = arg;
        Str_00000EA0 &s = *(Str_00000EA0 *) arg.str;
        s.~Str_00000EA0();
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", _ZN14Class_000121584InitEPN3paf4ViewE);
#endif

#if FW_VERSION < 282
void func_00007490(Class_00012158 *mgr)
{
    mgr->unk30 = -1;
    mgr->PageManager::Exit();
}
#else
void func_000080FC(Class_00012158 *mgr)
{
    mgr->unk30 = -1;
    mgr->PageManager::Exit();
}
#endif

#if FW_VERSION < 201
void func_00008120(Class_00012158 *mgr)
{
    mgr->view->PageOpen("main", 0, 0);
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00008120);
#endif

#if FW_VERSION < 282
void func_000074E0(Class_00012158 *mgr, s32 mode)
{
    mgr->unk30 = mode;
    func_00008120(mgr);
}

void func_00007500(Class_00012158 *mgr)
{
    mgr->unk30 = -1;
    mgr->PageManager::Clear();
}
#else
void func_00008160(Class_00012158 *mgr, s32 mode)
{
    mgr->unk30 = mode;
    func_00008120(mgr);
}

void func_00008180(Class_00012158 *mgr)
{
    mgr->unk30 = -1;
    mgr->PageManager::Clear();
}
#endif
