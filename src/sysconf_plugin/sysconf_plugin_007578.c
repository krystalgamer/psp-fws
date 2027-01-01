/* cflags: -O2 -ffunction-sections */
/* cst: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#pragma interface
#include "common.h"
#include "sysconf_plugin_decls.h"

/* the system plugin's interface table (GetInterface(1)), as far as this unit calls it */
struct SysconfSystemIface {
    void *unk0[0x5C / 4];
    s32 (*unk5C)(void);     /* memory stick state (0: none, 2: ready) */
    void *unk60;
    s32 (*unk64)(void);     /* memory stick insertion count? */
};
static inline SysconfSystemIface *SysIface() { return (SysconfSystemIface *) D_0001F31C.unk10; }

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012098);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000120CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000120FC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011734);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011768);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011798);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#if FW_VERSION < 150
extern "C" s32 D_000131A8_v102[];
extern "C" s32 D_0001319C_v102[];
extern "C" const u16 D_000117C0[];
#define TBL_7578_TYPE D_000131A8_v102
#define TBL_7578_KEYS D_0001319C_v102
#define STR_7578_EMPTY D_000117C0
#else
extern "C" s32 D_000144EC[];
extern "C" const u16 D_000129CC[];
#define TBL_7578_TYPE D_000144EC
#define TBL_7578_KEYS D_000130DC
#define STR_7578_EMPTY D_000129CC
#endif
void func_00007578(paf::PhXmList *list, void *arg, s32 item)
{
    Str_00000B48 label = Str_00000B48(VAlloc());

    func_0000D89C((s32) arg, item, &label);
    switch (TBL_7578_TYPE[item]) {
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(TBL_7578_KEYS[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
#if FW_VERSION >= 150
    case 10: {
#else
    case 9: {
#endif
        s32 v = 0;
        s32 err = func_00000AE8(TBL_7578_KEYS[item], 2, 4, &v);
        s32 idx = -1;
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        for (s32 i = 0; i < 4; i++) {
            if (D_000130F4[i] == v) {
                idx = i;
                break;
            }
        }
        if (idx < 0) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, idx, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
#if FW_VERSION >= 150
    case 11: {
#else
    case 10: {
#endif
        s32 v = 0;
        s32 err = func_00000AE8(TBL_7578_KEYS[item], 2, 4, &v);
        s32 idx = -1;
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        for (s32 i = 0; i < 4; i++) {
            if (D_00013104[i] == v) {
                idx = i;
                break;
            }
        }
        if (idx < 0) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, idx, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    default: {
        Str_00000B48 value;
        value = STR_7578_EMPTY;
        func_0000DAB0(list, item, &label, &value, 0);
        break;
    }
    }
}
#undef TBL_7578_TYPE
#undef TBL_7578_KEYS
#undef STR_7578_EMPTY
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

#if FW_VERSION < 201
void func_0000B6E4(paf::PhWidget *w)
{
    D_0001F5A0 = paf::WidgetCast<paf::PhXmList>(w);
#if FW_VERSION < 150
    D_0001F5A0->Redraw(D_0001F5A8);
    func_000164D4(D_0001F5A0);
#else
    func_000164D4(D_0001F5A0);
    D_0001F5A0->Redraw(D_0001F5A8);
#endif
}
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

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION < 150
extern "C" s32 D_0001319C_v102[];
#define KEYS_7B80 D_0001319C_v102
extern "C" void func_00007B80(paf::PhWidget *w)
#else
#define KEYS_7B80 D_000130DC
extern "C" void func_00007E80(paf::PhWidget *w)
#endif
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    switch (D_0001F5A8) {
    case 0: {
        s32 v = 0;
        s32 err = func_00000AE8(KEYS_7B80[0], 2, 4, &v);
        s32 idx = -1;
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        for (s32 i = 0; i < 4; i++) {
            if (D_000130F4[i] == v) {
                idx = i;
                break;
            }
        }
        if (idx < 0) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        list->SetSelected(idx);
        break;
    }
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(KEYS_7B80[1], 2, 4, &v);
        s32 idx = -1;
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        for (s32 i = 0; i < 4; i++) {
            if (D_00013104[i] == v) {
                idx = i;
                break;
            }
        }
        if (idx < 0) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        list->SetSelected(idx);
        break;
    }
    default:
        func_000162B8(list, KEYS_7B80[D_0001F5A8]);
        break;
    }
}
#undef KEYS_7B80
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000129A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000129CC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BB84);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 102 || FW_VERSION == 103
extern "C" s32 D_0001319C_v102[];
#endif
void func_00007EBC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    static const char snd[] = "snd_decide";

    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(snd);
#if FW_VERSION == 102 || FW_VERSION == 103
        func_000078BC(paf::WidgetCast<paf::PhMenuList>(w), D_0001319C_v102[D_0001F5A8], e->unkC);
#else
        func_000078BC(paf::WidgetCast<paf::PhMenuList>(w), D_000130DC[D_0001F5A8], e->unkC);
#endif
    }
}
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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BB9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBAC);
#endif

#if FW_VERSION < 151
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

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_007578", func_000080C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 vsh_7B9AA4D4(void);
extern "C" const u16 D_00012A58[];

extern "C" void func_00008508(Str_00000B48 *out)
{
    u16 buf[0x40];
    *out = (const u16 *) scePaf_BB3CBD19(D_0001F320, D_0001BBBC, -1);
    sce_paf_private_swprintf(buf, 0x40, D_00012A58, vsh_7B9AA4D4());
    *out = SysconfFormatString(D_0001BBDC, buf, 0, 0, 0, 0, 0, 0, 0, 0);
}
#endif

