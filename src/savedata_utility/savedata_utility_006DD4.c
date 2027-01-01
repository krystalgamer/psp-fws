/* lang: c++ */
/* cflags[100,102,103,150,152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006DD4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006FF4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000070F0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000727C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000072DC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007438);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000074A0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000075F4);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024940);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000249A8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024A10);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024A78);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024AE0);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024B48);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024BB0);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024C18);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024C80);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024CE8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024D50);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024DB0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024ED8);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024DB4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000264DC);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024DC4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027494);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005F30);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F6D0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007754);

void func_000078B8(struct Unk_func_00000B08_0 *arg0, s32 arg1) {
    if (func_00010828() >= 2) {

    } else if ((func_00011100(arg0->unk14) != 0) && (func_00000BCC(arg1, func_00000B08(arg0)), (func_00016CE0((Class_00024FA8 *) arg0->unk10) != 0))) {
        func_00000CC8(arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007938);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007A2C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007BF8);

Class_00024E28::~Class_00024E28() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007CD8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007D30);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007DA0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007E8C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007FF8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000081EC);

s32 func_000082A4(s32 arg0) {
    func_000113C4(arg0);
    return 0;
}

s32 func_000082C4(SuUtilBitset *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = arg1 >> 5;
    var_v0 = 0;
    if ((arg0->unk04 - 1) >= arg1) {
        var_v0 = (arg0->bits[temp_v0] >> (arg1 - (temp_v0 << 5))) & 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008300);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008364);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008504);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000859C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008954);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008DC4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008DFC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008E94);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000090CC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000093B8);

Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    this->unk18 = 1;
}

Class_0001F6D0::~Class_0001F6D0() {
}

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E28);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009508);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009644);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000096C4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000976C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009B90);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009C6C);

void func_0000A25C(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xDC);
    arg0->paf::PhHandler::KillTimerCB(0xCC);
}

s32 func_0000A290(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0xC9);
    return ((M2C_UNK) arg0->paf::PhHandler::KillTimerCB(0xCA));
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A2C4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A720);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A82C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A940);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000060E8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E64);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E78);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E84);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E90);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E98);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E9C);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024EB0);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024EC8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AAC8);

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AC6C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN3paf12SurfaceRCPtrINS_7SurfaceEE6AddRefEv);
#endif

Class_00024F10::Class_00024F10(s32 arg1, s32 arg2) : Class_000119A0(arg1, arg2) {
}

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_00024F10::~Class_00024F10() {
}
#endif

/* the key function (vfunc00) is still asm, so the vtable stays data */

#if FW_VERSION == 100 || FW_VERSION >= 150
Class_00024F10::~Class_00024F10() {
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 250)
/* keep the most important result code (0x80101004/0x80101003 win over the last one) and report it */
void Class_00024F10::vfunc_last() {
    if (func_0000ABD8((SuStateObj *) unk34) != 0) {
        return;
    }
    s32 found = 0;
    for (s32 n = unk4.size(); n > 0; n--) {
        s32 i = n - 1;
        if (unk4[i].v == (s32) 0x80101004 || unk4[i].v == (s32) 0x80101003) {
            found = unk4[i].v;
        }
    }
    if (found != 0) {
        unk14 = found;
        unk4.Clear();
    } else {
        unk14 = unk4[unk4.size() - 1].v;
        unk4.Clear();
    }
#if FW_VERSION >= 102
    SuPageCtx *ctx;
    if (func_0000A260((SuUtil1C_271 *)((SuPageCtx *)unk38)->unk24) == 1 && (ctx = (SuPageCtx *)unk38)->unk102_54 != 0) {
        func_0000ADC4((void *) unk34, (void (*)(void *, void *)) func_00001438, ctx, (void *) 0x8010300B);
    } else {
        func_0000ADC4((void *) unk34, (void (*)(void *, void *)) unk18, (void *) unk1C, &unk14);
    }
#else
    if (unk14 != (s32) 0x80101084) {
        func_0000ADC4((void *) unk34, (void (*)(void *, void *)) unk18, (void *) unk1C, &unk14);
    }
#endif
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005664);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00001C0C(void *, void *);
#endif

#if FW_VERSION == 102
extern "C" s32 func_00001C0C(void *, void *);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void Class_00024F10::vfunc_last() {
    if (func_0000ABD8((SuStateObj *) unk34) != 0) {
        return;
    }
    s32 found = 0;
    for (s32 n = unk4.size(); n > 0; n--) {
        s32 i = n - 1;
        if (unk4[i].v == (s32) 0x80101004 || unk4[i].v == (s32) 0x80101003) {
            found = unk4[i].v;
        }
    }
    if (found != 0) {
        unk14 = found;
        unk4.Clear();
    } else {
        unk14 = unk4[unk4.size() - 1].v;
        unk4.Clear();
    }
    if (unk14 != (s32) 0x80101084) {
        SuPageCtx *ctx;
        if ((ctx = (SuPageCtx *) unk38)->unk102_54 != 0) {
            ctx->unk102_54 = 0;
            func_0000ADC4((void *) unk34, (void (*)(void *, void *)) func_00001C0C, ctx, (void *) 0x8010300B);
        } else {
            func_0000ADC4((void *) unk34, (void (*)(void *, void *)) unk18, (void *) unk1C, &unk14);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000063C0(SuUtil38_271 *arg0, s32 arg1) {
    SuUtil64_Ver *temp_v0;

    temp_v0 = (SuUtil64_Ver *)(arg0->unk38);
    if (temp_v0 != NULL) {
        temp_v0->unk64 = arg1;
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F6C4);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020188);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0002054C);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F6D0);
#endif

#if FW_VERSION < 250
extern "C" void sceVshCommonUtil_7EEFA381(void *, s32);

struct WStr573C {
    Str_000015CC s;
};

struct Sub24_573C {
    u8 pad0[0xC];
    u32 secSizeC;
    u8 pad10[8];
    u32 secPerClust18;
};

struct Sub20_573C {
    u8 pad0[0x68];
    u32 needClust68;
};

struct Obj573C {
    u8 pad0[0x1C];
    SuHost *m1C;
    Sub20_573C *m20;
    Sub24_573C *m24;
    u8 pad28[0x30];
#if FW_VERSION >= 102
    s32 unk102_58;
#endif
    s32 state58;
};

struct Wrap573C {
    u8 pad0[0x38];
    Obj573C *o38;
};

namespace paf {
WStr573C FormatString(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000573C(struct Wrap573C *wrap, void *view, u32 err, VWStr *out) {
    Obj573C *o = wrap->o38;
    if (o == 0) {
        return;
    }
    if ((err & 0x00100000) == 0) {
        return;
    }
    const char *msg = 0;
    if (func_000008C0(o) == 2 || func_000008C0(o) == 4) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_sd_error_load_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80102005:
            case 0x80102101:
                msg = "msgshare_error_no_data";
                break;
            case 0x80102006:
                msg = "msgshare_sd_error_load_data_corrupted\0\0\0\0\0\0\0\0\0\0\0\0";
                break;
            case 0x80102000:
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_load", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else if (func_000008C0(o) == 3 || func_000008C0(o) == 5) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_sd_error_save_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80101002: {
                u16 sizeBuf[0x20];
                vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x20, o->m20->needClust68 * (o->m24->secPerClust18 * o->m24->secSizeC));
                const u16 *fmt = (const u16 *)scePaf_BB3CBD19((s32)o->m1C->GetView24(), (M2C_UNK *)"msgshare_sd_error_save_ms_full", -1);
                { WStr573C tmp = paf::FormatString((const wchar_t *)fmt, (const wchar_t *)sizeBuf, 0, 0, 0, 0, 0, 0, 0, 0); *out = *(VWStr *)&tmp; }
                return;
            }
            case 0x80101005:
                msg = "msgshare_sd_error_save_ms_locked";
                break;
            case 0x80101008:
            case 0x80101009:
                msg = "msgshare_sd_error_save_ms_no_access";
                break;
            case 0x80101081:
            case 0x80101083:
                msg = "msgshare_error_save_no_disc";
                break;
            case 0x80101088:
                msg = "msgshare_error_save_wrong_disc";
                break;
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_save", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else if (func_000008C0(o) == 6 || func_000008C0(o) == 7) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_error_del_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80101005:
                msg = "msgshare_error_del_ms_locked";
                break;
            case 0x80101008:
            case 0x80101009:
                msg = "msgshare_error_del_ms_no_access";
                break;
            case 0x80102005:
            case 0x80102101:
                msg = "msgshare_error_no_data";
                break;
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_del", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else {
        return;
    }
    if (msg != 0) {
        out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)msg, -1));
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000573C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_0000573C(struct Wrap573C *wrap, void *view, u32 err, VWStr *out) {
    Obj573C *o = wrap->o38;
    if (o == 0) {
        return;
    }
    if ((err & 0x00100000) == 0) {
        return;
    }
    const char *msg = 0;
    if (func_000008C0(o) == 2 || func_000008C0(o) == 4) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_sd_error_load_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
#if FW_VERSION >= 150
            case 0x8010100C:
                msg = "msgshare_sd_error_load_ms_no_access";
                break;
#endif
            case 0x80102005:
            case 0x80102101:
                msg = "msgshare_error_no_data";
                break;
            case 0x80102006:
                msg = "msgshare_sd_error_load_data_corrupted\0\0\0\0\0\0\0\0";
                break;
#if FW_VERSION == 102
            case 0x80102000:
            case 0x80102002:
                msg = "msgshare_error_load";
                break;
#else
            case 0x80102000:
#if FW_VERSION >= 103
            case 0x80102002:
#endif
#endif
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_load", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else if (func_000008C0(o) == 3 || func_000008C0(o) == 5) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_sd_error_save_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80101002: {
                u16 sizeBuf[0x20];
                vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x20, o->m20->needClust68 * (o->m24->secPerClust18 * o->m24->secSizeC));
                const u16 *fmt = (const u16 *)scePaf_BB3CBD19((s32)o->m1C->GetView24(), (M2C_UNK *)"msgshare_sd_error_save_ms_full", -1);
                { WStr573C tmp = paf::FormatString((const wchar_t *)fmt, (const wchar_t *)sizeBuf, 0, 0, 0, 0, 0, 0, 0, 0); *out = *(VWStr *)&tmp; }
                return;
            }
            case 0x80101005:
                msg = "msgshare_sd_error_save_ms_locked";
                break;
            case 0x80101008:
            case 0x80101009:
#if FW_VERSION == 102
            case 0x80102000:
            case 0x80102003:
#endif
#if FW_VERSION >= 150
            case 0x8010100C:
#endif
                msg = "msgshare_sd_error_save_ms_no_access";
                break;
            case 0x80101081:
            case 0x80101083:
                msg = "msgshare_error_save_no_disc";
                break;
            case 0x80101088:
                msg = "msgshare_error_save_wrong_disc";
                break;
#if FW_VERSION >= 103
            case 0x80102000:
            case 0x80102003:
#endif
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_save", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else if (func_000008C0(o) == 6 || func_000008C0(o) == 7) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_error_del_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80101005:
                msg = "msgshare_error_del_ms_locked";
                break;
            case 0x80101008:
            case 0x80101009:
