/* compiler[152]: 1.5.1 */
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

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005E80(void) {
    func_0000941C();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_000065A0);

void func_000065E0(s32 arg0, NcEvent *arg1) {
    if (((u32) (arg1->key - 5) < 2U) && (D_00013DC0 != 0)) {
        func_000065A0(arg0, (s32) arg1);
    }
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_000065A0);

void func_000065E0(s32 arg0, NcEvent *arg1) {
    if (((u32) (arg1->key - 5) < 2U) && (D_00013DC0 != 0)) {
        func_000065A0(arg0, (s32) arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005E9C(NcWidget *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    vsh::BusyIcon_Inc();
    D_000130F8 = (s32)arg0->sub1D0;
    func_000011F0(D_000206E4, (NcVec *)(&D_000130F8), (s32) &func_00005F00);
}
#endif

#if FW_VERSION == 100
void func_00005F00(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_00005F7C();
        func_0000DBB0("page_edit_apcnf1", NETCONF_FADE_MS);
    } else {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk8, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00005F00);
#endif

#if FW_VERSION < 201
void func_00005F7C(void) {
    if (D_000206E4 == 0) {
        char buf[0x80];
        VWStrLocal s;
        s32 n = func_00006014(&s.str);
        sce_paf_private_memset(buf, 0, 0x40);
        sceCccUTF16toUTF8(buf, n * 4, s.str.buf);
        func_00001088(0, buf);
    }
    func_0000BD9C();
}
#endif

#if FW_VERSION < 150
s32 func_00006014(VWStr *s)
{
    const wchar_t *fmt = (const wchar_t *) func_0000D230("msgnetconf_connectname_default", -1);
    s32 i = 1;

    do {
        u16 num[0x20];
        func_0000E2A8(i, num, 0x40);
        i++;
        *s = paf::FormatString(fmt, (const wchar_t *) num, 0, 0, 0, 0, 0, 0, 0, 0);
        if (func_0001961C(s->buf, s->len * 4, 0) != 0) {
            return s->len;
        }
    } while (i < 11);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00006014);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00006574);
#endif

#if FW_VERSION < 201
void func_0000A0F8(void)
{
    if (func_000018E8()) {
        func_00005C24(2);
    } else {
        func_00005C24(0);
    }
}
#endif

#if FW_VERSION == 100
void func_00006120(void) {
    func_0000A0F8();
    func_00002C90(5);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00006120);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA48);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00006120);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA48);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00006120);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA48);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00006120);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA48);
#endif

#if FW_VERSION == 100
void func_00006144(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && func_000018E8()) {
        func_0000D284(D_0001DA48);
        func_0000DCA0("page_edit_apcnf2", 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 152
void func_00006144(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && func_000018E8()) {
        func_0000D284(D_0001DA48);
        func_0000DCA0("page_edit_apcnf2", 2, vec4(D_00011998, 0.0f, 0.0f, D_0001199C), D_000119A0);
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA68);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAD8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAF0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000116DC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000116F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001170C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011720);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011730);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00012900);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DB08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DC6C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DC80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCCC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCE0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCF4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD1C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD30);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD44);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD58);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD70);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD94);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDA8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDBC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDE4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE0C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE10);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE30);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE50);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE70);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE84);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE94);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DEAC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DF50);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011994);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011998);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001199C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000119A0);
#endif

#if FW_VERSION == 150
void func_00006144(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && func_000018E8()) {
        func_0000D284(D_0001DA48);
        func_0000DCA0("page_edit_apcnf2", 2, vec4(D_00011998, 0.0f, 0.0f, D_0001199C), D_000119A0);
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA68);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAD8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAF0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000116DC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000116F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001170C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011720);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011730);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00012900);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DB08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DC6C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DC80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCCC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCE0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCF4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD1C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD30);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD44);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD58);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD70);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD94);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDA8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDBC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDE4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE0C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE10);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE30);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE50);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE70);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE84);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE94);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DEAC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DF50);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011994);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011998);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001199C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000119A0);
#endif

#if FW_VERSION == 103
void func_00006144(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && func_000018E8()) {
        func_0000D284(D_0001DA48);
        func_0000DCA0("page_edit_apcnf2", 2, vec4(D_00011998, 0.0f, 0.0f, D_0001199C), D_000119A0);
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA68);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAD8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAF0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000116DC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000116F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001170C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011720);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011730);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001258C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DB08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DC6C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DC80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCCC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCE0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCF4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD1C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD30);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD44);
#endif

