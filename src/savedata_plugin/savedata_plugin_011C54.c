/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[103]: -O2 -ffunction-sections */
/* cflags[102]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION >= 282
Class_000212C0_2::Class_000212C0_2(s32 arg1, s32 arg2) : Class_00022578(arg1), tex(0) {
    this->unk24 = arg2;
    this->unk1C = 0;
    func_00011ED4(this);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D0Ev);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226A0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000FD28(SuStateObj *arg0) {
    s32 r;
    if (arg0->unk08 == 0) {
        return -1;
    }
    if (MsInserted() == 0) {
        return 0x80101001;
    }
    r = func_000142E8(arg0->unk04);
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010924);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00010924(SuStateObj *arg0) {
    s32 r;
    if (arg0->unk08 == 0) {
        return -1;
    }
    if (MsInserted() == 0) {
        return 0x80101001;
    }
    r = func_000142E8(arg0->unk04);
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000F758(SuStateObj *arg0) {
    s32 r;
    if (arg0->unk08 == 0) {
        return -1;
    }
    r = func_000142E8(arg0->unk04);
    if (r != 0) {
        sce_paf_private_printf("remove dir (%s, 0x%x\n)", arg0->unk04, r);
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000F7C0(const char *src, s32 flag, u16 *dst, u32 max)
{
    s32 ret = 0;
    u32 i;
    u32 c;

    if (src != 0) {
        if (flag != 0) {
            i = 0;
            while ((c = sceCccDecodeUTF8(&src)) != 0 && i < max - 1) {
                sceCccEncodeUTF16(&dst, c);
                i++;
            }
            *dst = 0;
            ret = i + 1;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000F7C0);
#endif

#if FW_VERSION < 282
void func_0000F844(SuStateObj *arg0, s32 arg1) {
    arg0->unk10 = arg1;
}
#endif

#if FW_VERSION == 100
void Class_000226D0::Print() {
    sce_paf_private_printf("CFileSd\n");
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" extern M2C_UNK D_00022820;

INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_00022820);

extern "C" void func_0000F84C(void) {
    sce_paf_private_printf(&D_00022820);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" extern M2C_UNK D_00021838;

INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_00021838);

extern "C" void func_0000F84C(void) {
    sce_paf_private_printf(&D_00021838);
}
#endif

#if FW_VERSION == 271
Class_000212C0_2::Class_000212C0_2(s32 arg1, s32 arg2) : Class_00022578(arg1), tex(0) {
    this->unk24 = arg2;
    this->unk1C = 0;
    func_00011ED4(this);
}
#endif

#if FW_VERSION == 100
Class_000212C0::Class_000212C0(s32 arg1, s32 arg2) : Class_00022578(arg1), tex(0) {
    unk28 = arg2;
    unk1C = 0;
    LoadTexture();
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || (FW_VERSION >= 250 && FW_VERSION < 271)
Class_000212C0_2::Class_000212C0_2(s32 arg1, s32 arg2) : Class_00022578(arg1), tex(0) {
    this->unk28 = arg2;
    this->unk1C = 0;
    func_00011ED4(this);
}
#endif

#if FW_VERSION == 201
void func_0000F86C(SuStateObj *arg0, s32 arg1, s32 arg2) {
    func_0000F1A0((s32) arg0, arg1);
    arg0->unk00 = (s32) &D_000212C0;
    new ((void *)((u8 *)arg0 + 0x24)) paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0);
    arg0->unk28 = arg2;
    arg0->unk1C = 0;
    func_00011ED4((s32) arg0);
}

void func_0000F8C4(SuStateObj *arg0, s32 arg1, s32 arg2) {
    func_0000F1A0((s32) arg0, arg1);
    arg0->unk00 = (s32) &D_000212C0;
    new ((void *)((u8 *)arg0 + 0x24)) paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0);
    arg0->unk28 = arg2;
    arg0->unk1C = 0;
    func_00011ED4((s32) arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
Class_000212C0_2::~Class_000212C0_2() {
    if (unk1C != 0) {
        delete unk1C;
        unk1C = 0;
    }
    func_00005A64(&tex, 0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D2Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000F91C);
#endif

#if FW_VERSION == 100
Class_000212C0::~Class_000212C0() {
    Clear();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D1Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010BA8);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010984);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D0Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000FA34);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_00021210);
#endif

#if FW_VERSION != 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226D0);
#endif

#if FW_VERSION < 201
void Class_000212C0::LoadTexture() {
    paf::SurfaceRCPtr<paf::Surface> *d = &tex;
    *(s32 *)((char *)this + 0x18) = 0;
    paf::View *v = ((paf::View *(**)(void *))(**(void ***)(*(char **)((char *)this + 4) + 0x1C)))[9](*(void **)(*(char **)((char *)this + 4) + 0x1C));
    paf::SurfaceRCPtr<paf::Surface> t = v->GetTexture("icon_loading");
    func_00005A64(d, *(void **)&t);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00011ED4);
#endif

#if FW_VERSION < 282
void func_0000FB5C(SuStateObj *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010B04);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010BB8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001205C);
#endif

#if FW_VERSION >= 282
void func_00011F54(struct Unk_func_00011F54_0 *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00011F5C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012008);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_000121DC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001209C);
#endif

#if FW_VERSION < 201
extern "C" void func_0000FCFC(s32, SdPreviewLoader *, s32, s32);

s32 SdPreviewLoader::LoadEntries2(SuTable10 * t) {
    VStr *name;
    void *w;

    func_0001186C((SdSaveEntry *) this->item);
    name = (VStr *) &((SdSaveEntry *) this->item)->name;
    name->Assign((const char *) func_0000A958(t, this->curIndex));
    func_0000C9A4((SuStateObj *)(this), 2);
    w = this->owner->jobMgr;
    this->jobId = Job_Start(0, (M2C_UNK *) func_0000FC20, this, -1, -1, (M2C_UNK *) func_0000FCFC);
    func_0000E500(w, this->jobId);
    func_0000E554((struct SdMgrE554 *)this->owner->jobMgr, (void *) this->jobId, 2);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012170);
#endif

#if FW_VERSION < 201
class SuJobWnd {
public:
    virtual ~SuJobWnd();
    virtual void v8();
    virtual s32 vC();
    u8 pad[0xA20 - 4];
    s32 unkA20;
    s32 unkA24;
    s32 unkA28;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000D894(void *a, paf::SurfaceRCPtr<paf::Surface> *tex, s32 b, s32 c);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" s32 func_0000D894(void *a, paf::SurfaceRCPtr<paf::Surface> *tex, s32 b, s32 c, s32);
#endif

#if FW_VERSION == 100
s32 func_0000FC20(Class_000212C0 *obj, s32 job) {
    s32 r;
    if (Job_isCanceled(job) != 0) {
        return -2;
    }
    func_0000C9A4((SuStateObj *)(obj), 4);
    if (obj->unk1C == 0) {
        return -1;
    }
    r = obj->unk1C->vC();
    if (r != 0) {
        return r;
    }
    if (unlikely(func_000119F0((SdSaveEntry *)obj->unk1C) == 0)) {
        func_00005A64(&obj->tex, 0);
        return 0;
    }
    if (func_0000D894(obj->owner, &obj->tex, obj->unk1C->unkA20, obj->unk1C->unkA28) == 0) {
        func_00005A64(&obj->tex, 0);
    }
    func_0000F644((SdSaveParam *)(obj->unk1C));
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0000EA70(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size, s32 unused);
extern "C" s32 func_0000FC20(Class_000212C0 *obj, s32 job) {
    s32 r;
    if (obj == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -2;
    }
    func_0000C9A4((SuStateObj *)(obj), 4);
    if (obj->unk1C == 0) {
        return -1;
    }
    r = obj->unk1C->vC();
    if (r != 0) {
        return r;
    }
    if (func_000119F0((SdSaveEntry *)obj->unk1C) != 0) {
    if (func_0000EA70(obj->owner, &obj->tex, (void *)obj->unk1C->unkA20, obj->unk1C->unkA28, 0) == 0) {
        obj->tex = 0;
    }
    func_0000F644((SdSaveParam *) ((obj->unk1C)));
    } else {
        obj->tex = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0000EA70(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size, s32 unused);

extern "C" s32 func_0000FC20(Class_000212C0 *obj, s32 job) {
    s32 r;
    if (obj == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -2;
    }
    func_0000C9A4((SuStateObj *)(obj), 4);
    if (obj->unk1C == 0) {
        return -1;
    }
    r = obj->unk1C->vC();
    if (r != 0) {
        return r;
    }
    if (func_000119F0((SdSaveEntry *)obj->unk1C) != 0) {
    if (func_0000EA70(obj->owner, &obj->tex, (void *)obj->unk1C->unkA20, obj->unk1C->unkA28, 0) == 0) {
        obj->tex = 0;
    }
    func_0000F644((SdSaveParam *) ((obj->unk1C)));
    } else {
        obj->tex = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000FC20(Class_000212C0 *obj, s32 job) {
    s32 r;
    if (obj == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -2;
    }
    func_0000C9A4((SuStateObj *)(obj), 4);
    if (obj->unk1C == 0) {
        return -1;
    }
    r = obj->unk1C->vC();
    if (r != 0) {
        return r;
    }
    if (func_000119F0((SdSaveEntry *)obj->unk1C) != 0) {
    if (func_0000D894(obj->owner, &obj->tex, (void *)obj->unk1C->unkA20, obj->unk1C->unkA28, 0) == 0) {
        obj->tex = 0;
    }
    func_0000F644((SdSaveParam *)(obj->unk1C));
    } else {
        obj->tex = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000FCFC(s32 a0, SdPreviewLoader *loader, s32 a2, s32 a3) {
    paf::PhXmList *w;
    s32 lo, hi, idx;
    void (*cb)(void *, void *);
    func_0000E554((struct SdMgrE554 *)loader->owner->jobMgr, (void *) a2, 3);
    if (loader->nextIndex != -1) goto bad;
    if (a0 != 0) goto bad;
    if (a3 == 0) {
        func_0000C9A4((SuStateObj *)(loader), 8);
    } else if (a3 == -2) {
        goto bad;
    } else {
        func_0000C9A4((SuStateObj *)(loader), 0x10);
    }
    if (loader->cb28 == 0) return;
    cb = loader->cb28;
    w = loader->owner->list;
    idx = loader->curIndex;
    hi = w->curIndex;
    lo = w->unk338;
    if (idx < hi - lo) return;
    if (hi + (w->unk334 - lo) - 1 < idx) return;
    cb(loader->owner, loader);
    return;
bad:
    func_0000C9A4((SuStateObj *) loader, 0x10);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" void func_0000FCFC(s32 a0, SdPreviewLoader *loader, s32 a2, s32 a3) {
    paf::PhXmList *w;
    s32 lo, hi, idx;
    void (*cb)(void *, void *);
    if (loader == 0) return;
    func_0000E554((struct SdMgrE554 *)loader->owner->jobMgr, (void *) a2, 3);
    if (loader->owner->unk51 != 0) {
        loader->nextIndex = -1;
        goto bad;
    }
    if (loader->nextIndex != -1) goto bad;
    if (a0 != 0) goto bad;
    if (a3 == 0) {
        func_0000C9A4((SuStateObj *)(loader), 8);
    } else if (a3 != -2) {
        func_0000C9A4((SuStateObj *)(loader), 0x10);
    } else {
        goto bad;
    }
    if (loader->cb28 == 0) return;
    cb = loader->cb28;
    w = loader->owner->list;
    idx = loader->curIndex;
    hi = w->curIndex;
    lo = w->unk338;
    if (idx < hi - lo) return;
    if (hi + (w->unk334 - lo) - 1 < idx) return;
    cb(loader->owner, loader);
    return;
bad:
    func_0000C9A4((SuStateObj *) loader, 0x10);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010DBC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012C54_v260);
#endif

#if FW_VERSION < 201
s32 func_0000FDE4(SdPreviewLoader *o) {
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
    func_0001186C((SdSaveEntry *) o->item);
    p = (SuPageCtx *)(o->owner);
    q = (u8 *) (void *)o->item + 4;
    ((VStr *) q)->Assign((const char *) func_0000A958(p->table, o->curIndex));
    func_0000C9A4((SuStateObj *)(o), 2);
    p = (SuPageCtx *)(o->owner);
    r = (s32)p->jobMgr;
    o->jobId = Job_Start(0, (M2C_UNK *) func_0000FC20, o, -1, -1, (M2C_UNK *) func_0000FCFC);
    func_0000E500((void *) r, o->jobId);
    func_0000E554((struct SdMgrE554 *)o->owner->jobMgr, (void *) o->jobId, 3);
    return 1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001220C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_000123C8);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012418);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012484);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001112C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000227B8_2D2Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN19Class_000226B8_v271D2Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000227B8_2D1Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN19Class_000226B8_v271D1Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000227B8_2D0Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN19Class_000226B8_v271D0Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_000102C4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_000126B0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_000126DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000103B8(SpJob3C_271 *arg0, s32 arg1) {
    arg0->unk3C = arg1;
}
#endif

#if FW_VERSION >= 282
void func_00012764(struct Unk_func_00012764_0 *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001276C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000104AC(void) {
    return 1;
}
#endif

#if FW_VERSION >= 282
s32 func_00012860(void) {
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012868);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001060C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012A24);

void func_00012A7C(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_00012ECC(arg1, 0, 0, arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012AB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010814);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012BF4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012CB4);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012D18);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00010994(SuStateObj *arg0) {
    return arg0->unk10;
}
#endif

#if FW_VERSION >= 282
s32 func_00012D8C(struct Unk_func_00012D8C_0 *arg0) {
    return arg0->unk10;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012D94);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012ECC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226B8_v271);

INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226D8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000227B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000212C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_00022738);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012EF8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00011D6C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012F84);
#endif

#if FW_VERSION >= 201
VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00010BE0(void **arg0) {
    VListNode *temp_s0;
    VListNode *var_a0;
    VListNode *var_v0;

    var_a0 = (VListNode *)*arg0;
    var_v0 = var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = (VListNode *)*arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010C38);
#endif

#if FW_VERSION >= 350
void func_00013048(void **arg0) {
    VListNode *temp_s0;
    VListNode *var_a0;
    VListNode *var_v0;

    var_a0 = (VListNode *)*arg0;
    var_v0 = var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = (VListNode *)*arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00013048(void **arg0) {
    void *temp_s0;
    struct Unk_func_00013048_var_a0 *var_a0;
    struct Unk_func_00013048_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif
