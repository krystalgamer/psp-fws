/* cflags: -O2 -ffunction-sections */
/* cst: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#pragma interface
#include "common.h"
#include "sysconf_plugin_decls.h"

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012098);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000120CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000120FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000117C0);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011734);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011768);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011798);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000117C0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011678);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000116AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000116DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011704);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BA24);

void func_00007578(paf::PhXmList *list, void *arg, s32 item)
{
    Str_00000B48 label = Str_00000B48(VAlloc());

    func_0000D89C((s32) arg, item, &label);
    switch (D_000130E8[item]) {
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 9: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        bool found = false;
        for (s32 i = 0; i < 4; i++) {
            if (D_000130F4[i] == v) {
                v = i;
                found = true;
                break;
            }
        }
        if (!found) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 10: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        bool found = false;
        for (s32 i = 0; i < 4; i++) {
            if (D_00013104[i] == v) {
                v = i;
                found = true;
                break;
            }
        }
        if (!found) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 2: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        u16 num[0x40];
        Str_00000B48 value;
        sce_paf_private_swprintf(num, 0x40, D_00011704, v);
        value = num;
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 0:
    default: {
        Str_00000B48 value;
        value = D_0001BA24;
        func_0000DAB0(list, item, &label, &value, 0);
        break;
    }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00007578);
#endif

#if FW_VERSION < 201
void func_000078BC(paf::PhMenuList *list, s32 key, s32 value)
{
    s32 v = value;
    s32 err;

    switch (D_0001F5A8) {
    case 0:
        if ((u32) value < 4) {
            v = D_000130F4[value];
            vshImposeSetParam(0x200, v);
        } else {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        break;
    case 1:
        if ((u32) value >= 4) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        } else {
            v = D_00013104[value];
            vshImposeSetParam(0x100, v);
        }
        break;
    }
    err = func_00000A60(key, 2, 4, &v);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    func_00017A18(&D_0001F31C);
}

void func_000079C4(void) {

}

void func_000079CC(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000079C4), (void*) (0));
}

void func_0000B634(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001BB84);
        D_0001F5A8 = D_0001F5A0->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_00007A84(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION < 150
void func_0000B6E4(paf::PhWidget *w)
{
    D_0001F5A0 = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F5A0->Redraw(D_0001F5A8);
    func_000164D4(D_0001F5A0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000B6E4);
#endif

#if FW_VERSION < 201
void func_00007B84(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_000074F0(paf::WidgetCast<paf::PhXmList>(w));
    }
}

void func_00007BEC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00007578(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}

void func_0000B79C(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000079C4), (void*) (0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00007E80);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00007B80);
#endif

#if FW_VERSION == 100
void func_00007C88(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    switch (D_0001F5A8) {
    case 0: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[0], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        if (!SysconfValueToIndex(D_000130F4, 4, &v)) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        list->SetSelected(v);
        break;
    }
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_000130DC[1], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        if (!SysconfValueToIndex(D_000130F4, 4, &v)) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        list->SetSelected(v);
        break;
    }
    default:
        func_000162B8(list, D_000130DC[D_0001F5A8]);
        break;
    }
}
#endif

#if FW_VERSION < 201
void func_0000B98C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.SoundView()->PlaySound(D_0001BB84);
        func_00017A18(&D_0001F31C);
    }
}

void func_00007EB4(void) {

}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000129A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000129CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BB84);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000129A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000129CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BB84);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000129A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000129CC);
#endif

#if FW_VERSION < 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BB84);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00007EBC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    static const char snd[] = "snd_decide";

    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(snd);
        func_000078BC(paf::WidgetCast<paf::PhMenuList>(w), D_000130DC[D_0001F5A8], e->unkC);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00007EBC);
#endif

#if FW_VERSION < 201
void func_00007F68(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}

void func_00007FD8(u16 *inText, u16 *desc, u16 *outText, s32 outTextLength, SceUtilityOskData *data, SceUtilityOskParams *params)
{
    sce_paf_private_memset(params, 0, sizeof(SceUtilityOskParams));
    params->base.size = sizeof(SceUtilityOskParams);
    params->base.language = 0;
    params->base.buttonSwap = 0;
    params->base.graphicsThread = 0;
    params->base.accessThread = 0;
    params->base.fontThread = 0;
    params->base.soundThread = 0;
    params->base.reserved[0] = 0;
    params->base.reserved[1] = 0;
    params->dataCount = 1;
    params->data = data;
    sce_paf_private_memset(data, 0, sizeof(SceUtilityOskData));
    data->unk00 = 1;
    data->unk04 = 0;
    data->language = 0;
    data->unk0C = 0;
    data->inputType = 0;
    data->lines = 1;
    data->unk18 = 1;
    data->desc = desc;
    data->inText = inText;
    data->outTextLength = outTextLength;
    data->outText = outText;
    data->result = 0;
    data->outTextLimit = 0x1F;
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BB9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBAC);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BB9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBAC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BB9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBAC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BB9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBAC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BB9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBAC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BB9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBAC);

void func_000080C8(SysconfStrTable *t)
{
    SysconfIoStat st;
    u16 utf16[0x40];
    s32 outSize = 0;
    char *saveptr;
    s32 lineNum = 0;

    sce_paf_private_memset(D_000153D8, 0, sizeof(D_000153D8));
    if (sceIoGetstat("flash0:/vsh/etc/index.dat", &st) < 0 || st.st_size == 0) {
        return;
    }
    char *buf = (char *) sce_paf_private_memalign(0x40, (u32) st.st_size);
    if (buf == NULL) {
        return;
    }
    if (vvvGetVersion("flash0:/vsh/etc/index.dat", buf, (u32) st.st_size, &outSize) < 0) {
        sce_paf_private_free(buf);
        return;
    }
    const char *nl = "\n";
    const char *colon = ":";
    char *line = buf;
    s32 nlLen = sce_paf_private_strlen(nl);
    char *p = sce_paf_private_strstr(buf, nl);
    while (p != NULL) {
        for (s32 i = 0; i < nlLen; i++) {
            p[i] = '\0';
        }
        if (sce_paf_private_strlen(line) != 0) {
            s32 field = 0;
            saveptr = NULL;
            lineNum++;
            if (lineNum >= 5) {
                break;
            }
            SysconfStrGroup *g = NULL;
            switch (lineNum) {
                case 1:
                    g = &t->g0;
                    break;
                case 2:
                    g = &t->g1;
                    break;
                case 3:
                    g = &t->g2;
                    break;
                case 4:
                    g = &t->g3;
                    break;
            }
            if (g == NULL) {
                break;
            }
            char *tok = sce_paf_private_strtok_r(line, colon, &saveptr);
            while (tok != NULL) {
                sceCccUTF8toUTF16(utf16, sizeof(utf16), tok);
                switch (field) {
                    case 0:
                        g->s0.str = utf16;
                        break;
                    case 1:
                        g->s1.str = utf16;
                        break;
                    case 2:
                        g->s2.str = utf16;
                        break;
                }
                field++;
                tok = sce_paf_private_strtok_r(NULL, colon, &saveptr);
            }
        }
        line = p + nlLen;
        if (line == NULL) {
            break;
        }
        p = sce_paf_private_strstr(line, nl);
    }
    if (buf != NULL) {
        sce_paf_private_free(buf);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_000080C8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008508);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_000080C8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008508);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_000080C8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008508);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_000080C8);
#endif

#if FW_VERSION == 100
void func_00008338(Str_00000B48 *out)
{
    u16 buf[0x40];
    u8 mac[6];

    *out = (const u16 *) scePaf_BB3CBD19(D_0001F320, D_0001BBBC, -1);
    if (vshIdStorageLookup(0x44, 0, mac, 6) >= 0) {
        sce_paf_private_swprintf(buf, 0x40, D_000117C4, mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
        *out = SysconfFormatString(D_0001BBDC, buf, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008338);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBBC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012A58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000117C4);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008338);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBBC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012A58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000117C4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008338);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBBC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012A58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000117C4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008338);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBBC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000117C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBDC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008338);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBBC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000117C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBDC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBBC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000117C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBDC);

void func_00008418(paf::PhWidget *w)
{
    Str_00000B48Local text;

    func_00008338(&text.str);
    w->vfuncB0(&text.str, 0xC9);
    func_000080C8(&D_00015348);
    text.str = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_version", -1), (const u16 *) D_00015348.g0.s1.str.buf, 0, 0, 0, 0, 0, 0, 0, 0);
    w->vfuncB0(&text.str, 0x100C9);

    char name[0x81];
    u16 wname[0x81];

    sce_paf_private_memset(name, 0, sizeof(name));
    sceVshCommonUtil_29278272(name);
    sceCccUTF8toUTF16(wname, sizeof(wname), name);
    w->vfuncB0(&Str_00000B48(wname), 0x200C9);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008418);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC3C);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008418);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC3C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008418);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC3C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008418);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC3C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008418);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC3C);
#endif

#if FW_VERSION == 100
void func_0000C280(Str_00000B48 *out)
{
    u16 buf[0x40];
    s32 pct;

    *out = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1);
    pct = scePowerGetBatteryLifePercent();
    if (pct >= 0) {
        sce_paf_private_swprintf(buf, 0x40, D_0001BC3C, pct);
        *out = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_percent", -1), buf, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C280);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC58);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C280);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC58);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C280);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC58);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C280);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC58);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C280);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC58);
#endif

#if FW_VERSION == 100
void func_0000C354(Str_00000B48 *out)
{
    static const char hourKey[] = "msgshare_time_hour";
    static const u16 quote[] = { '\'', 0 };
    u16 hour[0x40];
    u16 min[0x40];
    s32 t;

    *out = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1);
    t = scePowerGetBatteryLifeTime();
    if (t >= 0) {
        s32 h = t / 60;
        s32 m = t % 60;

        sce_paf_private_swprintf(hour, 0x40, D_0001BC3C, h);
        sce_paf_private_swprintf(min, 0x40, D_0001BC58, m);
        *out = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, hourKey, -1), hour, min, 0, 0, 0, 0, 0, 0, 0);
        out->Append(quote, sce_paf_private_wcslen(quote));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C354);
#endif

#if FW_VERSION == 100
void func_0000C49C(paf::PhWidget *w)
{
    Str_00000B48 text = Str_00000B48(VAlloc());
    s32 exist = scePowerIsBatteryExist();
    s32 charging = scePowerIsBatteryCharging();
    s32 online = scePowerIsPowerOnline();

    if (exist != 0) {
        func_0000C280(&text);
        w->vfuncB0(&text, 0xC9);
        if (online != 0) {
            w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x100C9);
            text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_ac", -1);
            w->vfuncB0(&text, 0x200C9);
            if (charging != 0) {
                text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_chg", -1);
            } else {
                text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_chg_cmpltd", -1);
            }
            w->vfuncB0(&text, 0x300C9);
        } else {
            func_0000C354(&text);
            w->vfuncB0(&text, 0x100C9);
            text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_battery", -1);
            w->vfuncB0(&text, 0x200C9);
            text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_dischg", -1);
            w->vfuncB0(&text, 0x300C9);
        }
    } else {
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0xC9);
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x100C9);
        text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_ac", -1);
        w->vfuncB0(&text, 0x200C9);
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x300C9);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C49C);
#endif

#if FW_VERSION < 201
void func_0000C970(void) {
    func_0000C49C(D_0001F5CC);
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BD2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFCC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011A24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C018);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C048);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C090);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012D3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012D8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012DA4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011AEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012DF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C4FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C54C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C56C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012F4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012F84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012FA0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BD2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFCC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011A24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C018);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C048);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C090);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012CFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012D8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012DA4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011AEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012DF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C4FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C54C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C56C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012F4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012F44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012F60);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BD2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFCC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011A24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C018);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C048);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C090);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012D6C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012D8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012DA4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011AEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012DF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C4FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C54C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C56C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012F4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012FB4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012FD0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BD2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFCC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011A24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C018);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C048);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C090);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000124B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011AEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012504);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C4FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C54C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C56C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012610);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001262C);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BD2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000119B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000119C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFCC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011A24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C018);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C048);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C090);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011B78);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011AEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C4FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C54C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C56C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011CAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011CC8_v102);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BD2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BF94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFCC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011A24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BFF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C018);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C048);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C090);

/* the jump table of func_00009A94 */
#endif

