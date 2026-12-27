/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION == 100
void SdPreviewLoader::Start(SuPageCtx *p, void *q, s32 idx) {
    SdPreviewLoader *self = this;
    func_0000BD60((SuStateObj *)(self), idx, 1);
    if (func_0000BE2C((SuStateObj *)(self)) != 0) {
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
        func_0000BD58((SuStateObj *)(self), 2);
        w = p->jobMgr;
        self->jobId = Job_Start(0, (void (*)()) func_0000C130, (s32) self, -1, -1, (s32 (*)(s32)) func_0000C1B0);
        func_0000AFC4(w, self->jobId);
        func_0000B084((struct SdMgrB084 *)self->owner->jobMgr, self->jobId, 2);
    }
}

s32 SdPreviewLoader::CalcDirSize(s32 b, s32 x, s32 c) {
    SdPreviewLoader *self = this;
    s32 r;
    func_0000BD58((SuStateObj *)(self), 4);
    s32 *t = (s32 *) self->owner->unk24;
    self->unk18 = 0;
    r = func_0001212C((const char *) x, 0, 0, t[6] * t[3], 1);
    if (r < 0) {
        func_0000BD58((SuStateObj *)(self), 0x10);
        return -1;
    }
    sce_paf_private_printf("DIRSIZE : %d\n", r);
    self->unk18 = r;
    func_0000BD58((SuStateObj *)(self), 8);
    return 0;
}

extern const u32 D_0001FE84[3] = {0, 0, 0};
#endif

#if FW_VERSION < 103
s32 func_0000C130(SdPreviewLoader *o, s32 job) {
    s32 *p;
    s32 r;

    if (o == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    p = (s32 *) o->owner->unk24;
    r = func_0001212C((const char *) o->item, func_0000BF88, o->jobId, p[6] * p[3], 1);
    if (r < 0) {
        return -1;
    }
    o->unk18 = r;
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C130);
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
extern "C" void func_0000C1B0(s32 arg0, SdPreviewLoader *arg1, s32 arg2, s32 arg3) {
    if (arg1 == NULL) {
        return;
    }
    func_0000B084((struct SdMgrB084 *)arg1->owner->jobMgr, arg2, 3);
    if (arg1->owner->unk51 != 0) {
        func_0000BD48((SuStateObj *)(arg1));
        arg1->nextIndex = -1;
        return;
    }
    if (arg0 == 0) {
        paf::PhXmList *w = arg1->owner->list;
        s32 cur = arg1->curIndex;
        s32 sel = w->itemCount != 0 ? w->curIndex : -1;
        if (cur == sel) {
            if (arg1->nextIndex == -1) {
                if (arg3 == 0) {
                    func_0000BD58((SuStateObj *)(arg1), 8);
                    return;
                }
                if (arg3 == -1) {
                    func_0000BD48((SuStateObj *)(arg1));
                }
            }
            func_0000BD58((SuStateObj *)(arg1), 0x10);
            return;
        }
    }
    if (arg1->nextIndex == -1) {
        func_0000BD48((SuStateObj *)(arg1));
        return;
    }
    func_0000BD58((SuStateObj *)(arg1), 0x10);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C2A0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C1B0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C2A0);
#endif

#if FW_VERSION == 100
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
    this->item = func_00009C9C(this->owner->table, this->curIndex);
    func_0000BD58((SuStateObj *)(this), 2);
    p = this->owner->jobMgr;
    this->jobId = Job_Start(0, (void (*)()) func_0000C130, (s32) this, -1, -1, (s32 (*)(s32)) func_0000C1B0);
    func_0000AFC4(p, this->jobId);
    func_0000B084((struct SdMgrB084 *)this->owner->jobMgr, this->jobId, 2);
    return 1;
}

void func_0000C378(paf::PhWidget *arg0, s32 arg1, s32 arg2, SdPreviewLoader *arg3) {
    if (arg3 == 0) {
        arg0->KillTimerCB(0x65);
        return;
    }
    if (func_0000AFB8((SuStateObj *)(arg3->owner->jobMgr)) != 0) {
        arg0->KillTimerCB(0x65);
        return;
    }
    func_0000C2A0(arg3, 0x65);
    arg0->KillTimerCB(0x65);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C378);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C3DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C41C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C378);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C3DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C41C);
#endif

#if FW_VERSION == 100
Class_0001FFD8::Class_0001FFD8() {
    unk4.Clear();
}
#endif

#if FW_VERSION < 150
Class_0001FFD8::~Class_0001FFD8() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_0000E2CC(temp_s0);
    func_0000E264((SuArrS *)(temp_s0));
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000E348(void *, void *);

struct Ent16_C524 {
    s32 id;
    Str_0000053C s;
};

struct Ent16Raw_C524 {
    s32 id;
    u8 pad4[0xC];
};

struct Vec_C524 {
    Ent16Raw_C524 *data;
    s32 count;
    s32 size() const { return count; }
    Ent16Raw_C524 &operator[](s32 i) { return data[i]; }
    void push_back(void *e) { func_0000E348(this, e); }
};

struct Sd_C524 {
    u8 pad0[4];
    Vec_C524 arr;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000C524(struct Sd_C524 *obj, s32 id, const char *str) {
    if (id >= 9) {
        return 0;
    }
    for (s32 i = 0; i < obj->arr.size(); i++) {
        if (obj->arr[i].id == id) {
            return 0;
        }
    }
    Ent16_C524 e;
    e.id = id;
    ((VStr *)&e.s)->Assign(str);
    obj->arr.push_back(&e);
    return 1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C524);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C5D0);

Class_0001FFC8::Class_0001FFC8(s32 arg1) {
    this->unk4 = arg1;
    func_0000C6AC((SuStateObj *)((s32) this));
}

Class_0001FFC8::~Class_0001FFC8() {
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C6AC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C524);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00BFB4", func_0000C5D0);

Class_0001FFC8::Class_0001FFC8(s32 arg1) {
    this->unk4 = arg1;
    func_0000C6AC((SuStateObj *)((s32) this));
}

Class_0001FFC8::~Class_0001FFC8() {
}

s32 func_0000C6AC(SuStateObj *arg0) {
    arg0->unk08 = -1;
    arg0->unk0C = 0;
    return -1;
}
#endif