#if FW_VERSION < 201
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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012A58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBDC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000117C4);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BBDC);
#endif

#if FW_VERSION < 103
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

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00008418(paf::PhWidget *w)
{
    Str_00000B48 text = Str_00000B48(VAlloc());

    func_00008338(&text);
    w->vfuncB0(&text, 0xC9);
    func_000080C8(&D_00015348);
    text = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_version", -1), (const u16 *) D_00015348.g0.s1.str.buf, 0, 0, 0, 0, 0, 0, 0, 0);
    w->vfuncB0(&text, 0x100C9);

    char name[0x81];
    u16 wname[0x81];

    sce_paf_private_memset(name, 0, sizeof(name));
    sceVshCommonUtil_29278272(name);
    sceCccUTF8toUTF16(wname, sizeof(wname), name);
    text = wname;
    if (text.len == 0) {
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x200C9);
    } else {
        w->vfuncB0(&text, 0x200C9);
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC3C);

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

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BC58);
#endif

#if FW_VERSION < 201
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
extern "C" s32 scePowerGetBatteryChargingStatus(void);
void func_0000C49C(paf::PhWidget *w)
{
    Str_00000B48 text = Str_00000B48(VAlloc());
    s32 exist = scePowerIsBatteryExist();
    s32 online = scePowerIsPowerOnline();
    s32 status = scePowerGetBatteryChargingStatus();

    if (exist > 0) {
        func_0000C280(&text);
        w->vfuncB0(&text, 0xC9);
#if FW_VERSION == 102
        func_0000C354(&text);
        w->vfuncB0(&text, 0x100C9);
#endif
        if (online != 0) {
#if FW_VERSION >= 103
            w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x100C9);
#endif
            text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_ac", -1);
            w->vfuncB0(&text, 0x200C9);
            switch (status) {
            case 0:
                text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_chg_cmpltd", -1);
                break;
            case 1:
                text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_chg", -1);
                break;
            case 2:
                text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1);
                break;
            default:
                text = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1);
                break;
            }
            w->vfuncB0(&text, 0x300C9);
        } else {
#if FW_VERSION >= 103
            func_0000C354(&text);
            w->vfuncB0(&text, 0x100C9);
#endif
            w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_battery", -1)), 0x200C9);
            w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_dischg", -1)), 0x300C9);
        }
    } else if (exist == 0) {
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0xC9);
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x100C9);
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_ac", -1)), 0x200C9);
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x300C9);
    } else {
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0xC9);
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x100C9);
        w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x300C9);
        if (online != 0) {
            w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_battery_ac", -1)), 0x200C9);
        } else {
            w->vfuncB0(&Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BBBC, -1)), 0x200C9);
        }
    }
}
#endif

#if FW_VERSION < 201
void func_0000C970(void) {
    func_0000C49C(D_0001F5CC);
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BD2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDEC);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE10);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011980);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE38);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000119B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_000119C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BDF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001BE38);
#endif

#if FW_VERSION < 103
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
#endif

#if FW_VERSION <= 103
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

#if FW_VERSION < 201
s32 func_0000CB08(void)
{
    s32 status = 0;
    s32 *out = &status;
#if FW_VERSION == 100
    return vshIoDevctl(D_0001BD2C, 0x0241D813, &out, 4, 0, 0) == 0 ? 0 : 0x80108321;
#else
    s32 r = vshIoDevctl(D_0001BD2C, 0x0241D813, &out, 4, 0, 0);
    if (r != 0) {
        return r;
    }
    return 0;
#endif
}
#endif

#if FW_VERSION < 201
s32 func_0000CBBC(void)
{
    s32 type;
    s32 ret = sceIoDevctl(D_0001BDEC, 0x2125802, 0, 0, &type, 4);

    if (ret == 0) {
        ret = 1;
        if (type != 0x11) {
#if FW_VERSION < 151
            ret = (type == 0x41) << 1;
#else
            ret = (type == 0x41) ? 2 : 0;
#endif
        }
    }
    return ret;
}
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

#if FW_VERSION < 201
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

#if FW_VERSION == 103
extern "C" s32 func_00009108(void)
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