#if FW_VERSION < 201
void func_0000C994(void)
{
    func_0000D3BC();
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    D_0001F31C.unk8->PlaySound(D_0001BE84);
    func_0000E054(true);
    D_0001F5C0->ShowFade(200.0f, true, 0);
    D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    D_0001F31C.Pop();
}

void func_0000CA48(void)
{
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    D_0001F31C.unk8->PlaySound(D_0001BE84);
    func_0000E054(true);
    D_0001F5C0->ShowFade(200.0f, true, 0);
    D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    D_0001F31C.Pop();
}
#endif

#if FW_VERSION == 100
s32 func_0000CB08(void)
{
    s32 status = 0;
    s32 *out = &status;

    return vshIoDevctl(D_0001BD2C, 0x0241D813, &out, 4, 0, 0) == 0 ? 0 : 0x80108321;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000CB08);
#endif

#if FW_VERSION < 151
s32 func_0000CBBC(void)
{
    s32 type;
    s32 ret = sceIoDevctl(D_0001BDEC, 0x2125802, 0, 0, &type, 4);

    if (ret == 0) {
        ret = 1;
        if (type != 0x11) {
            ret = (type == 0x41) << 1;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000CBBC);
#endif

#if FW_VERSION < 201
s32 func_0000CC1C(void)
{
    s32 val = 0;
    SceUID fd = sceIoOpen(D_0001BDEC, 1, 0);
    s32 ret;

    if (fd < 0) {
        return fd;
    }
    ret = sceIoIoctl(fd, 0x2125008, 0, 0, &val, 4);
    if (ret < 0) {
        sceIoClose(fd);
        return ret;
    }
    sceIoClose(fd);
    return val == 0;
}

s32 func_0000CCB0(void)
{
    s32 val = 0;
    SceUID fd = sceIoOpen(D_0001BDEC, 1, 0);
    s32 ret;

    if (fd < 0) {
        return fd;
    }
    ret = sceIoIoctl(fd, 0x2125009, 0, 0, &val, 4);
    if (ret < 0) {
        sceIoClose(fd);
        return ret;
    }
    sceIoClose(fd);
    return val;
}
#endif

#if FW_VERSION < 151
s32 func_0000CD40(void)
{
    u8 info[0x60];
    s32 ret;
    SceUID fd;

    fd = sceIoOpen(D_0001BDEC, 1, 0);
    if (fd < 0) {
        ret = fd;
        goto out;
    }
    ret = sceIoIoctl(fd, 0x2125803, 0, 0, info, 0x60);
    if (ret == 0) {
        if (info[0x28] == 0x10 && info[0x29] == 1) {
            ret = 1;
        }
        if (info[0x28] == 0x10 && info[0x29] == 1) {
            ret = 2;
        }
        if (info[0x28] == 0x20 && info[0x29] == 1) {
            ret = 3;
        }
    }
    sceIoClose(fd);
out:
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000CD40);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00009108);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00009168);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_0000CE0C(void)
{
    s32 r = func_0000CD40();
    if (r == 3) return 0;
    if (r <= 0) {
        if (r < 0) return r;
    } else if (vshMSAudioFormatICV(r) != 0) {
        return 0x80108322;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_000093CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00009420);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000CE0C);
#endif

#if FW_VERSION < 103
s32 func_00008F64(void)
{
    vsh::PowerLock lock;
    s32 err = func_0000CB08();

    if (err != 0) {
        return err;
    }
    err = func_0000CE0C();
    if (err != 0) {
        return err;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
void func_00008FCC(s32 result, paf::PhWidget *w, void *arg, s32 err)
{
    InputDevice_PspPad_Unlock();
    D_00015344 = 0;
    if (result == 0) {
        if (D_0001521C != 0) {
            D_0001521C->HideDelete();
        }
        if (err != 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w, err, (void (*)(s32, s32)) func_0000C994, 0);
        } else {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            D_0001F31C.unk8->PlaySound(D_0001BDF8);
            sceVshCommonGui_1A6F3382(w, &Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BE10, -1), VAlloc()), 2, func_0000CA48, 1, 0, 0);
        }
    }
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00008FCC);
#endif

#if FW_VERSION < 103
void func_0000D09C(s32 result)
{
    if (result == 0) {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        D_0001F31C.Push(D_0001BE38);
        return;
    }
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    if (result == 1) {
        D_0001F324->PlaySound(D_00011980);
    }
    if (result == -1) {
        D_0001F324->PlaySound(D_0001BE84);
    }
    D_0001F5C0->ShowFade(200.0f, true, 0);
    D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    func_0000E054(true);
    D_0001F5C0->FocusIn(200.0f);
    D_0001F5C0->SetValueLabelAlpha(1.0f, 200.0f, 0.0f);
    D_0001F5C0->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000D09C);
