/* lang: c++ */
/* cflags[250,260]: -Os -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

#if FW_VERSION >= 282
Class_0001FC80::Class_0001FC80(s32 owner, s32 arg2) : Class_00025160(owner), tex(0) {
    unk28 = arg2;
    unk1C = 0;
    LoadTexture();
}

Class_0001FC80::~Class_0001FC80() {
    Clear();
}
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_00025288);

INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_000252A0);

INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_000252A8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_0000E72C(SuStateObj *arg0) {
    s32 r;
    if (arg0->unk08 == 0) {
        return -1;
    }
    if (MsInserted() == 0) {
        return 0x80101001;
    }
    r = func_000130FC(arg0->unk04);
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000E72C(SuStateObj *arg0) {
    s32 r;
    if (arg0->unk08 == 0) {
        return -1;
    }
    r = func_000130FC(arg0->unk04);
    if (r != 0) {
        sce_paf_private_printf("remove dir (%s, 0x%x\n)", arg0->unk04, r);
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION < 250
s32 func_0000E794(const char *src, s32 flag, u16 *dst, u32 max)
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

#if FW_VERSION < 282
void func_0000E818(SuStateObj *arg0, s32 arg1) {
    arg0->unk10 = arg1;
}
#endif

#if FW_VERSION == 100
void Class_000252B8::Print() {
    sce_paf_private_printf("CFileSd\n");
}
#endif

/* 2.50-2.60: the class is built -O2 but this splat TU is -Os (the real TU starts at the
   C2 ctor), so it stays asm/m2c there */

#if FW_VERSION >= 102 && FW_VERSION < 250
void Class_000252B8::Print() {
    sce_paf_private_printf("CFileSd\n");
}
#endif

#if FW_VERSION < 282
Class_0001FC80::Class_0001FC80(s32 owner, s32 arg2) : Class_00025160(owner), tex(0) {
    unk28 = arg2;
    unk1C = 0;
    LoadTexture();
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 271
Class_0001FC80::~Class_0001FC80() {
    Clear();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_0001FC80D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_0001FC80D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_0001FC80D0Ev);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_0001FBD0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
/* offset-to-top and RTTI words of the Class_000252B8 vtable */

INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_000252AC);
#endif

#if FW_VERSION != 271
INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_000252B8);
#endif

#if FW_VERSION < 250
class SuViewHost {
public:
    virtual ~SuViewHost();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
Class_0001FC80::~Class_0001FC80() {
    Clear();
}
#endif

#if FW_VERSION < 250
void Class_0001FC80::LoadTexture() {
    unk18 = 0;
    tex = owner->host->GetView24()->GetTexture("icon_loading");
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_0001FC8011LoadTextureEv);
#endif

#if FW_VERSION < 282
void func_0000EB30(SuStateObj *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016E38);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000ECD0);
#endif

#if FW_VERSION >= 282
void func_00015F1C(struct Unk_func_00015F1C_0 *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00015F24);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00015FD0);
#endif

#if FW_VERSION < 250
s32 SdPreviewLoader::LoadEntries2(SuTable10 * t) {
    VStr *name;
    void *w;

    func_00015834((SdSaveEntry *) item);
    name = (VStr *) &((SdSaveEntry *) item)->name;
    name->Assign((const char *) func_000098BC(t, curIndex));
    func_0000B978((SuStateObj *)(this), 2);
    w = owner->jobMgr;
    jobId = Job_Start(0, (M2C_UNK *) func_0000EBF4, this, -1, -1, (M2C_UNK *) func_0000ECD0);
    func_000126C0(w, jobId);
    func_00012714((struct SdMgr12714 *)owner->jobMgr, (void *) jobId, 2);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016138);
#endif

#if FW_VERSION < 250
class SuJobWnd {
public:
    virtual ~SuJobWnd();
    virtual void v8();
    virtual s32 vC();
    u8 pad[0xA20 - 4];
#if FW_VERSION == 102
    u8 padA20_102[0x10];
#endif
    s32 unkA20;
    s32 unkA24;
    s32 unkA28;
};
#endif

