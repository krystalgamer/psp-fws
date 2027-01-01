/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

#if FW_VERSION < 150
Class_0001F988::Class_0001F988(s32 arg1, s32 arg2) : Class_0001FE30(arg1, arg2) {
}

Class_0001F988::~Class_0001F988() {
}
#endif

#if FW_VERSION == 100
/* keep the most important result code (0x80101004/0x80101003 win over the last one) and report it */
void Class_0001F988::vfunc_last() {
    if (func_0000AFB8((SuStateObj *) unk34) != 0) {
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
        func_0000B1A4((void *) unk34, (void (*)(void *, void *)) unk18, (void *) unk1C, &unk14);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void Class_0001F988::vfunc_last() {
    if (func_0000AFB8((SuStateObj *) unk34) != 0) {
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
            func_0000B1A4((void *) unk34, (void (*)(void *, void *)) func_00001EC8, ctx, (void *) 0x8010300B);
        } else {
            func_0000B1A4((void *) unk34, (void (*)(void *, void *)) unk18, (void *) unk1C, &unk14);
        }
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_003C20", D_0001F788);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_003C20", D_00020350);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_003C20", D_00020710);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_003C20", D_0001F790);

extern "C" void sceVshCommonUtil_7EEFA381(void *, s32);

struct WStr3DE0 {
    Str_00003AAC s;
};

struct Sub24_3DE0 {
    u8 pad0[0xC];
    u32 secSizeC;
    u8 pad10[8];
    u32 secPerClust18;
};

struct Sub20_3DE0 {
    u8 pad0[0x68];
    u32 needClust68;
};

struct Obj3DE0 {
    u8 pad0[0x1C];
    SuHost *m1C;
    Sub20_3DE0 *m20;
    Sub24_3DE0 *m24;
    u8 pad28[0x30];
#if FW_VERSION >= 102
    s32 unk102_58;
#endif
    s32 state58;
};

struct Wrap3DE0 {
    u8 pad0[0x38];
    Obj3DE0 *o38;
};

namespace paf {
WStr3DE0 FormatString(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00003DE0(struct Wrap3DE0 *wrap, void *view, u32 err, VWStr *out) {
    Obj3DE0 *o = wrap->o38;
    if (o == 0) {
        return;
    }
    if ((err & 0x00100000) == 0) {
        return;
    }
    const char *msg = 0;
    if (func_00001870(o) == 2 || func_00001870(o) == 4) {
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
                sceVshCommonUtil_7EEFA381(out, func_00002140(func_00001F34(err), func_00001870(o)));
                return;
        }
    } else if (func_00001870(o) == 3 || func_00001870(o) == 5) {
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
                { WStr3DE0 tmp = paf::FormatString((const wchar_t *)fmt, (const wchar_t *)sizeBuf, 0, 0, 0, 0, 0, 0, 0, 0); *out = *(VWStr *)&tmp; }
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
                sceVshCommonUtil_7EEFA381(out, func_00002140(func_00001F34(err), func_00001870(o)));
                return;
        }
    } else if (func_00001870(o) == 6 || func_00001870(o) == 7) {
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
                sceVshCommonUtil_7EEFA381(out, func_00002140(func_00001F34(err), func_00001870(o)));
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
extern "C" void func_00003DE0(struct Wrap3DE0 *wrap, void *view, u32 err, VWStr *out) {
    Obj3DE0 *o = wrap->o38;
    if (o == 0) {
        return;
    }
    if ((err & 0x00100000) == 0) {
        return;
    }
    const char *msg = 0;
    if (func_00001870(o) == 2 || func_00001870(o) == 4) {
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
                sceVshCommonUtil_7EEFA381(out, func_00002744(func_00001F34(err), func_00001870(o)));
                return;
        }
    } else if (func_00001870(o) == 3 || func_00001870(o) == 5) {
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
                { WStr3DE0 tmp = paf::FormatString((const wchar_t *)fmt, (const wchar_t *)sizeBuf, 0, 0, 0, 0, 0, 0, 0, 0); *out = *(VWStr *)&tmp; }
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
                sceVshCommonUtil_7EEFA381(out, func_00002744(func_00001F34(err), func_00001870(o)));
                return;
        }
    } else if (func_00001870(o) == 6 || func_00001870(o) == 7) {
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
                sceVshCommonUtil_7EEFA381(out, func_00002744(func_00001F34(err), func_00001870(o)));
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

#if FW_VERSION < 150
void Arr_00004210::Clear() {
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_0001FA18_2::Class_0001FA18_2(s32 arg1, s32 arg2) : Class_000200B8(arg1, arg2) {
}
#endif

#if FW_VERSION == 100
Class_0001FA18::Class_0001FA18(s32 arg1, s32 arg2) : Class_000200B8_2(arg1, arg2) {
}

Class_0001FA18::~Class_0001FA18() {
    Clear();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_0001FA18_2::~Class_0001FA18_2() {
    Clear();
}
#endif

#if FW_VERSION < 150
s32 SdPreviewLoader::LoadEntries(SuTable10 * t) {
    VStr *name;
    void *w;

    func_0000E7E0((SdSaveEntry *) this->item);
    name = (VStr *) &((SdSaveEntry *) this->item)->name;
    name->Assign((const char *) func_00009C9C(t, this->curIndex));
    func_0000BD58((SuStateObj *)(this), 2);
    w = this->owner->jobMgr;
    this->jobId = Job_Start(0, (void (*)()) func_00004518, (s32) this, -1, -1, (s32 (*)(s32)) func_000045D0);
    func_0000AFC4(w, this->jobId);
    return 1;
}

s32 func_00004518(Class_000200B8_2 *o, s32 job)
{
#if FW_VERSION >= 102
    if (o == 0) {
        return -1;
    }
#endif
    if (func_00001870(o->owner) == 5) {
        if (func_00009A4C(o->owner->table, o->curIndex) == 0) {
            o->LoadTexture();
            func_0000BD58((SuStateObj *)(o), 4);
            if (o->unk1C == 0) {
                return -1;
            }
            func_00007824((SuStateObj *)(o->unk1C), 3);
            return 0;
        }
    }
    if (Job_isCanceled(job) == 0) {
        return func_0000EFD4(o, job);
    }
    return 0;
}

void func_000045D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000F0B0(arg0, (SdPreviewLoader *) arg1, arg2, arg3);
}

s32 func_000045EC(SdPreviewLoader *o) {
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
    func_0000E7E0((SdSaveEntry *) o->item);
    p = (SuPageCtx *)(o->owner);
    q = (u8 *) (void *)o->item + 4;
    ((VStr *) q)->Assign((const char *) func_00009C9C(p->table, o->curIndex));
    func_0000BD58((SuStateObj *)(o), 2);
    p = (SuPageCtx *)(o->owner);
    r = (s32)p->jobMgr;
    o->jobId = Job_Start(0, (void (*)()) func_00004518, (s32) o, -1, -1, (s32 (*)(s32)) func_000045D0);
    func_0000AFC4((void *) r, o->jobId);
    func_0000B084((struct SdMgrB084 *)o->owner->jobMgr, (void *) o->jobId, 3);
    return 1;
}

Class_0001F9F8::Class_0001F9F8(s32 owner, s32 arg2) : Class_00020098(owner, arg2) {
    unk58 = 0;
    unk5C = 0;
    unk50 = 0;
#if FW_VERSION >= 102
    unk6C = 0;
#endif
    unk60 = 0;
    unk64 = 0;
    unk68 = 0;
    func_00004A04(this, owner, arg2);
}

Class_0001F9F8::~Class_0001F9F8() {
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
#if FW_VERSION >= 102
    if (unk6C != 0) {
        delete (UnkPolyObj *) unk6C;
        unk6C = 0;
    }
#endif
    unk64 = 0;
}
#endif

#if FW_VERSION == 100
void func_00004A04(Class_0001F9F8 *o, s32 owner, s32 c)
{
    func_0000F678((SuJobCtx *)o, owner, c);
    o->unk50 = (s32) new Class_0001FDE0(owner);
    if (func_00001870((void *) owner) == 5) {
        o->unk58 = (s32) new Class_000200B8_2(owner, 0);
        func_0000EF10((SuStateObj *)((void *) o->unk58), (s32) new Class_0001F5F8_2());
        o->unk5C = (s32) new Class_000200B8_2(owner, 0);
        func_0000EF10((SuStateObj *)((void *) o->unk5C), (s32) new Class_0001F5F8_2());
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00004A04(Class_0001F9F8 *o, s32 owner, s32 c)
{
    func_0000F678((SuJobCtx *)o, owner, c);
    o->unk50 = (s32) new Class_0001FDE0(owner);
    if (func_00001870((void *) owner) == 5 || func_00001870((void *) owner) == 3) {
        o->unk6C = (s32) new Class_0001FDE0(owner);
    }
    if (func_00001870((void *) owner) == 5) {
        o->unk58 = (s32) new Class_000200B8_2(owner, 0);
        func_0000EF10((SuStateObj *)((void *) o->unk58), (s32) new Class_0001F5F8_2());
        o->unk5C = (s32) new Class_000200B8_2(owner, 0);
        func_0000EF10((SuStateObj *)((void *) o->unk5C), (s32) new Class_0001F5F8_2());
    }
}
#endif

#if FW_VERSION == 102
extern "C" void func_00005434(Class_0001F9F8 *o, s32 arg1) {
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
    func_00004A04(o, ((SuJobCtx *) o)->unk38, arg1);
    o->unk54 = -1;
}
#endif

#if FW_VERSION == 103
class Class_00025160 {
public:
    Class_00025160(s32 owner);
    virtual ~Class_00025160();
    void Reset();

    SuPageCtx *owner;  /* 0x04 */
    u32 state;  /* 0x08 (flags: bit 0, bit 4, 0x18, 0x19 tested) */
    s32 jobId;  /* 0x0C (Job_Cancel) */
    s32 unk10;  /* 0x10 */
    s32 unk14;  /* 0x14 */
};
class Class_00025148 : public Class_00025160 {
public:
    Class_00025148(s32 owner);
    virtual ~Class_00025148();
    void Init();

    s32 unk18;  /* 0x18 */
    s32 unk1C;  /* 0x1C */
};
class Class_00025348 {
public:
    Class_00025348();
    Class_00025348(s32 owner, s32 arg2);
    virtual ~Class_00025348();
    virtual s32 vfunc08();
    s32 unk4;
    s32 unk8;
    VList list;             /* 0x0C */
    s32 unk14;
    Class_00025148 unk18;   /* 0x18 */
    SuPageCtx *owner;       /* 0x38 */
    s32 unk3C;
    u8 *unk40;
    s32 unk44;
};
class Class_00020438 : public Class_00025348 {
public:
    virtual ~Class_00020438();
    u8 pad48[0x8];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    Class_00020438(s32 owner, s32 arg2);
};

extern "C" void func_00005434(Class_00020438 *o, s32 arg1) {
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
    func_00004A04((Class_0001F9F8 *) o, ((SuJobCtx *) o)->unk38, arg1);
    o->unk54 = -1;
}
#endif

#if FW_VERSION < 150
extern "C" void func_0000F6C0(void *, s32);
struct Sd4AF4Del {
    virtual ~Sd4AF4Del();
};
struct Sd4AF4Obj {
    u8 pad0[0x38];
    void *unk38;
    u8 pad3C[0x14];
    Sd4AF4Del *unk50;
    s32 unk54;
    Sd4AF4Del *unk58;
    Sd4AF4Del *unk5C;
    u8 *unk60;
    s32 unk64;
};
#endif

#if FW_VERSION == 100
void func_00004AF4(Sd4AF4Obj *obj, s32 arg1) {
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
    func_0000F6C0(obj, arg1);
    obj->unk50 = (Sd4AF4Del *)new Class_0001FDE0((s32)obj->unk38);
    if (func_00001870(obj->unk38) == 5) {
        obj->unk58 = (Sd4AF4Del *)new Class_000200B8_2((s32)obj->unk38, 0);
        func_0000EF10((SuStateObj *)(obj->unk58), (s32)new Class_0001F5F8_2());
        obj->unk5C = (Sd4AF4Del *)new Class_000200B8_2((s32)obj->unk38, 0);
        func_0000EF10((SuStateObj *)(obj->unk5C), (s32)new Class_0001F5F8_2());
    }
    obj->unk54 = -1;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_003C20", D_0001F988);

void func_00004C6C(s32 arg0, paf::PhWidget *arg1) {
    arg1->KillTimerCB(0x6F);
    arg1->SetTimeout(0x6F, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004CF8, (void *) arg0);
}

void func_00004CC4(void *d, void *a) {
    if (a != 0) {
        func_00004CF8(a, 0, 0, d);
    }
}

void func_00004CF8(void *a, s32 b, s32 c, void *d) {
    SuPageCtx *x;
    if (d == 0) {
        return;
    }
    x = (SuPageCtx *)(((SuListPage *)(d))->ctx);
    if (x == 0) {
        return;
    }
    if (x->unk51 != 0) {
        return;
    }
    if (func_0000AFB8((SuStateObj *)(x->jobMgr)) != 0) {
        return;
    }
    ((paf::PhWidget *) a)->SetInterval(0x70, 16.0f, func_00004D74, d);
}
#endif