#if FW_VERSION == 102
void func_00006144(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && func_000018E8()) {
        func_0000D284(D_0001DA48);
        func_0000DCA0("page_edit_apcnf2", 2, vec4(D_00011998, 0.0f, 0.0f, D_0001199C), D_000119A0);
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA68);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAD8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAF0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000116DC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000116F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001170C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011720);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011730);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DB08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DC6C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DC80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCCC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCE0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCF4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD1C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD30);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD44);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA68);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DA9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAD8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DAF0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000116DC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000116F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001170C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011720);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011730);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DB08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DC6C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DC80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCCC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCE0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DCF4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD1C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD30);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD44);
#endif

#if FW_VERSION < 150
void func_0000A1F8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 id = (e->unkC << 16) | 0xC8;

    w->vfunc84(id, 0x12, vec4(304.0f, 15.0f, 1.0f, 1.0f));
    w->SetStyle(id, 0xF, 0);
    func_0000A600(w, id);
    w->SetStyle(id, 0x24, 1);
    w->SetStyle(id, 0x22, 1);
    w->SetStyle(id, 0x2B, false);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000A1F8);
#endif

#if FW_VERSION == 100
void func_0000A2E8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 info[0x20];

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00000F18(0, info);
        func_00001EC4(info, 0x10, 0, w, func_0000A368, (const u16 *) func_0000D230(D_0001DA68, -1));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000A2E8);
#endif

#if FW_VERSION < 150
void func_0000A368(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data)
{
    char buf[0x80];

    if (data->result == 2) {
        if ((u32) (sceCccStrlenUTF16(data->outText) - 1) < 0xF) {
            if (func_0001961C(data->outText, 0x40, D_000206E4) != 0) {
                sce_paf_private_memset(buf, 0, 0x40);
                sceCccUTF16toUTF8(buf, 0x40, data->outText);
                func_00001088(0, buf);
                paf::PhMenuList *list = (w != 0 && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : 0;
                list->Redraw();
                func_0000A0F8();
            } else {
                func_00011718(D_0001DA9C, 0);
            }
        } else {
            func_00011718(D_0001DA80, 0);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000A368);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00006928);
#endif

#if FW_VERSION == 100
void func_00006434(paf::PhWidget *arg0, s32 arg1) {
    func_0000647C(arg0->unk1D0);
    func_00006458();
}
#endif

#if FW_VERSION < 201
void func_00006458(void) {
    func_00005C24(3);
    func_00002C90(5);
}

void func_0000647C(paf::PhWidget *root)
{
    if (root != 0) {
        paf::PhWidget *list = (paf::PhWidget *) root->FindChild(D_0001DAF0, 0);
        paf::PhWidget *text = (paf::PhWidget *) root->FindChild(D_000116DC, 0);

        func_0000AB54(list);
        func_0000653C(text);
    }
}

void func_0000AB54(paf::PhWidget *w)
{
    paf::WidgetCast<paf::PhMenuList>(w)->Redraw();
}

void func_0000653C(paf::PhWidget *w)
{
    paf::PhItemSpin *spin = paf::WidgetCast<paf::PhItemSpin>(w);

    switch (func_000018A0()) {
    case 0:
        spin->SetSelected(0);
        break;
    case 1:
        spin->SetSelected(1);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00006D54(paf::PhWidget *arg0) {
    D_00013DC0 = 1;
    arg0->SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000065E0), (void*) (0));
    func_0000647C(arg0->unk1D0);
    func_00006458();
}
#endif

#if FW_VERSION < 150
void func_000065C4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhWidget *root = w->unk1D0;
    paf::PhItemSpin *spin = (root->FindChild(D_000116DC, 0) != 0 &&
                             root->FindChild(D_000116DC, 0)->vIsInherit(paf::PhItemSpin::WidgetType()))
                                ? (paf::PhItemSpin *) root->FindChild(D_000116DC, 0) : 0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_0001DA48);
        switch (((NcWidget *)spin)->spin344) {
        case 0:
            func_0000DCA0(D_0001170C, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
            break;
        case 1:
            func_0000DCA0(D_000116F8, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_000065C4);
#endif

#if FW_VERSION == 100
void func_0000AD80(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 info[0x20];

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00000F18(1, info);
        func_00001EC4(info, 0x21, 2, w, func_0000AE00, (const u16 *) func_0000D230(D_00011720, -1));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000AD80);
#endif

#if FW_VERSION < 201
void func_0000AE00(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data)
{
    char buf[0x80];

    if (data->result == 2) {
        sce_paf_private_memset(buf, 0, 0x21);
        sceCccUTF16toUTF8(buf, 0x21, data->outText);
        func_00001088(1, buf);
        func_0000AB54(w);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00006FCC);
#endif

#if FW_VERSION < 150
void func_000067E0_v100(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 id = (e->unkC << 16) | 0xC8;

    w->vfunc84(id, 0x12, vec4(304.0f, 15.0f, 1.0f, 1.0f));
    w->SetStyle(id, 0xF, 0);
    func_0000A6C4(w, id);
    w->SetStyle(id, 0x24, 1);
    w->SetStyle(id, 0x22, 1);
    w->SetStyle(id, 0x2B, false);
}
#endif

#if FW_VERSION < 201
extern "C" void func_000068D0(paf::PhHandler *obj, s32 arg1, s32 arg2) {
    ((M2C_UNK (*)(void *, s32, s32))((NcVt *)(*(void **)obj))->fn68)(obj, 0x31, 1);
    obj->SetCallBack(0x20003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00006964, (void *)arg2);
    obj->SetCallBack(0x20004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_000069AC, (void *)arg2);
    obj->SetCallBack(0x80001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_000069F4, (void *)arg2);
}

void func_00006964(NcWidget *arg0) {
    NcVt **temp_v0;

    temp_v0 = (NcVt **) arg0->sub1D0->FindChild((char const*) (&D_0001DAF0), 0);
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(NcVt **, M2C_UNK, M2C_UNK))(*temp_v0)->fnB8)(temp_v0, 0, 0);
    }
}

void func_000069AC(NcWidget *arg0) {
    NcVt **temp_v0;

    temp_v0 = (NcVt **) arg0->sub1D0->FindChild((char const*) (&D_00011730), 0);
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(NcVt **, M2C_UNK, M2C_UNK))(*temp_v0)->fnB8)(temp_v0, 0, 0);
    }
}
#endif

#if FW_VERSION == 100
void func_000069F4(void) {
    func_00005C24(0);
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_000069F4);
#endif

#if FW_VERSION < 201
void func_00006A18(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 index = e->unkC;
    paf::PhItemSpin *spin = (w != 0 && w->vIsInherit(paf::PhItemSpin::WidgetType())) ? (paf::PhItemSpin *) w : 0;
    const u16 *text = (const u16 *) func_0000D230(D_00012B4C[index], -1);

    if (text != 0 && spin != 0) {
        VWStrLocal s;
        s.str.Assign(text);
        spin->vfuncB0(&s.str, (index << 16) | 9);
    }
}
#endif

#if FW_VERSION == 100
void func_00006AE4(paf::PhWidget *w) {
    paf::PhItemSpin *spin = (w != 0 && w->vIsInherit(paf::PhItemSpin::WidgetType())) ? (paf::PhItemSpin *) w : 0;

    switch (((NcWidget *)spin)->spin344) {
    case 0:
        func_000018AC(0);
        break;
    case 1:
        func_000018AC(1);
        break;
    }
    func_00006458();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00006AE4);
#endif

#if FW_VERSION == 100
void func_00006B60(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhItemSpin *spin = paf::WidgetCast<paf::PhItemSpin>(w);

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000653C(spin);
        func_00006458();
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00006B60);
#endif

#if FW_VERSION < 150
void func_00006BE4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000DCA0(D_0001DB08, 2, vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00006BE4);
#endif

#if FW_VERSION < 201
void func_0000B7FC(void) {
    s32 var_a0;

    var_a0 = 3;
    if (func_000013A4() == 0) {
        var_a0 = 1;
    }
    func_00005C24(var_a0);
}
#endif

#if FW_VERSION == 100
void func_0000B82C(void) {
    func_0000B7FC();
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000B82C);
#endif

#if FW_VERSION < 150
void func_0000B874(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && func_000013A4()) {
        func_0000D284(D_0001DA48);
        func_0000DCA0(D_0001170C, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000B874);
#endif

#if FW_VERSION < 201
void func_00006D20(s32 arg0, NcVec *arg1) {
    func_0000A7DC(arg0, (arg1->unkC << 0x10) | 0xC8);
}
#endif

#if FW_VERSION == 100
void func_0000B944(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    char buf[0x1B];

    if (((e->unk8 >> 8) & 0x80) == 0) {
        sce_paf_private_memset(buf, 0, sizeof(buf));
        func_00001EC4(buf, sizeof(buf), 2, w, func_0000B9C8, (const u16 *) func_0000D230(D_0001DC6C, -1));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000B944);
#endif

#if FW_VERSION < 150
void func_0000B9C8(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data)
{
    s32 res = data->result;

    if (res == 2) {
        s32 info[0x20];
        char str[0x20];
        s32 r;

        sceCccUTF16toUTF8(str, 0x1B, data->outText);
        sce_paf_private_memset(info, 0, 0xD);
        r = func_000015CC(str, (u8 *)info);
        if (r == -1) {
            func_00011718(D_0001DC80, 0);
            return;
        }
        func_00001088(3, info);
        if (r == 5) {
            info[0] = 1;
        } else {
            info[0] = 2;
        }
        func_00001088(2, info);
        paf::PhMenuList *list = (w != 0 && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : 0;
        list->Redraw();
        func_0000B7FC();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000B9C8);
#endif

#if FW_VERSION < 152
void func_0000BD9C(void)
{
    s32 info[0x20];

    D_00013104 = 1;
    func_00000F18(4, info);
    if (info[0] != 0) {
        return;
    }
    func_00000F18(8, info);
    if (info[0] != 0) {
        return;
    }
    func_00000F18(0xD, info);
    if (info[0] == 0) {
        D_00013104 = 0;
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000BD9C);
#endif

#if FW_VERSION == 100
void func_0000BE2C(void) {
    func_00005C24(3);
    func_00002C90(4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000BE2C);
#endif

#if FW_VERSION < 150
void func_0000BE74(paf::PhWidget *w)
{
    paf::WidgetCast<paf::PhMenuList>(w)->SetSelected(D_00013104);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000BE74);
#endif

#if FW_VERSION == 100
void func_0000BEE8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 info[0x20];

    if (((e->unk8 >> 8) & 0x80) == 0) {
        if ((e->unk8 & 0xFF) == 4) {
            func_0000D284(D_0001DA48);
        }
        s32 sel = l->unk6D0;
        D_00013104 = sel;
        if (sel == 0) {
            info[0] = 0;
            func_00001088(4, info);
            info[0] = 0;
            func_00001088(8, info);
            info[0] = 0;
            func_00001088(0xD, info);
            func_0000DCA0(D_0001DCE0, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
        } else if (sel == 1) {
            func_0000DCA0(D_0001DCCC, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000BEE8);
#endif

#if FW_VERSION < 150
void func_0000C03C(paf::PhWidget *w) {
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    u32 info[0x20];

    func_00000F18(4, info);
    switch (info[0]) {
    case 0:
        l->SetSelected(0);
        break;
    case 1:
        l->SetSelected(1);
        break;
    case 2:
        l->SetSelected(2);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C03C);
#endif

#if FW_VERSION == 100
void func_0000C0EC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;
    s32 info[0x20];

    if (((e->unk8 >> 8) & 0x80) == 0) {
        if ((e->unk8 & 0xFF) == 4) {
            func_0000D284(D_0001DA48);
        }
        switch (sel) {
        case 0:
            info[0] = 0;
            func_00001088(4, info);
            func_0000DCA0(D_0001DD08, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
            break;
        case 1:
            info[0] = sel;
            func_00001088(4, info);
            func_0000DCA0(D_0001DD1C, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
            break;
        case 2:
            info[0] = sel;
            func_00001088(4, info);
            func_0000DCA0(D_0001DCF4, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C0EC);
#endif

#if FW_VERSION < 150
void func_0000C214(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);
    s32 info[0x20];

    func_00000F18(8, info);
    if (info[0] == 1) {
        list->SetSelected(1);
    } else {
        list->SetSelected(0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C214);
#endif

#if FW_VERSION == 100
void func_0000C2A8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;
    s32 info[0x20];

    if (((e->unk8 >> 8) & 0x80) == 0) {
        if ((e->unk8 & 0xFF) == 4) {
            func_0000D284(D_0001DA48);
        }
        switch (sel) {
        case 0:
            info[0] = 0;
            func_00001088(8, info);
            func_0000DCA0(D_0001DD44, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
            break;
        case 1:
            info[0] = sel;
            func_00001088(8, info);
            func_0000DCA0(D_0001DD30, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C2A8);
#endif

#if FW_VERSION < 201
void func_0000C3A0(void) {
    s32 var_a0;

    var_a0 = 3;
    if (func_00001954() == 0) {
        var_a0 = 1;
    }
    func_00005C24(var_a0);
    func_00002C90(5);
}
#endif

#if FW_VERSION == 100
void func_0000C3D8(void) {
    func_0000C3A0();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C3D8);
#endif

#if FW_VERSION < 150
void func_0000C418(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && func_00001954()) {
        func_0000D284(D_0001DA48);
        func_0000DCA0(D_0001DD44, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C418);
#endif

#if FW_VERSION < 150
void func_0000C4A0(paf::PhWidget *w, s32 code)
{
    paf::PhIPAddr *ip = paf::WidgetCast<paf::PhIPAddr>(w);
    u8 addr[0x80];

    if (func_00000F18(code, addr) == 0) {
        switch (code) {
        case 5:
            ip->SetValue(addr);
            break;
        case 6:
            ip->SetValue(addr);
            break;
        case 7:
            ip->SetValue(addr);
            break;
        case 9:
            ip->SetValue(addr);
            break;
        case 10:
            ip->SetValue(addr);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C4A0);
#endif

#if FW_VERSION < 150
void func_0000C544(paf::PhWidget *w, s32 code)
{
    paf::PhIPAddr *ip = paf::WidgetCast<paf::PhIPAddr>(w);
    u8 addr[0x80];

    switch (code) {
    case 5:
        ip->GetValue(addr, 0x10);
        func_00001088(code, addr);
        break;
    case 6:
        ip->GetValue(addr, 0x10);
        func_00001088(code, addr);
        break;
    case 7:
        ip->GetValue(addr, 0x10);
        func_00001088(code, addr);
        break;
    case 9:
        ip->GetValue(addr, 0x10);
        func_00001088(code, addr);
        break;
    case 10:
        ip->GetValue(addr, 0x10);
        func_00001088(code, addr);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C544);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD94);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDA8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDBC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDE4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE0C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE10);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE30);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE50);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE70);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE84);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE94);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DEAC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DEC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DF50);

void func_0000C5E4(void) {
    func_00005C24(0);
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C5E4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD94);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDA8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDBC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDE4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE0C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE10);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE30);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE50);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE70);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE84);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE94);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DEAC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DEC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DF50);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011994);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011998);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001199C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000119A0);

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C5E4);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DD94);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDA8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDBC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDE4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DDF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE0C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE10);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE30);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE50);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE70);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE84);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DE94);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000125C8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DEAC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DEC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00012604);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001DF50);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011994);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_00011998);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_0001199C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_005F00", D_000119A0);

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C5E4);
#endif

#if FW_VERSION == 100
void func_0000C610(void) {
    func_0000C3A0();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C610);
#endif

#if FW_VERSION < 201
void func_0000C644(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C5E4), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C610), (void*) (arg2));
    func_0000C4A0(arg0, 9);
}
#endif

#if FW_VERSION == 100
void func_00007704(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C3A0();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00007704(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C3A0();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007704(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C3A0();
    D_0001387C = 1;
}
#endif

#if FW_VERSION < 201
void func_0000C6E0(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C5E4), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C610), (void*) (arg2));
    func_0000C4A0(arg0, 0xA);
}
#endif

#if FW_VERSION == 100
void func_00007794(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C3A0();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00007794(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C3A0();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007794(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C3A0();
    D_0001387C = 1;
}
#endif

#if FW_VERSION < 201
void func_0000C77C(void) {
    s32 var_a0;

    var_a0 = 3;
    if (func_000019B0() == 0) {
        var_a0 = 1;
    }
    func_00005C24(var_a0);
    func_00002C90(5);
}
#endif

#if FW_VERSION == 100
void func_0000C7B4(void) {
    func_0000C77C();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C7B4);
#endif

#if FW_VERSION < 150
void func_0000C7F4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && func_000019B0()) {
        func_0000D284(D_0001DA48);
        func_0000DCA0(D_0001DD44, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C7F4);
#endif

#if FW_VERSION == 100
void func_0000C87C(void) {
    func_00005C24(0);
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C87C);
#endif

#if FW_VERSION == 100
void func_0000C8A8(void) {
    func_0000C77C();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000C8A8);
#endif

#if FW_VERSION < 201
void func_0000C8DC(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C87C), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C8A8), (void*) (arg2));
    func_0000C4A0(arg0, 5);
}
#endif

