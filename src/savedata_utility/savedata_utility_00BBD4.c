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
void func_0000BBD4(void *self, void *p, void *q, s32 idx) {
    SuStateObj *obj = (SuStateObj *)p;
    func_00013458(self, idx, 1);
    if (func_0000BA4C(self) != 0) {
        sce_paf_private_printf("ignore job.\n");
        return;
    }
    if (p == 0) {
        return;
    }
    if (q != 0) {
        void *w;
        M2C_FIELD(self, void **, 4) = p;
        ((SuListItem *)(self))->entry = q;
        func_0000B978(self, 2);
        w = (void *) obj->unk18;
        M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_0000BD50, self, -1, -1, (M2C_UNK *) func_0000BDD0);
        func_000126C0(w, M2C_FIELD(self, s32 *, 0xC));
        func_00012714((void *) (s32)((SuPageCtx *)((SdPreviewLoader *)self)->owner)->jobMgr, M2C_FIELD(self, s32 *, 0xC), 2);
    }
}

s32 func_0000BCA8(void *self, s32 b, s32 x, s32 c) {
    s32 r;
    func_0000B978(self, 4);
    s32 *t = M2C_FIELD(M2C_FIELD(self, void **, 4), s32 **, 0x24);
    M2C_FIELD(self, s32 *, 0x18) = 0;
    r = func_000114A8((const char *) x, 0, 0, t[6] * t[3], 1);
    if (r < 0) {
        func_0000B978(self, 0x10);
        return -1;
    }
    sce_paf_private_printf("DIRSIZE : %d\n", r);
    M2C_FIELD(self, s32 *, 0x18) = r;
    func_0000B978(self, 8);
    return 0;
}

extern const u32 D_0001FA4C[3] = {0, 0, 0};

s32 func_0000BD50(void *o, s32 job) {
    void *p;
    s32 r;

    if (o == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    p = ((SuPageCtx *)(M2C_FIELD(o, void **, 4)))->unk24;
    r = func_000114A8(M2C_FIELD(o, const char **, 0x1C), func_000136D8, M2C_FIELD(o, s32 *, 0xC), M2C_FIELD(p, s32 *, 0x18) * M2C_FIELD(p, s32 *, 0xC), 1);
    if (r < 0) {
        return -1;
    }
    M2C_FIELD(o, s32 *, 0x18) = r;
    return 0;
}

#if FW_VERSION == 100
void func_0000BDD0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (arg1 == NULL) {
        return;
    }
    func_00012714(((SuPageCtx *)((SdPreviewLoader *)arg1)->owner)->jobMgr, arg2, 3);
    if (((SuPageCtx *)(M2C_FIELD(arg1, void **, 4)))->unk51 != 0) {
        ((Class_00025160 *)arg1)->Reset();
        M2C_FIELD(arg1, s32 *, 0x14) = -1;
        return;
    }
    if (arg0 == 0) {
        void *w = ((SuListPage *)(M2C_FIELD(arg1, void **, 4)))->ctx;
        s32 cur = M2C_FIELD(arg1, s32 *, 0x10);
        s32 sel = ((paf::PhXmList *)w)->itemCount != 0 ? ((paf::PhXmList *)w)->curIndex : -1;
        if (cur == sel) {
            if (M2C_FIELD(arg1, s32 *, 0x14) == -1) {
                if (arg3 == 0) {
                    func_0000B978(arg1, 8);
                    return;
                }
                if (arg3 == -1) {
                    ((Class_00025160 *)arg1)->Reset();
                }
            }
            func_0000B978(arg1, 0x10);
            return;
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0x14) == -1) {
        ((Class_00025160 *)arg1)->Reset();
        return;
    }
    func_0000B978(arg1, 0x10);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BDD0);
#endif

#if FW_VERSION == 100
s32 func_00013960(void *self, s32 arg1) {
    s32 v = ((SdPreviewLoader *)self)->nextIndex;
    s32 job;
    void *w;
    if (v == -1 && ((SdPreviewLoader *)self)->state != 1) {
        return 0;
    }
    if (v != -1) {
        ((SdPreviewLoader *)self)->curIndex = v;
        ((SdPreviewLoader *)self)->nextIndex = -1;
    }
    (s32)((SdPreviewLoader *)self)->item = (s32) func_000098BC(((SuPageCtx *)((SdPreviewLoader *)self)->owner)->table, ((SdPreviewLoader *)self)->curIndex);
    func_0000B978(self, 2);
    w = ((SuPageCtx *)((SdPreviewLoader *)self)->owner)->jobMgr;
    job = Job_Start(0, (M2C_UNK *) func_0000BD50, self, -1, -1, (M2C_UNK *) func_0000BDD0);
    ((SdPreviewLoader *)self)->jobId = job;
    func_000126C0(w, job);
    func_00012714(((SuPageCtx *)((SdPreviewLoader *)self)->owner)->jobMgr, ((SdPreviewLoader *)self)->jobId, 2);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013960);
#endif

void func_0000BF98(paf::PhWidget * w, paf::PhTimer * t, int id, SdPreviewLoader *arg3) {
    if (arg3 == 0) {
        w->KillTimerCB(0x65);
        return;
    }
    if (func_0000ABD8(((SuPageCtx *)arg3->owner)->jobMgr) != 0) {
        w->KillTimerCB(0x65);
        return;
    }
    func_00013960(arg3, 0x65);
    w->KillTimerCB(0x65);
}

Class_000252A0::Class_000252A0() {
    unk4.Clear();
}

Class_000252A0::~Class_000252A0() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_00015388(temp_s0);
    func_00015320(temp_s0);
}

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

extern "C" s32 func_00013C30(void *self_, s32 id, const char *str) {
    Sd_13C30 *self = (Sd_13C30 *)self_;
    if (id >= 9) {
        return 0;
    }
    for (s32 i = 0; i < self->arr.size(); i++) {
        if (self->arr[i].id == id) {
            return 0;
        }
    }
    Ent16_13C30 e;
    e.id = id;
    ((VStr *)&e.s)->Assign(str);
    self->arr.push_back(&e);
    return 1;
}
#endif