#if FW_VERSION == 100
s32 func_0000EBF4(Class_0001FC80 *obj, s32 job) {
    s32 r;
    if (Job_isCanceled(job) != 0) {
        return -2;
    }
    func_0000B978((SuStateObj *)(obj), 4);
    if (obj->unk1C == 0) {
        return -1;
    }
    r = obj->unk1C->vC();
    if (r != 0) {
        return r;
    }
    if (unlikely(func_000159B8((SdSaveEntry *)obj->unk1C) == 0)) {
        obj->tex = 0;
        return 0;
    }
    if (func_0000C868(obj->owner, &obj->tex, (void *)obj->unk1C->unkA20, obj->unk1C->unkA28) == 0) {
        obj->tex = 0;
    }
    func_0000E618((SdSaveParam *)(obj->unk1C));
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_0000EBF4(Class_0001FC80 *obj, s32 job) {
    s32 r;
    if (obj == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -2;
    }
    func_0000B978((SuStateObj *)(obj), 4);
    if (obj->unk1C == 0) {
        return -1;
    }
    r = obj->unk1C->vC();
    if (r != 0) {
        return r;
    }
    if (func_000159B8((SdSaveEntry *)obj->unk1C) != 0) {
    if (func_0000C868(obj->owner, &obj->tex, (void *)obj->unk1C->unkA20, obj->unk1C->unkA28, 0) == 0) {
        obj->tex = 0;
    }
    func_0000E618((SdSaveParam *)(obj->unk1C));
    } else {
        obj->tex = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000ECD0(s32 a0, SdPreviewLoader *loader, s32 a2, s32 a3) {
    paf::PhXmList *w;
    s32 lo, hi, idx;
    void (*cb)(void *, void *);
    func_00012714((struct SdMgr12714 *)loader->owner->jobMgr, (void *) a2, 3);
    if (loader->nextIndex != -1) goto bad;
    if (a0 != 0) goto bad;
    if (a3 == 0) {
        func_0000B978((SuStateObj *)(loader), 8);
    } else if (a3 == -2) {
        goto bad;
    } else {
        func_0000B978((SuStateObj *)(loader), 0x10);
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
    func_0000B978((SuStateObj *) loader, 0x10);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
extern "C" void func_0000ECD0(s32 a0, SdPreviewLoader *loader, s32 a2, s32 a3) {
    paf::PhXmList *w;
    s32 lo, hi, idx;
    void (*cb)(void *, void *);
    if (loader == 0) return;
    func_00012714((struct SdMgr12714 *)loader->owner->jobMgr, (void *) a2, 3);
    if (loader->owner->unk51 != 0) {
        loader->nextIndex = -1;
        goto bad;
    }
    if (loader->nextIndex != -1) goto bad;
    if (a0 != 0) goto bad;
    if (a3 == 0) {
        func_0000B978((SuStateObj *)(loader), 8);
    } else if (a3 != -2) {
        func_0000B978((SuStateObj *)(loader), 0x10);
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
    func_0000B978((SuStateObj *) loader, 0x10);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000170F0);
#endif

#if FW_VERSION < 250
s32 func_0000EDB8(SdPreviewLoader *o) {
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
    o->jobId = Job_Start(0, (M2C_UNK *) func_0000EBF4, o, -1, -1, (M2C_UNK *) func_0000ECD0);
    func_000126C0((void *) r, o->jobId);
    func_00012714((struct SdMgr12714 *)o->owner->jobMgr, (void *) o->jobId, 3);
    return 1;
}

Class_00025348::Class_00025348() : unk18(0) {
    func_0000F298((SuJobCtx *)this, 0, 0);
    unk4 = -1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000161D4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016390);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000163E0);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0001644C);
#else
Class_00025348::Class_00025348(s32 owner, s32 arg2) : unk18(0) {
    unk4 = -1;
    this->owner = owner;
    func_0000F298((SuJobCtx *)this, owner, arg2);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN16Class_00025348_2D2Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_00025320D2Ev);
#endif

#if FW_VERSION < 250
Class_00025348::~Class_00025348() {
    for (VList::iterator it = list.begin(); it != list.end(); it++) {
        UnkPolyObj *p = (UnkPolyObj *) *it;
        if (p != NULL) {
            delete p;
        }
    }
    if (unk40 != NULL) {
        delete[] unk40;
        unk40 = NULL;
    }
    unk44 = 0;
    list.Clear();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN16Class_00025348_2D1Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_00025320D1Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN16Class_00025348_2D0Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_00025320D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000F298(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    ((SuUtil38_M32 *)arg0)->unk38 = arg1;
    ((SuUtil38_M32 *)arg0)->unk3C = arg2;
    arg0->unk08 = 0;
    func_00017068((VList *)((u8 *)arg0 + 0xC));
}
#endif

#if FW_VERSION >= 282
void func_00016678(struct Unk_func_00016678_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk18 = arg1;
    arg0->unk1C = arg2;
    arg0->unk8 = 0;
    func_00017068((VList *)((u8 *)arg0 + 0xC));
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000166A4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000F38C(void *arg0, s32 arg1) {
    ((SuUtil38_M32 *)arg0)->unk3C = arg1;
}
#endif

#if FW_VERSION >= 282
void func_0001672C(struct Unk_func_0001672C_0 *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016734);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000F480(void) {
    return 1;
}
#endif

#if FW_VERSION >= 282
s32 func_00016828(void) {
    return 1;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016830);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000F5E0);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000169EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00016A44(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_00016E94(arg1, 0, 0, arg0);
    }
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016A44);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016A78);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000F7E8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016BBC);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016C7C);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016CE0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000F968(SuStateObj *arg0) {
    return arg0->unk10;
}
#endif

#if FW_VERSION >= 282
s32 func_00016D54(struct Unk_func_00016D54_0 *arg0) {
    return arg0->unk10;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016D5C);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016E94);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_00025320);

INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_00025340);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_00025348);

INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_0001FC80);

INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_0001FC98);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016EC0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000117A8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016F4C);
#endif

#if FW_VERSION >= 250
VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000FBB4(void **arg0) {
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

#if FW_VERSION >= 350
void func_00017010(void **arg0) {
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
void func_00017010(void **arg0) {
    void *temp_s0;
    struct Unk_func_00017010_var_a0 *var_a0;
    struct Unk_func_00017010_var_v0 *var_v0;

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
