/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_00011718(const char *msg, NetconfDoneCb cb)
{
    D_00013108.msg = msg;
    D_00013108.unk08 = 0;
    D_00013108.unk04 = 0;
    if (cb != 0) {
        D_00013108.done = cb;
    } else {
        D_00013108.done = func_000089C0;
    }
    func_0000D024(D_0001E43C, 0);
}

void func_00008860(const char *msg, s32 b, s32 c, NetconfDoneCb cb)
{
    D_00013108.msg = msg;
    D_00013108.unk08 = c;
    D_00013108.unk04 = 2;
    if (cb != 0) {
        D_00013108.done = cb;
    } else {
        D_00013108.done = func_000089C0;
    }
    D_00013108.unk0C = b;
    func_0000D024(D_0001E43C, 0);
}

void func_000088C0(const char *msg, NetconfDoneCb cb)
{
    D_00013108.msg = msg;
    D_00013108.unk04 = 3;
    D_00013108.unk08 = 0;
    if (cb != 0) {
        D_00013108.done = cb;
    } else {
        D_00013108.done = func_000089C0;
    }
    func_0000D024(D_0001E43C, 0);
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00008914);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E43C);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_000089C0);

s32 func_00008A40(s32 v)
{
    s32 old = D_0001311C;

    if (v >= 0) {
        D_0001311C = v;
    }
    return old;
}

s32 func_00008A58(void) {
    return D_0001311C;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00008A64);

void func_00008B60(void) {
    func_00008BEC();
    D_00013150 = 0;
    D_00013154 = 0;
    D_0001315C = 0;
    D_00013158 = 0;
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E458);

void func_00008B9C(void) {
    sceVshCommonGui_7B52F0E6(func_0000D204(), &D_0001E458, (s32 *) "plane_option_apnet", 1, &D_0001E468, 0);
    D_0001315C = 1;
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E468);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00008BEC);

void func_00008CE8(void)
{
    if (D_0001315C == 3) {
        func_00008B9C();
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00008D1C);

const char *func_00008DBC(s32 index) {
    const char *name;

    name = 0;
    if (index < D_00013150) {
        name = D_00013120[index].name;
    }
    return name;
}

s32 func_00008DEC(void) {
    return D_00013150;
}

s32 func_00008DF8(void) {
    return D_00013154;
}

s32 func_00008E04(void) {
    return D_00013158;
}

s32 func_00008E10(void) {
    return D_0001315C;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00008E1C);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00008E74);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00008ECC);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00008F24);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00008F7C);

void func_00008FD4(void) {

}

void func_00008FDC(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else {
        func_00008BEC();
    }
}

void func_00009010(paf::PhWidget *w)
{
    paf::WidgetCast<paf::PhMenuList>(w)->SetItemNum(func_00008DEC());
}

void func_00009070(void) {
    func_00002C90(3);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E488);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E4AC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E4C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E4E8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E50C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E510);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E514);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E518);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E51C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E520);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E524);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E528);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E52C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E530);

void func_0000908C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 index = e->unkC;

    if (((e->unk8 >> 8) & 0x80) == 0 && index < func_00008DEC()) {
        if (func_00008D1C(w, index, func_00008A58()) < 0) {
            func_0000D9FC(200.0f);
        }
    }
}

void func_00009110_v100(paf::PhWidget *w, NetconfListItem *item)
{
    s32 index = item->index;
    const u16 *text = (const u16 *) func_0000D230(func_00008DBC(index), -1);
    VWStrLocal str;

    str.str.Assign(text);
    w->vfuncB0(&str.str, (index << 16) | 0xC8);
}

void func_00009194(s32 back)
{
    if (back == 0) {
        func_0000DBB0(200.0f, D_0001E488);
        func_00002C90(0);
    } else {
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    }
}

void func_000091FC_v100(NetconfPage *page)
{
    paf::PhWidget *root = page->root;

    {
        const u16 *title = (const u16 *) func_0000D230(D_0001E4AC, -1);
        VWStrLocal msg;

        msg.str.Assign(title);
        sceVshCommonGui_1A6F3382(root, &msg.str, 0, (void (*)(void)) func_00009194, 0, 1, 0);
    }
    func_00002C90(3);
}