#if FW_VERSION == 102
            case 0x80102000:
#endif
#if FW_VERSION >= 150
            case 0x8010100C:
#endif
                msg = "msgshare_error_del_ms_no_access";
                break;
            case 0x80102005:
            case 0x80102101:
                msg = "msgshare_error_no_data";
                break;
#if FW_VERSION >= 103
            case 0x80102000:
#endif
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_del", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else {
        return;
    }
    if (msg != 0) {
        out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)msg, -1));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000573C(struct Wrap573C *wrap, void *view, u32 err, VWStr *out) {
    Obj573C *o = wrap->o38;
    if (o == 0) {
        return;
    }
    if ((err & 0x00100000) == 0) {
        return;
    }
    const char *msg = 0;
    if (func_000008C0(o) == 2 || func_000008C0(o) == 4) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_sd_error_load_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80102005:
            case 0x80102101:
                msg = "msgshare_error_no_data";
                break;
            case 0x80102006:
                msg = "msgshare_sd_error_load_data_corrupted\0\0\0\0\0\0\0\0\0\0\0\0";
                break;
#if FW_VERSION == 102
            case 0x80102000:
            case 0x80102002:
                msg = "msgshare_error_load";
                break;
#else
            case 0x80102000:
#if FW_VERSION >= 103
            case 0x80102002:
#endif
#endif
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_load", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else if (func_000008C0(o) == 3 || func_000008C0(o) == 5) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_sd_error_save_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80101002: {
                u16 sizeBuf[0x20];
                vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x20, o->m20->needClust68 * (o->m24->secPerClust18 * o->m24->secSizeC));
                const u16 *fmt = (const u16 *)scePaf_BB3CBD19((s32)o->m1C->GetView24(), (M2C_UNK *)"msgshare_sd_error_save_ms_full", -1);
                { WStr573C tmp = paf::FormatString((const wchar_t *)fmt, (const wchar_t *)sizeBuf, 0, 0, 0, 0, 0, 0, 0, 0); *out = *(VWStr *)&tmp; }
                return;
            }
            case 0x80101005:
                msg = "msgshare_sd_error_save_ms_locked";
                break;
            case 0x80101008:
            case 0x80101009:
#if FW_VERSION == 102
            case 0x80102000:
            case 0x80102003:
#endif
                msg = "msgshare_sd_error_save_ms_no_access";
                break;
            case 0x80101081:
            case 0x80101083:
                msg = "msgshare_error_save_no_disc";
                break;
            case 0x80101088:
                msg = "msgshare_error_save_wrong_disc";
                break;
#if FW_VERSION >= 103
            case 0x80102000:
            case 0x80102003:
#endif
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_save", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else if (func_000008C0(o) == 6 || func_000008C0(o) == 7) {
        switch (err) {
            case 0x80101001:
            case 0x80101003:
                if (wrap->o38->state58 == 5) {
                    msg = "msgshare_error_del_ms_removed";
                    o->state58 = 1;
                } else {
                    msg = "msgshare_error_insert_ms";
                }
                break;
            case 0x80101005:
                msg = "msgshare_error_del_ms_locked";
                break;
            case 0x80101008:
            case 0x80101009:
#if FW_VERSION == 102
            case 0x80102000:
#endif
                msg = "msgshare_error_del_ms_no_access";
                break;
            case 0x80102005:
            case 0x80102101:
                msg = "msgshare_error_no_data";
                break;
#if FW_VERSION >= 103
            case 0x80102000:
#endif
            default:
                out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)"msgshare_error_del", -1));
                sceVshCommonUtil_7EEFA381(out, func_00001CA4(func_00001A98(err), func_000008C0(o)));
                return;
        }
    } else {
        return;
    }
    if (msg != 0) {
        out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (M2C_UNK *)msg, -1));
    }
}
#endif

#if FW_VERSION < 271
void Arr_00005B6C::Clear() {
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
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B430);
#endif

#if FW_VERSION < 250
VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}

Class_0001F908::Class_0001F908() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005C8C);
#endif

#if FW_VERSION < 282
Class_0001F908::~Class_0001F908() {
}
#endif

#if FW_VERSION < 250
s32 func_00005D44(SdSaveParam *arg0) {
    s32 r;

    if ((r = func_0000E490((SdSaveEntry *)arg0)) < 0) {
        if (arg0->unkA34 != 0) {
            func_00019DE0(arg0->unkA34);
            arg0->unkA34 = 0;
        }
        return r;
    }
    func_00019DE0(arg0->unkA34);
    arg0->unkA34 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005D44);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F10);

extern "C" s32 func_000067D8(const char *name, SdSaveParam *param) {
    s32 r;
    SuBufHdr *buf;
    if (MsInserted() == 0) {
        return 0x80101001;
    }
    r = func_00013F5C(name, 0);
    buf = (SuBufHdr *) r;
    if (r < 0 || buf == 0) {
        goto err;
    }
    r = func_000008EC(param, 0);
    if (r < 0) {
        goto err_free;
    }
    r = func_00005E90(param, (s32) buf, (s32) name, 0, 0);
    if (r < 0) {
        goto err_free;
    }
    func_00019DE0(buf);
    return 0;
err_free:
    func_00019DE0(buf);
err:
    if (MsInserted() == 0) {
        return 0x80101003;
    }
    return r;
}

extern "C" s32 func_00006880(SuStateObj *arg0, void *arg1) {
    s32 r = func_00013F5C((const char *) arg0->unk04, 0);
    SuBufHdr *buf;
    buf = (SuBufHdr *) r;
    if (r < 0 || buf == 0) {
        goto err;
    }
    r = func_000008EC((SdSaveParam *) arg1, 0);
    if (r < 0) {
        goto err_free;
    }
    r = func_00005E90((SdSaveParam *) arg1, (s32) buf, arg0->unk04, 0, 0);
    if (r < 0) {
        goto err_free;
    }
    func_00019DE0(buf);
    return 0;
err_free:
    func_00019DE0(buf);
err:
    return r;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B634);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B580_v250);
#endif

#if FW_VERSION == 100
s32 func_00005DAC(s32 x, s32 y) {
    s32 fd = func_00013F5C((const char *) x, 0);
    s32 neg = fd < 0;
    s32 z = fd == 0;
    s32 r;
    if (z | neg) {
        return fd;
    }
    r = func_000008EC((SdSaveParam *) y, 0);
    if (r < 0) {
        func_00019DE0(fd);
        return r;
    }
    r = func_00005E90((SdSaveParam *) y, fd, x, 0, 0);
    if (r < 0) {
        func_00019DE0(fd);
        return r;
    }
    func_00019DE0(fd);
    return 0;
}

void func_00005E74(SuStateObj *arg0, s32 arg1) {
    func_00005DAC(arg0->unk04, arg1);
}
#endif

#if FW_VERSION < 250
extern "C" s32 func_00014940(s32 fd, void *key, s32 a, s32 b, s32 c, s32 d);
#endif

#if FW_VERSION < 150
extern "C" s32 func_00005E90(SdSaveParam *o, s32 fd, s32 c, s32 d, s32 e) {
    s32 r;
    s32 ret;
    ret = func_00014940(fd, (u8 *) o->fileName, (s32) o->dataBuf, o->dataBufSize, d, e);
    if (ret < 0) return ret;
    o->dataSize = ret;
    o->unk34 = func_0001492C((void *) fd);
    func_000186CC(fd, (u8 *) o->title);
    r = func_0001B948(c, (SuStateObj *) &o->icon0, 0);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, (SuStateObj *) &o->icon1, 1);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, (SuStateObj *) &o->pic1, 2);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, (SuStateObj *) &o->snd0, 3);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" s32 func_00006AC4(SuStateObj *arg0, void *arg1) {
    s32 r = func_00013F5C((const char *) arg0->unk04, 0);
    SuBufHdr *buf;
    buf = (SuBufHdr *) r;
    if (r < 0 || buf == 0) {
        goto err;
    }
    r = func_000008EC((SdSaveParam *) arg1, 0);
    if (r < 0) {
        goto err_free;
    }
    r = func_00005E90((SdSaveParam *) arg1, (s32) buf, arg0->unk04, 0, 0);
    if (r < 0) {
        goto err_free;
    }
    func_00019DE0(buf);
    return 0;
err_free:
    func_00019DE0(buf);
err:
    return r;
}
#endif

#if FW_VERSION < 282
void func_00006064(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        ((SdSaveParam *)arg0)->unkA30 = ((SuSfoData *)arg1)->unk500;
    }
#if FW_VERSION == 100
    func_00015AAC((SdSaveEntry *) arg0, arg1);
#else
    func_00015AAC();
#endif
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B64C);
#endif

