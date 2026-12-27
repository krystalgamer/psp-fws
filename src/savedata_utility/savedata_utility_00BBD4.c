/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

template <> paf::SurfaceRCPtr<Rc_000156E0> &paf::SurfaceRCPtr<Rc_000156E0>::operator=(Rc_000156E0 *p);

/* the module's instance of the paf smart pointer for Rc_000156E0 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_000156E0>::AddRef();
template <> paf::SurfaceRCPtr<Rc_000156E0>::SurfaceRCPtr(Rc_000156E0 *p);
#include "paf.h"

#if FW_VERSION == 100
void SdPreviewLoader::Start(SuPageCtx *p, void *q, s32 idx) {
    func_00013458((SuStateObj *)(this), idx, 1);
    if (func_0000BA4C((SuStateObj *)(this)) != 0) {
        sce_paf_private_printf("ignore job.\n");
        return;
    }
    if (p == 0) {
        return;
    }
    if (q != 0) {
        void *w;
        this->owner = p;
        this->item = q;
        func_0000B978((SuStateObj *)(this), 2);
        w = p->jobMgr;
        this->jobId = Job_Start(0, (M2C_UNK *) func_0000BD50, this, -1, -1, (M2C_UNK *) func_0000BDD0);
        func_000126C0(w, this->jobId);
        func_00012714((struct SdMgr12714 *)this->owner->jobMgr, this->jobId, 2);
    }
}

s32 SdPreviewLoader::CalcDirSize(s32 b, s32 x, s32 c) {
    s32 r;
    func_0000B978((SuStateObj *)(this), 4);
    s32 *t = (s32 *) this->owner->unk24;
    this->unk18 = 0;
    r = func_000114A8((const char *) x, 0, 0, t[6] * t[3], 1);
    if (r < 0) {
        func_0000B978((SuStateObj *)(this), 0x10);
        return -1;
    }
    sce_paf_private_printf("DIRSIZE : %d\n", r);
    this->unk18 = r;
    func_0000B978((SuStateObj *)(this), 8);
    return 0;
}

extern const u32 D_0001FA4C[3] = {0, 0, 0};
#endif

#if FW_VERSION < 103
s32 func_0000BD50(SdPreviewLoader *o, s32 job) {
    s32 *p;
    s32 r;

    if (o == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    p = (s32 *) o->owner->unk24;
    r = func_000114A8((const char *) o->item, func_000136D8, o->jobId, p[6] * p[3], 1);
    if (r < 0) {
        return -1;
    }
    o->unk18 = r;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BD50);
#endif

#if FW_VERSION < 201
void func_0000BDD0(s32 arg0, Class_00025160 *arg1, s32 arg2, s32 arg3) {
    if (arg1 == NULL) {
        return;
    }
    func_00012714((struct SdMgr12714 *)arg1->owner->jobMgr, arg2, 3);
    if (arg1->owner->unk51 != 0) {
        arg1->Reset();
        arg1->unk14 = -1;
        return;
    }
    if (arg0 == 0) {
        paf::PhXmList *w = arg1->owner->list;
        s32 cur = arg1->unk10;
        s32 sel = w->itemCount != 0 ? w->curIndex : -1;
        if (cur == sel) {
            if (arg1->unk14 == -1) {
                if (arg3 == 0) {
                    func_0000B978((SuStateObj *)(arg1), 8);
                    return;
                }
                if (arg3 == -1) {
                    arg1->Reset();
                }
            }
            func_0000B978((SuStateObj *)(arg1), 0x10);
            return;
        }
    }
    if (arg1->unk14 == -1) {
        arg1->Reset();
        return;
    }
    func_0000B978((SuStateObj *)(arg1), 0x10);
}

s32 func_00013960(SdPreviewLoader *obj, s32 arg1) {
    s32 v = obj->nextIndex;
    s32 job;
    void *w;
    if (v == -1 && obj->state != 1) {
        return 0;
    }
    if (v != -1) {
        obj->curIndex = v;
        obj->nextIndex = -1;
    }
    obj->item = func_000098BC(obj->owner->table, obj->curIndex);
    func_0000B978((SuStateObj *)(obj), 2);
    w = obj->owner->jobMgr;
    job = Job_Start(0, (M2C_UNK *) func_0000BD50, obj, -1, -1, (M2C_UNK *) func_0000BDD0);
    obj->jobId = job;
    func_000126C0(w, job);
    func_00012714((struct SdMgr12714 *)obj->owner->jobMgr, obj->jobId, 2);
    return 1;
}
#endif

#if FW_VERSION == 100
void func_0000BF98(paf::PhWidget * w, paf::PhTimer * t, int id, SdPreviewLoader *arg3) {
    if (arg3 == 0) {
        w->KillTimerCB(0x65);
        return;
    }
    if (func_0000ABD8((SuStateObj *)(arg3->owner->jobMgr)) != 0) {
        w->KillTimerCB(0x65);
        return;
    }
    func_00013960(arg3, 0x65);
    w->KillTimerCB(0x65);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BF98);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BFFC);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013B28);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BF98);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BFFC);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013B28);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BF98);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BFFC);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013B28);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BF98);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BFFC);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013B28);
#endif

#if FW_VERSION == 100
Class_000252A0::Class_000252A0() {
    unk4.Clear();
}
#endif

#if FW_VERSION < 201
Class_000252A0::~Class_000252A0() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_00015388(temp_s0);
    func_00015320((Arr_00015310 *)(temp_s0));
}
#endif

#if FW_VERSION == 100
struct Ent16_13C30 {
    s32 id;
    SuMem_00000464 s;
};

struct Ent16Raw_13C30 {
    s32 id;
    u8 pad4[0xC];
};

struct Vec_13C30 {
    Ent16Raw_13C30 *data;
    s32 count;
    s32 size() const { return count; }
    Ent16Raw_13C30 &operator[](s32 i) { return data[i]; }
    void push_back(void *e) { func_00015404((Arr_00015310 *)this, (SuNamedStr *)e); }
};

struct Sd_13C30 {
    u8 pad0[4];
    Vec_13C30 arr;
};

extern "C" s32 func_00013C30(struct Sd_13C30 *obj, s32 id, const char *str) {
    if (id >= 9) {
        return 0;
    }
    for (s32 i = 0; i < obj->arr.size(); i++) {
        if (obj->arr[i].id == id) {
            return 0;
        }
    }
    Ent16_13C30 e;
    e.id = id;
    ((VStr *)&e.s)->Assign(str);
    obj->arr.push_back(&e);
    return 1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013C30);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013CDC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013C30);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013CDC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013C30);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013CDC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013C30);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013CDC);
#endif
