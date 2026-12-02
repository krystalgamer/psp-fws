/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_00003E0C(NetconfPage *page)
{
    /* a function-local copy: the original does not share this literal with the other users in the file */

    func_00003060();
    if (func_00001D54() == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        D_000130BC.root = page->root;
        func_000193A8(&D_000130BC, func_0000691C);
    } else {
        func_00008860("msgnetconf_error_set_connecting", 0x80110405, 0, 0);
    }
}

void func_0000691C(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_00005E64(1);
        func_00008A64(2);
        func_0000DCA0("page_config_apnet_select", 2, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    } else {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk8, 0);
    }
}

s32 func_00006A50(void)
{
    s32 n = func_00019610();
    s32 i;

    if (D_0001FFE4 > 0) {
        for (i = 0; i < n; i++) {
            if (func_00019488(i) == D_0001FFE4) {
                return i;
            }
        }
    }
    D_0001FFE4 = -1;
    return 0;
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_003E0C", D_0001D11C);

INCLUDE_ASM("nonmatchings/netconf_plugin_003E0C", func_00006BA4);

void func_00007258(void) {
    func_00005C24(0);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_003E0C", D_0001102C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_003E0C", D_0001103C);



void func_00004168(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00001C4C(1);
        func_00005BBC();
        func_0000D92C(200.0f);
    }
}

void func_000041B4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhWidget *c = (paf::PhWidget *) w->FindChild(D_0001D11C, 0);

    if (((e->unk8 >> 8) & 0x80) != 0) {
        return;
    }
    if (c == 0) {
        return;
    }
    if (((M2C_FIELD(c, u32 *, 0x10) >> 4) & 1) == 0) {
        return;
    }
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(c);
    if (l->unk6D0 != 0) {
        s32 id = func_00019488(l->unk6D0 - 1);
        D_0001FFE4 = id;
        if (id > 0) {
            func_00008A40(id);
            func_00008B9C();
        }
    }
}

void func_00004284(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;
    s32 n = func_00019610();

    if (((e->unk8 >> 8) & 0x80) == 0) {
        if (sel == 0) {
            if (n < 10) {
                D_0001FFE4 = 0;
                func_00005E40_v(0);
                func_0000DCA0(D_0001102C, 2, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
            }
        } else {
            s32 r = func_00019488(sel - 1);

            D_0001FFE4 = r;
            if (r > 0) {
                func_00008D1C(w, 0, r);
            }
        }
    }
}

void func_00004390(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);
    s32 mode;

    mode = 2;
    if (list->unk6D0 != 0) {
        mode = 0xB;
    } else if (func_00019610() < 10) {
        mode = 3;
    }
    func_00002C90(mode);
}

INCLUDE_ASM("nonmatchings/netconf_plugin_003E0C", func_00004410);
#endif