#if FW_VERSION < 250
void func_0000608C(SdSaveEntry *o, SdSaveParam *x, u16 *src) {
    SdNewData *p = (SdNewData *)(x->newData);
    if (p != 0 && p->title != 0 && *p->title != 0) {
        s32 n = sce_paf_private_strlen(p->title);
        s32 r = func_0000E794(x->newData->title, n, o->title, 0x80);
        o->titleLen = r;
        if (r <= 0) {
            o->title[0] = 0;
        }
        return;
    }
    o->titleLen = func_00006A98(o, o->title, src, 0x80);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000608C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000071BC(const char *dirName, SdSaveParam *param, s32 *outNeeded);

extern "C" s32 func_00006BC0(SuStateObj *arg0, SdSaveParam *param, s32 *outNeeded, s32, s32) {
    if (MsInserted() == 0) {
        return 0x80101001;
    }
    s32 r = func_000071BC((const char *) arg0->unk04, param, outNeeded);
    if (r != 0) {
        goto failed;
    }
    func_00006064(arg0, param->title);
    return param->dataBufSize;
failed:
    if (r == 0x80083015) {
        return 0x80103008;
    }
    return r;
}
#endif

#if FW_VERSION == 100
s32 SuStateObj::CompareEntry(SuStateObj *p) {
    s32 r = ((s32 (*)(s32)) func_000066BC)(this->unk04);

    if (r != 0) {
        goto err;
    }
    func_00006064(this, &p->unk80);
    return p->unk78;
err:
    if (r == 0x80083015) {
        return 0x80103008;
    }
    return r;
}
#endif

#if FW_VERSION < 150
s32 func_0000618C(s32 a, SdSaveParam *obj, u32 d, u32 *mask) {
    s32 n;
    s32 total = 0;
    n = 0;
    *mask = 0;
    if (func_0000641C(a, &obj->icon0, 0, d, &n) == 0) {
        *mask |= 1;
        total = n;
    }
    if (func_0000641C(a, &obj->icon1, 1, d, &n) == 0) {
        *mask |= 2;
        total += n;
    }
    if (func_0000641C(a, &obj->pic1, 2, d, &n) == 0) {
        *mask |= 4;
        total += n;
    }
    if (func_0000641C(a, &obj->snd0, 3, d, &n) == 0) {
        *mask |= 8;
        total += n;
    }
    return total;
}

s32 func_000062B0(s32 a, SdSaveParam *obj, u32 d, u32 *mask) {
    s32 n;
    s32 total = 0;
    n = 0;
    *mask = 0;
    if (func_000064D0(a, (SuStateObj *) &obj->icon0, 0, d, &n) == 0) {
        *mask |= 1;
        total = n;
    }
    if (func_000064D0(a, (SuStateObj *) &obj->icon1, 1, d, &n) == 0) {
        *mask |= 2;
        total += n;
    }
    if (func_000064D0(a, (SuStateObj *) &obj->pic1, 2, d, &n) == 0) {
        *mask |= 4;
        total += n;
    }
    if (func_000064D0(a, (SuStateObj *) &obj->snd0, 3, d, &n) == 0) {
        *mask |= 8;
        total += n;
    }
    return total;
}

u32 func_000063D4(s32 arg0, SuStateObj *arg1, u32 arg2) {
    s32 temp_v1;
    u32 var_a3;

    var_a3 = 0;
    if ((((arg0 == 0) | (arg1 == NULL)) == 0) && (arg1->unk00 != 0)) {
        temp_v1 = arg1->unk04;
        if (temp_v1 != 0) {
            var_a3 = (u32) ((temp_v1 + arg2) - 1) / arg2;
        }
    }
    return var_a3;
}

s32 func_0000641C(s32 a, void *b, s32 type, u32 d, s32 *out) {
    s32 tmp = 0;
    s32 r = func_0001137C((const char *) a, type, &tmp);
    s32 n;
    *out = 0;
    if (r >= 0) {
        return 1;
    }
    if (r == 0x80000202 || r == 0x80010002) {
        n = func_000063D4(a, (SuStateObj *)(b), d);
        *out = n;
        return n < 1 ? 2 : 0;
    }
    return -1;
}

s32 func_000064D0(s32 a, SuStateObj *obj, s32 type, u32 d, s32 *out) {
    s32 tmp = 0;
    u32 q = 0;
    s32 r;
    if (obj->unk00 != 0 && obj->unk08 != 0) {
        if (func_0001137C((const char *) a, type, &tmp) < 0) {
            *out = 0;
        }
    }
    if (tmp != 0) {
        q = (tmp + d - 1) / d;
    }
    r = func_000063D4(a, obj, d);
    if (r == 0) {
        return -1;
    }
    *out = r - q;
    return 0;
}

s32 func_000065A0(s32 a0, s32 a1, u32 n, u32 m, u32 *out) {
    u32 v = 0;
    u32 c = 0;
    s32 r = func_00017DD0((const char *)a0, (const char *)a1, (s32 *)&v);
    if (r < 0) {
        *out = 0;
        if (r != 0x80000202) {
            return r;
        }
    }
    if (v != 0) {
        c = (v + n - 1) / n;
    }
    *out = (m + n - 1) / n - c;
    return 0;
}

s32 func_00006650(void *a, s32 *b, s32 c) {
    s32 r = 0x80103008;
    if (b) {
        if (b[0] && b[1]) {
            r = func_00015654((const char *) a, b, c);
            if (r >= 0) {
                goto zero;
            }
        } else {
            r = 0x80103008;
            if (b[3] == 0) {
zero:
                r = 0;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F10);
#endif

#if FW_VERSION < 250
extern "C" s32 func_00010BB0(const char *, s32, const char *, u16);
extern "C" s32 func_00014E0C(s32, const char *, void *, u32, s32, s32);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00014064(const char *from, const char *to);
extern "C" s32 func_00013CEC(const char *dir, const char *name);




/* save PARAM: needs *outNeeded more clusters (0x80101002), else writes to a temporary directory and renames it */
extern "C" s32 func_000071BC(const char *dirName, SdSaveParam *param, s32 *outNeeded) {
    char tmpDir[0x20];
    u32 secSize;
    u32 secPerClust;
    s32 freeClust;
    u32 totalClust;
    s32 r;
    s32 fd;
    if (param == NULL || dirName == NULL) {
        return -1;
    }
    if (outNeeded != NULL) {
        *outNeeded = 0;
    }
    func_00013A90((long *) &secSize, (long *) &secPerClust, (SuDevCount *) &freeClust, (s32 *) &totalClust);
    u32 clustSize = secSize * secPerClust;
    sce_paf_private_memset(tmpDir, 0, 0x20);
    if (func_000138D0((s32) dirName) != 0) {
        u32 mask = 0;
        s32 need;
        if (param->overwrite == 0) {
            need = func_0000618C((s32) dirName, param, clustSize, &mask);
        } else {
            need = func_000062B0((s32) dirName, param, clustSize, &mask);
        }
        need += (func_0001233C() + clustSize - 1) / clustSize;
        u32 oldSize = 0;
        func_00017DD0(dirName, "PARAM.SFO", &oldSize);
        if (oldSize != 0) {
            need -= (oldSize + clustSize - 1) / clustSize;
        }
        need += (param->dataSize + clustSize - 1) / clustSize;
        oldSize = 0;
        func_00017DD0(dirName, param->fileName, &oldSize);
        if (oldSize != 0) {
            need -= (oldSize + clustSize - 1) / clustSize;
        }
        if (need > 0) {
            s32 lack = need;
            if (freeClust - 2 >= 0) {
                lack = need - (freeClust - 2);
            }
            if (lack > 0) {
                if (outNeeded != NULL) {
                    *outNeeded = lack;
                }
                return 0x80101002;
            }
        }
        if (func_00012FB8((s32) tmpDir, 0x20) != 0) {
            return 0x80102003;
        }
        r = func_00014064(dirName, tmpDir);
        if (r != 0) {
            goto err;
        }
        func_00013CEC(tmpDir, "PARAM.SFO");
        func_00013CEC(tmpDir, param->fileName);
        if (mask & 1) {
            func_00006650(tmpDir, (s32 *) &param->icon0, 0);
        }
        if (mask & 2) {
            func_00006650(tmpDir, (s32 *) &param->icon1, 1);
        }
        if (mask & 4) {
            func_00006650(tmpDir, (s32 *) &param->pic1, 2);
        }
        if (mask & 8) {
            func_00006650(tmpDir, (s32 *) &param->snd0, 3);
        }
        r = func_00010BB0(tmpDir, (s32) dirName, (const char *) param->title, 0x200);
        fd = r;
        if (r < 0) {
            goto err;
        }
        if (r == 0) {
            goto err;
        }
        s32 w = func_00014E0C(r, param->fileName, param->dataBuf, param->dataSize, 0, 0);
        if (w < 0) {
            r = w;
            goto err_close;
        }
        func_00019DE0(r);
        r = func_00014064(tmpDir, dirName);
        if (r == 0) {
            return 0;
        }
        goto err;
    }
    r = func_000116A8(param, clustSize, 1);
    if (r < 0) {
        goto err;
    }
    if ((u32) r / clustSize != 0) {
        s32 lack = freeClust - 2 < 0 ? (u32) r / clustSize : (u32) r / clustSize - (freeClust - 2);
        if (lack > 0) {
            if (outNeeded != NULL) {
                *outNeeded = lack;
            }
            return 0x80101002;
        }
    }
    r = func_00012F58((s32) tmpDir, 0x20);
    if (r != 0) {
        goto err;
    }
    r = func_00010BB0(tmpDir, (s32) dirName, (const char *) param->title, 0x200);
    fd = r;
    if (r < 0) {
        goto err;
    }
    if (r == 0) {
        goto err;
    }
    func_00006650(tmpDir, (s32 *) &param->icon0, 0);
    func_00006650(tmpDir, (s32 *) &param->icon1, 1);
    func_00006650(tmpDir, (s32 *) &param->pic1, 2);
    func_00006650(tmpDir, (s32 *) &param->snd0, 3);
    r = func_00014E0C(r, param->fileName, param->dataBuf, param->dataSize, 0, 0);
    if (r < 0) {
        goto err_close;
    }
    func_00019DE0(fd);
    r = func_00014064(tmpDir, dirName);
    if (r == 0) {
        return 0;
    }
    goto err;
err_close:
    func_00019DE0(fd);
err:
    if (r == (s32) 0x80083015) {
        return 0x80103008;
    }
    if (((r >> 16) & 0xFFF) == 0x22 && MsInserted() == 0) {
        return 0x80101003;
    }
    return 0x80102003;
}
#endif

#if FW_VERSION < 282
/* the vtable is still data: offset-to-top and typeinfo (0, -fno-rtti) precede the vptr target */
#endif

#if FW_VERSION == 100
s32 func_000066BC(const char *dirName, SdSaveParam *param, s32 *outNeeded) {
    char tmpDir[0x20];
    u32 secSize;
    u32 secPerClust;
    u32 freeClust;
    u32 totalClust;
    u32 mask;
    s32 fd = 0;
    s32 r;
    s32 ret = 0;
    u32 sfoSz;

    if (param == NULL || dirName == NULL) {
        return -1;
    }
    if (outNeeded != NULL) {
        *outNeeded = 0;
    }
    func_00013A90((long *) &secSize, (long *) &secPerClust, (SuDevCount *) &freeClust, (s32 *) &totalClust);
    u32 clustSize = secSize * secPerClust;
    freeClust -= 2;
    sce_paf_private_memset(tmpDir, 0, 0x20);
    if (func_000138D0((s32) dirName) != 0) {
        s32 need;
        mask = 0;
        if (param->overwrite == 0) {
            need = func_0000618C((s32) dirName, param, clustSize, &mask);
        } else {
            need = func_000062B0((s32) dirName, param, clustSize, &mask);
        }
        sfoSz = func_0001233C();
        need += (sfoSz + clustSize - 1) / clustSize;
        need += (param->dataSize + clustSize - 1) / clustSize;
        if (need > 0 && freeClust < (u32) need) {
            if (outNeeded != NULL) {
                *outNeeded = need - freeClust;
            }
            ret = (s32) 0x80101002;
        } else {
            r = func_00012FB8((s32) tmpDir, 0x20);
            if (r != 0) {
                return (s32) 0x80102003;
            }
            r = func_00013388(dirName, tmpDir);
            if (r != 0) {
                goto err;
            }
            func_00013098(tmpDir, "PARAM.SFO");
            func_00013098(tmpDir, param->fileName);
            if (mask & 1) {
                func_00006650(tmpDir, (s32 *) &param->icon0, 0);
            }
            if (mask & 2) {
                func_00006650(tmpDir, (s32 *) &param->icon1, 1);
            }
            if (mask & 4) {
                func_00006650(tmpDir, (s32 *) &param->pic1, 2);
            }
            if (mask & 8) {
                func_00006650(tmpDir, (s32 *) &param->snd0, 3);
            }
            r = func_00010BB0(tmpDir, (s32) dirName, param->title, 0x200);
            fd = r;
            if (r < 0) {
                return r;
            }
            if (r == 0) {
                return -1;
            }
            s32 w = func_00014E0C(r, param->fileName, param->dataBuf, param->dataSize, 0, 0);
            if (w < 0) {
                r = w;
                goto err;
            }
            func_00019DE0(r);
            s32 r2 = func_00013388(tmpDir, dirName);
            if (r2 != 0) {
                r = r2;
                goto err;
            }
            return 0;
        }
    } else {
        r = func_000116A8(param, clustSize, 1);
        if (r < 0) {
            return -1;
        }
        if (r == 0) {
            r = 1;
        }
        if (freeClust < (u32) r / clustSize) {
            if (outNeeded != NULL) {
                *outNeeded = (u32) r / clustSize - freeClust;
            }
            ret = (s32) 0x80101002;
        } else {
            r = func_00012F58((s32) tmpDir, 0x20);
            if (r != 0) {
                return -1;
            }
            r = func_00010BB0(tmpDir, (s32) dirName, param->title, 0x200);
            fd = r;
            if (r < 0) {
                return r;
            }
            if (r == 0) {
                return -1;
            }
            func_00006650(tmpDir, (s32 *) &param->icon0, 0);
            func_00006650(tmpDir, (s32 *) &param->icon1, 1);
            func_00006650(tmpDir, (s32 *) &param->pic1, 2);
            func_00006650(tmpDir, (s32 *) &param->snd0, 3);
            r = func_00014E0C(r, param->fileName, param->dataBuf, param->dataSize, 0, 0);
            if (r < 0) {
                goto err;
            }
            func_00019DE0(fd);
            s32 r2 = func_00013388(tmpDir, dirName);
            if (r2 != 0) {
                r = r2;
                goto err;
            }
            return 0;
        }
    }
    return ret;
err:
    func_00019DE0(fd);
    if (r == (s32) 0x80083015) {
        return (s32) 0x80103008;
    }
    return (s32) 0x80102003;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006C30);
#endif

#if FW_VERSION == 152
extern "C" s32 func_000071BC(s32 a, SdSaveParam *param, s32 job);
extern "C" s32 func_00006C30(SuStateObj *arg0, SdSaveParam *param, s32 job) {
    if (MsInserted() == 0) {
        return 0x80101001;
    }
    s32 r = func_000071BC(arg0->unk04, param, job);
    if (r != 0) {
        goto failed;
    }
    func_00006064(arg0, param->title);
    return param->dataBufSize;
failed:
    if (r == 0x80083015) {
        return 0x80103008;
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_000071BC(s32 a, SdSaveParam *param, s32 job);

extern "C" s32 func_00006C30(SuStateObj *arg0, SdSaveParam *param, s32 job) {
    if (MsInserted() == 0) {
        return 0x80101001;
    }
    s32 r = func_000071BC(arg0->unk04, param, job);
    if (r != 0) {
        goto failed;
    }
    func_00006064(arg0, param->title);
    return param->dataBufSize;
failed:
    if (r == 0x80083015) {
        return 0x80103008;
    }
    return r;
}
#endif

#if FW_VERSION < 250
s32 func_00006A98(void *arg0, u16 *dst, u16 *src, u32 size) {
    s32 n = size >> 1;
    s32 i = 0;

    while (src[i] != 0 | i < n) {
        dst[i] = src[i];
        i++;
    }
    if (i == n) {
        return 0;
    }
    return i;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006A98);
#endif

#if FW_VERSION < 150
s32 func_00006B04(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION < 250
void Class_0001F908::Print() {
    sce_paf_private_printf("CFileSdUtil\n");
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00021A4C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00021A5C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020790);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000203C8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AE40);

void func_0000AED4(struct Unk_func_0000AED4_0 *arg0, s32 arg1) {
    struct Unk_func_0000AED4_temp_v0 *temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk5C = arg1;
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AEE8);
#endif

#if FW_VERSION < 250
Class_00024FC8::Class_00024FC8(s32 arg1, s32 arg2) : Class_0001FC80((int) (arg1), (int) (arg2)) {
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AF30);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AF60);
#endif

#if FW_VERSION >= 282
Class_0001F908::~Class_0001F908() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B018);

void func_0000B0CC(struct Unk_func_0000B0CC_0 *arg0, struct Unk_func_0000B0CC_1 *arg1) {
    if (arg1 != NULL) {
        arg0->unkA30 = (u8) arg1->unk500;
    }
    func_00015AAC();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B0F4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B218);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024EF8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F10);

/* the vtable is still data: offset-to-top and typeinfo (0, -fno-rtti) precede the vptr target */
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B29C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B35C);

Class_00024FC8::Class_00024FC8(s32 owner, s32 arg2) : Class_0001FC80(owner, arg2) {
    unk2C = 0;
}
#endif

Class_00024FC8::~Class_00024FC8() {
    Clear();
}

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000BAD8(Class_00025160 *arg0) {
    ((SuUtil1C_271 *)arg0)->unk2C = 0;
    arg0->Class_00025160::Reset();
}
#endif

#if FW_VERSION < 250
s32 SdPreviewLoader::LoadEntries(SuTable10 * t) {
    VStr *name;
    void *w;

    func_00015834((SdSaveEntry *) item);
    name = (VStr *) &((SdSaveEntry *) item)->name;
    name->Assign((const char *) func_000098BC(t, curIndex));
    func_0000B978((SuStateObj *)(this), 2);
    w = owner->jobMgr;
    jobId = Job_Start(0, (M2C_UNK *) func_0000B580, this, -1, -1, (M2C_UNK *) func_00006DFC);
    func_000126C0(w, jobId);
    return 1;
}
#endif

#if FW_VERSION >= 282
void func_0000B560(struct Unk_func_0000B560_0 *arg0) {
    arg0->unk28 = 0;
    ((Class_00025160 *) (arg0))->Class_00025160::Reset();
}
#endif

#if FW_VERSION < 250
s32 func_0000B580(Class_0001FC80 *o, s32 job)
{
#if FW_VERSION >= 102
    if (o == 0) {
        return -1;
    }
#endif
    if (func_000008C0((void *) o->owner) == 5) {
        if (((Class_000250E0 *)o->owner->table)->Get(o->unk10) == 0) {
            o->LoadTexture();
            func_0000B978((SuStateObj *)(o), 4);
            if (o->unk1C == 0) {
                return -1;
            }
            func_0000E818((SuStateObj *)(o->unk1C), 3);
            return 0;
        }
    }
    if (Job_isCanceled(job) == 0) {
        return func_0000EBF4(o, job);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B580);
#endif

#if FW_VERSION < 282
void func_00006DFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000ECD0(arg0, (SdPreviewLoader *) arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BBD8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BC90);
#endif

#if FW_VERSION < 250
s32 func_00006E18(SdPreviewLoader *o) {
    s32 k = o->nextIndex;
    SuPageCtx *p;
    void *q;
    s32 r;
    if (k == -1 && o->state != 1) {
        return 0;
    }
    if (k != -1) {
        o->curIndex = k;
        o->nextIndex = -1;
    }
    func_00015834((SdSaveEntry *) o->item);
    p = (SuPageCtx *)(o->owner);
    q = (u8 *) (void *)o->item + 4;
    ((VStr *) q)->Assign((const char *) func_000098BC(p->table, o->curIndex));
    func_0000B978((SuStateObj *)(o), 2);
    p = (SuPageCtx *)(o->owner);
    r = (s32)p->jobMgr;
    o->jobId = Job_Start(0, (M2C_UNK *) func_0000B580, o, -1, -1, (M2C_UNK *) func_00006DFC);
    func_000126C0((void *) r, o->jobId);
    func_00012714((struct SdMgr12714 *)o->owner->jobMgr, (void *) o->jobId, 3);
    return 1;
}
#endif

#if FW_VERSION == 100
Class_00024FA8::Class_00024FA8(s32 owner, s32 arg2) : Class_00025348(owner, arg2) {
    unk58 = 0;
    unk5C = 0;
    unk50 = 0;
    unk60 = 0;
    unk64 = 0;
    unk68 = 0;
    func_0000BBB0(this, owner, arg2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_00020438::Class_00020438(s32 owner, s32 arg2) : Class_00025348(owner, arg2) {
    unk58 = 0;
    unk5C = 0;
    unk50 = 0;
    unk6C = 0;
    unk60 = 0;
    unk64 = 0;
    unk68 = 0;
    func_0000BBB0(this, owner, arg2);
}
#endif

#if FW_VERSION >= 282
void func_0000B644(void) {
    func_00015FD0();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B660);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B718);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B8AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_00020438::~Class_00020438() {
    if (unk50 != 0) {
        delete (UnkPolyObj *) unk50;
        unk50 = 0;
    }
    if (unk58 != 0) {
        delete (UnkPolyObj *) unk58;
        unk58 = 0;
    }
    if (unk5C != 0) {
        delete (UnkPolyObj *) unk5C;
        unk5C = 0;
    }
    if (unk60 != 0) {
        delete[] (char *) unk60;
        unk60 = 0;
    }
    if (unk6C != 0) {
        delete (UnkPolyObj *) unk6C;
        unk6C = 0;
    }
    unk64 = 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00027578D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00027578D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00027578D0Ev);
#endif

#if FW_VERSION == 100
Class_00024FA8::~Class_00024FA8() {
    if (unk50 != 0) {
        delete unk50;
        unk50 = 0;
    }
    if (unk58 != 0) {
        delete unk58;
        unk58 = 0;
    }
    if (unk5C != 0) {
        delete unk5C;
        unk5C = 0;
    }
    if (unk60 != 0) {
        delete[] unk60;
        unk60 = 0;
    }
    unk64 = 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN16Class_00024FA8_2D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN16Class_00024FA8_2D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN16Class_00024FA8_2D0Ev);
#endif

#if FW_VERSION == 100
void func_0000BBB0(Class_00024FA8 *o, s32 owner, s32 c)
{
    func_0000F298((SuJobCtx *)o, owner, c);
    o->unk50 = (UnkPolyObj *) new Class_00024FE8(owner);
    if (func_000008C0(owner) == 5) {
        o->unk58 = (UnkPolyObj *) new Class_0001FC80(owner, 0);
        func_0000EB30((SuStateObj *)(o->unk58), new Class_0001F908());
        o->unk5C = (UnkPolyObj *) new Class_0001FC80(owner, 0);
        func_0000EB30((SuStateObj *)(o->unk5C), new Class_0001F908());
    }
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BBB0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000BBB0(Class_00020438 *o, s32 owner, s32 c)
{
    func_0000F298((SuJobCtx *)o, owner, c);
    o->unk50 = (s32) new Class_00020470(owner);
    if (func_000008C0((void *) owner) == 5 || func_000008C0((void *) owner) == 3) {
        o->unk6C = (s32) new Class_00020470(owner);
    }
    if (func_000008C0((void *) owner) == 5) {
        o->unk58 = (s32) new Class_0001FC80(owner, 0);
        func_0000EB30((SuStateObj *)(o->unk58), new Class_0001F908());
        o->unk5C = (s32) new Class_0001FC80(owner, 0);
        func_0000EB30((SuStateObj *)(o->unk5C), new Class_0001F908());
    }
}

extern "C" void func_00007FC8(Class_00020438 *o, s32 arg1) {
    if (o->unk6C != 0) {
        delete (UnkPolyObj *) o->unk6C;
        o->unk6C = 0;
    }
    if (o->unk50 != 0) {
        delete (UnkPolyObj *) o->unk50;
        o->unk50 = 0;
    }
    if (o->unk58 != 0) {
        delete (UnkPolyObj *) o->unk58;
        o->unk58 = 0;
    }
    if (o->unk5C != 0) {
        delete (UnkPolyObj *) o->unk5C;
        o->unk5C = 0;
    }
    if (o->unk60 != 0) {
        delete[] (char *) o->unk60;
        o->unk60 = 0;
    }
    o->unk64 = 0;
    ((SuJobCtx *) o)->ClearItems(arg1);
    func_0000BBB0(o, ((SuJobCtx *) o)->unk38, arg1);
    o->unk54 = -1;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BCF0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C264);
#endif

#if FW_VERSION < 250
extern "C" void func_000166A4(void *, s32);
struct Su7320Del {
    virtual ~Su7320Del();
};
struct Su7320Obj {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[0x14];
    Su7320Del *unk50;
    s32 unk54;
    Su7320Del *unk58;
    Su7320Del *unk5C;
    u8 *unk60;
    s32 unk64;
};
#endif

#if FW_VERSION == 100
void func_00007320(Su7320Obj *obj, s32 arg1) {
    if (obj->unk50 != NULL) {
        delete obj->unk50;
        obj->unk50 = NULL;
    }
    if (obj->unk58 != NULL) {
        delete obj->unk58;
        obj->unk58 = NULL;
    }
    if (obj->unk5C != NULL) {
        delete obj->unk5C;
        obj->unk5C = NULL;
    }
    if (obj->unk60 != NULL) {
        delete[] obj->unk60;
        obj->unk60 = NULL;
    }
    obj->unk64 = 0;
    func_000166A4(obj, arg1);
    obj->unk50 = (Su7320Del *)new Class_00024FE8((s32)obj->unk38);
    if (func_000008C0(obj->unk38) == 5) {
        obj->unk58 = (Su7320Del *)new Class_0001FC80((s32)obj->unk38, 0);
        func_0000EB30((SuStateObj *)(obj->unk58), (s32)new Class_0001F908());
        obj->unk5C = (Su7320Del *)new Class_0001FC80((s32)obj->unk38, 0);
        func_0000EB30((SuStateObj *)(obj->unk5C), (s32)new Class_0001F908());
    }
    obj->unk54 = -1;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F8FC);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F908);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027518);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027528);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027530);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027544);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BCEC);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F40);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F48);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F58);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F60);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F74);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
