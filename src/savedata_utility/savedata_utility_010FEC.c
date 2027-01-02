/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

template <> paf::SurfaceRCPtr<Rc_000156E0> &paf::SurfaceRCPtr<Rc_000156E0>::operator=(Rc_000156E0 *p);

/* the module's instance of the paf smart pointer for Rc_000156E0 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_000156E0>::AddRef();
template <> paf::SurfaceRCPtr<Rc_000156E0>::SurfaceRCPtr(Rc_000156E0 *p);
#include "paf.h"

#if FW_VERSION >= 282
void func_00010FEC(M2C_UNK **arg0) {
    *arg0 = &D_000250F0;
    operator delete((void *) (arg0));
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011014);

s32 func_00011044(struct Unk_func_00011044_0 *arg0) {
    return arg0->unk1C;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001104C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011068);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011100);

void func_00011150(s32 arg0) {
    func_00019318(arg0 + 8, arg0 + 0x14, arg0 + 0xC, arg0 + 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001117C);

void func_000112D4(M2C_UNK **arg0) {
    *arg0 = &D_000250E0;
    func_000113AC((s32) arg0);
}

void func_000112FC(M2C_UNK **arg0) {
    *arg0 = &D_000250E0;
    func_000113AC((s32) arg0);
}

Class_000250E0::~Class_000250E0() {
    func_000113C4((s32) this);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000113AC);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000113C4);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011424);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000114AC);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000114EC);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011584);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000116E0);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011738);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011794);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000117E0);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011898);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000118C8);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011904);

Class_00025100::~Class_00025100() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14Class_000119A0C2Eii);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011A1C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14Class_000119A0D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011AD4);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011B10);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011B60);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011B78);
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_000250E0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_000250F0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025100);

#if FW_VERSION < 250
void SuListPage::AddTimerWidget(paf::PhWidget *w, s32 a3) {
    SuDialogTimer e;
    SuDialogTimerVec *arr;
    func_00009EFC((SuStateObj *)(&e), (s32) w);
    arr = &timers;
    e.timerId = arr->count + 0x12C;
    e.cbArg = a3;
    func_00012000(arr, &e);
    w->SetInterval(e.timerId, 16.0f, func_00011CB0, ctx);
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00021B64);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00021B74);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00020884);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_000204BC);
#endif

#if FW_VERSION == 100
extern const u32 D_0001F9EC[3] = {0, 0, 0};
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011BDC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025158);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025138);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025148);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025160);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_000251B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001F9F8);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025138);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025148);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025160);
#endif

#if FW_VERSION < 250
void func_00009FF4(SuResultMgr *mgr, paf::PhWidget *w) {
    SuDialogTimerVec *v = &mgr->timers;
    w->KillTimerCB(v->back().timerId);
    func_0000A428(v);
    mgr->unk20 = 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00009FF4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011C58);
#endif

#if FW_VERSION < 250
struct StrTmp_11CB0 {
    Str_000015CC s;
    u8 pad8[8];
    StrTmp_11CB0(const VAlloc & = VAlloc()) { s.buf = (u16 *)&PRX_ZERO; s.len = 0; }
};

void func_00011CB0(paf::PhWidget *w, paf::PhTimer *, int, SuPageCtx *ctx) {
    SuResultMgr *mgr = ctx->unk14;
    SuDialogTimer &e = mgr->timers.back();
    if (w != e.widget) return;
    if (mgr->unk21) return;
    StrTmp_11CB0 str;
    if (ctx != 0 && e.result != 0) {
        SuHost *host = ctx->host;
        s32 val = 2;
        mgr->unk21 = true;
        s32 id = (s32)host->GetView24();
        mgr->GetText(id, e.result, &str);
        mgr->GetButtons(e.result, &val);
        func_000142C4(2, 1);
        func_0000C784((SuUtilDlg103 *)ctx->unk2C, (s32)w->unk1D0, (s32)&str, 2, (s32)func_00011EDC, val, 0, (s32)ctx);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011CB0);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011DD4);
#endif

#if FW_VERSION < 250
void func_00011DD4(s32 arg0, s32 arg1, s32 *arg2) {
#if FW_VERSION == 100
    *arg2 = 2;
#else
    *arg2 = 8;
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 201
/* set the result of the newest entry, after telling the manager about it (its virtual +8 gets the result as well: that
   keeps it in the first register) */