// symbol: func_00009280

void func_00009280(s32 a0, s32 a1, s32 a2, s32 a3) {
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (a3 == 0) {
        func_0000DBB0(200.0f, (const char *) &D_0001E4C4);
    } else {
        func_0000D9FC(200.0f);
    }
}

void func_000092D8(void *arg0) {
    s32 temp_a0;

    func_00000490();
    vsh::BusyIcon_Inc();
    func_00002C90(0);
    temp_a0 = func_00008A58();
    D_00013160 = M2C_FIELD(arg0, s32 *, 0x1D0);
    func_00000E48(temp_a0, &D_00013160, (s32) &func_00009280);
}

void func_00009334(void)
{
    func_0000D9FC(200.0f);
}

void func_00009358(NetconfPage *page)
{
    paf::PhWidget *root = page->root;

    {
        const u16 *title = (const u16 *) func_0000D230(D_0001E4E8, -1);
        VWStrLocal msg;

        msg.str.Assign(title);
        sceVshCommonGui_1A6F3382(root, &msg.str, 2, (void (*)(void)) func_00009334, 0, 0, 0);
    }
    func_00002C90(2);
}

s32 func_000093DC(s32 v)
{
    s32 old = D_0001316C;

    if (v >= 0) {
        D_0001316C = v;
    }
    return old;
}

s32 func_000093F4(void) {
    return D_0001316C;
}

void func_00009400(u8 v)
{
    if (D_00013170 != v) {
        D_00013170 = v;
    }
}

s32 func_0000941C(void) {
    return (s32) D_00013170;
}

void func_00009428(void *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    vsh::BusyIcon_Inc();
    D_00013174 = M2C_FIELD(arg0, s32 *, 0x1D0);
    func_000014D4(func_000093F4(), &D_00013174, (s32) &func_00009490);
}

void func_00009490(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    static const char msg[] = "msgshare_error_internal";
    static const char page[] = "page_saved_apnet";

    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err != 0) {
        func_00008860(msg, 0x80110404, res->unk8, 0);
    } else if (func_0000941C()) {
        func_0000C0F0_v(res->unk4);
        func_0000DBB0(D_0001E538, page);
    } else {
        func_0000D9FC(D_0001E538);
    }
}

void func_0000952C(void) {
    func_00005C24(0);
    func_00002C90(3);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E534);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E538);

void func_00009550(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00002C90(0);
        func_0000D9FC(200.0f);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00009594);

void func_00009640(void) {
    func_0000608C();
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000965C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E53C);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00009750);

void func_000104E4(void) {
    func_00005C24(0);
    func_00002C90(3);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011CD0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011CE8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011CF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011D08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011D20);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011D38);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011D5C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E60C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E610);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E614);

void func_00009868(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00002C90(0);
        func_000060D4();
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_000098D0);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00009A48);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00009BE0);

s32 func_00009CE8(s32 w, s32 entry, s32 a) {
    char ssid[0x30];
    s32 ret;

    ret = sceNetApctlGetBSSDescEntry(entry, 1, (s32) ssid);
    if (ret == 0) {
        ret = func_000037E0(w, ssid, 0x21, a);
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00009D48);

void func_00009E30(s32 w, s32 index, s32 a)
{
    u8 entry[0x30];

    if (sceNetApctlGetBSSDescEntry(index, 4, entry) == 0) {
        func_00006538(w, entry[0], a);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00009E88);

void func_00009FE0(s32 back)
{
    if (back == 0) {
        func_0000DBB0(200.0f, D_00011D5C);
    } else {
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
        func_000060D4();
    }
}

void func_0000A048(void)
{
    func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    func_000060D4();
}

s32 func_0000A090(s32 v)
{
    s32 old = D_00013184;

    if (v >= 0) {
        D_00013184 = v;
    }
    return old;
}

s32 func_0000A0A8(void) {
    return D_00013184;
}

void func_0000A0B4(void *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    vsh::BusyIcon_Inc();
    D_00013188 = M2C_FIELD(arg0, s32 *, 0x1D0);
    func_000011F0(D_00013184, &D_00013188, (s32) &func_0000A118);
}

void func_0000A118(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    static const char page[] = "page_status_apcnf_list";
    static const char msg[] = "msgshare_error_internal";

    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_0000DBB0(D_00011FC8, page);
    } else if (err == 2) {
        func_00008860(msg, 0x80110404, res->unk8, 0);
    }
}

void func_0000A19C(void) {
    func_00005C24(0);
    func_00002C90(2);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E62C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E644);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E654);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001ECF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001EF10);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F118);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F130);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F14C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F160);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011EFC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011F14);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011F2C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011F40);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011F54);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011F64);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011F74);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011F88);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011F9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011FB8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00011FC8);

void func_0000A1C0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00005C24(0);
        func_00002C90(0);
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000A228);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000A600);

s32 func_0000A6C4(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = func_00000F18(1, info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x20, a);
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000A720);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000A7DC);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000A8A0);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000A98C);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000AA78);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000AB94);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000ACB0);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000ADCC);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000AEE4);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000B018);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000B0FC);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000B1E8);

void func_0000B2CC(s32 arg0) {
    D_00013194 = arg0;
}

s32 func_0000B2D8(void) {
    return D_00013194;
}

void func_0000B2E4(void)
{
    func_00003060();
    func_00002C90(0);
    if (func_00001D54() > 0) {
        func_0000DBB0(D_0001F2E8, "page_status_apnet_list");
    } else {
        func_00008860("msgnetconf_cmn_error_no_status", 0x80110406, 0, 0);
    }
}

void func_0000B34C(void) {
    func_00005C24(0);
    func_00002C90(2);
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000B370);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00012030);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00012048);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00012060);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00012070);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00012084);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00012098);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_000120B0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_000120CC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_000120E4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_000120F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_00012114);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F174);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F18C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F1A4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F1BC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F1D8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F1F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F208);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F248);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F258);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F2A8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F2C0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F2E8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F2F0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F2F4);

void func_0000B478(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_00016E6C(arg0, 0x500C9);
    if (temp_v0 >= 0) {

    } else if (D_00013198 == 0) {
        _ZN3paf9PhHandler11KillTimerCBEi(arg0, 1);
        func_0000B2CC(0);
        D_00013198 = temp_v0;
        func_0000DBB0(200.0f, (const char *) &D_00012030);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000B500);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00016B70);

s32 func_00016C30(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(2, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x20, a);
    }
    return ret;
}

s32 func_0000B8DC(s32 w, s32 a) {
    u8 info[0x80];
    char str[0x20];
    s32 ret;

    ret = sceNetApctlGetInfo(1, (s32) info);
    if (ret == 0) {
        sceNetEtherNtostr(info, (s32) str);
        ret = func_000037E0(w, str, 0x20, a);
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000B950);

s32 func_00016E6C(s32 w, s32 a) {
    u8 info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(5, (s32) info);
    if (ret == 0) {
        ret = func_00006538(w, info[0], a);
    }
    return ret;
}

s32 func_00016EC0(s32 w, s32 a) {
    u8 info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(6, (s32) info);
    if (ret == 0) {
        ret = func_000064AC(w, info[0], a);
    }
    return ret;
}

s32 func_00016F14(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(8, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}

s32 func_00016F70(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(9, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}

s32 func_00016FCC(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(10, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}

s32 func_00017028(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(11, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}

s32 func_00017084(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(12, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_000170E0);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_000171C0);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_000172A8);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_000174C0);

void func_0000C02C(NetconfPage *page)
{
    VWStrLocal msg;

    func_00004BF8(&msg.str, D_00013198);
    sceVshCommonGui_1A6F3382(page->root, &msg.str, 2, func_00017788, 1, 1, 0);
    func_00002C90(2);
}

void func_00017788(void)
{
    func_00005BBC();
    func_00001C4C(1);
    func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
}

s32 func_0000C0F0(s32 v)
{
    s32 old = D_00020958;

    if (v >= 0) {
        D_00020958 = v;
    }
    return old;
}

s32 func_00017828(void)
{
    return D_00020958;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000C114);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F338);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F368);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000C21C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F42C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F438);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F454);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F468);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F484);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F550);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F564);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F5C0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F5C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001F5C8);