#endif

#if FW_VERSION == 100
void func_00009264(s32 result, paf::PhXmList *w)
{
    if (result == 0) {
        paf::PhWidget *plane = w->unk1D0;
        D_0001F31C.unk8->PlaySound(D_0001BDF8);
        sceVshCommonGui_1A6F3382(plane, &Str_00000B48Local((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BE54, -1)).str, 0, (void (*)(void)) func_0000D09C, 1, 1, (s32) w);
    } else {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        if (result == 1) {
            D_0001F324->PlaySound(D_00011980);
        }
        if (result == -1) {
            D_0001F324->PlaySound(D_0001BE84);
        }
        D_0001F5C0->ShowFade(200.0f, true, 0);
        D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        func_0000E054(true);
        D_0001F5C0->FocusIn(200.0f);
        D_0001F5C0->SetValueLabelAlpha(1.0f, 200.0f, 0.0f);
        D_0001F5C0->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00009264);
#endif

#if FW_VERSION == 100
void func_00009408(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    vsh_7485813E(8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00009408(void) {
    vsh_8F76CA2A();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00009408);
#endif

#if FW_VERSION < 201
void func_0000DA98(s32 a, paf::PhWidget *w)
{
    w->SetTimeout(9, 500.0f, func_00009408, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00009974(void) {
    paf::Sleep(0x1F4);
    func_0000075C();
}
#endif

#if FW_VERSION < 103
s32 func_00009458(void) {
    s32 temp_s0;

    paf::Sleep(0x1F4);
    {
        vsh::PowerLock sp0;
        temp_s0 = func_00000770();
    }
    return temp_s0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00009458);
#endif

#if FW_VERSION == 100
void func_0000DB34(s32 result, paf::PhWidget *w, void *arg, s32 err)
{
    InputDevice_PspPad_Unlock();
    if (result == 0) {
        if (D_0001521C != 0) {
            D_0001521C->HideDelete();
        }
        if (err != 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w, err, 0, 0);
        } else {
            vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
            vsh::ShowButtonNavigation_Enter(true);
            vsh::ShowButtonNavigation_Back(false);
            D_0001F31C.unk8->PlaySound(D_0001BDF8);
            sceVshCommonGui_1A6F3382(w, &SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BF70, -1), 0, 0, 0, 0, 0, 0, 0, 0, 0), 6, (void (*)(void)) func_0000DA98, 1, 0, (s32) w);
        }
    }
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000DB34);
#endif

#if FW_VERSION < 103
void func_0000DC60(s32 result)
{
    if (result == 0) {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        D_0001F31C.Push(D_0001BF94);
        return;
    }
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    if (result == 1) {
        D_0001F324->PlaySound(D_00011980);
    }
    if (result == -1) {
        D_0001F324->PlaySound(D_0001BE84);
    }
    D_0001F5C0->ShowFade(200.0f, true, 0);
    D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    func_0000E054(true);
    D_0001F5C0->FocusIn(200.0f);
    D_0001F5C0->SetValueLabelAlpha(1.0f, 200.0f, 0.0f);
    D_0001F5C0->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000DC60);
#endif

#if FW_VERSION == 100
void func_0000973C(s32 result, paf::PhXmList *w)
{
    if (result == 0) {
        paf::PhWidget *plane = w->unk1D0;
        D_0001F31C.unk8->PlaySound(D_0001BDF8);
        sceVshCommonGui_1A6F3382(plane, &Str_00000B48Local((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BFAC, -1)).str, 0, (void (*)(void)) func_0000DC60, 1, 1, (s32) w);
    } else {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        if (result == 1) {
            D_0001F324->PlaySound(D_00011980);
        }
        if (result == -1) {
            D_0001F324->PlaySound(D_0001BE84);
        }
        D_0001F5C0->ShowFade(200.0f, true, 0);
        D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        func_0000E054(true);
        D_0001F5C0->FocusIn(200.0f);
        D_0001F5C0->SetValueLabelAlpha(1.0f, 200.0f, 0.0f);
        D_0001F5C0->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000973C);
#endif

#if FW_VERSION == 100
void func_000098E0(paf::PhWidget *w)
{
    if (D_000152D0.result == 2) {
        Str_00000B48Local text(D_000152D0.text);
        char name[0x81];

        sceCccUTF16toUTF8(name, sizeof(name), (const u16 *) text.str.buf);
        sceVshCommonUtil_75477C22(name, sce_paf_private_strlen(name));
        D_0001F5C0->vfuncB0(&Str_00000B48((const u16 *) text.str.buf), 6);
        D_0001F5C0->ShowFade(200.0f, true, 0);
        D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        func_0000E054(true);
        w->KillTimerCB(0x3000003);
    } else if (D_000152D0.result == 1) {
        D_0001F5C0->ShowFade(200.0f, true, 0);
        D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        func_0000E054(true);
        w->KillTimerCB(0x3000003);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_000098E0);
#endif

#if FW_VERSION < 201
void func_00009A78(void) {
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION == 100
void func_00009A94(paf::PhXmList *w) {
    D_0001F5D4 = w->GetFocus();
    if (D_0001F5D4 < 0 || D_0001F5D4 >= 7) {
        func_0000D430(w->unk1D0, 0x80108302, 0, 0);
        return;
    }
    func_00016A7C(w, 1);
    switch (D_0001F5D4) {
    case 0: {
        char buf[0x81];
        D_0001F5C0->HideFade(200.0f, true, 0);
        func_0000E098();
        sce_paf_private_memset(buf, 0, sizeof(buf));
        sceVshCommonUtil_29278272(buf);
        sceCccUTF8toUTF16(D_000154DC, 0x102, (u8 *) buf);
        u16 *desc = (u16 *) scePaf_BB3CBD19(D_0001F320, D_0001BFCC, -1);
        func_00007FD8(D_000154DC, desc, D_00015250, 0x40, (SceUtilityOskData *) &D_000152D0, &D_00015304);
        paf::View *osk = paf::View::Find(D_0001BFE0);
        if (osk != 0) {
            osk->PageActivate(osk->unk1C8);
        } else {
            InputDevice_PspPad_Lock();
            paf::Module mod(D_00011A24, 0, 0);
            SysconfPluginIface *iface = (SysconfPluginIface *) mod.GetInterface(1);
            paf::View::InitParam param;
            param.name.Assign(D_0001BFE0);
            param.module.Assign(D_0001BFE4);
            param.iface = *iface;
            param.rco.Assign(D_0001BFF4);
            param.unk38 = 0x89800;
            param.unk34 = 0x28;
            {
                Str_0000077CLocal key(D_0001C018);
                param.map[key.str] = VMapValue(VMapValue::Int, (s32) &D_00015304);
            }
            param.unk4C = 0xC;
            paf::View::Load(param, (void (*)(paf::View *)) func_00009A78);
        }
        w->SetInterval(0x03000003, 16.6f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_000098E0, 0);
        break;
    }
    case 1:
    default:
        func_0000EAF0(&D_0001F31C, D_0001F5D4, 0);
        break;
    case 5:
        D_0001F31C.unk8->PlaySound(D_00011980);
        func_0000EAB4(&D_0001F31C, D_0001F5D4);
        break;
    case 2:
        D_0001F31C.unk8->PlaySound(D_00011980);
        func_0000EAB4(&D_0001F31C, D_0001F5D4);
        break;
    case 3: {
        vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
        vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
        vsh::ShowButtonNavigation_Back(true);
        D_0001F5C0->HideFade(200.0f, true, 0);
        func_0000E098();
        paf::PhWidget *plane = w->unk1D0;
        D_0001F31C.unk8->PlaySound(D_0001BDF8);
        s32 unused[2];
        sceVshCommonGui_1A6F3382(plane, &Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001C048, -1)), 0, (void (*)(void)) func_00009264, 1, 1, (s32) w);
        break;
    }
    case 4: {
        vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
        vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
        vsh::ShowButtonNavigation_Back(true);
        D_0001F5C0->HideFade(200.0f, true, 0);
        func_0000E098();
        paf::PhWidget *plane = w->unk1D0;
        D_0001F31C.unk8->PlaySound(D_0001BDF8);
        s32 unused[2];
        sceVshCommonGui_1A6F3382(plane, &Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001C090, -1)), 0, (void (*)(void)) func_0000973C, 1, 1, (s32) w);
        break;
    }
    case 6:
        func_0000EAB4(&D_0001F31C, D_0001F5D4);
        break;
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00009A94);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A4EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A6EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A774);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00009A94);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A4EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A6EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A774);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00009A94);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A4EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A6EC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A774);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00009A94);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011AEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C4FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C54C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C56C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5DC);