Class_00020438::Class_00020438(s32 owner, s32 arg2) : Class_00025348(owner, arg2) {
    unk58 = 0;
    unk5C = 0;
    unk50 = 0;
    unk6C = 0;
    unk60 = 0;
    unk64 = 0;
    unk68 = 0;
    func_0000BBB0(this, owner, arg2);
}

Class_00020438::~Class_00020438() {
    if (unk50 != 0) {
        delete (UnkPolyObj *) unk50;
        unk50 = 0;
    }
    if (unk58 != 0) {
        delete (UnkPolyObj *) unk58;
        unk58 = 0;
    }
    if (unk5C != 0) {
        delete (UnkPolyObj *) unk5C;
        unk5C = 0;
    }
    if (unk60 != 0) {
        delete[] (char *) unk60;
        unk60 = 0;
    }
    if (unk6C != 0) {
        delete (UnkPolyObj *) unk6C;
        unk6C = 0;
    }
    unk64 = 0;
}

extern "C" void func_0000BBB0(Class_00020438 *o, s32 owner, s32 c)
{
    func_0000F298((SuJobCtx *)o, owner, c);
    o->unk4 = 0;
    o->unk50 = (s32) new Class_00020470(owner);
    if (func_000008C0((void *) owner) == 5 || func_000008C0((void *) owner) == 3) {
        o->unk6C = (s32) new Class_00020470(owner);
    }
    if (func_000008C0((void *) owner) == 5) {
        o->unk58 = (s32) new Class_0001FC80(owner, 0);
        func_0000EB30((SuStateObj *)(o->unk58), new Class_0001F908());
        o->unk5C = (s32) new Class_0001FC80(owner, 0);
        func_0000EB30((SuStateObj *)(o->unk5C), new Class_0001F908());
    }
}