void func_00017D6C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_0001F42C);
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_0000DBB0(200.0f, D_0001F438);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00017DEC);

void func_00017EDC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (func_00004484(0xC) & 4) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_0000D9FC(200.0f);
    }
}

void func_00017F68(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00018030, 0);
    } else {
        D_000131A0 = r;
        func_0000CC04_v();
        func_0000DBB0(200.0f, D_0001F338);
    }
}

void func_00018030(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (func_00004484(0xC) & 4) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_0000CC04_v();
        func_0000DBB0(200.0f, D_0001F338);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000C604);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000C6C0);

void func_000183E4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && D_000131B4 == 1) {
        func_0000D284(D_0001F42C);
        if (func_0000EBCC(D_00012BD8) == 0) {
            D_000131B4 = 0;
        }
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00018A7C);

void func_00018BBC(paf::PhWidget *w)
{
    s32 err;

    func_00005C24(0);
    func_00002C90(0);
    err = func_00001CFC();
    if (err == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00017EDC, 0);
    } else {
        D_000131A0 = err;
        func_0000DBB0(200.0f, D_0001F338);
    }
}

void func_0000C97C(NetconfPage *page)
{
    VWStrLocal msg;

    func_00004BF8(&msg.str, D_000131A0);
    sceVshCommonGui_1A6F3382(page->root, &msg.str, 2, func_00018DA8, 1, 1, 0);
    func_00002C90(2);
}

void func_00018DA8(void)
{
    func_00002C90(0);
    func_0000D9FC(200.0f);
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000CA18);

s32 func_0000CAFC(void) {
    ((paf::View *) (D_000131C0))->paf::View::PageCloseAll();
    D_000131C0 = 0;
    return 0;
}

s32 func_0000CB30(void *arg)
{
    const char *name;
    NetconfRootWidget *root;

    if (D_000131C4.count == 0) {
        return -1;
    }
    name = D_000131C4.top().name;
    root = (NetconfRootWidget *) D_000131C0->PageRoot(name);
    if (root != 0) {
        D_000131C0->PageActivate(name);
        root->unk1FE = 1;
        root->unk1FF = 1;
        root->UpdateCameras();
    } else {
        D_000131C0->PageOpen(name, 0, 0);
        if (D_000131C0->PageRoot(name) == 0) {
            return -1;
        }
        D_000131C0->PageActivate(name);
    }
    return 0;
}

s32 func_0000CC04(void)
{
    if (D_000131C4.count == 0) {
        return -1;
    }
    const char *name = D_000131C4.top().name;
    D_000131C0->PageClose(name);
    func_0000DFB4(&D_000131C4);
    return 0;
}

s32 func_0000CC68(void)
{
    if (D_000131C0 == 0) {
        return -1;
    }
    while (D_000131C4.count != 0) {
        D_000131C0->PageClose(D_000131C4.top().name);
        func_0000DFB4(&D_000131C4);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000CCF0);

s32 func_0000CDF8(void)
{
    s32 ret = 0x80110400;

    if (D_000131C0 != 0) {
        D_000131C0->PageCloseAll();
        ret = func_00000738();
        if (ret >= 0) {
            if (func_000002DC() == 0) {
                paf::View *view = (paf::View *) paf::View::Find(D_000131C0->unk10);

                if (view != 0) {
                    view->PageActivate(view->unk1C8);
                }
            }
            ret = 0;
        }
    }
    return ret;
}

s32 func_0000CE80(void)
{
    if (D_000131C0 == 0 || D_000131C4.count == 0) {
        return -1;
    }
    while ((u32) D_000131C4.count >= 2) {
        D_000131C0->PageClose(D_000131C4.top().name);
        func_0000DFB4(&D_000131C4);
    }
    return func_0000CB30_0();
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000CF24);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000D024);