void func_00009FB8(paf::PhXmList *list, void *arg, s32 item)
{
    Str_00000B48Local label;

    func_0000D89C((s32) arg, item, &label.str);
    switch (D_00013134[item]) {
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013118[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label.str, &value, 1);
        break;
    }
    case 2: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013118[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        u16 num[0x40];
        Str_00000B48 value;
        sce_paf_private_swprintf(num, 0x40, D_0001BC3C, v);
        value = num;
        func_0000DAB0(list, item, &label.str, &value, 1);
        break;
    }
    case 4: {
        char name[0x81];
        sce_paf_private_memset(name, 0, sizeof(name));
        s32 err = func_00000AE8(D_00013118[item], 3, 0x80, name);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        u16 wname[0x81];
        sceCccUTF8toUTF16(wname, sizeof(wname), name);
        func_0000DAB0(list, item, &label.str, &Str_00000B48(wname), 1);
        break;
    }
    case 0:
    default:
        func_0000DAB0(list, item, &label.str, &Str_00000B48(D_0001C0D8), 0);
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_00009FB8);
#endif

#if FW_VERSION < 150
void func_0000A250(paf::PhMenuList *list, s32 key, s32 value)
{
    s32 v = value;
    s32 err = func_00000A60(key, 2, 4, &v);

    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    if (D_0001F5D4 == 1) {
        if ((u32) v < 2) {
            vshImposeSetParam(0x80, v);
            paf::Framework::Instance()->unk90 = D_00013150[v];
            D_0001F31C.callbacks->unk8(D_00013150[v]);
            D_0001F31C.unk10->unk80(D_00013150[v]);
        }
        vsh::OptionMenu::UpdateItems();
        func_00017A18(&D_0001F31C);
    } else {
        func_00017A18(&D_0001F31C);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A250);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A9D4);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000AB24);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000AD14);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A250);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A9D4);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000AB24);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000AD14);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A250);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A9D4);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000AB24);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000AD14);
