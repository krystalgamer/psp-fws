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
void func_0000A118(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_0000DBB0(D_00011FC8, "page_status_apcnf_list");
    } else if (err == 2) {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk8, 0);
    }
}

void func_0000A19C(void) {
    func_00005C24(0);
    func_00002C90(2);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_0001E62C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_0001E644);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_0001E654);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_0001ECF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_0001EF10);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_0001F118);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_0001F130);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_0001F14C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_0001F160);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011EFC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F14);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F2C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F40);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F54);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F64);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F74);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F88);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011FB8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011FC8);

void func_0000A1C0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00005C24(0);
        func_00002C90(0);
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000A228);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000A600);

s32 func_0000A6C4(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = func_00000F18(1, info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x20, a);
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000A720);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000A7DC);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000A8A0);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000A98C);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000AA78);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000AB94);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000ACB0);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000ADCC);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000AEE4);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000B018);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000B0FC);

INCLUDE_ASM("nonmatchings/netconf_plugin_00A118", func_0000B1E8);

void func_0000B2CC(s32 arg0) {
    D_00013194 = arg0;
}

s32 func_0000B2D8(void) {
    return D_00013194;
}
#endif