extern "C" void func_00007638(Class_00020438 *o, s32 arg1) {
    if (o->unk6C != 0) {
        delete (UnkPolyObj *) o->unk6C;
        o->unk6C = 0;
    }
    if (o->unk50 != 0) {
        delete (UnkPolyObj *) o->unk50;
        o->unk50 = 0;
    }
    if (o->unk58 != 0) {
        delete (UnkPolyObj *) o->unk58;
        o->unk58 = 0;
    }
    if (o->unk5C != 0) {
        delete (UnkPolyObj *) o->unk5C;
        o->unk5C = 0;
    }
    if (o->unk60 != 0) {
        delete[] (char *) o->unk60;
        o->unk60 = 0;
    }
    o->unk64 = 0;
    ((SuJobCtx *) o)->ClearItems(arg1);
    func_0000BBB0(o, ((SuJobCtx *) o)->unk38, arg1);
    o->unk54 = -1;
}
#endif

#if FW_VERSION < 250
void func_0000BE34(s32 arg0, paf::PhWidget *arg1) {
    arg1->KillTimerCB(0x6F);
    arg1->SetTimeout(0x6F, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000BEC0, (void *) arg0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BE34);
#endif

void func_0000BE8C(void *d, void *a) {
    if (a != 0) {
        func_0000BEC0(a, 0, 0, d);
    }
}

#if FW_VERSION < 250
void func_0000BEC0(paf::PhWidget *a, s32 b, s32 c, SuListPage *d) {
    SuPageCtx *x;
    if (d == 0) {
        return;
    }
    x = d->ctx;
    if (x == 0) {
        return;
    }
    if (x->unk51 != 0) {
        return;
    }
    if (func_0000ABD8((SuStateObj *)(x->jobMgr)) != 0) {
        return;
    }
    a->SetInterval(0x70, 16.0f, func_000075A0, d);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BEC0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C4A4);
#endif

#if FW_VERSION < 250
struct Su75A0Item {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
struct Su75A0Obj {
    u8 pad0[0xC];
    VList list;
    u8 pad14[0x24];
    void *unk38;
};
#endif

#if FW_VERSION == 100
void func_000075A0(paf::PhWidget * w, paf::PhTimer * t, int id, SuListPage *arg) {
    if (arg == NULL) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000ABD8((SuStateObj *)arg->ctx->jobMgr) != 0) {
        goto kill;
    }
    {
        SuPageCtx *o38 = arg->ctx;
        if (o38->unk51 != 0) {
            return;
        }
        s32 cnt = 0;
        SuPageList::iterator it = arg->list.begin();
        if (func_000008C0(o38) != 5) {
            while (it != arg->list.end()) {
                if (((Su75A0Item *)it.node->value)->vC() != 0) {
                    cnt++;
                }
                it++;
            }
        } else {
            for (it = arg->list.begin(); it != arg->list.end(); it++) {
                if (((Su75A0Item *)it.node->value)->vC() != 0) {
                    cnt++;
                }
            }
        }
        if (cnt != 0) {
            return;
        }
    }
kill:
    w->KillTimerCB(0x70);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000075A0(paf::PhWidget * w, paf::PhTimer * t, int id, SuListPage *arg) {
    if (arg == NULL) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000ABD8((SuStateObj *)arg->ctx->jobMgr) != 0) { goto kill; }
    {
        SuPageCtx *ctx = arg->ctx;
        if (ctx->table->ready == 0) return;
        if (ctx->unk51 != 0) {
        w->KillTimerCB(0x70);
        return;
    }
        if (ctx->unk53) {
        w->KillTimerCB(0x70);
        return;
    }
        s32 cnt = 0;
        SuPageList::iterator it = arg->list.begin();
        if (func_000008C0(ctx) != 5) {
            while (it != arg->list.end()) {
                if (((Su75A0Item *)it.node->value)->vC() != 0) cnt++;
                it++;
            }
        } else {
            for (it = arg->list.begin(); it != arg->list.end(); it++) {
                if (((Su75A0Item *)it.node->value)->vC() != 0) cnt++;
            }
        }
        if (cnt != 0) {
            return;
        }
    }
kill:
    w->KillTimerCB(0x70);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BF1C);
#endif

#if FW_VERSION < 250
struct SuC0F8Vtable {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
struct SuC0F8Item {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    void *unk1C;
};
struct SuC0F8Obj {
    virtual void v0();
    virtual void v4();
    virtual s32 v8();
    u8 pad4[8];
    VList list;
    u8 pad14[0x24];
    void *unk38;
    u8 pad3C[0x14];
    void *unk50;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_000075A0(paf::PhWidget * w, paf::PhTimer * t, int id, SuListPage *arg) {
    if (arg == NULL) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000ABD8((SuStateObj *)arg->ctx->jobMgr) != 0) { goto kill; }
    {
        SuPageCtx *ctx = arg->ctx;
        if (ctx->table->ready == 0) return;
        if (ctx->unk51 != 0) {
        w->KillTimerCB(0x70);
        return;
    }
        if (ctx->unk53) {
        w->KillTimerCB(0x70);
        return;
    }
        s32 cnt = 0;
        SuPageList::iterator it = arg->list.begin();
        if (func_000008C0(ctx) != 5) {
            while (it != arg->list.end()) {
                if (((Su75A0Item *)it.node->value)->vC() != 0) cnt++;
                it++;
            }
        } else {
            for (it = arg->list.begin(); it != arg->list.end(); it++) {
                if (((Su75A0Item *)it.node->value)->vC() != 0) cnt++;
            }
        }
        if (cnt != 0) {
            return;
        }
    }
kill:
    w->KillTimerCB(0x70);
}
#endif

#if FW_VERSION < 250
s32 func_0000C0F8(SuC0F8Obj *obj, M2C_UNK arg1, s32 arg2) {
    obj->v8();
    VList::iterator it = obj->list.end();
    VList::iterator end = obj->list.end();
    VList::iterator beg = obj->list.begin();
    if (end != beg) {
        VList::iterator next = beg;
        ++next;
        obj->list.splice(obj->list.end(), obj->list, beg, next, 1);
    }
    it = obj->list.end();
    it.node = it.node->prev;
    func_00013458((SuStateObj *)(it.node->value), (s32)arg1, 1);
    func_00015834((SdSaveEntry *)((SuC0F8Item *)it.node->value)->unk1C);
    void *p1c = ((SuC0F8Item *)it.node->value)->unk1C;
    const char *s = (const char *)func_000098BC((SuTable10 *)arg2, (s32)arg1);
    ((VStr *) &((SdSaveEntry *) p1c)->name)->Assign(s);
    func_0000B978((SuStateObj *)(it.node->value), 4);
    s32 r = ((SuC0F8Vtable *)((SuC0F8Item *)it.node->value)->unk1C)->vC();
    if (r < 0) {
        func_0000B978((SuStateObj *)(it.node->value), 0x10);
    } else {
        func_0000C7B0((SuC7B0Self *)obj->unk38, (SuC7B0Item *)it.node->value);
        func_0000B978((SuStateObj *)(it.node->value), 8);
    }
    SuC0F8Item *item = (SuC0F8Item *)it.node->value;
    void *w50 = obj->unk50;
    func_0000BBD4((SdPreviewLoader *) w50, (SuPageCtx *) obj->unk38, ((SdSaveEntry *)item->unk1C)->name, item->unk10);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C0F8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C26C);
#endif

#if FW_VERSION < 250
extern const char D_0001F928[];
struct Su7848_1C { void **vt; paf::View *v24() { return ((paf::View *(*)(Su7848_1C *)) vt[0x24/4])(this); } };
struct Su7848_20 { u8 pad[0x60]; u8 *unk60; s32 unk64; };
struct Su7848 { u8 pad[0x1C]; Su7848_1C *unk1C; Su7848_20 *unk20; };
struct Su7848_5 { u8 pad[0x24]; paf::SurfaceRCPtr<paf::Surface> tex; };
struct Su7848_6 { s32 unk0; s32 unk4; s32 unk8; };

extern "C" s32 func_00007848(Su7848 *o, Su7848_5 *dst, Su7848_6 *info) {
    if (o == 0) return 0;
    paf::View *v = o->unk1C->v24();
    if (info != 0 && info->unk0 != 0 && info->unk4 != 0) {
#if FW_VERSION >= 102
        if (func_0000C868((SuPageCtx *)o, &dst->tex, (void *)info->unk0, info->unk8, 0) != 0) {
#else
        if (func_0000C868((SuPageCtx *)o, &dst->tex, (void *)info->unk0, info->unk8) != 0) {
#endif
            return 1;
        }
    }
    if (o->unk20->unk60 != 0) {
        delete[] o->unk20->unk60;
        o->unk20->unk60 = 0;
    }
    o->unk20->unk64 = 0;
    dst->tex = v->GetTexture(D_0001F928).ptr;
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007848);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C268);
#endif

#if FW_VERSION < 250
s32 func_0000C370(SuListPage *o, u8 flag) {
    SuPageCtx *q = o->ctx;
    paf::PhXmList *p = q->list;
    Class_00025348 *c = ((Class_00025348 *)q->pageMgr);
    s32 idx;
    SuJobCtx *obj;
    s32 job;
    idx = p->itemCount != 0 ? p->curIndex : -1;
    obj = (SuJobCtx *)func_00016C7C(c, idx);
    if (obj == 0) {
        return 0;
    }
    func_0000B978((SuStateObj *)(obj), 2);
    job = flag ? Job_Start(0, (M2C_UNK *) func_00007B20, o, -1, -1, (M2C_UNK *) func_00007E0C) : Job_Start(0, (M2C_UNK *) func_00007A34, o, -1, -1, (M2C_UNK *) func_00007E0C);
    func_000126C0(o->ctx->jobMgr, job);
    obj->unk0C = job;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C370);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C9EC);
#endif

#if FW_VERSION < 250
extern "C" void func_000086FC(s32, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00007A34(SuListPage *a0) {
    SuPageCtx *q = (SuPageCtx *)(a0->ctx);
    s32 idx = -1;
    Class_00025348 *l = ((Class_00025348 *)q->pageMgr);
    if (q->list->itemCount != 0) {
        idx = q->list->curIndex;
    }
    SuListItem *r = (SuListItem *)(func_00016C7C(l, idx));
    if (r == 0) {
        return -1;
    }
    void *u = r->entry;
    func_0000E818((SuStateObj *)(u), 3);
    func_0000B978((SuStateObj *)(r), 4);
    SuTable10 *tb = q->table;
    void *w = r->entry;
    ((VStr *) &((SdSaveEntry *) w)->name)->Assign((const char *) func_000098BC(tb, 0));
    func_00007848((Su7848 *) q, (Su7848_5 *) r, (Su7848_6 *) &q->unk54->icon0);
    func_00006064(u, q->unk54->title);
    func_0000B978((SuStateObj *)(r), 8);
    func_000086FC((s32)a0->unk50, (s32)q->unk54);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00007A34(SuListPage *a0) {
    SuPageCtx *q = (SuPageCtx *)(a0->ctx);
    s32 idx = -1;
    if (q->list->itemCount != 0) {
        idx = q->list->curIndex;
    }
    SuListItem *r = (SuListItem *)(func_00016C7C((Class_00025348 *)q->pageMgr, idx));
    if (r == 0) {
        return -1;
    }
    void *u = r->entry;
    if (u == 0) {
        return -1;
    }
    func_0000E818((SuStateObj *)(u), 3);
    func_0000B978((SuStateObj *)(r), 4);
    SuTable10 *tb = q->table;
    void *w = r->entry;
    ((VStr *) &((SdSaveEntry *) w)->name)->Assign((const char *) func_000098BC(tb, 0));
    func_00007848((Su7848 *) q, (Su7848_5 *) r, (Su7848_6 *) &q->unk54->icon0);
    func_00006064(u, q->unk54->title);
    func_0000B978((SuStateObj *)(r), 8);
    func_00013458((SuStateObj *) a0->unk6C, idx, 1);
    func_000086FC((s32)a0->unk6C, (s32)q->unk54);
    func_0000B978((SuStateObj *)a0->unk6C, 8);
    return 0;
}
#endif

#if FW_VERSION < 250
struct Su7B20Vtable {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 vC();
};
struct Su7B20Item {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    SdSaveEntry *unk1C;
};
struct Su7B20Obj {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[0x14];
    SdPreviewLoader *unk50;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F920);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F924);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00021A88);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F928);

extern "C" s32 func_00007A34(SuListPage *a0) {
    SuPageCtx *q = (SuPageCtx *)(a0->ctx);
    s32 idx = -1;
    if (q->list->itemCount != 0) {
        idx = q->list->curIndex;
    }
    SuListItem *r = (SuListItem *)(func_00016C7C((Class_00025348 *)q->pageMgr, idx));
    if (r == 0) {
        return -1;
    }
    void *u = r->entry;
    if (u == 0) {
        return -1;
    }
    func_0000E818((SuStateObj *)(u), 3);
    func_0000B978((SuStateObj *)(r), 4);
    SuTable10 *tb = q->table;
    void *w = r->entry;
    ((VStr *) &((SdSaveEntry *) w)->name)->Assign((const char *) func_000098BC(tb, 0));
    func_00007848((Su7848 *) q, (Su7848_5 *) r, (Su7848_6 *) &q->unk54->icon0);
    func_00006064(u, q->unk54->title);
    func_0000B978((SuStateObj *)(r), 8);
    func_00013458((SuStateObj *) a0->unk6C, idx, 1);
    func_000086FC((s32)a0->unk6C, (s32)q->unk54);
    func_0000B978((SuStateObj *)a0->unk6C, 8);
    return 0;
}
#endif

#if FW_VERSION < 250
s32 func_00007B20(Su7B20Obj *obj, s32 arg1) {
    SuPageCtx *o = (SuPageCtx *)(obj->unk38);
    paf::PhXmList *xm = o->list;
    void *w20 = o->pageMgr;
    s32 idx = -1;
    if (xm->itemCount != 0) {
        idx = xm->curIndex;
    }
    Su7B20Item *item = (Su7B20Item *)func_00016C7C((Class_00025348 *)w20, idx);
    if (item == NULL) {
        return -1;
    }
    func_00015834((SdSaveEntry *)item->unk1C);
    void *p1c = item->unk1C;
    const char *s = (const char *)func_000098BC((SuTable10 *)o->table, item->unk10);
    ((VStr *) &((SdSaveEntry *) p1c)->name)->Assign(s);
    if (Job_isCanceled(arg1) != 0) {
        return 0;
    }
    func_0000B978((SuStateObj *)(item), 4);
    s32 r = ((Su7B20Vtable *)item->unk1C)->vC();
    if (r < 0) {
        func_0000B978((SuStateObj *)(item), 0x10);
    } else {
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
        func_0000C7B0((SuC7B0Self *)obj->unk38, (SuC7B0Item *)item);
        func_0000B978((SuStateObj *)(item), 8);
        if (Job_isCanceled(arg1) != 0) {
            return 0;
        }
    }
#if FW_VERSION >= 102
    s32 id = item->unk10;
    func_00013458((SuStateObj *)obj->unk50, id, 1);
    obj->unk50->CalcDirSize((s32)obj->unk38, (s32) ((SdSaveEntry *)item->unk1C)->name, id);
    func_0000B978((SuStateObj *)obj->unk50, 8);
#else
    SdSaveEntry *p1c2 = item->unk1C;
    s32 id = item->unk10;
    SdPreviewLoader *w50 = obj->unk50;
    w50->CalcDirSize((s32)obj->unk38, (s32) p1c2->name, id);
#endif
    return r;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F920);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F924);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F928);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C430);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C640);
#endif

#if FW_VERSION < 250
struct SuC7B0Host {
    void **vt;
    paf::View *v24() { return ((paf::View *(*)(SuC7B0Host *))vt[0x24 / 4])(this); }
};

struct SuC7B0Sub {
    s32 data;
    s32 unk4;
    s32 size;
};

struct SuC7B0Buf {
    u8 pad0[0xA20];
#if FW_VERSION == 102
    u8 padA20_102[0x10];
#endif
    SuC7B0Sub sub;
};

struct SuC7B0Item {
    u8 pad0[0x1C];
    SuC7B0Buf *unk1C;
    s32 unk20;
    paf::SurfaceRCPtr<paf::Surface> tex24;
};

struct SuC7B0Self {
    u8 pad0[0x1C];
    SuC7B0Host *unk1C;
    void LoadIcon(SuC7B0Item *item);
};
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007B20);
#endif

#if FW_VERSION < 250
void SuC7B0Self::LoadIcon(SuC7B0Item *item) {
    SuC7B0Buf *p = item->unk1C;
    if (func_000159B8((SdSaveEntry *)p) != 0) {
        SuC7B0Buf *buf = item->unk1C;
        SuC7B0Sub *sub = &buf->sub;
        paf::SurfaceRCPtr<paf::Surface> surf((paf::Surface *)0);
#if FW_VERSION >= 102
        if (func_0000C868((SuPageCtx *)this, &surf, (void *)buf->sub.data, sub->size, 0) == 0) {
#else
        if (func_0000C868((SuPageCtx *)this, &surf, (void *)buf->sub.data, sub->size) == 0) {
#endif
            surf = this->unk1C->v24()->GetTexture("tex_default_icon").ptr;
        }
        item->tex24 = ((paf::SurfaceRCPtr<paf::Surface> (*)(void *))func_0000D1C8)(&surf).ptr;
        func_0000E618((SdSaveParam *)(item->unk1C));
    } else {
        item->tex24 = this->unk1C->v24()->GetTexture("tex_default_icon").ptr;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C7B0);
#endif

#if FW_VERSION < 150
void func_00007E0C(s32 a, SuListPage *page, s32 job, s32 flag) {
    SuPageCtx *q;
    paf::PhXmList *p;
    s32 idx;
    void *obj;
    Class_00025348 *c;
    func_00012714((struct SdMgr12714 *)page->ctx->jobMgr, (void *) job, 3);
    q = (SuPageCtx *)(page->ctx);
    if (q->unk51 != 0) {
        return;
    }
    if (a != 0) {
        return;
    }
    c = ((Class_00025348 *)q->pageMgr);
    p = (paf::PhXmList *)(q->list);
    idx = p->itemCount != 0 ? p->curIndex : -1;
    obj = func_00016C7C(c, idx);
    if (obj == 0) {
        func_0000B978(0, 0x10);
        return;
    }
    if (flag == 0) {
        func_0000B978((SuStateObj *)(obj), 8);
    } else {
        func_0000B978((SuStateObj *)(obj), 0x10);
    }
    page->ctx->QueuePreview((SdPreviewLoader *) obj);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 250
void func_00007E0C(s32 a, SuListPage *self, s32 job, s32 flag) {
    SuPageCtx *q = self->ctx;
    if (q->unk51 != 0) {
        func_00012714((struct SdMgr12714 *) q->jobMgr, (void *) job, 3);
        return;
    }
    func_00012714((struct SdMgr12714 *) q->jobMgr, (void *) job, 3);
    if (a != 0) {
        return;
    }
    q = self->ctx;
    Class_00025348 *c = (Class_00025348 *) q->pageMgr;
    paf::PhXmList *p = q->list;
    s32 idx = p->itemCount != 0 ? p->curIndex : -1;
    void *obj = func_00016C7C(c, idx);
    if (obj == 0) {
        func_0000B978(0, 0x10);
        return;
    }
    if (flag == 0) {
        func_0000B978((SuStateObj *) obj, 8);
    } else {
        func_0000B978((SuStateObj *) obj, 0x10);
    }
    self->ctx->QueuePreview((SdPreviewLoader *) obj);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007E0C);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D038);
#endif

#if FW_VERSION < 250
extern "C" s32 func_00007ED4(SuListPage *obj) {
    SuPageCtx *q;
    if (obj->unk58 == 0 || obj->unk5C == 0) {
        return 0;
    }
    q = obj->ctx;
    {
        void *u = (void *)obj->unk58->unk1C;
        Su7848_6 *info = (Su7848_6 *)q->unk54->newData;
        func_0000E818((SuStateObj *)(u), 3);
        func_0000B978(obj->unk58, 4);
        if (info != 0) {
            func_00007848((Su7848 *) q, (Su7848_5 *)obj->unk58, info);
        } else {
            paf::SurfaceRCPtr<paf::Surface> &tex = ((Su7848_5 *)obj->unk58)->tex;
            tex = q->host->GetView24()->GetTexture(D_0001F928).ptr;
        }
        void *data = q->unk54;
        u16 *s = (u16 *) scePaf_BB3CBD19((s32) q->host->GetView24(), (M2C_UNK *) "msgsavedata_cmn_new", -1);
        func_0000608C((SdSaveEntry *) u, (SdSaveParam *) data, s);
        func_0000B978(obj->unk58, 8);
    }
    {
        void *u = (void *)obj->unk5C->unk1C;
        Su7848_6 *info = (Su7848_6 *) &q->unk54->icon0;
        func_0000E818((SuStateObj *)(u), 3);
        func_0000B978(obj->unk5C, 4);
        func_00007848((Su7848 *) q, (Su7848_5 *)obj->unk5C, info);
        s32 d = (s32)q->unk54;
#if FW_VERSION >= 102
        func_000086FC((s32)obj->unk6C, d);
#else
        func_000086FC((s32)obj->unk50, d);
#endif
        func_00006064(u, q->unk54->title);
        func_0000B978(obj->unk5C, 8);
    }
    return 1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C930);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CA08);
#endif

#if FW_VERSION < 250
static inline void ListPushFront(VList *l, Class_00025160 *v) {
    func_0000D1E8(l, &v);
}

static inline void ListPushBack(VList *l, Class_00025160 *v) {
    func_0000D268(l, &v);
}

s32 func_0000CBFC(Class_00025348 *o, s32 pos)
{
    VList *l = &o->list;
    if (l->count < o->unk3C) {
        Class_0001F908 *a = new Class_0001F908();
        if (a == 0) {
            return 0;
        }
        Class_00025160 *p = new Class_00024FC8(o->owner, (s32) func_00004318);
        if (p == 0) {
            return 0;
        }
        func_00013458((SuStateObj *)(p), pos, 1);
        func_0000EB30((SuStateObj *)(p), a);
        s32 idx = -1;
        if (o->owner->list->itemCount != 0) {
            idx = o->owner->list->curIndex;
        }
        if (pos < idx) {
            ListPushFront(l, p);
        } else {
            ListPushBack(l, p);
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CBFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 250
extern "C" void func_0000827C(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
/* restart the half second after which the focused entry's details are loaded */
void func_000084B0(SuListPage *page, SuWidget *w) {
    paf::PhWidget *info = (paf::PhWidget *) w->unk1CC;
    if (!(u8) ((paf::PhWidget *) w)->KillTimerCB(0x6E)) {
        info->KillTimerCB(0xC8);
        func_00005168(info, page->ctx, false);
    }
    ((paf::PhWidget *) w)->SetTimeout(0x6E, D_0001F920, func_0000827C, page);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000084B0);
#endif
#endif

#if FW_VERSION == 271
void func_0000D414(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (((SuStateObj *)((SuPageCtx *)(arg0))->jobMgr)->unk04))->paf::View::PageRoot((char const*) (&D_00027518)));
    if (temp_v0 == 0) {

    } else {
        func_000084B0((s32) arg0, temp_v0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_0000D414(void *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    temp_a0 = (SuHost *)((SuListPage *)(arg0))->ctx->unk10;
    temp_v0 = ((s32) temp_a0->GetView20()->paf::View::PageRoot((char const*) (&D_00027518)));
    if (temp_v0 == 0) {

    } else {
        func_000084B0((s32) arg0, temp_v0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D478);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FE8_v271);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00025008);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027578);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F40);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FE8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00026630);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000275C8);
#endif

#if FW_VERSION == 271
void func_0000D5FC(void *arg0) {
    paf::PhWidget *temp_v0;

    temp_v0 = ((paf::View *) (((SuStateObj *)((SuPageCtx *)(arg0))->jobMgr)->unk04))->PageRoot((char const*) (&D_00027518));
    if (temp_v0 == NULL) {

    } else {
        temp_v0->KillTimerCB(0x65);
        temp_v0->KillTimerCB(0xCC);
        temp_v0->KillTimerCB(0x6E);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_0000D5FC(void *arg0) {
    paf::PhWidget *temp_v0;
    SuHost *temp_a0;

    temp_a0 = (SuHost *)((SuListPage *)(arg0))->ctx->unk10;
    temp_v0 = temp_a0->GetView20()->PageRoot((char const*) (&D_00027518));
    if (temp_v0 == NULL) {

    } else {
        temp_v0->KillTimerCB(0x65);
        temp_v0->KillTimerCB(0xCC);
        temp_v0->KillTimerCB(0x6E);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000D678(SuUtil38_M32 *arg0) {
    s32 var_a2;

    var_a2 = 1;
    if (arg0->unk40 != NULL) {
        func_0000D5FC(arg0);
        if ((func_0000BA10(arg0->unk40) != 0) || (var_a2 = 0, (arg0->unk40->unk08 == 1))) {
            var_a2 = func_000117A8((Class_00025348 *) arg0) != 0;
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION < 150
s32 func_0000819C(SuListPage *arg0, paf::PhWidget *arg1) {
    paf::PhWidget *x = arg1->parent;
    func_00004974(x, arg0->ctx, 0);
    arg1->KillTimerCB(0xCC);
    ((SuWidgetV *) arg1)->KillTimerV(0x6E);
    arg1->SetTimeout(0x6E, D_0001F920, func_0000827C, arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00008210(SuListPage *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    temp_a0 = (SuHost *)arg0->ctx->host;
    temp_v0 = ((s32) temp_a0->GetView24()->paf::View::PageRoot((char const*) (&D_00021ABC)));
    if (temp_v0 == 0) {

    } else {
        func_00005168(temp_v0, (s32) arg0->ctx, 0);
        func_0000827C((paf::PhWidget *) temp_v0, 0, 0, (void *) arg0);
    }
}
#endif

#if FW_VERSION < 150
void func_00008210(SuListPage *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    temp_a0 = (SuHost *)arg0->ctx->host;
    temp_v0 = ((s32) temp_a0->GetView24()->paf::View::PageRoot((char const*) (&D_0001F958)));
    if (temp_v0 == 0) {

    } else {
        func_0000827C((paf::PhWidget *) temp_v0, 0, 0, (void *) arg0);
    }
}

void func_0000827C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
#if FW_VERSION >= 102
    if (arg == 0) {
        return;
    }
#endif
    SuPageCtx *s = (SuPageCtx *)((SuListPage *)(arg))->ctx;
#if FW_VERSION >= 102
    if (s == 0) {
        return;
    }
#endif
    if (s->unk51 != 0) {
        return;
    }
    s32 idx;
    if (func_0000ABD8((SuStateObj *)(s->jobMgr)) != 0) {
        return;
    }
#if FW_VERSION >= 103
    if (s->unk53 != 0) {
        return;
    }
#endif
    idx = -1;
    paf::PhXmList *l = s->list;
    if (l->itemCount != 0) {
        idx = l->curIndex;
    }
    SuEntry34 *e = func_000098BC(s->table, idx);
    func_0000BBD4((SdPreviewLoader *) ((SuJobCtx *)arg)->unk50, s, e, idx);
    float f = D_0001F924;
    w->SetInterval(0x65, f, func_0000BF98, ((SuJobCtx *)arg)->unk50);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) s->host)[9])(s->host);
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_0001F958);
    if (pg != 0) {
        pg->KillTimerCB(0xDC);
        pg->SetInterval(0xDC, f, func_00004498, s);
        pg->KillTimerCB(0xCC);
        pg->SetInterval(0xCC, f, func_0000D338, s);
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00010870(Class_00025348 *o);

extern "C" bool func_00009104(Class_00020438 *o) {
    if (o->unk50 == 0) {
        return true;
    }
    paf::PhWidget *page = (paf::PhWidget *) ((SuPageCtx *) ((SuJobCtx *) o)->unk38)->host->GetView24()->PageRoot((const char *) &D_0001F958);
    if (page != 0) {
        page->KillTimerCB(0x65);
        page->KillTimerCB(0xCC);
        page->KillTimerCB(0x6E);
    }
    if (func_0000BA10((SuStateObj *) o->unk50) == 0 && ((SuStateObj *) o->unk50)->unk08 != 1) {
        return false;
    }
    return func_00010870(o) != 0;
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN3paf12SurfaceRCPtrINS_7SurfaceEEaSEPS1_);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN4VStr6AssignEPKc);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CD18);

void func_0000CDAC(struct Unk_func_0000CDAC_0 *arg0) {
    paf::PhWidget *temp_v0;

    temp_v0 = arg0->unk18->unk4->PageRoot((char const*) (&D_00024F48));
    if (temp_v0 == NULL) {

    } else {
        func_0000CD18((s32) arg0, (s32) temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CDFC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CF6C);

s32 func_0000CFD4(struct Unk_func_0000CFD4_0 *arg0) {
    s32 var_a2;

    var_a2 = 1;
    if (arg0->unk20 != NULL) {
        func_0000CF6C((s32) arg0);
        if ((func_00013558(arg0->unk20) != 0) || (var_a2 = 0, (arg0->unk20->unk8 == 1))) {
            var_a2 = func_00016F4C((s32) arg0) != 0;
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 310
void func_0000D1C8(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<paf::Surface> *)arg0)->AddRef();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN3paf12SurfaceRCPtrINS_7SurfaceEEaSEPS1_);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D0B8);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D108);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 310
void func_0000D1C8(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<paf::Surface> *)arg0)->AddRef();
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D1E8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D268);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D98C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D2E8);
#endif

#if FW_VERSION >= 102
/* 2.50-2.71 and 2.82+: the C2 copy has no symbol (only C1 is called), so it is still
   part of the preceding asm function there */
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00024FE8C1Ei);

Class_00024FE8::~Class_00024FE8() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DB20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00021ABC);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00021AD8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000A108(s32 arg0) {
    D_000225C8 = arg0;
}

s32 func_0000A114(void) {
    return D_000225C8;
}

s32 func_0000DC4C(SuMemBuf *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if (arg0->unk38 >= 2U) {
            func_0000A108(1);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DC98);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DE4C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DEEC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DFEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DF74);

s32 func_0000E0F8(SuUtilFlags *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00010D7C() >= 2) {
        var_v1 = 0x80103002;
        if (arg0 != NULL) {
            var_v1 = 0;
            if (arg0->unk64 != 0) {
                var_v1 = func_0000DEEC((s32) ((u8 *)arg0 + 0x64));
            }
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E158);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E1C8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E224);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E268);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E2AC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E2F0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E564);
#endif