#endif

#if FW_VERSION < 150
s32 func_0000A360(char *buf, s32 size, s32 n)
{
    s32 region = paf::Framework::Instance()->unk90;

    if (region == 0) {
        sce_paf_private_snprintf(buf, size, D_00011AEC, n);
        return 0;
    }
    if (region == 1) {
        sce_paf_private_snprintf(buf, size, D_0001C0DC, n);
        return 0;
    }
    sce_paf_private_snprintf(buf, size, D_0001C0F0);
    return -1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A6A8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A898);
#endif

#if FW_VERSION == 100
void func_0000A3F8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    D_00015220++;
    if (D_00015220 < 3) {
        D_00015224->SetTexture(D_00015228[D_00015220], 0);
        D_00015224->ShowFade(400.0f, true, 0);
        D_00015228[D_00015220] = 0;
        w->SetTimeout(2, 1400.0f, func_0000F1B8, 0);
    } else {
        func_0000E0B4(100.0f);
        D_0001F31C.Pop();
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A3F8);
#endif

#if FW_VERSION < 201
void func_0000F1B8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    D_00015224->HideFade(400.0f, true, 0);
    w->SetTimeout(2, 400.0f, func_0000A3F8, 0);
}
#endif

#if FW_VERSION == 100
s32 func_0000A548(void)
{
    char name[0x40];
    paf::View *view = D_0001F320;
    for (s32 i = 0; i < 3; i++) {
        func_0000A360(name, sizeof(name), i);
        paf::SurfaceRCPtr<paf::Surface> tex = view->GetTexture(name);
        bool ok = tex.ptr != 0;
        if (!ok) {
            return 0x80108304;
        }
        D_00015228[i] = tex;
    }
    return 0;
}

void func_0000A658(s32 err, paf::PhXmList *w, s32 a2, s32 code)
{
    if (err == 0) {
        if (code != 0) {
            func_0000D430(w->unk1D0, code, 0, 0);
        } else {
            D_00015220 = 0;
            D_00015224->SetTexture(D_00015228[D_00015220], 0);
            D_00015224->ShowFade(400.0f, true, 0);
            D_00015228[D_00015220] = 0;
            w->SetTimeout(2, 1400.0f, func_0000F1B8, 0);
        }
    }
    D_00015234--;
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION < 201
void func_0000A748(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000AFB8);
#endif

#if FW_VERSION < 150
void func_0000A750(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if ((e->unk8 & 0xFF) == 3 && ((e->unk8 >> 8) & 7) == 7) {
        D_00015244++;
    }
    if (((e->unk8 >> 8) & 0x80) == 0) {
        if ((e->unk8 & 0xFF) >= 5) if ((e->unk8 & 0xFF) >= 7) if ((e->unk8 & 0xFF) == 7) {
            if (D_00015248) {
                Str_00000B48Local s;
                s.str = SysconfFormatString(D_0001C228, D_00015354[0].text, D_00015354[1].text, D_00015354[2].text, D_00015354[3].text, 0, 0, 0, 0, 0);
                D_0001524C->vfuncB0(&s.str, 0);
                D_0001524C->ShowFade(200.0f, true, 0);
            }
        }
    }
}
#endif

#if FW_VERSION == 100
void func_0000F450(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    switch ((u8) e->unk8) {
    case 3:
        if (D_00015244 >= 0x29) {
            D_00015248 = true;
        } else {
            D_00015248 = false;
        }
        D_00015244 = 0;
        break;
    case 7:
        if (D_00015248 != 0) {
            D_0001524C->HideFade(200.0f, true, 0);
        }
        D_00015248 = false;
        D_00015244 = 0;
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000F450);
#endif

#if FW_VERSION == 100
void func_0000A92C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if ((u16) e->type == 0x401 && e->unkC == 0 && D_00015344 != 0) {
        Job_Cancel(0, D_00015344);
        D_00015344 = 0;
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        func_0000E054(true);
        D_0001F5C0->ShowFade(200.0f, true, 0);
        D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        D_0001F31C.Pop();
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A92C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A840);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A92C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000A840);
#endif

#if FW_VERSION < 201
void func_0000A9F0(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000A748), (void*) (0));
}

