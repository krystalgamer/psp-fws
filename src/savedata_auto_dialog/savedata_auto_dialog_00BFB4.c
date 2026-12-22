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
void func_0000BFB4(void *self, void *p, void *q, s32 idx) {
    func_0000BD60(self, idx, 1);
    if (func_0000BE2C(self) != 0) {
        sce_paf_private_printf("ignore job.\n");
        return;
    }
    if (p == 0) {
        return;
    }
    if (q != 0) {
        void *w;
        M2C_FIELD(self, void **, 4) = p;
        M2C_FIELD(self, void **, 0x1C) = q;
        func_0000BD58(self, 2);
        w = (void *) M2C_FIELD(p, s32 *, 0x18);
        M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (void (*)()) func_0000C130, (s32) self, -1, -1, (s32 (*)(s32)) func_0000C1B0);
        func_0000AFC4(w, M2C_FIELD(self, s32 *, 0xC));
        func_0000B084((void *) (s32)((SuPageCtx *)((SdPreviewLoader *)self)->owner)->jobMgr, M2C_FIELD(self, s32 *, 0xC), 2);
    }
}

s32 func_0000C088(void *self, s32 b, s32 x, s32 c) {
    s32 r;
    func_0000BD58(self, 4);
    s32 *t = M2C_FIELD(M2C_FIELD(self, void **, 4), s32 **, 0x24);
    M2C_FIELD(self, s32 *, 0x18) = 0;
    r = func_0001212C((const char *) x, 0, 0, t[6] * t[3], 1);
    if (r < 0) {
        func_0000BD58(self, 0x10);
        return -1;
    }
    sce_paf_private_printf("DIRSIZE : %d\n", r);
    M2C_FIELD(self, s32 *, 0x18) = r;
    func_0000BD58(self, 8);
    return 0;
}

extern const u32 D_0001FE84[3] = {0, 0, 0};

s32 func_0000C130(void *o, s32 job) {
    void *p;
    s32 r;

    if (o == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    p = M2C_FIELD(M2C_FIELD(o, void **, 4), void **, 0x24);
    r = func_0001212C(M2C_FIELD(o, const char **, 0x1C), func_0000BF88, M2C_FIELD(o, s32 *, 0xC), M2C_FIELD(p, s32 *, 0x18) * M2C_FIELD(p, s32 *, 0xC), 1);
    if (r < 0) {
        return -1;
    }
    M2C_FIELD(o, s32 *, 0x18) = r;
    return 0;
}

void func_0000C1B0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (arg1 == NULL) {
        return;
    }
    func_0000B084(((SuPageCtx *)((SdPreviewLoader *)arg1)->owner)->jobMgr, arg2, 3);
    if (((SuPageCtx *)(M2C_FIELD(arg1, void **, 4)))->unk51 != 0) {
        func_0000BD48(arg1);
        M2C_FIELD(arg1, s32 *, 0x14) = -1;
        return;
    }
    if (arg0 == 0) {
        void *w = M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 0x38);
        s32 cur = M2C_FIELD(arg1, s32 *, 0x10);
        s32 sel = ((paf::PhXmList *)w)->itemCount != 0 ? ((paf::PhXmList *)w)->curIndex : -1;
        if (cur == sel) {
            if (M2C_FIELD(arg1, s32 *, 0x14) == -1) {
                if (arg3 == 0) {
                    func_0000BD58(arg1, 8);
                    return;
                }
                if (arg3 == -1) {
                    func_0000BD48(arg1);
                }
            }
            func_0000BD58(arg1, 0x10);
            return;
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0x14) == -1) {
        func_0000BD48(arg1);
        return;
    }
    func_0000BD58(arg1, 0x10);
}

s32 func_0000C2A0(void *self, s32 unused) {
    void *p;
    s32 t = M2C_FIELD(self, s32 *, 0x14);
    if (t == -1) {
        if (M2C_FIELD(self, s32 *, 8) != 1) return 0;
    }
    if (t != -1) {
        M2C_FIELD(self, s32 *, 0x10) = t;
        M2C_FIELD(self, s32 *, 0x14) = -1;
    }
    M2C_FIELD(self, void **, 0x1C) = func_00009C9C(M2C_FIELD(M2C_FIELD(self, void **, 4), SuTable10 **, 0x28), M2C_FIELD(self, s32 *, 0x10));
    func_0000BD58(self, 2);
    p = ((SuPageCtx *)((SdPreviewLoader *)self)->owner)->jobMgr;
    M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (void (*)()) func_0000C130, (s32) self, -1, -1, (s32 (*)(s32)) func_0000C1B0);
    func_0000AFC4(p, M2C_FIELD(self, s32 *, 0xC));
    func_0000B084(((SuPageCtx *)((SdPreviewLoader *)self)->owner)->jobMgr, M2C_FIELD(self, s32 *, 0xC), 2);
    return 1;
}

void func_0000C378(s32 arg0, s32 arg1, s32 arg2, void *arg3)
{
    if (arg3 == 0) {
        ((paf::PhWidget *) arg0)->KillTimerCB(0x65);
        return;
    }
    if (func_0000AFB8(((SuPageCtx *)((SdPreviewLoader *)arg3)->owner)->jobMgr) != 0) {
        ((paf::PhWidget *) arg0)->KillTimerCB(0x65);
        return;
    }
    func_0000C2A0(arg3, 0x65);
    ((paf::PhWidget *) arg0)->KillTimerCB(0x65);
}

Class_0001FFD8::Class_0001FFD8() {
    unk4.Clear();
}

Class_0001FFD8::~Class_0001FFD8() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_0000E2CC(temp_s0);
    func_0000E264(temp_s0);
}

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

extern "C" s32 func_0000C524(s32 self_, s32 id, s32 str_) {
    Sd_C524 *self = (Sd_C524 *)self_;
    const char *str = (const char *)str_;
    if (id >= 9) {
        return 0;
    }
    for (s32 i = 0; i < self->arr.size(); i++) {
        if (self->arr[i].id == id) {
            return 0;
        }
    }
    Ent16_C524 e;
    e.id = id;
    ((VStr *)&e.s)->Assign(str);
    self->arr.push_back(&e);
    return 1;
}
#endif