void func_0000BE0C(SuResultMgr *mgr, s32 result, SuDialogCb cb) {
    s32 last = mgr->timers.count - 1;
    if (likely(mgr->timers.count != 0)) {
        mgr->vslot08(result);
        SuDialogTimer *e = mgr->timers.data;
        e += last;
        e->result = result;
        e->cb = cb;
        mgr->unk21 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000BE0C);
#endif
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011E4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_0000BE88(void) {

}
#endif

#if FW_VERSION < 150
void func_0000A190(SuResultMgr *mgr, s32 result, SuDialogCb cb) {
    SuDialogTimer *e;

    mgr->unk21 = 0;
    e = &mgr->timers.back();
    e->result = result;
    e->cb = cb;
}
#endif

#if FW_VERSION < 250
void func_0000A1BC(SuResultMgr *mgr, s32 result) {
#if FW_VERSION >= 150
    if (mgr->unk18 != 0 && mgr->unk38->unk53 == 0) {
#else
    if (mgr->unk18 != 0) {
#endif
        func_0000A46C(&mgr->results, &result);
        mgr->ShowNext();
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000A1BC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011DE0);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011E5C);
#endif

#if FW_VERSION < 250
void func_00011EDC(s32 a, SuPageCtx *ctx) {
    SuDialogTimer *e = &ctx->unk14->timers.back();
    if (e->cb != 0) {
        func_000142C4(2, 0);
        e->cb(e->cbArg, e->result);
    }
    e->result = 0;
    ctx->unk14->unk21 = 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011EDC);
#endif

#if FW_VERSION < 271
SuMem_00012A0C::SuMem_00012A0C(const VAlloc_00012A0C &) {
    data = NULL;
    count = 0;
    capacity = 0;
}

SuMem_00012A0C::~SuMem_00012A0C() {
    void *data = this->data;

    if (data != NULL) {
        s32 i;

        for (i = this->count - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(data);
    }
}
#endif

#if FW_VERSION < 282
void func_0000A2E0(SuVec *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#else
void func_00011F5C(struct Unk_func_00011F5C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

SuMem_00011F6C::~SuMem_00011F6C() {
    void *data = this->unk0;

    if (data != NULL) {
        s32 i;

        for (i = this->unk4 - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(data);
    }
}

#if FW_VERSION < 250
void SuMem_00011F6C::Clear() {
    VArrElem *p = (VArrElem *) this->unk0;

    if (p != NULL) {
        for (s32 i = 0; i < this->unk4; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->unk0 = NULL;
        this->unk4 = 0;
        this->unk8 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011FAC);
#endif

void func_00012000(SuDialogTimerVec *v, const SuDialogTimer *e) {
    if (v->capacity < v->count + 1) {
        func_000120E8(v, v->capacity + 10);
    }
    SuDialogTimer *p = &v->data[v->count];
    if (p != 0) {
        *p = *e;
    }
    v->count++;
}

#if FW_VERSION < 282
void func_0000A428(SuDialogTimerVec *v) {
    v->count--;
    if (v->count < v->capacity - 20) {
        func_000120E8(v, v->capacity - 10);
    }
}
#endif

#if FW_VERSION < 250
void func_0000A46C(SuVec *obj, const s32 *v) {
    if (obj->capacity < obj->count + 1) {
        func_000121F0((struct VArr121F0 *)obj, obj->capacity + 10);
    }
    s32 *slot = &((s32 *)obj->data)[obj->count];
    if (slot != 0) {
        *slot = *v;
    }
    obj->count = obj->count + 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000A46C);
#endif

#if FW_VERSION >= 282
void func_000120A4(SuDialogTimerVec *v) {
    v->count--;
    if (v->count < v->capacity - 20) {
        func_000120E8(v, v->capacity - 10);
    }
}
#endif

#if FW_VERSION < 250
void func_000120E8(SuDialogTimerVec *obj, s32 n) {
    if (obj->data == NULL) {
        obj->data = (SuDialogTimer *)sce_paf_private_malloc2(n * sizeof(SuDialogTimer));
        obj->capacity = n;
        return;
    }
    SuDialogTimer *p = (SuDialogTimer *)sce_paf_private_malloc2(n * sizeof(SuDialogTimer));
    SuDialogTimer *old;
    s32 i = 0;
    if (i < obj->count) {
        old = obj->data;
        do {
            SuDialogTimer *dst = &p[i];
            const SuDialogTimer &src = old[i];
            if (dst != NULL) {
                *dst = src;
            }
            i++;
        } while (i < obj->count);
    } else {
        old = obj->data;
    }
    for (s32 j = 0; j < obj->count; j++) {
        old[j].~SuDialogTimer();
    }
    sce_paf_private_free2(old);
    obj->data = p;
    obj->capacity = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000120E8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000121D0);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000121D8);
#endif

#if FW_VERSION >= 282
void func_000121E0(void) {
}

void func_000121E8(void) {
}
#endif

#if FW_VERSION < 250
struct VArrE121F0 { s32 v; ~VArrE121F0() {} };
struct VArr121F0 { VArrE121F0 *data; s32 count; s32 capacity; };

void func_000121F0(VArr121F0 *a, s32 n) {
    if (a->data == 0) {
        a->data = (VArrE121F0 *) sce_paf_private_malloc2(n * 4);
        a->capacity = n;
        return;
    }
    VArrE121F0 *nd = (VArrE121F0 *) sce_paf_private_malloc2(n * 4);
    s32 i = 0;
    if (a->count > 0)
    do {
        VArrE121F0 *s = &a->data[i];
        VArrE121F0 *p = &nd[i];
        if (p != 0) {
            *p = *s;
        }
        i++;
    } while (i < a->count);
    VArrE121F0 *old = a->data;
    for (s32 i = 0; i < a->count; i++) {
        old[i].~VArrE121F0();
    }
    sce_paf_private_free2(old);
    a->data = nd;
    a->capacity = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000121F0);
#endif

#if FW_VERSION < 250
Class_00025138::Class_00025138(s32 arg1) {
    unk4 = arg1;
    unk38 = 0;
    unk28.Clear();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000A6A4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012268);
#endif

Class_00025138::~Class_00025138() {
    unk28.Clear();
    unk8.Clear();
}

#if FW_VERSION < 250
void func_0000A8E8(SuJobEntry *entry) {
    entry->job = NULL;
    entry->state = 0;
    entry->cb = NULL;
    entry->cbArg0 = 0;
    entry->cbArg1 = 0;
}
#endif

#if FW_VERSION < 260
void func_00012434(SuJobEntry *e, void *job, s32 state) {
    e->state = state;
    e->cbArg1 = 0;
    e->cb = 0;
    e->cbArg0 = 0;
    e->job = job;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012434);
#endif

#if FW_VERSION < 250
void func_0000A918(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0[0] = arg4;
    arg0[1] = arg5;
    arg0[2] = arg1;
    arg0[3] = arg2;
    arg0[4] = arg3;
}

void func_0000A930(void) {

}

void func_0000A938(void) {

}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000B554(SuStateObj *arg0) {
    return arg0->unk0C != 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000C620(SuStateObj *arg0) {
    return arg0->unk0C != 0;
}
#endif

void func_0001244C(SuJobMgr *mgr, s32 x) {
    SuJobList l;
    SuList l2;
    ((void (*)(SuJobList *, SuList *)) func_00012B78)(&l, &l2);
    func_00012C0C(&l);
    mgr->jobId = 0;
    func_00012C68(&mgr->queues, &l);
    func_00012BB4(&l);
}

#if FW_VERSION < 282
void func_0000A990(SuJobMgr *mgr) {
    func_00012CF0(&mgr->queues);
}
#endif

#if FW_VERSION < 250
extern PafMutex D_000205B8;
extern "C" s32 sceKernelWaitSema(s32 id, s32 count, void *timeout);
extern "C" s32 sceKernelSignalSema(s32 id, s32 count);
namespace paf { void Sleep(int ms); }

/* holds the job mutex for the current scope */
class PafMutexLock {
public:
    PafMutex *mutex;
    PafMutexLock(PafMutex *m) : mutex(m) { sceKernelWaitSema(mutex->id, 1, 0); }
    ~PafMutexLock() { sceKernelSignalSema(mutex->id, 1); }
};

/* wait until every job of the last list is finished (state 0, 3 or 4), dropping the finished ones */
#endif

#if FW_VERSION == 100
s32 func_0000A9AC(SuJobMgr *mgr, s32 job) {
    s32 last = mgr->queues.count - 1;
    if (last < 0) {
        return 0;
    }
    SuJobIter it;
    PafMutexLock lock(&D_000205B8);
    it = mgr->queues[last].begin();
    while (mgr->queues[last].count != 0) {
        if (Job_isCanceled(job)) {
            return -1;
        }
        it = mgr->queues[last].begin();
        while (it != mgr->queues[last].end()) {
            if (it == mgr->queues[last].end()) {
                break;
            }
            if (it->state == 3 || it->state == 0 || it->state == 4) {
                it = mgr->queues[last].erase(it);
            } else {
                it++;
            }
        }
        paf::Sleep(500);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000A9AC(SuJobMgr *mgr, s32 job) {
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000C698);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_0000C698(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012AC8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000C6A0);
#endif

#if FW_VERSION < 250
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* unk102_54 bit 0: hide requested, bit 1: created (names inferred) */
static inline bool Visible(SuPageCtx *c) { return (c->unk102_54 & 1) == 0; }
static inline s32 Created(SuPageCtx *c) { return c->unk102_54 & 2; }
extern "C" s32 InputDevice_PspPad_Unlock(void);
extern "C" void func_0000C6A0(s32 a, SuJobMgr *p, s32 b, s32 flag) {
    if (p != NULL) {
        if (flag == 0) {
            SuCbVec *v = &p->callbacks;
            s32 n = v->count - 1;
            if (n >= 0) {
                SuCb12 *e = &v->data[n];
                if (e->fn) {
                    e->fn(e->a, e->b);
                }
                func_0000B3C8(v);
            }
        }
        SuPageCtx *ctx = p->owner;
        if (Created(ctx) && Visible(ctx)) {
            ((void (*)(SuPageCtx *)) ctx->vptr->fn10)(ctx);
        }
        InputDevice_PspPad_Unlock();
        func_00012504((SuUtilFlag51_250 *) p->owner, 0);
        p->jobId = 0;
    }
}
#endif

#if FW_VERSION < 150
void func_0000AB4C(s32 a, SuJobMgr *p, s32 b, s32 flag) {
    if (p) {
        SuCbVec *v = &p->callbacks;
        if (flag == 0) {
            s32 n = v->count - 1;
            if (n >= 0) {
                SuCb12 *e = &v->data[n];
                if (e->fn) {
                    e->fn(e->a, e->b);
                }
                func_0000B3C8(v);
                p->jobId = 0;
            }
        }
        ((void (*)(void)) InputDevice_PspPad_Unlock)();
#if FW_VERSION >= 102
        SuPageCtx *ctx = p->owner;
        ctx->unk51 = 0;
        if (ctx->unk102_54 != 0) {
            ((void (*)(SuPageCtx *))ctx->vptr->fn10)(ctx);
        }
#else
        p->owner->unk51 = 0;
#endif
    }
}
#endif

#if FW_VERSION < 250
s32 func_0000ABD8(SuJobMgr *mgr) {
    return mgr->jobId != 0;
}
#endif

#if FW_VERSION >= 282
void func_0001249C(SuJobMgr *mgr) {
    func_00012CF0(&mgr->queues);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000124B8);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001250C);
#endif

#if FW_VERSION < 250
void func_000126C0(SuJobMgr *mgr, s32 job) {
    SuJobEntry t;
    func_00012434(&t, (void *) job, 1);
    func_00012E6C(&mgr->queues.back(), &t);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000126C0);
#endif

#if FW_VERSION < 250
void func_0000AC34(SuJobMgr *mgr, s32 job, void (*cb)(s32, s32), s32 cbArg) {
    SuJobEntry t;
    func_00012434(&t, (void *) job, 1);
    t.cb = cb;
    t.cbArg0 = cbArg;
    func_00012E6C(&mgr->queues.back(), &t);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00012714(SuJobMgr *mgr, void *job, s32 state) {
    SuJobIter it;
    for (s32 i = 0; i < mgr->queues.size(); i++) {
        it = mgr->queues[i].begin();
        while (it != mgr->queues[i].end()) {
            if (it->job != job) {
                it++;
                continue;
            }
            it->state = state;
#if FW_VERSION >= 102
            if (it->state == 3 || it->state == 4 || it->state == 0) {
#else
            if (it->state == 3 || it->state == 0) {
#endif
                if (it->cb != 0) it->cb(it->cbArg0, it->cbArg1);
                it = mgr->queues[i].erase(it);
            } else {
                it++;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012714);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012E04);

void func_00012ED4(SuStateObj *arg0) {
    arg0->unk38 = Job_Start(0, (s32 *) func_0000C698, arg0, -1, -1, &func_00012AC8);
}
#endif

#if FW_VERSION < 250
void func_0000ADC4(SuJobMgr *mgr, void (*fn)(void *, void *), void *a, void *b) {
    SuCbVec *v = &mgr->callbacks;
    s32 last = mgr->queues.count - 1;
    s32 n = v->count - 1;

    if (func_0000ABD8(mgr) != 0) {
        return;
    }
    if (mgr->owner->unk51 == 0) {
#if FW_VERSION >= 150
        func_00012504((SuUtilFlag51_250 *)mgr->owner, 1);
#else
        mgr->owner->unk51 = 1;
#endif
    }
    InputDevice_PspPad_Lock();
    if (last < 0) {
        if (fn != 0) {
            fn(a, b);
        }
        return;
    }
    if (n < last) {
        SuCb12 e;
        e.fn = fn;
        e.a = a;
        e.b = b;
        func_00012F78(v, &e);
    } else if (last == n) {
        SuCb12 *p = &v->data[n];
        p->fn = fn;
        p->a = a;
        p->b = b;
    }
    mgr->jobId = Job_Start(0, (s32 *) func_0000A9AC, mgr, -1, -1, (s32 *) &func_0000AB4C);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001F9F8);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025138);
#endif

#if FW_VERSION < 201
PafMutex D_000205B8("ScePafMutex");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000AEF0);

void func_0000AF7C(void) {
    func_0000AEF0(1, 0xFFFF);
}

void func_0000AF9C(void) {
    func_0000AEF0(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012848);

void func_00012928(struct Unk_func_00012928_0 *arg0) {
    arg0->unk38 = Job_Start(0, &func_000124B8, arg0, -1, -1, &func_0001250C);
}
#endif

#if FW_VERSION >= 250
SuMem_00012980::SuMem_00012980(const VAlloc_00012980 &) : data(NULL), count(0), capacity(0) {
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14SuMem_00012980D1Ev);
#endif

#if FW_VERSION >= 271
SuMem_00012A0C::SuMem_00012A0C(const VAlloc_00012A0C &) {
    data = NULL;
    count = 0;
    capacity = 0;
}

SuMem_00012A0C::~SuMem_00012A0C() {
    void *data = this->data;

    if (data != NULL) {
        s32 i;

        for (i = this->count - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(data);
    }
}
#endif

#if FW_VERSION >= 250
SuMem_00012A5C::SuMem_00012A5C(const VAlloc_00012A5C &) : unk0(NULL), unk4(0), unk8(0) {
}

SuMem_00012A5C::~SuMem_00012A5C() {
    void *data = this->unk0;

    if (data != NULL) {
        s32 i;

        for (i = this->unk4 - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(data);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012A9C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012AF0);
#endif

#if FW_VERSION == 250
void func_00012B78(SuList *l) {
    SuListNode *n;

    l->count = 0;
    n = (SuListNode *) sce_paf_private_malloc2(sizeof(SuListNode));
    l->head = n;
    n->next = n;
    l->head->prev = l->head;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012B78);
#endif

#if (FW_VERSION >= 250 && FW_VERSION < 282) || FW_VERSION >= 350
void func_00012BB4(SuJobList *list) {
    SuJobNode *end = list->head;
    SuJobNode *node = end->next;
    SuJobNode *next;

    if (node != end) {
        do {
            next = node->next;
            sce_paf_private_free2(node);
            end = list->head;
            node = next;
        } while (next != end);
    }
    sce_paf_private_free2(end);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00012BB4(SuJobList *list) {
    SuJobNode *end = list->head;
    SuJobNode *node = end->next;
    SuJobNode *next;

    if (node != end) {
        do {
            next = node->next;
            sce_paf_private_free2(node);
            end = list->head;
            node = next;
        } while (next != end);
    }
    sce_paf_private_free2(end);
}
#endif

#if FW_VERSION >= 250
void func_00012C0C(SuJobList *list) {
    SuJobNode *end = list->head;
    SuJobNode *node = end->next;
    SuJobNode *next;

    if (node != end) {
        do {
            next = node->next;
            sce_paf_private_free2(node);
            end = list->head;
            node = next;
        } while (next != end);
    }
    end->next = end;
    list->count = 0;
    list->head->prev = list->head;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012C68);

void func_00012CF0(SuJobQueues *v) {
    func_00012BB4(&v->data[v->count - 1]);
    v->count--;
    if (v->count < v->capacity - 20) {
        func_0001300C(v, v->capacity - 10);
    }
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000134BC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000132C0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012D64);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012E6C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
SuJobNode **func_0000CFF0(SuJobNode **ret, SuJobList *l, SuJobNode **pos) {
    SuJobNode *node = *pos;
    SuJobNode *next = node->next;

    next->prev = node->prev;
    node->prev->next = next;
    sce_paf_private_free2(node);
    *ret = next;
    l->count--;
    return ret;
}
#endif

#if FW_VERSION >= 350
SuJobNode **func_00012F10(SuJobNode **ret, SuJobList *l, SuJobNode **pos) {
    SuJobNode *node = *pos;
    SuJobNode *next = node->next;

    next->prev = node->prev;
    node->prev->next = next;
    sce_paf_private_free2(node);
    *ret = next;
    l->count--;
    return ret;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
SuJobNode **func_00012F10(SuJobNode **ret, SuJobList *l, SuJobNode **pos) {
    SuJobNode *node = *pos;
    SuJobNode *next = node->next;

    next->prev = node->prev;
    node->prev->next = next;
    sce_paf_private_free2(node);
    *ret = next;
    l->count--;
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012F78);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001300C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001311C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001396C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000B734);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000B818(void) {
    sce_paf_private_malloc();
}

void func_0000B834(void) {
    sce_paf_private_memalign();
}

void func_0000B850(void) {
    sce_paf_private_free();
}

void func_0000B86C(s32 arg0) {
    sce_paf_private_qsort();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013214);

void func_000132F0(void) {
    sce_paf_private_malloc();
}

void func_0001330C(void) {
    sce_paf_private_memalign();
}

void func_00013328(void) {
    sce_paf_private_free();
}

void func_00013344(void) {
    sce_paf_private_qsort();
}
#endif

#if FW_VERSION >= 250
Class_00025160::Class_00025160(s32 owner) {
    Reset();
    this->owner = owner;
    unk10 = -1;
    unk14 = -1;
}

Class_00025160::~Class_00025160() {
}

void Class_00025160::Reset() {
    state = 1;
    jobId = 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000B978(SuStateObj *arg0, s32 arg1) {
    arg0->unk08 = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013458);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013A28);
#endif

#if FW_VERSION >= 282
void func_00013450(struct Unk_func_00013450_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013458);
#endif

#if FW_VERSION == 271
s32 func_0000BA00(SuStateObj *arg0) {
    return __builtin_allegrex_ext(arg0->unk08, 4, 1);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_0000BA00(SuStateObj *arg0) {
    return (((SuFlagEntry *)arg0)->flags >> 4) & 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000BA10(SuStateObj *arg0) {
    return (arg0->unk08 & 0xD8) != 0;
}

s32 func_0000BA20(SuFlagEntry *arg0, s32 arg1) {
    if (!(((u8)arg0->flags) & 1) && arg1 == arg0->unk10) {
        return 1;
    }
    return 0;
}

void func_0000BA5C(SuStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 != 0) {
        Job_Cancel(0, temp_v0);
        arg0->unk0C = 0;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000134B8);

s32 func_0001354C(struct Unk_func_0001354C_0 *arg0) {
    return __builtin_allegrex_ext(arg0->unk8, 4, 1);
}

s32 func_00013558(struct Unk_func_00013558_0 *arg0) {
    return (arg0->unk8 & 0xD8) != 0;
}

s32 func_00013568(struct Unk_func_00013568_0 *arg0, s32 arg1) {
    if (!(arg0->unk8 & 1) && arg1 == arg0->unk10) {
        return 1;
    }
    return 0;
}

void func_00013594(struct Unk_func_00013594_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkC;
    if (temp_v0 != 0) {
        Job_Cancel(0, temp_v0);
        arg0->unkC = 0;
    }
}
#endif

#if FW_VERSION >= 250
Class_00025148::Class_00025148(s32 owner) : Class_00025160(owner) {
    Init();
}

Class_00025148::~Class_00025148() {
}

void Class_00025148::Init() {
    unk18 = 0;
    unk1C = 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000136D8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013C78);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000BCA8);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013D48);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013DFC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013704);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013724);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000137B8);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001384C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013960);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013FFC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013A4C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013B28);

Class_000252A0::~Class_000252A0() {
    unk4.Clear();
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013C30);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013CDC);

Class_00025288::Class_00025288(s32 arg1) {
    this->unk4 = arg1;
    this->Reset();
}

Class_00025288::~Class_00025288() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013DB8);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013DD0);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013F4C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014034);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001474C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_0000C69C(s32 arg0) {
    { Str_000015CC sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter())))); }
    { Str_000015CC sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back())))); }
    { Str_000015CC sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option())))); }
}
#endif

#if FW_VERSION == 250
void func_0000C69C(s32 arg0) {
    { Str_000015CC sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1)))))); }
    { Str_000015CC sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1)))))); }
    { Str_000015CC sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (-1)))))); }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000141B8);

void func_0001425C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    func_00006934(&sp0);
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    func_00006934(&sp0);
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option()))));
    func_00006934(&sp0);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000142C4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000C784(SuUtilDlg103 *obj, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000C824((SuStateObj *)obj);
    obj->unk08 = arg3;
    obj->unk0C = sceVshCommonGui_10906D79(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000C824);

void func_0000C860(void *arg0) {
    ((SuUtilDlg103 *)arg0)->unk0C = 0;
}
#endif

#if FW_VERSION == 250
void func_0000E42C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    ((SuStateObj *)arg0)->unk18 = arg4;
    ((SuUtilFlags *)arg0)->unk1C = 1;
    func_0000C784((SuUtilDlg103 *) arg0, arg1, arg2, arg3, (s32) &func_0000E458, arg5, arg6, arg7);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025160);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E458);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00021BDC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00021BE0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00021BE4);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014A68);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000CC04);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000D088);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000D154);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F00C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001535C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F1C0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FA84);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00027770);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025174);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00021C28);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F1C0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FAA4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0002679C);
#endif

#if FW_VERSION >= 282
void func_00014344(struct Unk_func_00014344_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_000143E4(arg0);
    arg0->unkC = arg3;
    arg0->unk10 = sceVshCommonGui_10906D79(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

void func_000143E4(struct Unk_func_00014344_0 *arg0) {
    vsh::MessageDialog *temp_v0;

    temp_v0 = arg0->unk10;
    if (unlikely(temp_v0 != NULL)) {
        temp_v0->HideDelete();
        arg0->unk10 = NULL;
    }
}

void func_00014420(struct Unk_func_00014420_0 *arg0) {
    arg0->unk10 = 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014428);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000D674(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture("tex_broken_data"), idx << 16);
    widget->SetTexture(view->GetTexture("tex_broken_data_f"), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture("tex_broken_data_s"), (idx << 16) | 0xE);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F564);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F718);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F95C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000144AC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025118);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025138);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025148);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025160);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025170);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025174);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000145D4);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025194);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0002519C);

void func_00014824(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture("tex_broken_data"), idx << 16);
    widget->SetTexture(view->GetTexture("tex_broken_data_f"), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture("tex_broken_data_s"), (idx << 16) | 0xE);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000149D8);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014B8C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014DD0);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014E34);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000DDA0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025288);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_000252A0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_000252E8);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_000252B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00027890);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015E74);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014EEC);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014FA8);