void func_0000FC68(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001BE84);
        D_0001F5D4 = D_0001F5C0->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_0000AAA8(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION < 150
void func_0000FD18(paf::PhWidget *w)
{
    D_0001F5C0 = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F5C0->Redraw(D_0001F5D4);
    func_000164D4(D_0001F5C0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000FD18);
#endif

#if FW_VERSION < 201
void func_0000ABA8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00009A94(paf::WidgetCast<paf::PhXmList>(w));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000B440);
#endif

#if FW_VERSION < 150
void func_0000AC10(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhXmList *list = paf::WidgetCast<paf::PhXmList>(w);
    s32 item = e->unkC;

    if (item == 3) {
        list->vfunc84(0x30004, 0x12, vec4(324.0f, 0.0f, 0.0f, 1.0f));
        item = e->unkC;
    }
    func_00009FB8(list, arg, item);
}
#endif

#if FW_VERSION == 100
void func_0000ACD8(paf::PhWidget *w) {
    w->SetCallBack(0x10001, func_0000A748, 0);
    switch (D_0001F5D4) {
    case 0:
    case 1:
        break;
    case 3: {
        D_00015344 = 0;
        if (((s32 (**)(void))D_0001F31C.unk10)[0x5C / 4]() == 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w->unk1D0, 0x80108324, (void (*)(s32, s32))func_0000C994, 0);
            break;
        }
        w->SetCallBack(0x80004, func_0000A92C, 0);
        s32 r = func_0000CBBC();
        if (r > 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w->unk1D0, 0x80108326, (void (*)(s32, s32))func_0000C994, 0);
            break;
        }
        if (r < 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w->unk1D0, r, (void (*)(s32, s32))func_0000C994, 0);
            break;
        }
        r = func_0000CCB0();
        if (r > 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w->unk1D0, 0x80108325, (void (*)(s32, s32))func_0000C994, 0);
            break;
        }
        if (r < 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w->unk1D0, r, (void (*)(s32, s32))func_0000C994, 0);
            break;
        }
        r = func_0000CC1C();
        if (r > 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w->unk1D0, 0x80108326, (void (*)(s32, s32))func_0000C994, 0);
            break;
        }
        if (r < 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w->unk1D0, r, (void (*)(s32, s32))func_0000C994, 0);
            break;
        }
        D_0001F5C0->HideFade(200.0f, true, 0);
        func_0000E098();
        paf::PhScene *scene = paf::WidgetCast<paf::PhScene>(w);
        InputDevice_PspPad_Lock();
        vsh::BusyIcon_Inc();
        Str_00000B48 s((const u16 *)scePaf_BB3CBD19(D_0001F31C.view, D_0001C248, -1), VAlloc());
        D_0001521C = (vsh::MessageDialog *)sceVshCommonGui_1A6F3382(scene, &s, 3, 0, 1, 0, (s32)scene);
        D_00015344 = Job_Start(0, (s32 (*)())func_00008F64, scene, -1, -1, (void (*)())func_00008FCC);
        break;
    }
    case 4: {
        D_0001F5C0->HideFade(200.0f, true, 0);
        func_0000E098();
        paf::PhScene *scene = paf::WidgetCast<paf::PhScene>(w);
        InputDevice_PspPad_Lock();
        vsh::BusyIcon_Inc();
        Str_00000B48 s((const u16 *)scePaf_BB3CBD19(D_0001F31C.view, D_0001C54C, -1), VAlloc());
        D_0001521C = (vsh::MessageDialog *)sceVshCommonGui_1A6F3382(scene, &s, 3, 0, 1, 0, (s32)scene);
        Job_Start(0, (s32 (*)())func_00009458, scene, -1, -1, (void (*)())func_0000DB34);
        break;
    }
    case 5:
        D_0001524C = WIDGET_CAST_LIKELY(paf::PhText, (paf::PhWidget *)D_0001F31C.view->FindWidget(D_0001C56C));
        D_0001524C->SetVisible(1, 0.0f);
        w->SetCallBack(0x10001, func_0000A750, 0);
        w->SetCallBack(0x10002, func_0000F450, 0);
        D_00015238[0] = InputDevice_PspPad_SetModifierKey(0x1E, 0);
        D_00015238[1] = InputDevice_PspPad_SetModifierKey(0x1F, 1);
        D_00015238[2] = InputDevice_PspPad_SetModifierKey(0x1D, 2);
        D_00015248 = false;
        w->SetVisible(1, 0.0f);
        w->ShowFade(200.0f, true, 0);
        D_0001F5C0->HideFade(200.0f, true, 0);
        vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));
        vsh::ShowButtonNavigation_Back(true);
        func_0000E098();
        D_00015214 = (__builtin_expect(D_0001F31C.view->FindWidget(D_0001C5BC) != 0, 1) && __builtin_expect(D_0001F31C.view->FindWidget(D_0001C5BC)->vIsInherit(paf::PhInfoList::WidgetType()), 0) ? (paf::PhInfoList *)D_0001F31C.view->FindWidget(D_0001C5BC) : (paf::PhInfoList *)0);
        D_00015214->vfunc84(0x65, 0x12, vec4(230.0f, 0.0f, 0.0f, 1.0f));
        func_00008418(D_00015214);
        break;
    case 2:
        w->SetVisible(1, 0.0f);
        w->ShowFade(200.0f, true, 0);
        D_0001F5C0->HideFade(200.0f, true, 0);
        vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));
        vsh::ShowButtonNavigation_Back(true);
        func_0000E098();
        D_0001F5CC = WIDGET_CAST_LIKELY(paf::PhInfoList, (paf::PhWidget *)D_0001F31C.view->FindWidget(D_0001C4FC));
        func_0000C49C(D_0001F5CC);
        w->SetInterval(8, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *))func_0000C970, 0);
        break;
    case 6:
        D_00015224 = WIDGET_CAST_LIKELY(paf::PhPlane, (paf::PhWidget *)D_0001F31C.view->FindWidget(D_0001C5DC));
        D_00015224->SetVisible(1, 0.0f);
        func_0000E0F8(0.0f);
        vsh::BusyIcon_Inc();
        Job_Start(0, (s32 (*)())func_0000A548, w, -1, -1, (void (*)())func_0000A658);
        D_00015234++;
        break;
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000ACD8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000BD98);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000ACD8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000BD98);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000ACD8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000BD98);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000ACD8);
#endif