s32 func_0000D180(void)
{
    if (D_000131C0 == 0) {
        return -1;
    }
    D_000131C0->PageClose(D_000131C4.top().name);
    func_0000DFB4(&D_000131C4);
    if (D_000131C4.count == 0) {
        return func_0000CDF8();
    }
    return func_0000CB30_0();
}

s32 func_0000D204(void) {
    return D_000131C0;
}

paf::View *func_0000D210(void) {
    return (paf::View *) paf::View::Find("system_plugin");
}

s32 func_0000D230(const char *name, s32 arg)
{
    paf::View *view = (paf::View *) func_0000D204();

    if (view == 0) {
        return 0;
    }
    return scePaf_BB3CBD19(view, name, arg);
}

void func_0000D284(const char *sound)
{
    paf::View *view = func_0000D210();

    if (view != 0) {
        view->PlaySound(sound);
    }
}

s32 func_0000D2BC(s32 arg0) {
    s32 var_v0;

    var_v0 = -1;
    if (D_000131C0 != 0) {
        var_v0 = D_000131D4;
    }
    return var_v0;
}

s32 func_0000D2DC(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000131D4;
    D_000131D4 = arg0;
    return temp_v0;
}

paf::PhWidget *func_0000D2EC(paf::PhWidget *w)
{
    if (w == 0) {
        return 0;
    }
    return (paf::PhWidget *) w->GetChild(1);
}

void func_0000D31C(f32 time)
{
    if (D_000131C4.count != 0) {
        paf::PhWidget *root = (paf::PhWidget *) D_000131C0->PageRoot(D_000131C4.top().name);
        paf::PhWidget *w = func_0000D2EC(root);

        w->vfunc54(1, time);
        w->KillTimerCB(0x1000003);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000D3B4);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000D5B4);

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000D7E0);

void func_0000D910(void) {
    func_0000CDF8();
}

void func_0000D92C(f32 time) {
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.arg = 0;
    D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 0.0f);
    D_000131E0.elapsed = 0.0f;
    func_0000D3B4(&D_000131E0, (void *) func_0000D910);
}

void func_0000D9AC(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    if (func_0000CE80() == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000D9FC(f32 time) {
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.arg = 0;
    D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 0.0f);
    D_000131E0.elapsed = 0.0f;
    func_0000D3B4(&D_000131E0, (void *) func_0000D9AC);
}

void func_0000DA7C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0000CC68();
    if (func_0000D024(M2C_FIELD(arg3, const char **, 0x20), 0) == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000DAD8(s32 arg, f32 time) {
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 0.0f);
    D_000131E0.arg = (s32) arg;
    D_000131E0.elapsed = 0.0f;
    func_0000D3B4(&D_000131E0, (void *) func_0000DA7C);
}

void func_0000DB5C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    if (func_0000CF24(M2C_FIELD(arg3, const char **, 0x20)) == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000DBB0(f32 time, const char *page) {
    if (D_000131C0 != 0 && page != 0) {
        D_000131E0.time = time;
        D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 1.0f);
        D_000131E0.arg = (s32) page;
        D_000131E0.elapsed = 0.0f;
        func_0000D5B4(&D_000131E0, (void *) func_0000DB5C);
    }
}

void func_0000DC48(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    if (func_0000D024(M2C_FIELD(arg3, const char **, 0x20), M2C_FIELD(arg3, s32 *, 0x24)) == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000DCA0);

void func_0000DD58(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    if (func_0000D180() == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000DDA8(const vec4 &color, float time) {
    vec4 c = color;
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.color = c;
    D_000131E0.arg = 0;
    D_000131E0.elapsed = 0.0f;
    func_0000D5B4(&D_000131E0, (void *) func_0000DD58);
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000DE28);

void func_0000DEB8(void) {
    func_0000DE28(1, 0xFFFF);
}

void func_0000DED8(void) {
    func_0000DE28(0, 0xFFFF);
}

void func_0000DEF8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_0000E0BC((s32) arg0, arg1);
    }
}

void func_0000DF2C(NetconfStrVec *vec) {
    if (vec->items != 0) {
        if (vec->count <= 0) {
            sce_paf_private_free2(vec->items);
        } else {
            s32 i;
            for (i = 0; i < vec->count; i++) {
                vec->items[i].str.~Str_000032BC();
            }
            sce_paf_private_free2(vec->items);
        }
        vec->items = 0;
        vec->count = 0;
        vec->cap = 0;
    }
}

void func_0000DFB4(NetconfPageStack *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_000032BC *) ((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0xC)) - 0xC))->~Str_000032BC();
    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_0000E0BC((s32) arg0, temp_v0 - 0xA);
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

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000E0BC);