#endif

#if FW_VERSION >= 250
Arr_00015310::Arr_00015310(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN12Arr_00015310D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN12Arr_000153105ClearEv);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015404);

template <> paf::SurfaceRCPtr<Rc_000156E0>::SurfaceRCPtr(Rc_000156E0 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_000156E0> &paf::SurfaceRCPtr<Rc_000156E0>::operator=(Rc_000156E0 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000155C8);

template <> void paf::SurfaceRCPtr<Rc_000156E0>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E29C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015700);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015738);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
Class_000252B8::~Class_000252B8() {
    Clear();
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14Class_000252B8D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14Class_000252B8D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14Class_000252B8D0Ev);

void func_000157FC(SdSaveParam *arg0) {
    sce_paf_private_memset(((u8 *)arg0) + 0xA20, 0, 0x10);
    func_00015834((SdSaveEntry *) arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_000157FC(SdSaveParam *arg0) {
    arg0->unkA34 = 0;
    sce_paf_private_memset(((u8 *)arg0) + 0xA20, 0, 0x10);
    func_00015834((SdSaveEntry *) arg0);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015834);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015874);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015924);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001598C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_0000E454(SdSaveParam *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkA34;
    if (temp_v0 != 0) {
        func_00019DE0(temp_v0);
        arg0->unkA34 = 0;
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E490);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E520);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015884);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015934);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001599C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000159B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000E618(SdSaveParam *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkA20;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        arg0->unkA20 = 0;
        arg0->unkA24 = 0;
        arg0->unkA28 = 0;
    }
}
#endif

#if FW_VERSION >= 282
void func_00015A68(struct Unk_func_00015A68_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkA20;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        arg0->unkA20 = 0;
        arg0->unkA24 = 0;
        arg0->unkA28 = 0;
    }
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015AAC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015B6C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00010360);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E794);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015B7C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015BEC);

void func_00015C14(struct Unk_func_00015C14_0 *arg0, s32 arg1) {
    arg0->unk10 = arg1;
}
#endif