extern "C" s32 sceVshCommonUtil_9DF53F2F(void);
extern "C" s32 func_00009168(void)
{
    vsh::PowerLock lock(0);
    s32 i = 0;
    s32 r = func_0000CB08();
    if (r != 0) {
        return r;
    }
    do {
        sceKernelDelayThread(100000);
        if (SysIface()->unk5C() == 2) {
            r = sceVshCommonUtil_9DF53F2F();
            if (r != 0) {
                return r;
            }
            r = func_00009108();
            if (r == 0) {
                return 0;
            }
            return r;
        }
    } while (i++ < 31);
    return (s32) 0x80108324;
}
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
extern "C" s32 sceVshCommonUtil_9DF53F2F(void);
extern "C" s32 func_000093CC(void)
{
    s32 i = 0;
    s32 prev = SysIface()->unk64();
    s32 r = func_0000CB08();
    if (r != 0) {
        return r;
    }
    do {
        sceKernelDelayThread(100000);
        if (SysIface()->unk5C() == 2 &&
            prev != SysIface()->unk64()) {
            r = sceVshCommonUtil_9DF53F2F();
            if (r == 0) {
                r = func_0000CE0C();
            }
            break;
        }
        r = (s32) 0x80108324;
    } while (i++ < 31);
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
extern "C" s32 sceVshCommonUtil_9DF53F2F(void);
extern "C" s32 func_00009420(void)
{
    s32 i = 0;
    s32 r = func_0000CB08();
    if (r != 0) {
        return r;
    }
    while (1) {
        sceKernelDelayThread(100000);
        if (SysIface()->unk5C() == 2) {
            break;
        }
        if (i++ >= 31) {
            return (s32) 0x80108324;
        }
    }
    r = sceVshCommonUtil_9DF53F2F();
    if (r != 0) {
        return r;
    }
    r = func_0000CE0C();
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
extern "C" {
extern M2C_UNK g_str_trace_fmt[];
extern M2C_UNK g_str_psp_config[];
}
s32 func_0000CE0C(void)
{
    s32 r = func_0000CD40();
    if (r == 3) return 0;
    if (r <= 0) {
        if (r < 0) return r;
    } else {
        sce_paf_private_printf(g_str_trace_fmt, g_str_psp_config, 0x31D);
        s32 i = 0;
        do {
            sceKernelDelayThread(100000);
            if (SysIface()->unk5C() == 2) {
                sce_paf_private_printf(g_str_trace_fmt, g_str_psp_config, 0x32C);
                if (((s32 (*)(void)) vshMSAudioFormatICV)() != 0) {
                    return 0x80108322;
                }
                sce_paf_private_printf(g_str_trace_fmt, g_str_psp_config, 0x333);
                return 0;
            }
        } while (i++ < 31);
        return 0x80108322;
    }
    return 0;
}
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

#if FW_VERSION < 201
void func_00008FCC(s32 result, paf::PhWidget *w, void *arg, s32 err)
{
#if FW_VERSION < 150
    InputDevice_PspPad_Unlock();
#endif
    D_00015344 = 0;
    if (result == 0) {
        if (D_0001521C != 0) {
            D_0001521C->HideDelete();
#if FW_VERSION >= 102
            D_0001521C = 0;
#endif
        }
        if (err != 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
#if FW_VERSION == 100
            func_0000D430(w, err, (void (*)(s32, s32)) func_0000C994, 0);
#elif FW_VERSION < 150
            func_0000D530(w, err, (void (*)(s32, s32)) func_0000C994, 0);
#else
            func_0000E0C0(w, err, (void (*)(s32, s32)) func_0000C994, 0);
#endif
        } else {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            D_0001F31C.unk8->PlaySound(D_0001BDF8);
            sceVshCommonGui_1A6F3382(w, &Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BE10, -1), VAlloc()), 2, func_0000CA48, 1, 0, 0);
        }
    }
#if FW_VERSION >= 150
    InputDevice_PspPad_Unlock();
    scePowerCancelRequest();
    sceKernelPowerUnlock(0);
#endif
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION < 201
void func_0000D09C(s32 result)
{
    if (result == 0) {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
#if FW_VERSION >= 103
        D_0001F31C.unk8->PlaySound(D_00011980);
#endif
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

#if FW_VERSION < 201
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

#if FW_VERSION == 100
void func_00009408(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    vsh_7485813E(8);
}
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
void func_00009408(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    vsh_595F8E64();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00009408(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    vsh_8F76CA2A();
}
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

#if FW_VERSION < 150
s32 func_00009458(void) {
    s32 temp_s0;

    paf::Sleep(0x1F4);
    {
#if FW_VERSION < 103
        vsh::PowerLock sp0;
#else
        vsh::PowerLock sp0(0);
#endif
        temp_s0 = func_00000770();
    }
    return temp_s0;
}
#endif

#if FW_VERSION < 201
void func_0000DB34(s32 result, paf::PhWidget *w, void *arg, s32 err)
{
#if FW_VERSION < 150
    InputDevice_PspPad_Unlock();
#endif
    if (result == 0) {
        if (D_0001521C != 0) {
            D_0001521C->HideDelete();
#if FW_VERSION >= 102
            D_0001521C = 0;
#endif
        }
        if (err != 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
#if FW_VERSION < 103
            func_0000D430(w, err, 0, 0);
#else
            func_0000D430(w, err, func_0000D3C8, 0);
#endif
        } else {
            vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
            vsh::ShowButtonNavigation_Enter(true);
            vsh::ShowButtonNavigation_Back(false);
            D_0001F31C.unk8->PlaySound(D_0001BDF8);
            sceVshCommonGui_1A6F3382(w, &SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BF70, -1), 0, 0, 0, 0, 0, 0, 0, 0, 0), 6, (void (*)(void)) func_0000DA98, 1, 0, (s32) w);
        }
    }
#if FW_VERSION >= 150
    InputDevice_PspPad_Unlock();
    scePowerCancelRequest();
    sceKernelPowerUnlock(0);
#endif
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION < 201
void func_0000DC60(s32 result)
{
    if (result == 0) {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
#if FW_VERSION >= 103
        D_0001F31C.unk8->PlaySound(D_00011980);
#endif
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

#if FW_VERSION < 201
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

#if FW_VERSION < 201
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

#if FW_VERSION < 201
void func_00009A78(void) {
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION <= 103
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
#if FW_VERSION == 103
        D_0001F31C.unk8->PlaySound(D_00011980);
#endif
        D_0001F5C0->HideFade(200.0f, true, 0);
        func_0000E098();
        sce_paf_private_memset(buf, 0, sizeof(buf));
        sceVshCommonUtil_29278272(buf);
        sceCccUTF8toUTF16(D_000154DC, 0x102, (u8 *) buf);
#if FW_VERSION == 103
        u16 *desc = (u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BFCC, -1);
#else
        u16 *desc = (u16 *) scePaf_BB3CBD19(D_0001F320, D_0001BFCC, -1);
#endif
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
#if FW_VERSION == 103
            param.unk18 = iface->unk0;
            param.unk1C = iface->unk4;
            param.unk24 = iface->unkC;
#else
            param.iface = *iface;
#endif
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
#if FW_VERSION != 103
    case 5:
        D_0001F31C.unk8->PlaySound(D_00011980);
        func_0000EAB4(&D_0001F31C, D_0001F5D4);
        break;
#endif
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
#if FW_VERSION == 103
    case 5:
    case 6:
        D_0001F31C.unk8->PlaySound(D_00011980);
        func_0000EAB4(&D_0001F31C, D_0001F5D4);
        break;
#else
    case 6:
        func_0000EAB4(&D_0001F31C, D_0001F5D4);
        break;
#endif
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00009A94(paf::PhXmList *w) {
    D_0001F5D4 = w->GetFocus();
    if (D_0001F5D4 < 0 || D_0001F5D4 >= 7) {
        func_0000D430(w->unk1D0, 0x80108302, 0, 0);
        return;
    }
    if (vsh::OptionMenu::IsOpen() != 0) {
        return;
    }
    func_00016A7C(w, 1);
    switch (D_0001F5D4) {
    case 0: {
        char buf[0x81];
        D_0001F31C.unk8->PlaySound(D_00011980);
        D_0001F5C0->HideFade(200.0f, true, 0);
        func_0000E098();
        sce_paf_private_memset(buf, 0, sizeof(buf));
        sceVshCommonUtil_29278272(buf);
        sceCccUTF8toUTF16(D_000154DC, 0x102, (u8 *) buf);
        u16 *desc = (u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001BFCC, -1);
        func_00007FD8(D_000154DC, desc, D_0001667C, 0x40, (SceUtilityOskData *) &D_000166FC, &D_00016730);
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
            param.unk18 = iface->unk0;
            param.unk1C = iface->unk4;
            param.unk24 = iface->unkC;
            param.rco.Assign(D_0001BFF4);
            param.unk38 = 0x98800;
            param.unk34 = 0x28;
            {
                Str_0000077CLocal key(D_0001C018);
                param.map[key.str] = VMapValue(VMapValue::Int, (s32) &D_00016730);
            }
            param.unk4C = 0xC;
            paf::View::Load(param, (void (*)(paf::View *)) func_00009A78);
            goto poll; /* plain fall-through; the goto is needed for the original's register allocation */
        }
    poll:
        w->SetInterval(0x03000003, 16.6f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_000098E0, 0);
        break;
    }
    case 1:
    default:
        func_0000EAF0(&D_0001F31C, D_0001F5D4, 0, 0);
        break;
    case 2:
    case 5:
    case 6:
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
    }
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0D8);
#endif


#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const s32 D_00014538[];
extern "C" const long D_00014554[];

extern "C" void func_0000A4EC(paf::PhXmList *list, s32 arg, s32 item)
{
    Str_00000B48Local label;

    func_0000D89C((s32) arg, item, &label.str);
    switch (D_00014538[item]) {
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
    case 5: {
        s32 v = 0;
        s32 idx = -1;
        s32 err = func_00000AE8(D_00013118[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        for (s32 i = 0; i < 9; i++) {
            if (D_00014554[i] == v) {
                idx = i;
                break;
            }
        }
        if (idx < 0) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, idx, &value);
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
    case 0:
    default: {
        Str_00000B48 value;
        value = D_0001C0D8;
        func_0000DAB0(list, item, &label.str, &value, 0);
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
        Str_00000B48 value;
        value = wname;
        func_0000DAB0(list, item, &label.str, &value, 1);
        break;
    }
    }
}
#endif

#if FW_VERSION <= 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00011AEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C0F0);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012504);
#endif

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C4FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C54C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C56C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5DC);
#endif

#if FW_VERSION < 150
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const long D_00014554[];
extern "C" void vsh_A0CBE1FE(s32 lang);

void func_0000A250(paf::PhMenuList *list, s32 key, s32 value)
{
    s32 v = value;
    if (D_0001F5D4 == 1) {
        if ((u32) value < 9) {
            v = D_00014554[value];
        } else {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
    }
    s32 err = func_00000A60(key, 2, 4, &v);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    if (D_0001F5D4 == 1) {
        v = value;
        if ((u32) v < 9) {
            vshImposeSetParam(0x80, D_00014554[v]);
            vsh_A0CBE1FE(D_00014554[v]);
            paf::Framework::Instance()->unk90 = D_00014554[v];
            D_0001F31C.callbacks->unk8(D_00014554[v]);
            D_0001F31C.unk10->unk80(D_00014554[v]);
        }
        D_0001F5C0->Redraw(D_0001F5C0->GetFocus());
        vsh::OptionMenu::UpdateItems();
        func_00017A18(&D_0001F31C);
    } else {
        func_00017A18(&D_0001F31C);
    }
}

extern "C" s32 func_0000A9D4(char *buf, u32 size, s32 idx)
{
    s32 lang = paf::Framework::Instance()->unk90;
    if (idx == 0) {
        switch (lang) {
        case 4: sce_paf_private_snprintf(buf, size, "tex_about_psp_DE_%d", idx); break;
        case 0: sce_paf_private_snprintf(buf, size, "tex_about_psp_JP_%d", idx); break;
        case 1: sce_paf_private_snprintf(buf, size, "tex_about_psp_EN_%d", idx); break;
        case 2: sce_paf_private_snprintf(buf, size, "tex_about_psp_FR_%d", idx); break;
        case 3: sce_paf_private_snprintf(buf, size, "tex_about_psp_ES_%d", idx); break;
        case 5: sce_paf_private_snprintf(buf, size, "tex_about_psp_IT_%d", idx); break;
        case 6: sce_paf_private_snprintf(buf, size, "tex_about_psp_NL_%d", idx); break;
        case 7: sce_paf_private_snprintf(buf, size, "tex_about_psp_PT_%d", idx); break;
        case 8: sce_paf_private_snprintf(buf, size, "tex_about_psp_RU_%d", idx); break;
        default: sce_paf_private_snprintf(buf, size, "tex_about_psp_EN_%d", 0); break;
        }
    } else {
        if (lang == 0) {
            sce_paf_private_snprintf(buf, size, "tex_about_psp_JP_%d", idx);
        } else {
            sce_paf_private_snprintf(buf, size, "tex_about_psp_EN_%d", idx);
        }
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012E7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C4FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C54C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C56C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_00012F4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_007578", D_0001C5DC);

struct ScPath24 {
    char s[0x24];
} __attribute__((aligned(4)));
extern "C" {
extern const ScPath24 D_00012E7C;
extern paf::SurfaceRCPtr<paf::Surface> D_00016650;
extern paf::SurfaceRCPtr<paf::Surface> D_00016654[2];
s32 sceIoRead(s32 fd, void *data, s32 size);
void *sce_paf_private_malloc(u32 size);
s32 func_0000A9D4(char *buf, u32 size, s32 idx);
s32 func_0000F284(paf::SurfaceRCPtr<paf::Surface> *out, void *buf, u32 size);
}

extern "C" s32 func_0000AB24(void)
{
    paf::View *view = D_0001F320;
    s32 i;
    for (i = 0; i < 2; i++) {
        char buf[0x40];
        func_0000A9D4(buf, sizeof(buf), i);
        D_00016654[i] = view->GetTexture(buf);
    }
    SysconfIoStat st;
    ScPath24 path = D_00012E7C;
    s32 ret = sceIoGetstat(path.s, &st);
    if (ret != 0) {
        return ret;
    }
    if (st.st_size == 0) {
        return -1;
    }
    void *mem = sce_paf_private_malloc((u32)st.st_size);
    if (mem == 0) {
        return -2;
    }
    s32 fd = sceIoOpen(path.s, 1, 0);
    if (fd < 0) {
        sce_paf_private_free(mem);
        return fd;
    }
    if (sceIoRead(fd, mem, (u32)st.st_size) != st.st_size) {
        sceIoClose(fd);
        sce_paf_private_free(mem);
        return -3;
    }
    ret = func_0000F284(&D_00016650, mem, (u32)st.st_size);
    if (ret < 0) {
        sceIoClose(fd);
        sce_paf_private_free(mem);
        return ret;
    }
    sceIoClose(fd);
    sce_paf_private_free(mem);
    return 0;
}

extern "C" {
#if FW_VERSION == 151
extern s32 D_000165D4;
#define SC_AD14_STATE D_000165D4
#elif FW_VERSION == 152
extern s32 D_00016614;
#define SC_AD14_STATE D_00016614
#else
extern s32 D_00016644;
#define SC_AD14_STATE D_00016644
#endif
extern paf::SurfaceRCPtr<paf::Surface> D_00016650;
}

extern "C" void func_0000AD14(s32 a0, paf::PhWidget *w, s32 a2, s32 err) {
    if (a0 == 0) {
        if (err != 0) {
            SC_AD14_STATE = 0;
            D_00016650 = (paf::Surface *) 0;
        } else {
            SC_AD14_STATE = -1;
        }
    }
    w->SetTimeout(2, 400.0f, func_0000A3F8, 0);
    vsh::BusyIcon_Dec();
    InputDevice_PspPad_Unlock();
}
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
struct ScPath24 {
    char s[0x24];
} __attribute__((aligned(4)));
extern "C" {
extern const ScPath24 D_00012504;
s32 sceIoRead(s32 fd, void *data, s32 size);
void *sce_paf_private_malloc(u32 size);
s32 func_0000EB34(paf::SurfaceRCPtr<paf::Surface> *out, void *buf, u32 size);
}

extern "C" s32 func_0000A6A8(void)
{
    paf::View *view = D_0001F320;
    s32 i;
    for (i = 0; i < 2; i++) {
        char buf[0x40];
        func_0000A360(buf, sizeof(buf), i);
        D_00015228[i] = view->GetTexture(buf);
    }
    SysconfIoStat st;
    ScPath24 path = D_00012504;
    s32 ret = sceIoGetstat(path.s, &st);
    if (ret != 0) {
        return ret;
    }
    if (st.st_size == 0) {
        return -1;
    }
    void *mem = sce_paf_private_malloc((u32)st.st_size);
    if (mem == 0) {
        return -2;
    }
    s32 fd = sceIoOpen(path.s, 1, 0);
    if (fd < 0) {
        sce_paf_private_free(mem);
        return fd;
    }
    if (sceIoRead(fd, mem, (u32)st.st_size) != st.st_size) {
        sceIoClose(fd);
        sce_paf_private_free(mem);
        return -3;
    }
    ret = func_0000EB34(&D_00015C6C, mem, (u32)st.st_size);
    if (ret < 0) {
        sceIoClose(fd);
        sce_paf_private_free(mem);
        return ret;
    }
    sceIoClose(fd);
    sce_paf_private_free(mem);
    return 0;
}

extern "C" s32 D_00015C60;
extern "C" void func_0000A3F8(paf::PhWidget *, paf::PhTimer *, s32, void *);
extern "C" void func_0000A898(s32 result, paf::PhWidget *w, s32 arg2, s32 cancelled)
{
    if (result == 0) {
        if (cancelled != 0) {
            D_00015C60 = 0;
            D_00015C6C = 0;
        } else {
            D_00015C60 = -1;
        }
    }
    w->SetTimeout(2, 400.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0000A3F8, 0);
    vsh::BusyIcon_Dec();
    InputDevice_PspPad_Unlock();
}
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

#if FW_VERSION == 102
void func_0000A3F8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (D_00015220 == 0) {
        InputDevice_PspPad_Unlock();
    }
    if (D_00015220 < 2) {
        D_00015224->SetTexture(D_00015228[D_00015220], 0);
        D_00015224->ShowFade(400.0f, true, 0);
        D_00015228[D_00015220] = 0;
        D_00015220++;
        w->SetTimeout(2, 2400.0f, func_0000F1B8, 0);
    } else {
        func_0000E0B4(100.0f);
        D_0001F31C.Pop();
    }
}
#endif

#if FW_VERSION == 103
void func_0000A3F8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (D_00015220 == -1) {
        D_00015224->SetTexture(D_00015C6C, 0);
        D_00015224->ShowFade(400.0f, true, 0);
        D_00015C6C = 0;
        D_00015220++;
        w->SetTimeout(2, 3400.0f, func_0000F1B8, 0);
    } else if (D_00015220 < 2) {
        D_00015224->SetTexture(D_00015228[D_00015220], 0);
        D_00015224->ShowFade(400.0f, true, 0);
        D_00015228[D_00015220] = 0;
        D_00015220++;
        w->SetTimeout(2, 2400.0f, func_0000F1B8, 0);
    } else {
        func_0000E0B4(100.0f);
        D_0001F31C.Pop();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000A3F8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (SC_AD14_STATE == -1) {
        D_00015224->SetTexture(D_00016650, 0);
        D_00015224->ShowFade(400.0f, true, 0);
        D_00016650 = 0;
        SC_AD14_STATE++;
        w->SetTimeout(2, 3400.0f, func_0000F1B8, 0);
    } else if (SC_AD14_STATE < 2) {
        if (SC_AD14_STATE == 0) {
            D_00015224->vfunc74(0x12, vec4(480.0f, 40.0f, 0.0f, 1.0f));
        } else {
            D_00015224->vfunc74(0x12, vec4(480.0f, 272.0f, 0.0f, 1.0f));
        }
        D_00015224->SetTexture(D_00016654[SC_AD14_STATE], 0);
        D_00015224->ShowFade(400.0f, true, 0);
        D_00016654[SC_AD14_STATE] = 0;
        SC_AD14_STATE++;
        w->SetTimeout(2, 2400.0f, func_0000F1B8, 0);
    } else {
        func_0000E0B4(100.0f);
        D_0001F31C.Pop();
    }
}
#undef SC_AD14_STATE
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
extern "C" void func_0000AFB8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if ((e->unk8 & 0xFF) == 3 && ((e->unk8 >> 8) & 7) == 7) {
        D_00015244++;
    }
    if (((e->unk8 >> 8) & 0x80) == 0) {
        if ((e->unk8 & 0xFF) >= 5) if ((e->unk8 & 0xFF) >= 7) if ((e->unk8 & 0xFF) == 7) {
            if (D_00015248) {
                Str_00000B48Local s1;
                Str_00000B48 s2;
                func_00008508(&s1.str);
                g_sysconfWidget16678->vfuncB0(&s1.str, 0);
                s2 = SysconfFormatString(D_0001C228, D_00015354[0].text, D_00015354[1].text, D_00015354[2].text, D_00015354[3].text, 0, 0, 0, 0, 0);
                D_0001524C->vfuncB0(&s2, 0);
                g_sysconfWidget16678->ShowFade(200.0f, true, 0);
                D_0001524C->ShowFade(200.0f, true, 0);
            }
        }
    }
}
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

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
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
#if FW_VERSION >= 150
            g_sysconfWidget16678->HideFade(200.0f, true, 0);
#endif
        }
        D_00015248 = false;
        D_00015244 = 0;
        break;
    }
}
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

#if FW_VERSION == 102 || FW_VERSION == 103
void func_0000A92C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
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
        if (D_00015248) {
            D_0001524C->HideFade(200.0f, true, 0);
        }
        D_00015248 = false;
        D_00015244 = 0;
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000A840(paf::PhWidget *w, paf::PhEvent *e, void *arg)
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

#if FW_VERSION < 201
void func_0000FD18(paf::PhWidget *w)
{
    D_0001F5C0 = paf::WidgetCast<paf::PhXmList>(w);
#if FW_VERSION < 150
    D_0001F5C0->Redraw(D_0001F5D4);
    func_000164D4(D_0001F5C0);
#else
    func_000164D4(D_0001F5C0);
    D_0001F5C0->Redraw(D_0001F5D4);
#endif
}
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
extern "C" void func_0000A4EC(paf::PhXmList *list, s32 arg, s32 idx);

extern "C" void func_0000B440(paf::PhWidget *w, paf::PhEvent *e, s32 arg) {
    func_0000A4EC(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}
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

#if FW_VERSION < 201
#if FW_VERSION == 102
extern "C" void func_0000A3F8(paf::PhWidget *, paf::PhTimer *, s32, void *);
#endif
#if FW_VERSION >= 103
extern "C" paf::PhInfoList *D_00015C54;
extern "C" s32 D_00015C68;
extern "C" s32 D_00015C78;
#endif
#if FW_VERSION >= 150
extern "C" s32 sceKernelPowerLock(s32);
extern "C" const char D_00012F4C[];
extern "C" s32 func_00009420(void);
#endif
void func_0000ACD8(paf::PhWidget *w) {
    w->SetCallBack(0x10001, func_0000A748, 0);
    switch (D_0001F5D4) {
    case 0:
    case 1:
        break;
    case 3: {
        D_00015344 = 0;
        if (SysIface()->unk5C() == 0) {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            func_0000D430(w->unk1D0, 0x80108324, (void (*)(s32, s32))func_0000C994, 0);
            break;
        }
#if FW_VERSION == 100
        w->SetCallBack(0x80004, func_0000A92C, 0);
#endif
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
#if FW_VERSION >= 150
        sceKernelPowerLock(0);
#endif
        vsh::BusyIcon_Inc();
        Str_00000B48 s((const u16 *)scePaf_BB3CBD19(D_0001F31C.view, D_0001C248, -1), VAlloc());
        D_0001521C = (vsh::MessageDialog *)sceVshCommonGui_1A6F3382(scene, &s, 3, 0, 1, 0, (s32)scene);
#if FW_VERSION >= 150
        D_00015344 = Job_Start(0, (s32 (*)())func_00009420, scene, -1, -1, (void (*)())func_00008FCC);
#elif FW_VERSION == 103
        D_00015344 = Job_Start(0, (s32 (*)())func_00009168, scene, -1, -1, (void (*)())func_00008FCC);
#else
        D_00015344 = Job_Start(0, (s32 (*)())func_00008F64, scene, -1, -1, (void (*)())func_00008FCC);
#endif
        break;
    }
    case 4: {
        D_0001F5C0->HideFade(200.0f, true, 0);
        func_0000E098();
        paf::PhScene *scene = paf::WidgetCast<paf::PhScene>(w);
        InputDevice_PspPad_Lock();
#if FW_VERSION >= 150
        sceKernelPowerLock(0);
#endif
        vsh::BusyIcon_Inc();
        Str_00000B48 s((const u16 *)scePaf_BB3CBD19(D_0001F31C.view, D_0001C54C, -1), VAlloc());
        D_0001521C = (vsh::MessageDialog *)sceVshCommonGui_1A6F3382(scene, &s, 3, 0, 1, 0, (s32)scene);
#if FW_VERSION >= 150
        Job_Start(0, (s32 (*)())func_00009974, scene, -1, -1, (void (*)())func_0000DB34);
#else
        Job_Start(0, (s32 (*)())func_00009458, scene, -1, -1, (void (*)())func_0000DB34);
#endif
        break;
    }
    case 5:
        D_0001524C = WIDGET_CAST_LIKELY(paf::PhText, (paf::PhWidget *)D_0001F31C.view->FindWidget(D_0001C56C));
        D_0001524C->SetVisible(1, 0.0f);
#if FW_VERSION >= 150
        g_sysconfWidget16678 = WIDGET_CAST_LIKELY(paf::PhText, (paf::PhWidget *)D_0001F31C.view->FindWidget(D_00012F4C));
        g_sysconfWidget16678->SetVisible(1, 0.0f);
        w->SetCallBack(0x10001, func_0000AFB8, 0);
        w->SetCallBack(0x10002, func_0000F450, 0);
#else
        w->SetCallBack(0x10001, func_0000A750, 0);
#if FW_VERSION >= 102
        w->SetCallBack(0x10002, func_0000A92C, 0);
#else
        w->SetCallBack(0x10002, func_0000F450, 0);
#endif
#endif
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
#if FW_VERSION >= 103
        D_00015C54 = (__builtin_expect(D_0001F31C.view->FindWidget(D_0001C5BC) != 0, 1) && __builtin_expect(D_0001F31C.view->FindWidget(D_0001C5BC)->vIsInherit(paf::PhInfoList::WidgetType()), 0) ? (paf::PhInfoList *)D_0001F31C.view->FindWidget(D_0001C5BC) : (paf::PhInfoList *)0);
        D_00015C54->vfunc84(0x65, 0x12, vec4(230.0f, 0.0f, 0.0f, 1.0f));
        func_00008418(D_00015C54);
#else
        D_00015214 = (__builtin_expect(D_0001F31C.view->FindWidget(D_0001C5BC) != 0, 1) && __builtin_expect(D_0001F31C.view->FindWidget(D_0001C5BC)->vIsInherit(paf::PhInfoList::WidgetType()), 0) ? (paf::PhInfoList *)D_0001F31C.view->FindWidget(D_0001C5BC) : (paf::PhInfoList *)0);
        D_00015214->vfunc84(0x65, 0x12, vec4(230.0f, 0.0f, 0.0f, 1.0f));
        func_00008418(D_00015214);
#endif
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
#if FW_VERSION == 100
        D_00015224 = WIDGET_CAST_LIKELY(paf::PhPlane, (paf::PhWidget *)D_0001F31C.view->FindWidget(D_0001C5DC));
        D_00015224->SetVisible(1, 0.0f);
        func_0000E0F8(0.0f);
        vsh::BusyIcon_Inc();
        Job_Start(0, (s32 (*)())func_0000A548, w, -1, -1, (void (*)())func_0000A658);
        D_00015234++;
#elif FW_VERSION == 102
        {
            InputDevice_PspPad_Lock();
            D_00015224 = WIDGET_CAST_LIKELY(paf::PhPlane, (paf::PhWidget *)D_0001F31C.view->FindWidget(D_0001C5DC));
            func_0000E0F8(0.0f);
            paf::View *view = D_0001F31C.view;
            for (s32 i = 0; i < 2; i++) {
                char buf[0x40];
                func_0000A360(buf, sizeof(buf), i);
                D_00015228[i] = view->GetTexture(buf);
            }
            D_00015220 = 0;
            w->SetTimeout(2, 400.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *))func_0000A3F8, 0);
        }
#elif FW_VERSION == 103
        InputDevice_PspPad_Lock();
        D_00015C78 = 0;
        D_00015224 = WIDGET_CAST_LIKELY(paf::PhPlane, (paf::PhWidget *)D_0001F31C.view->FindWidget(D_0001C5DC));
        func_0000E0F8(0.0f);
        vsh::BusyIcon_Inc();
        D_00015C68 = Job_Start(0, (s32 (*)())func_0000A6A8, w, -1, -1, (void (*)())func_0000A898);
#else
        InputDevice_PspPad_Lock();
        D_00015C78 = 0;
        D_00015224 = WIDGET_CAST_LIKELY(paf::PhPlane, (paf::PhWidget *)D_0001F31C.view->FindWidget(D_0001C5DC));
        func_0000E0F8(0.0f);
        vsh::BusyIcon_Inc();
        D_00015C68 = Job_Start(0, (s32 (*)())func_0000AB24, w, -1, -1, (void (*)())func_0000AD14);
#endif
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 D_00014520;

extern "C" void func_0000BD98(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);
    if (D_0001F5D4 == 1) {
        s32 val = 0;
        s32 err = func_00000AE8(D_00014520, 2, 4, &val);
        s32 idx = -1;
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        for (s32 i = 0; i < 9; i++) {
            if (D_00014554[i] == val) {
                idx = i;
                break;
            }
        }
        if (idx < 0) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        list->SetSelected(idx);
    } else {
        func_000162B8(list, D_00013118[D_0001F5D4]);
    }
}
#endif

#if FW_VERSION < 150
void func_000128F8(paf::PhWidget *w)
{
    func_000162B8(paf::WidgetCast<paf::PhMenuList>(w), D_00013118[D_0001F5D4]);
}
#endif

#if FW_VERSION < 201
void func_0000B5C0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
#if FW_VERSION == 100
    if (((e->unk8 >> 8) & 0x80) == 0 && D_00015234 == 0) {
#else
    if (((e->unk8 >> 8) & 0x80) == 0) {
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 D_0001665C;

extern "C" void func_0000C170(paf::PhWidget *w, paf::PhEvent *e) {
    if (((*(u32 *) ((u8 *) e + 8) >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_00011980);
        D_0001665C = 1 - D_0001665C;
        if (D_0001665C != 0) {
            (*(paf::PhHandler **) ((u8 *) w + 0x1D0))->PauseTimerAll();
        } else {
            (*(paf::PhHandler **) ((u8 *) w + 0x1D0))->StartTimerAll();
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* this TU's globals (.bss 0x16650-0x16804 in 1.50, 0x165E0-0x16794 in 1.51, 0x16620-0x167D4 in 1.52);
   constructed and destroyed by static initialization (func_0000B870 / func_00013C8C / func_00013D68) */
paf::SurfaceRCPtr<paf::Surface> D_00016650;
paf::SurfaceRCPtr<paf::Surface> D_00016654[2];
s32 D_0001665C;
s32 D_00016660[3];
s32 D_0001666C;
bool D_00016670;
paf::PhWidget *D_00016674;
paf::PhWidget *D_00016678;
u16 D_0001667C[0x40];
SysconfOskData D_000166FC;
SceUtilityOskParams D_00016730;
s32 D_00016770;
SysconfStrTable D_00016774;
#endif

#if FW_VERSION == 103
extern "C" s32 D_00015C78;

extern "C" void func_0000BBB0(paf::PhWidget *w, paf::PhEvent *e) {
    if (((*(u32 *) ((u8 *) e + 8) >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_00011980);
        D_00015C78 = 1 - D_00015C78;
        if (D_00015C78 != 0) {
            (*(paf::PhHandler **) ((u8 *) w + 0x1D0))->PauseTimerAll();
        } else {
            (*(paf::PhHandler **) ((u8 *) w + 0x1D0))->StartTimerAll();
        }
    }
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103
/* this TU's globals (.bss 0x15228-0x153D8 in 1.00, 0x152E8-0x15490 in 1.02, 0x15C6C-0x15E14 in 1.03);
   the surface pointers and the string table are constructed and destroyed by its static initialization
   (func_0000B870, called by _GLOBAL__I/_D func_00013C8C/func_00013D68 from .ctors/.dtors) */
#if FW_VERSION == 100
paf::SurfaceRCPtr<paf::Surface> D_00015228[3];
s32 D_00015234;
#elif FW_VERSION == 102
paf::SurfaceRCPtr<paf::Surface> D_00015228[2];
#else
paf::SurfaceRCPtr<paf::Surface> D_00015C6C;
paf::SurfaceRCPtr<paf::Surface> D_00015228[2];
s32 D_00015C78;
#endif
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