void func_0000E1E0(s32 arg0) {

}

void func_0000E1E8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0000E1F8(NetconfStrVec *vec)
{
    u8 *p = (u8 *) vec->items;

    if (p != 0) {
        s32 i = vec->count - 1;
        s32 off = i * sizeof(NetconfStrItem);

        if (i >= 0) {
            for (;;) {
                i--;
                ((NetconfStrItem *) (p + off))->str.~Str_000032BC();
                off -= sizeof(NetconfStrItem);
                if (i < 0) {
                    break;
                }
                p = (u8 *) vec->items;
            }
            p = (u8 *) vec->items;
        }
        sce_paf_private_free2(p);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000E274);

void func_0000E2A8_w(s32 v, u16 *out, s32 size) {
    char buf[16];

    sce_paf_private_sprintf(buf, "%ld", v);
    sceCccUTF8toUTF16(out, size, buf);
}

/* an unreferenced empty string literal follows "%ld" */
__asm__(".section .rodata\n.space 4\n.previous");

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00001B90);

s32 func_0000E378(void) {
    sce_paf_private_memset((M2C_UNK *) &D_00020984, 0, sizeof(D_00020984));
    sce_paf_private_memset((M2C_UNK *) D_00020980, 1, 2);
    return 0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_00018E28);

void func_00018ED0(Unk_func_00018F10_0 *job, s32 done)
{
    if (job != 0) {
        job->unk4 = 0;
        Job_Start(0, func_00018F10, job, -1, -1, done);
    }
}

s32 func_00018F10(struct Unk_func_00018F10_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_00018E28();
    arg0->unk4 = temp_v0;
    return (temp_v0 != 0) * 2;
}

s32 func_00019090(s32 id, const void *in)
{
    if (in == 0) {
        return 0x80000100;
    }
    switch (id) {
    case 0:
        sce_paf_private_memcpy(D_00020984.nick, in, sizeof(D_00020984.nick));
        if (D_00020984.nick[0] != 0) {
            D_00020980[0] |= 2;
        }
        break;
    case 1:
        if (D_00020984.channel != *(const s32 *) in) {
            D_00020984.channel = *(const s32 *) in;
            D_00020980[1] |= 1;
        }
        break;
    default:
        return 0x80000100;
    }
    return 0;
}

s32 func_0000E580(void) {
    s32 buf[4];
    s32 r;

    r = 0;
    if (func_000191A0(1) != 0) {
        r = func_00019130(1, buf);
        if (r == 0) {
            r = sceUtilitySetSystemParamInt(2, D_0002098C);
            if (r == 0) {
                D_00020980[1] &= ~1;
            }
        }
    }
    return r;
}

void func_0000E5F0(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        Job_Start(0, func_0000E630, arg0, -1, -1, arg1);
    }
}

s32 func_0000E630(void *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000E580();
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    return (temp_v0 != 0) * 2;
}

s32 func_00019130(s32 id, void *out)
{
    if (out == 0) {
        return 0x80000100;
    }
    switch (id) {
    case 0:
        sce_paf_private_memcpy(out, D_00020984.nick, sizeof(D_00020984.nick));
        break;
    case 1:
        *(s32 *) out = D_00020984.channel;
        break;
    default:
        return 0x80000100;
    }
    return 0;
}

s32 func_000191A0(s32 i)
{
    if (i >= 2) {
        return 0;
    }
    return D_00020980[i] & 1;
}

s32 func_000191C8(s32 i)
{
    if (i >= 2) {
        return 0;
    }
    return D_00020980[i] & 2;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000E724);