#if FW_VERSION < 150
void func_000128F8(paf::PhWidget *w)
{
    func_000162B8(paf::WidgetCast<paf::PhMenuList>(w), D_00013118[D_0001F5D4]);
}
#endif

#if FW_VERSION == 100
void func_0000B5C0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && D_00015234 == 0) {
        D_0001F31C.unk8->PlaySound(D_0001BE84);
        switch (D_0001F5D4) {
        case 3:
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(false);
            func_0000E054(true);
            D_0001F5C0->ShowFade(200.0f, true, 0);
            D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
            D_0001F31C.Pop();
            break;
        default:
            func_00017A18(&D_0001F31C);
            break;
        case 2:
        case 5:
            InputDevice_PspPad_SetModifierKey(D_00015238[0], 0);
            InputDevice_PspPad_SetModifierKey(D_00015238[1], 1);
            InputDevice_PspPad_SetModifierKey(D_00015238[2], 2);
            vsh::ShowButtonNavigation_Back(false);
            func_0000E054(true);
            D_0001F5C0->ShowFade(200.0f, true, 0);
            D_0001F5C0->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
            D_0001F31C.Pop();
            break;
        case 4:
            break;
        case 6:
            w->KillTimerCB(2);
            func_0000E0B4(100.0f);
            D_0001F31C.Pop();
            break;
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000B5C0);
#endif

#if FW_VERSION < 201
void func_0000B74C(void) {

}

void func_0000B754(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_00011980);
        func_0000A250(paf::WidgetCast<paf::PhMenuList>(w), D_00013118[D_0001F5D4], e->unkC);
    }
}

void func_00012A08(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C170);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000B870);

void func_00013C8C(void) {
    func_0000B870(1, 0xFFFF);
}

void func_00013D68(void) {
    func_0000B870(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C410);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C170);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000B870);

void func_00013C8C(void) {
    func_0000B870(1, 0xFFFF);
}

void func_00013D68(void) {
    func_0000B870(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C410);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C170);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000B870);

void func_00013C8C(void) {
    func_0000B870(1, 0xFFFF);
}

void func_00013D68(void) {
    func_0000B870(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000C410);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000BBB0);

INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000B870);

void func_00013C8C(void) {
    func_0000B870(1, 0xFFFF);
}

void func_00013D68(void) {
    func_0000B870(0, 0xFFFF);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_0000B870);

void func_00013C8C(void) {
    func_0000B870(1, 0xFFFF);
}

void func_00013D68(void) {
    func_0000B870(0, 0xFFFF);
}
#endif

#if FW_VERSION == 100
/* this TU's globals (.bss 0x15228-0x153D8, in definition order); the surface pointers and the string table are
   constructed and destroyed by its static initialization (func_0000B870, called by _GLOBAL__I/_D
   func_00013C8C/func_00013D68 from .ctors/.dtors) */
paf::SurfaceRCPtr<paf::Surface> D_00015228[3];
s32 D_00015234;
s32 D_00015238[3];
s32 D_00015244;
bool D_00015248;
paf::PhWidget *D_0001524C;
u16 D_00015250[0x40];
SysconfOskData D_000152D0;
SceUtilityOskParams D_00015304;
s32 D_00015344;
SysconfStrTable D_00015348;
#endif
