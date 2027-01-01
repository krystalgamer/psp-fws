/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

template <> paf::SurfaceRCPtr<Rc_00011718> &paf::SurfaceRCPtr<Rc_00011718>::operator=(Rc_00011718 *p);

/* the module's instance of the paf smart pointer for Rc_00011718 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00011718>::AddRef();
template <> paf::SurfaceRCPtr<Rc_00011718>::SurfaceRCPtr(Rc_00011718 *p);

#if FW_VERSION == 100
void SdPreviewLoader::Start(SuPageCtx *p, void *q, s32 idx) {
    SdPreviewLoader *self = this;
    func_0000F298((Class_00022578 *) self, idx, 1);
    if (func_0000CA78((SuStateObj *)(self)) != 0) {
        sce_paf_private_printf("ignore job.\n");
        return;
    }
    if (p == 0) {
        return;
    }
    if (q != 0) {
        void *w;
        self->owner = p;
        self->item = q;
        func_0000C9A4((SuStateObj *)(self), 2);
        w = p->jobMgr;
        self->jobId = Job_Start(0, (M2C_UNK *) func_0000CD7C, self, -1, -1, (M2C_UNK *) func_0000CDFC);
        func_0000E500(w, self->jobId);
        func_0000E554((struct SdMgrE554 *)self->owner->jobMgr, (void *) self->jobId, 2);
    }
}

#endif

#if FW_VERSION < 201
s32 SdPreviewLoader::CalcDirSize(s32 b, s32 x, s32 c) {
    SdPreviewLoader *self = this;
    s32 r;
    func_0000C9A4((SuStateObj *)(self), 4);
    s32 *t = (s32 *) self->owner->unk24;
    self->unk18 = 0;
    r = func_00012694((const char *) x, 0, 0, t[6] * t[3], 1);
    if (r < 0) {
        func_0000C9A4((SuStateObj *)(self), 0x10);
        return -1;
    }
#if FW_VERSION == 100
    sce_paf_private_printf("DIRSIZE : %d\n", r);
#endif
    self->unk18 = r;
    func_0000C9A4((SuStateObj *)(self), 8);
    return 0;
}

#endif

#if FW_VERSION == 100
extern const u32 D_0002108C[3] = {0, 0, 0};
#endif

#if FW_VERSION < 201
s32 func_0000CD7C(SdPreviewLoader *o, s32 job) {
    s32 *p;
    s32 r;

    if (o == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    p = (s32 *) o->owner->unk24;
#if FW_VERSION >= 103
    r = func_00012694((const char *) o->item, 0, o->jobId, p[6] * p[3], 1);
#else
    r = func_00012694((const char *) o->item, func_0000F518, o->jobId, p[6] * p[3], 1);
#endif
    if (r < 0) {
        return -1;
    }
    o->unk18 = r;
    return 0;
}

void func_0000CDFC(s32 arg0, Class_00022578 *arg1, s32 arg2, s32 arg3) {
    if (arg1 == NULL) {
        return;
    }
    func_0000E554((struct SdMgrE554 *)arg1->owner->jobMgr, (void *) arg2, 3);
    if (arg1->owner->unk51 != 0) {
        func_0000F280(arg1);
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
                    func_0000C9A4((SuStateObj *)(arg1), 8);
                    return;
                }
                if (arg3 == -1) {
                    func_0000F280(arg1);
                }
            }
            func_0000C9A4((SuStateObj *)(arg1), 0x10);
            return;
        }
    }
    if (arg1->unk14 == -1) {
        func_0000F280(arg1);
        return;
    }
    func_0000C9A4((SuStateObj *)(arg1), 0x10);
}

s32 SdPreviewLoader::ClearSlot(s32 unused) {
    void *p;
    s32 t = this->nextIndex;
    if (t == -1) {
        if (this->state != 1) return 0;
    }
    if (t != -1) {
        this->curIndex = t;
        this->nextIndex = -1;
    }
    this->item = func_0000A958(this->owner->table, this->curIndex);
    func_0000C9A4((SuStateObj *)(this), 2);
    p = this->owner->jobMgr;
    this->jobId = Job_Start(0, (M2C_UNK *) func_0000CD7C, this, -1, -1, (M2C_UNK *) func_0000CDFC);
    func_0000E500(p, this->jobId);
    func_0000E554((struct SdMgrE554 *)this->owner->jobMgr, (void *) this->jobId, 2);
    return 1;
}
#endif

#if FW_VERSION < 201
void func_0000CFC4(paf::PhWidget *arg0, s32 arg1, s32 arg2, SdPreviewLoader *arg3) {
    if (arg3 == 0) {
        arg0->KillTimerCB(0x65);
        return;
    }
#if FW_VERSION >= 102
    if (arg3->owner->unk51 != 0) {
        arg0->KillTimerCB(0x65);
        return;
    }
#endif
    if (func_0000BC04((SuStateObj *)(arg3->owner->jobMgr)) != 0) {
        arg0->KillTimerCB(0x65);
        return;
    }
#if FW_VERSION >= 102
    if (arg3->owner->unk53 != 0) {
        arg0->KillTimerCB(0x65);
        return;
    }
#endif
    func_0000F7A0(arg3, 0x65);
    arg0->KillTimerCB(0x65);
}
#endif

#if FW_VERSION < 201
Class_000226B8::Class_000226B8() {
    unk4.Clear();
}

Class_000226B8::~Class_000226B8() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_000111F8(temp_s0);
    func_00011190((SuArrS *)(temp_s0));
}

s32 Sd_FA70::Add(s32 id, const char *str) {
    Sd_FA70 *self = this;
#if FW_VERSION >= 150
    if (id >= 10) {
#else
    if (id >= 9) {
#endif
        return 0;
    }
    for (s32 i = 0; i < self->arr.size(); i++) {
        if (self->arr[i].id == id) {
            return 0;
        }
    }
    Ent16_FA70 e;
    e.id = id;
    ((VStr *)&e.s)->Assign(str);
    self->arr.push_back((Ent16 *)&e);
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* the value stored for `key` (0: none) */
extern "C" s32 func_0000FB1C(SuKeyTable *t, s32 key) {
    for (s32 i = 0; i < t->items.size(); i++) {
        if (t->items[i].key == key) {
            return t->items[i].value;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201

Class_000226A0::Class_000226A0(s32 arg1) {
    this->unk4 = arg1;
    this->Reset();
}

Class_000226A0::~Class_000226A0() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Class_000226A0::Reset() {
    this->unkC = -1;
    this->unk10 = 0;
    this->unk14 = 0;
    this->unk18 = 0;
    this->unk8 = 0;
    this->unk1C = 1;
}
#endif

#if FW_VERSION == 103
void Class_000226A0::Reset() {
    this->unk8 = 0;
    this->unkC = -1;
    this->unk10 = 0;
}
#endif

#if FW_VERSION == 102
void Class_000226A0::Reset() {
    this->unk8 = -1;
    this->unkC = 0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00011274(EntArr *, Ent16 *);
#endif