s32 func_000193A8(NetconfJob *job, NetconfJobDoneCb done) {
    job->unk4 = 0;
    job->unk8 = 0;
    return Job_Start(0, (s32 (*)(void *)) func_000193E4, job, -1, -1, (s32) done);
}

s32 func_000193E4(struct Unk_func_000193E4_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000E724();
    arg0->unk8 = temp_v0;
    return (temp_v0 != 0) * 2;
}

void func_0000E878(void) {
    D_000134C8 = 0;
}

s32 func_0000E884(u16 *dst, s32 size, s32 i)
{
    if (D_000134C8 == 0 || i >= D_000134C8) {
        return -1;
    }
    return sceCccUTF8toUTF16(dst, size, D_00013220[i].name);
}

s32 func_00019488(s32 i)
{
    if (D_000134C8 == 0 || i >= D_000134C8) {
        return -1;
    }
    return D_00013220[i].unk00;
}

s32 func_00019610(void) {
    return D_000134C8;
}

s32 func_0001961C(const u16 *name, s32 size, s32 id)
{
    char buf[0x40];
    NetconfEntry44 *e;
    s32 n;

    if (sceCccUTF16toUTF8(buf, size, name) <= 0) {
        return 0;
    }
    e = D_00013220;
    n = D_000134C8;
    while (n-- != 0) {
        if (e->unk00 != id && sce_paf_private_strncmp(e->name, buf, 0x40) == 0) {
            return 0;
        }
        e++;
    }
    return 1;
}

s32 func_0000E9C4(void)
{
    s32 ret = sceNetResolverInit();

    if (ret < 0) {
        return ret;
    }
    ret = sceHttpInit(0xA000);
    if (ret < 0) {
        return ret;
    }
    D_00012BE0 = func_0000EA70();
    return D_00012BE0 < 0 ? D_00012BE0 : 0;
}

s32 func_0000EA18(void)
{
    s32 ret;

    if (func_0000EA98(D_00012BE0) == 0) {
        D_00012BE0 = -1;
    }
    ret = sceHttpEnd();
    if (ret < 0) {
        return ret;
    }
    return sceNetResolverTerm();
}

s32 func_0000EA70(void) {
    return sceHttpCreateTemplate("PSPHTTP-Test/0.1 libhttp/0.9", 0, 1);
}

s32 func_0000EA98(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80000216;
    if (arg0 >= 0) {
        var_v1 = sceHttpDeleteTemplate(arg0);
    }
    return var_v1;
}

void func_0000EAC8(const char *arg0) {
    func_0000EAEC(D_00012BE0, arg0);
}

s32 func_0000EAEC(s32 tmpl, const char *url)
{
    if (tmpl < 0 || url == 0) {
        return 0x80000216;
    }
    return sceHttpCreateConnectionWithURL(tmpl, url, 1);
}

s32 func_0000EB2C(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80000216;
    if (arg0 >= 0) {
        var_v1 = sceHttpDeleteConnection(arg0);
    }
    return var_v1;
}

s32 func_0000EB5C(s32 conn, const char *url)
{
    if (conn < 0) {
        return 0x80000216;
    }
    return sceHttpCreateRequestWithURL(conn, 0, url, 0);
}

s32 func_0000EB9C(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80000216;
    if (arg0 >= 0) {
        var_v1 = sceHttpDeleteRequest(arg0);
    }
    return var_v1;
}

s32 func_0000EBCC(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80000216;
    if (arg0 >= 0) {
        var_v1 = sceHttpAbortRequest(arg0);
    }
    return var_v1;
}

void func_0000EBFC(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        Job_Start(0, func_0000EC3C, arg0, -1, -1, arg1);
    }
}

s32 func_0000EC3C(void *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000EC74(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = temp_v0;
    return (temp_v0 == 0) * 2;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_008810", func_0000EC74);

s32 func_0000ED7C(s32 arg0) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = sceNetGetLocalEtherAddr(&sp0);
    if (temp_v0 != 0) {

    } else {
        sceNetEtherNtostr(&sp0, arg0);
    }
    return temp_v0;
}
#endif