#if FW_VERSION == 100
void func_00007940(s32 arg0) {
    func_0000C544(arg0, 5);
    func_0000C77C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00007940(s32 arg0) {
    func_0000C544(arg0, 5);
    func_0000C77C();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007940(s32 arg0) {
    func_0000C544(arg0, 5);
    func_0000C77C();
    D_0001387C = 1;
}
#endif

#if FW_VERSION < 201
void func_0000C978(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C87C), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C8A8), (void*) (arg2));
    func_0000C4A0(arg0, 6);
}
#endif

#if FW_VERSION == 100
void func_000079D0(s32 arg0) {
    func_0000C544(arg0, 6);
    func_0000C77C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000079D0(s32 arg0) {
    func_0000C544(arg0, 6);
    func_0000C77C();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000079D0(s32 arg0) {
    func_0000C544(arg0, 6);
    func_0000C77C();
    D_0001387C = 1;
}
#endif

#if FW_VERSION < 201
void func_0000CA14(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C87C), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C8A8), (void*) (arg2));
    func_0000C4A0(arg0, 7);
}
#endif

#if FW_VERSION == 100
void func_00007A60(s32 arg0) {
    func_0000C544(arg0, 7);
    func_0000C77C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00007A60(s32 arg0) {
    func_0000C544(arg0, 7);
    func_0000C77C();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007A60(s32 arg0) {
    func_0000C544(arg0, 7);
    func_0000C77C();
    D_0001387C = 1;
}
#endif

#if FW_VERSION < 201
void func_0000CAB0(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C87C), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C8A8), (void*) (arg2));
    func_0000C4A0(arg0, 9);
}
#endif

#if FW_VERSION == 100
void func_00007AF0(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C77C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00007AF0(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C77C();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007AF0(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C77C();
    D_0001387C = 1;
}
#endif

#if FW_VERSION < 201
void func_0000CB4C(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C87C), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C8A8), (void*) (arg2));
    func_0000C4A0(arg0, 0xA);
}
#endif