#if FW_VERSION == 250
s32 func_0000E334(SdSaveParam *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        temp_v0 = (s32)arg0->newData;
        var_v1 = 0;
        if (temp_v0 != 0) {
            var_v1 = func_0000E380(temp_v0, 4, 0);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E380);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E488);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E548);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E60C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000275E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E734);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E838);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E8AC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E8F8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E964);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EBEC);

void func_0000ECCC(s32 arg0) {
    func_0000EBEC(arg0, 6);
}

void func_0000ECE8(s32 arg0) {
    func_0000EBEC(arg0, 8);
}
#endif

#if FW_VERSION == 271
s32 func_0000ED04(SdSaveParam *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) arg0->unk5EC >= 4U) {
            func_0000A108(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 260
s32 func_0000ED04(SdSaveParam *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) arg0->unk5EC >= 3U) {
            func_0000A108(0x30);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 250
s32 func_0000ED04(SdSaveParam *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) arg0->unk5EC >= 3U) {
            func_0000A108(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000ED50);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EE4C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EE80);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F410);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F678);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F7F0);

u32 func_0000F9CC(SuStateObj *arg0, u32 arg1) {
    u32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (arg0->unk00 != 0) && (arg0->unk04 != 0)) {
        var_v1 = (u32) ((arg0->unk08 + arg1) - 1) / arg1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FA10);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FB14);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FC50);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FCA8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FD98);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010090);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FB80);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FD70);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FF94);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027660);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010140);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010324);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0001052C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010588);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027678);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0001086C(s32 arg0) {
    func_00010090(arg0);
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010888);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000109E4);
#endif

#if FW_VERSION == 271
s32 func_000109E4(s32 arg0) {
    return (arg0 & 1) + __builtin_allegrex_ext(arg0, 1, 1) + __builtin_allegrex_ext(arg0, 2, 1) + __builtin_allegrex_ext(arg0, 3, 1);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A10);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010CBC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010EC8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010D3C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00010D7C(void) {
    return D_00028268;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010D88);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010914);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00010E64(SdSaveParam *arg0, s32 *arg1, void **arg2) {
    if (arg1 != NULL) {
        *arg1 = 0;
    }
    if (arg2 != NULL) {
        *arg2 = NULL;
    }
    if (arg0 != NULL) {
        if ((func_00010D7C() >= 2) && (arg0->unk5EC != 1)) {
            if (arg1 != NULL) {
                *arg1 |= 2;
            }
            if (arg2 != NULL) {
                *arg2 = (u8 *)arg0 + 0x5DC;
            }
        } else {
            if (arg1 != NULL) {
                *arg1 = 0;
            }
            if (arg2 != NULL) {
                *arg2 = NULL;
            }
        }
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010F0C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010F44);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A90);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010F80);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010FFC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000110C8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000111E8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011164);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000113FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000112C0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000088CC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A184);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D47C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
Class_000250F0::~Class_000250F0() {
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D570);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A230);

s32 func_0000A260(SuUtil1C_271 *arg0) {
    return arg0->unk20;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A268);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008974);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A41C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A448);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008BE8);

Class_000250E0::Class_000250E0() {
    Init();
}

Class_000250E0::~Class_000250E0() {
    Clear();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
// symbol: func_00008E24
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008E24);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008E40);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011840);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008F18);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011908);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011B44);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000119A0_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011AFC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000912C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009188);

s32 func_000091D4(const u16 *p, const u16 *q)
{
    u32 a;
    u32 b;

    a = (p[0] << 16) | p[1];
    b = (q[0] << 16) | q[1];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[2] << 16) | p[3];
    b = (q[2] << 16) | q[3];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[4] << 16) | p[5];
    b = (q[4] << 16) | q[5];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
// symbol: func_0000966C
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000098BC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000118B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011CE4);
#endif

#if FW_VERSION == 260
s32 func_0000998C(s32 arg0) {
    return func_0001A23C(arg0);
}
#endif

#if FW_VERSION == 250
s32 func_0000998C(s32 arg0) {
    return func_000138D0(arg0) != 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
Class_00025100::~Class_00025100() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0C2Eii);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011A0C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009D5C);

Class_000119A0::~Class_000119A0() {
    unk24.Clear();
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00009EFC(SuStateObj *arg0, s32 arg1) {
    arg0->unk10 = 0;
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk00 = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009F14);
#endif

#if FW_VERSION >= 282
s32 func_0000D57C(void) {
    return D_00025B24;
}

s32 func_0000D588(struct Unk_func_0000D588_0 *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) arg0->unk38 >= 2U) {
            func_0000D570(1);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D5D4);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FA8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FC8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FE8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FF8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D788);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D828);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D8B0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D954);

s32 func_0000DBE0(struct Unk_func_0000DBE0_0 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00010828() >= 2) {
        var_v1 = 0x80103002;
        if (arg0 != NULL) {
            var_v1 = 0;
            if (arg0->unk64 != 0) {
                var_v1 = func_0000D828(&arg0->unk64);
            }
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DC40);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DCBC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DD10);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DD54);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DD98);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DDDC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DE20);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DEB0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DFB8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E05C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E120);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E250);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E370);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E3F4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E440);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E4AC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E60C);

void func_0000E6EC(s32 arg0) {
    func_0000E60C(arg0, 6);
}

void func_0000E708(s32 arg0) {
    func_0000E60C(arg0, 8);
}

s32 func_0000E724(struct Unk_func_0000E724_0 *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) arg0->unk5EC >= 4U) {
            func_0000D570(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E770);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E86C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E8A0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EE64);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F0CC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F244);

u32 func_0000F420(struct Unk_func_0000F420_0 *arg0, u32 arg1) {
    u32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 != 0)) {
        var_v1 = (u32) ((arg0->unk8 + arg1) - 1) / arg1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F464);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F568);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F6A4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F6FC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F7EC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FAF4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FB7C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FD6C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FF90);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0002507C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FFEC);

void func_000102E0(void) {
    func_0000FAF4();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000102FC);

s32 func_00010444(s32 arg0) {
    return (arg0 & 1) + __builtin_allegrex_ext(arg0, 1, 1) + __builtin_allegrex_ext(arg0, 2, 1) + __builtin_allegrex_ext(arg0, 3, 1);
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010464);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010710);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010790);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010828);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010834);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010910);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A18);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A50);
#endif

#if FW_VERSION >= 351
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010AA4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010AEC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A8C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010BCC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010C68);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010CAC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010E7C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010EF8);
#endif

#if FW_VERSION >= 102
/* vtable of Class_00024FE8 (data; every version includes D_00024FE8 above) */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" const float D_00021A88;
extern "C" void func_0000F090(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);

void func_0000827C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (arg == 0) {
        return;
    }
    SuPageCtx *s = (SuPageCtx *)((SuListPage *)(arg))->ctx;
    if (s == 0) {
        return;
    }
    if (s->unk51 != 0) {
        return;
    }
    s32 idx;
    if (func_0000ABD8((SuStateObj *)(s->jobMgr)) != 0) {
        return;
    }
    if (s->unk53 != 0) {
        return;
    }
    idx = -1;
    paf::PhXmList *l = s->list;
    if (l->itemCount != 0) {
        idx = l->curIndex;
    }
    SuEntry34 *e = func_000098BC(s->table, idx);
    func_0000BBD4((SdPreviewLoader *) ((SuJobCtx *)arg)->unk50, s, e, idx);
    w->SetInterval(0x65, D_0001F924, func_0000BF98, ((SuJobCtx *)arg)->unk50);
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) s->host)[9])(s->host);
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_00021ABC);
    if (pg != 0) {
        pg->KillTimerCB(0xDC);
        float f = D_00021A88;
        pg->SetInterval(0xDC, f, func_00004498, s);
        pg->KillTimerCB(0xCC);
        pg->SetInterval(0xCC, f, func_0000F090, s);
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_000117A8(Class_00025348 *o);
#endif

#if FW_VERSION == 150
extern "C" s32 func_000117A8(Class_00025348 *o);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" bool func_00008724(Class_00020438 *o) {
    if (o->unk50 == 0) {
        return true;
    }
    paf::PhWidget *page = (paf::PhWidget *) ((SuPageCtx *) ((SuJobCtx *) o)->unk38)->host->GetView24()->PageRoot((const char *) &D_0001F958);
    if (page != 0) {
        page->KillTimerCB(0x65);
        page->KillTimerCB(0xCC);
        page->KillTimerCB(0x6E);
    }
    if (func_0000BA10((SuStateObj *) o->unk50) == 0 && ((SuStateObj *) o->unk50)->unk08 != 1) {
        return false;
    }
    return func_000117A8(o) != 0;
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION < 250
/* std::list::splice; the iterator's implicit copy constructor matters (it copies the whole object) */
void VList::splice(iterator pos, VList &x, iterator first, iterator last, s32 n) {
    if (n == 0) {
        for (iterator it(first); it != last; it++) {
            n++;
        }
    }
    iterator prev(last);
    prev--;
    x.count -= n;
    count += n;
    first.node->prev->next = last.node;
    last.node->prev = first.node->prev;
    pos.node->prev->next = first.node;
    first.node->prev = pos.node->prev;
    pos.node->prev = prev.node;
    prev.node->next = pos.node;
}
#endif
