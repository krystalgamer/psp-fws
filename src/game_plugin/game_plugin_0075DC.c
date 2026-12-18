/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "game_plugin_decls.h"

/* this unit's instance of the paf smart pointer for Rc_00008020 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00008020>::AddRef();
template <> paf::SurfaceRCPtr<Rc_00008020>::SurfaceRCPtr(Rc_00008020 *p);
template <> paf::SurfaceRCPtr<Rc_00008020> &paf::SurfaceRCPtr<Rc_00008020>::operator=(Rc_00008020 *p);

#if FW_VERSION >= 282
void func_000075DC(struct Unk_func_000075DC_0 *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    struct Unk_func_000075DC_var_v0 *var_v0;

    var_v1 = arg0->unk0;
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_v1 = arg0->unk0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    arg0->unk4 = 0;
    temp_v0 = arg0->unk0;
    *temp_v0 = temp_v0;
}
#endif

#if FW_VERSION >= 350
void ***func_00007638(void ***arg0, struct Unk_func_00007638_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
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
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION == 100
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


#if FW_VERSION == 100
s32 func_00006790(paf::PhWidget *w, s32 err, void (*cb)(void), void *arg, s32 a4)
{
    if (D_000116C8 != 0) {
        return D_000116C8;
    }
    Str_00000E88Local msg;

    switch (err) {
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
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00006790);
#endif

#if FW_VERSION < 250
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00010FE4);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00010FF4);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_0001100C);
#endif
#endif

#if FW_VERSION == 100
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00011034);
#endif
#endif

#if FW_VERSION < 250
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00011058);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_000076E8);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00012038);
#endif

#if FW_VERSION != 100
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

#if FW_VERSION < 250
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_000110B8);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00011C40);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00011830);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_000124D8);

INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_000124F0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_000124E8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00012508);
#endif

#if FW_VERSION == 100
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_000110D8);
#endif
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
s32 func_00006994(paf::PhWidget *w, s32 err, void (*cb)(void), void *arg, s32 a4)
{
    if (D_000116C8 != 0) {
        return D_000116C8;
    }
    Str_00000E88Local msg;

    switch (err) {
    case (s32) 0x80108505:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_del_ms_locked", -1);
        break;
    case (s32) 0x80108506:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_del", -1);
        break;
    case (s32) 0x80108507:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_del_ms_no_access", -1);
        break;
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
#else
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00006994);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00007BFC);
#endif

#if FW_VERSION == 100
void func_00006B24(bool on, float t)
{
    GameFadeIface *f = D_0001158C;

    if (f != 0) {
        f->unk34(on);
        f->unk2C(on, t);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00006B24);
#endif

#if FW_VERSION < 201
void func_00006B84(float t) {
    func_00006B24(false, t);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_000074B4);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00006BA0);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00006BE4(void) {
    func_00006BA0(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00006BE4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00006C00);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_000078F8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_0075DC", D_00019BD0);

INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_0000CCA8);

INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_0000CF20);
#elif FW_VERSION == 100
struct Buf7AF4 { void *ptr; u32 size; };
struct ImgExt7AF4 {
    s32 w; s32 h;
};
struct ImgExtL7AF4 { long w; long h; };
struct ImgRect7AF4 {
    s32 x; s32 y; long w; long h;
};
struct ImgAttr7AF4 {
    ImgExt7AF4 ext;
    u8 pad8[0x30];
    ImageMode mode38;
    s32 order3C;
    u8 pad40[8];
    u16 align48;
};
struct Img7AF4 {
    u8 pad0[4];
    ImgRect7AF4 rect4;
    u8 pad14[0x18];
    ImgAttr7AF4 attr2C;
    u8 pad76[4];
    s32 clutMode7C;
};

struct Global7AF4 {
    u32 pad0;
    struct { u8 pad0[0x1B4]; void *pool1B4; } *fw4;
};

extern "C" Img7AF4 *_ZN3paf5Image4OpenEPvjS1_NS_11ImageFormatE(void *, u32, void *, s32);
extern "C" void _ZN3paf5Image4LoadEb(Img7AF4 *, bool);
extern "C" void _ZN3paf5Image6UnLoadEv(Img7AF4 *);
extern "C" void _ZN3paf5ImageD1Ev(Img7AF4 *);
extern "C" Buf7AF4 _ZN3paf5Image8ToBufferEb(Img7AF4 *, bool);
extern "C" Buf7AF4 _ZN3paf5Image12ToCLUTBufferEb(Img7AF4 *, bool);
extern "C" void _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(void *, void *, s32, s32, s32, s32, bool, s32);
extern "C" s32 _ZNK3paf11SurfaceBase13PixelsToBytesEi(void *, s32);
extern "C" void _ZN3paf7Surface4CopyEiPKv10ImageOrderi(void *, s32, const void *, s32, s32);
extern "C" void _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei(void *, void *, s32, s32);
extern "C" void _ZN3paf11SurfaceCLUT4CopyEPv(void *, void *);
extern "C" void _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE(void *, void *);

struct Rc7AF4 {
    virtual void v0();
    virtual void v4();
    s32 ref;
};

struct ClutPtr7AF4 {
    Rc7AF4 *p;
    ClutPtr7AF4(Rc_00008020 *x) {
        new (this) paf::SurfaceRCPtr<Rc_00008020>(x);
    }
    ~ClutPtr7AF4() {
        if (p != 0) {
            if (--p->ref <= 0) {
                p->v4();
            }
        }
    }
    void operator=(Rc_00008020 *x) {
        *(paf::SurfaceRCPtr<Rc_00008020> *)this = x;
    }
};

extern "C" s32 func_00007AF4(void *outSurf_v, void *buf, u32 size) {
    paf::SurfaceRCPtr<paf::Surface> *outSurf = (paf::SurfaceRCPtr<paf::Surface> *)outSurf_v;
    Img7AF4 *img = _ZN3paf5Image4OpenEPvjS1_NS_11ImageFormatE(buf, size, 0, 1);
    if (img == 0) {
        *outSurf = 0;
        return -1;
    }
    _ZN3paf5Image4LoadEb(img, true);
    ImgAttr7AF4 *attr = &img->attr2C;
    ImgExt7AF4 ext;
    { ImgExt7AF4 t = attr->ext; ext = t; }
    Buf7AF4 b = _ZN3paf5Image8ToBufferEb(img, true);
    u16 align = attr->align48;
    paf::Surface *surf = (paf::Surface *)operator new(0x78);
    ImgRect7AF4 *sub4 = &img->rect4;
    ImgExt7AF4 w1;
    { ImgExt7AF4 w2 = attr->ext; w1 = w2; }
    ImgExt7AF4 h1, h2;
    ImgExtL7AF4 r1, r2;
    void *pool;
    ImageMode mode;
    pool = ((Global7AF4 *)&D_0001157C)->fw4->pool1B4;
    mode = attr->mode38;
    h2 = attr->ext; h1 = h2;
    r2.w = sub4->w; r2.h = sub4->h; r1 = r2;
    _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(
        surf,
        pool,
        w1.w,
        h1.h,
        (s32)mode,
        2,
        false,
        r1.h);
    *outSurf = surf;
    paf::Surface *s = *(paf::Surface **)outSurf;
    if (__builtin_expect(s != 0, 0)) {
        s32 order = attr->order3C;
        s32 rowBytes = _ZNK3paf11SurfaceBase13PixelsToBytesEi(s, ext.w);
        s32 pitch = ((rowBytes + align - 1) / align) * align;
        _ZN3paf7Surface4CopyEiPKv10ImageOrderi(s, 0, b.ptr, order, pitch);
    }
    if ((u32)(attr->mode38 - 4) < 4) {
        Buf7AF4 cb = _ZN3paf5Image12ToCLUTBufferEb(img, true);
        if (cb.ptr != 0) {
            ClutPtr7AF4 clut(0);
            switch (img->clutMode7C) {
                case 0:
                case 1:
                case 2: {
                    Rc_00008020 *c = (Rc_00008020 *)operator new(0x28);
                    _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei(c, ((Global7AF4 *)&D_0001157C)->fw4->pool1B4, img->clutMode7C, cb.size >> 1);
                    clut = c;
                    break;
                }
                case 3: {
                    Rc_00008020 *c = (Rc_00008020 *)operator new(0x28);
                    _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei(c, ((Global7AF4 *)&D_0001157C)->fw4->pool1B4, img->clutMode7C, cb.size >> 2);
                    clut = c;
                    break;
                }
            }
            if (clut.p != 0) {
                _ZN3paf11SurfaceCLUT4CopyEPv(clut.p, cb.ptr);
            }
            _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE(*(void **)outSurf, &clut);
        }
    }
    if (img != 0) {
        _ZN3paf5Image6UnLoadEv(img);
        _ZN3paf5ImageD1Ev(img);
        operator delete(img);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0075DC", func_00007AF4);
#endif

#if FW_VERSION == 100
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

template <> paf::SurfaceRCPtr<Rc_00008020>::SurfaceRCPtr(Rc_00008020 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_00008020> &paf::SurfaceRCPtr<Rc_00008020>::operator=(Rc_00008020 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<Rc_00008020>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

Class_00012158::Class_00012158(s32 arg1) : PageManager(arg1), unk30(-1)
{
}

#if FW_VERSION == 100
void Class_00012158::Init(paf::View *view)
{
    PageManager::Init(view);
    unk30 = GameViewGetArg(this->view, "action");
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

#if FW_VERSION == 100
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