#if FW_VERSION == 100
void func_0000CBE8(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C77C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000CBE8(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C77C();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION == 103
void func_0000CBE8(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C77C();
    D_0001387C = 1;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00008200);
#endif

#if FW_VERSION == 102
void func_0000CBE8(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C77C();
    D_0001387C = 1;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00008200);
#endif

#if FW_VERSION == 100
void func_00007BA4(NcWidget *arg0) {
    func_0000CC20(arg0->sub1D0->FindChild((char const*) (&D_0001DD94), 0));
    func_00005C24(3);
    func_00002C90(5);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00007BA4);
#endif

#if FW_VERSION == 150
void func_00007BA4(NcWidget *arg0) {
    s32 var_a0;

    var_a0 = 3;
    if (func_00001C08() == 0) {
        var_a0 = 1;
    }
    func_00005C24(var_a0);
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00007BA4);
#endif

#if FW_VERSION < 201
void func_0000CC20(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    if (list != 0) {
        list->Redraw();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_000085C4);
#endif

#if FW_VERSION == 100
void func_0000CCE4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_0001DA48);
        func_0000DCA0(D_0001DD08, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000CCE4);
#endif

#if FW_VERSION < 150
void func_0000CD6C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 index = e->unkC;
    s32 id = (index << 16) | 0xC8;

    if (index == 0) {
        w->vfunc84(id, 0x12, vec4(304.0f, 15.0f, 1.0f, 1.0f));
        w->SetStyle(id, 0xF, 0);
        func_0000A8A0(w, id);
        w->SetStyle(id, 0x24, 1);
        w->SetStyle(id, 0x22, 1);
    } else {
        func_0000A98C(w, id);
    }
    w->SetStyle(id, 0x2B, false);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000CD6C);
#endif

#if FW_VERSION == 100
void func_0000CE74(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;
    s32 info[0x20];

    if (((e->unk8 >> 8) & 0x80) == 0) {
        if (sel != 0) {
            sce_paf_private_memset(info, 0, 0x80);
            func_00001EC4(info, 0x80, 2, w, func_0000CF60, (const u16 *) func_0000D230(D_0001DDA8, -1));
        } else {
            func_00000F18(0xB, info);
            func_00001EC4(info, 0x80, 2, w, func_0000CFE0, (const u16 *) func_0000D230(D_0001DDBC, -1));
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000CE74);
#endif

#if FW_VERSION == 100
void func_0000CF60(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data)
{
    char buf[0x80];

    if (data->result == 2) {
        sce_paf_private_memset(buf, 0, sizeof(buf));
        sceCccUTF16toUTF8(buf, sizeof(buf), data->outText);
        func_00001088(0xC, buf);
        func_0000CC20(w);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000CF60);
#endif

#if FW_VERSION == 100
void func_0000CFE0(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data)
{
    char buf[0x80];

    if (data->result == 2) {
        sce_paf_private_memset(buf, 0, sizeof(buf));
        sceCccUTF16toUTF8(buf, sizeof(buf), data->outText);
        func_00001088(0xB, buf);
        func_0000CC20(w);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000CFE0);
#endif

#if FW_VERSION < 150
void func_0000D060(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);
    s32 info[0x20];

    func_00000F18(0xD, info);
    if (info[0] == 0) {
        list->SetSelected(0);
    } else {
        list->SetSelected(1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000D060);
#endif

#if FW_VERSION == 100
void func_0000D0F0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;
    s32 info[0x20];

    if (((e->unk8 >> 8) & 0x80) == 0) {
        if ((e->unk8 & 0xFF) == 4) {
            func_0000D284(D_0001DA48);
        }
        if (sel == 1) {
            info[0] = sel;
            func_00001088(0xD, info);
            func_0000DCA0(D_0001DDE4, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
        } else if (sel == 0) {
            info[0] = 0;
            func_00001088(0xD, info);
            func_0000DCA0(D_0001DCE0, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000D0F0);
#endif

#if FW_VERSION < 201
void func_0000D1E4(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    if (list != 0) {
        list->Redraw();
    }
}
#endif

#if FW_VERSION == 100
void func_0000D240(NcWidget *arg0) {
    func_0000D1E4(arg0->sub1D0->FindChild((char const*) (&D_0001DDF8), 0));
    func_00005C24(3);
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000D240(NcWidget *arg0) {
    D_00013DC0 = 1;
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000065E0), (void*) (0));
    func_0000D1E4(arg0->sub1D0->FindChild((char const*) (&D_0001DDF8), 0));
    func_00005C24(3);
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000D240);
#endif

#if FW_VERSION < 150
void func_0000D2B0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_0001DA48);
        func_0000DCA0(D_0001DCE0, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000D2B0);
#endif

#if FW_VERSION < 150
void func_0000D328(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 index = e->unkC;
    s32 id = (index << 16) | 0xC8;

    if (index != 0) {
        func_0000B1E8(w, id);
    } else {
        w->vfunc84(id, 0x12, vec4(304.0f, 15.0f, 1.0f, 1.0f));
        w->SetStyle(id, 0xF, 0);
        func_0000B0FC(w, id);
        w->SetStyle(id, 0x24, 1);
        w->SetStyle(id, 0x22, 1);
    }
    w->SetStyle(id, 0x2B, false);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000D328);
#endif

#if FW_VERSION == 100
void func_0000D430(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *list = (w != 0 && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : 0;
    s32 info[0x20];
    char buf[0x10];

    s32 mode = list->unk6D0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
        if (mode != 0) {
            func_00000F18(0xF, info);
            sce_paf_private_sprintf(buf, D_0001DE0C, info[0]);
            func_00001EC4(buf, 6, 1, w, func_0000D544, (const u16 *) func_0000D230(D_0001DE10, -1));
        } else {
            func_00000F18(0xE, info);
            func_00001EC4(info, 0x80, 2, w, func_0000D5C8, (const u16 *) func_0000D230(D_0001DE30, -1));
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000D430);
#endif

#if FW_VERSION < 201
void func_0000D544(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data)
{
    s32 info[0x20];

    if (data->result == 2) {
        s32 v = func_00001B90(data->outText, data->outTextLength);

        if ((u32) (v - 1) <= 0xFFFE) {
            info[0] = v;
            func_00001088(0xF, info);
            func_0000D1E4(w);
        } else {
            func_00011718(D_0001DE50, 0);
        }
    }
}

void func_0000D5C8(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data)
{
    char buf[0x80];

    if (data->result == 2) {
        sce_paf_private_memset(buf, 0, sizeof(buf));
        sceCccUTF16toUTF8(buf, sizeof(buf), data->outText);
        func_00001088(0xE, buf);
        func_0000D1E4(w);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00008F9C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00008C54);
#endif

#if FW_VERSION == 100
void func_0000D6D8(void) {
    func_00005C24(3);
    func_00002C90(4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000D6D8);
#endif

#if FW_VERSION < 150
void func_0000D714(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_0001DA48);
        func_0000DCA0(D_0001DE70, 2, vec4(-NETCONF_SLIDE_X, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000D714);
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
void func_0000D78C(paf::PhWidget *arg0) {
    NcVt **temp_v0;
    VWStr sp10 = paf::FormatString((const wchar_t *) func_0000D230((const char *) &D_0001DE84, -1), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    temp_v0 = (NcVt **) arg0->FindChild((char const*) (&D_0001DE94), 0);
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(NcVt **, VWStr *, M2C_UNK))(*temp_v0)->fnB0)(temp_v0, &sp10, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000D78C(paf::PhWidget *arg0) {
    NcVt201P4 **temp_v0;
    VWStr sp10 = paf::FormatString((const wchar_t *) func_0000D230((const char *) &D_0001DE84, -1), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    temp_v0 = ((NcVt201P4 **) arg0->paf::PhWidget::FindChild((char const*) (&D_0001DE94), 0));
    ((M2C_UNK (*)(NcVt201P4 **, M2C_UNK, M2C_UNK))(*temp_v0)->fn6C)(temp_v0, 0xF, 0x20);
    ((M2C_UNK (*)(NcVt201P4 **, VWStr *, M2C_UNK))(*temp_v0)->fnB0)(temp_v0, &sp10, 0);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000D78C);
#endif

#if FW_VERSION == 100
void func_0000D838(void) {
    func_00005C24(1);
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000D838);
#endif

#if FW_VERSION < 150
void func_0000D880(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        ((void (*)(s32))func_000093DC)(func_00005E58());
        func_0000DBB0(D_0001DEAC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000D880);
#endif

#if FW_VERSION < 150
void func_000086DC(s32 arg0, NcEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_0000D024((const char *) &D_0001DEC0, 0);
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00008EDC);
#endif

#if FW_VERSION == 100
void func_0000871C(s32 back)
{
    if (back == 0) {
        func_0000D9FC(NETCONF_FADE_MS);
        func_00005C24(0);
        func_00002C90(0);
    } else {
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}

void func_0000E3B8(NetconfPage *page)
{
    paf::PhWidget *root = page->root;

    {
        const u16 *title = (const u16 *) func_0000D230(D_0001DF50, -1);
        VWStrLocal msg;

        msg.str.Assign(title);
        sceVshCommonGui_1A6F3382(root, &msg.str, 0, (void (*)(void)) func_0000871C, 0, 1, 0);
    }
    func_00005C24(0);
    func_00002C90(3);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000E3B8);

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00009278);

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_000092E0);

void func_000093A4(void) {
    if (M2C_VFIELD(&D_0001437C, s32, 0x1C) != 0) {
        M2C_VFIELD(&D_0001437C, s32, 0x1C) = 0;
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_000093C0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000E3B8);

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00009278);

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_000092E0);

void func_000093A4(void) {
    if (M2C_VFIELD(&D_0001437C, s32, 0x1C) != 0) {
        M2C_VFIELD(&D_0001437C, s32, 0x1C) = 0;
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_000093C0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000E3B8);

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00008EDC);

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00009074);

INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_00009138);

void func_0000916C(void) {
    if (M2C_VFIELD(&D_0001402C, s32, 0x1C) != 0) {
        M2C_VFIELD(&D_0001402C, s32, 0x1C) = 0;
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin_005F00", func_0000E3B8);
#endif
