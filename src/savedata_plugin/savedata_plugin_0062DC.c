/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

namespace paf {
Str_000020C4 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}

#if FW_VERSION == 100
extern "C" {
    extern s32 D_00021CAC;
    extern s32 D_00021CB0;
    void func_000065FC(s32);
    void _ZN3vsh12BusyIcon_IncEv(void);
    void func_0000E500(void *, s32);
    void func_0000E554(void *, s32, s32);
    void func_0000DB9C(paf::PhWidget *, paf::PhTimer *, s32, void *);
    void func_00006688(s32, void *, s32, u32);
}

extern "C" void func_000062DC(paf::PhWidget *w, s32 a1, u8 *ctx) {
    if (ctx == 0) {
        return;
    }
    func_000065FC(0);
    D_00021CAC = 0;
    D_00021CB0 = 0;
    w->KillTimerCB(0xCA);
    w->SetInterval(0xCA, 16.0f, func_0000DB9C, ctx);
    _ZN3vsh12BusyIcon_IncEv();
    void *obj = *(void **)(ctx + 0x18);
    s32 job = Job_Start(0, (M2C_UNK *)func_00006614, ctx, -1, -1, (M2C_UNK *)func_00006688);
    func_0000E500(obj, job);
    func_0000E554(*(void **)(ctx + 0x18), job, 2);
    (*(paf::PhXmList **)(ctx + 0x38))->BlinkEnd(10.0f);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_000063BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_000064A8);

INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_000064E4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_000064F4);

extern const float D_00020ECC;
extern const float D_00020ED0;
extern "C" void func_00004670(void *pg, void *o, s32 z);
void func_00006504(void *o) {
    void **v;
    void *l;
    s32 idx;
    void *p;
    void *pg;
    func_00010104(3, 0);
    v = M2C_FIELD(o, void ***, 0x1C);
    M2C_FIELD(*v, void (**)(void **), 0x1C)(v);
    func_00010260(M2C_FIELD(o, void **, 0x2C));
    l = M2C_FIELD(o, void **, 0x20);
    idx = -1;
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
    }
    p = func_00012CB4((Class_000227B8Ex *) l, idx);
    func_0000CE64(M2C_FIELD(p, void **, 0x1C));
    func_000111EC(M2C_FIELD(o, s32 *, 0x1C));
    v = M2C_FIELD(o, void ***, 0x1C);
    M2C_FIELD(*v, void (**)(void **, void *), 0x44)(v, &D_00021FAC);
    float t = D_00020ED0;
    ((paf::PhXmList *) M2C_FIELD(o, void **, 0x38))->SetOtherItemAlpha(D_00020ECC, t, t);
    v = M2C_FIELD(o, void ***, 0x1C);
    pg = ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageRoot((const char *) &D_00022088);
    if (__builtin_expect(pg != 0, 0)) {
        func_00004670(pg, o, 0);
    }
    func_00001E10(1);
}
INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00020ECC);
INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00020ED0);

void func_000065FC(s32 arg0) {
    D_00021CA8 = arg0;
}

s32 func_00006608(s32 arg0) {
    return D_00021CA8;
}

#if FW_VERSION == 100
extern "C" s32 func_0000B124(void *self, s32 a, s32 b);
s32 func_00006614(void *self, s32 job) {
    s32 idx;
    Class_000227B8Ex *l;
    void *r;
    if (self == NULL) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    idx = -1;
    l = M2C_FIELD(self, Class_000227B8Ex **, 0x20);
    if (M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x33C);
    }
    r = func_00012CB4(l, idx);
    return func_0000B124(M2C_FIELD(r, void **, 0x1C), M2C_FIELD(self, s32 *, 0x58), 0x800000);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00006614);
#endif

#if FW_VERSION == 100
namespace vsh {
void BusyIcon_Dec();
}

struct VObj6688 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *v24();
};

struct Sub38_6688 {
    u8 pad00[0x330];
    s32 f330;
    u8 pad334[8];
    s32 f33C;
};

struct Ent6688 {
    s32 f00;
    const char *f04;
};

struct Wrap6688 {
    u8 pad00[0x1C];
    Ent6688 *f1C;
};

struct Root6688 {
    u8 pad00[0x1D0];
    s32 f1D0;
};

struct Obj6688 {
    u8 pad00[0x14];
    s32 f14;
    s32 f18;
    VObj6688 *f1C;
    void *f20;
    u8 pad24[8];
    s32 f2C;
    u8 pad30[8];
    Sub38_6688 *f38;
    u8 pad3C[0x15];
    u8 f51;
};

extern M2C_UNK D_000221BC;
extern "C" void func_000097D4(s32, VWStr *, s32);
extern "C" void func_00007B18(s32, void *);

extern "C" void func_00006688(s32 a0, void *p1, s32 a2, u32 code) {
    Obj6688 *self = (Obj6688 *) p1;
    vsh::BusyIcon_Dec();
    if (self == 0) {
        return;
    }
    func_0000E554((void *) self->f18, a2, 3);
    if (self->f51 != 0) {
        return;
    }
    if (a0 != 0) {
        return;
    }
    paf::View *v = self->f1C->v24();
    Root6688 *root = (Root6688 *) v->PageRoot((const char *) &D_000221AC);
    if (root == 0) {
        return;
    }
    if (code != 0) {
        func_0000D850((void *) self->f2C);
        func_00010104(1, 0);
        func_00010104(2, 1);
        func_000065FC(9);
        func_0000B22C(self->f14, 0x80101013, (s32) func_00008494);
    } else {
        func_00010104(3, 1);
        func_000065FC(1);
        s32 sz = 0;
        s32 idx = -1;
        Class_000227B8Ex *l = (Class_000227B8Ex *) self->f20;
        if (self->f38->f330 != 0) {
            idx = self->f38->f33C;
        }
        Ent6688 *e = ((Wrap6688 *) func_00012CB4(l, idx))->f1C;
        func_0000978C(e, &sz, 0);
        Str_000020C4 s;
        s32 unused[4];
        *(u16 **) &s = (u16 *) &PRX_ZERO;
        *((s32 *) &s + 1) = 0;
        paf::View *v2 = self->f1C->v24();
        s32 fmt = scePaf_BB3CBD19((s32) v2, &D_000221BC, -1);
        func_000097D4(fmt, (VWStr *) &s, sz);
        func_0000D7B0(self->f2C, root->f1D0, (s32) &s, 5, (s32) func_00007B18, 5, 0, (s32) self);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00006688);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00007B18);

#if FW_VERSION == 100
s32 func_00007CB4(void *self, s32 job) {
    s32 idx;
    Class_000227B8Ex *l;
    void *r;
    if (self == NULL) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return 0;
    }
    idx = -1;
    l = M2C_FIELD(self, Class_000227B8Ex **, 0x20);
    if (M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x33C);
    }
    r = func_00012CB4(l, idx);
    return func_00009680(M2C_FIELD(r, void **, 0x1C));
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00007CB4);
#endif

#if FW_VERSION == 100
namespace vsh {
void BusyIcon_Dec();
}

struct VObj6A64 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *v24();
};

struct Obj6A64 {
    u8 pad00[0x14];
    s32 f14;
    s32 f18;
    VObj6A64 *f1C;
    u8 pad20[0xC];
    s32 f2C;
    u8 pad30[0x21];
    u8 f51;
};

extern "C" void func_00006A64(s32 a0, Obj6A64 *self, s32 a2, u32 code) {
    vsh::BusyIcon_Dec();
    if (self == 0) {
        return;
    }
    func_0000D850(self->f2C);
    D_00021CB0 = 0;
    func_0000E554(self->f18, a2, 3);
    if (self->f51 != 0) {
        return;
    }
    if (a0 != 0) {
        return;
    }
    if (code == 0) {
        paf::View *v = self->f1C->v24();
        void *root = v->PageRoot((const char *) &D_000221AC);
        if (root != 0) {
            func_00008E98((s32) root, (s32) self);
        }
    } else if (code == 0x80101010) {
        func_00010104(1, 0);
        func_0000B22C(self->f14, 0x80101010, (s32) func_00009A60);
    } else {
        func_00010104(1, 0);
        func_0000B22C(self->f14, 0x80101013, (s32) func_00008494);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00006A64);
#endif

#if FW_VERSION == 100
struct Sub38_6B8C {
    u8 pad00[0x330];
    s32 f330;
    u8 pad334[8];
    s32 f33C;
};

struct Sub20_50_6B8C {
    u8 pad00[0x18];
    s32 f18;
};

struct Sub20_6B8C {
    u8 pad00[0x50];
    Sub20_50_6B8C *f50;
};

struct Sub24_6B8C {
    u8 pad00[0x1C];
    u8 f1C;
};

struct Obj6B8C {
    u8 pad00[0x20];
    Sub20_6B8C *f20;
    Sub24_6B8C *f24;
    u8 pad28[0x10];
    Sub38_6B8C *f38;
};

struct Ent6B8C {
    s32 f00;
    const char *f04;
};

struct Wrap6B8C {
    u8 pad00[0x1C];
    Ent6B8C *f1C;
};

extern "C" void func_0001130C(void *, const char *);

extern "C" s32 func_00006B8C(Obj6B8C *self, s32 job) {
    if (self == 0) {
        return -1;
    }
    Class_000227B8Ex *l = (Class_000227B8Ex *) self->f20;
    s32 idx = -1;
    if (self->f38->f330 != 0) {
        idx = self->f38->f33C;
    }
    Ent6B8C *e = ((Wrap6B8C *) func_00012CB4(l, idx))->f1C;
    if ((self->f24->f1C & 1) != 0) {
        return 0x80105005;
    }
    if (Job_isCanceled(job)) {
        return -1;
    }
    s32 a, b;
    func_0000978C(e, &a, &b);
    if (b == 1) {
        if (D_00021CAC == 0) {
            return 0x80101011;
        }
        const char *path = e->f04;
        Str_00011150 s;
        func_0001130C(&s, path);
        if (func_0000AA28((void *) e->f04) != 0) {
            return 0x80102102;
        }
        if (func_00009B04(self->f24, self->f20->f50->f18) == 0) {
            return 0x80105002;
        }
    }
    return func_000096D8(e);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00006B8C);
#endif

extern "C" s32 func_00006CD4(void *self, s32 job) {
    s32 idx;
    Class_000227B8Ex *l;
    void *r;
    if (self == NULL) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(self, u8 **, 0x24), u8 *, 0x1C) & 1) {
        return 0x80105005;
    }
    idx = -1;
    l = M2C_FIELD(self, Class_000227B8Ex **, 0x20);
    if (M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(self, void **, 0x38), s32 *, 0x33C);
    }
    r = func_00012CB4(l, idx);
    return func_000096D8(M2C_FIELD(r, void **, 0x1C));
}

#if FW_VERSION == 100
namespace vsh { void BusyIcon_Dec(); void BusyIcon_Inc(); }
extern M2C_UNK D_00020DB4;
extern M2C_UNK D_0002221C;
extern M2C_UNK D_0002223C;
extern M2C_UNK D_00022200;
extern M2C_UNK D_00022254;
extern "C" void func_000076E0(s32, s32);
extern "C" void func_00007798(s32, void *);
extern "C" void func_000080E0(void *);
extern "C" void func_000081E4(void *, s32);
extern "C" void func_00008494(void *);
extern "C" void func_00008AC8(s32, void *);
extern "C" void func_00008C2C(void *, void *);
extern "C" s32 func_00008DC4(s32, s32);
extern "C" void func_00009868(s32 arg0, VWStr *arg1, s32 arg2, s32 arg3);
extern "C" void func_00009A08(void *);
extern "C" void func_00009AB8(void *);
extern "C" s32 func_0000CE64(void *);
extern "C" s32 func_0000CE9C(void *);
extern "C" void func_0000E500(void *, s32);

struct Sub24_72F0 {
    u8 pad0[4];
    u8 unk4;
};
struct Sub38_72F0 {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[8];
    s32 unk33C;
};
struct Sub1C_72F0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual paf::View *GetView();
};
struct Obj72F0 {
    u8 pad0[0x14];
    void *unk14;
    void *unk18;
    Sub1C_72F0 *unk1C;
    Class_000227B8Ex *unk20;
    Sub24_72F0 *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[8];
    Sub38_72F0 *unk38;
    u8 pad3C[0x15];
    u8 unk51;
};

extern "C" void func_00006D58(s32 cancelled, Obj72F0 *self, s32 job, u32 err) {
    vsh::BusyIcon_Dec();
    if (self == 0) {
        return;
    }
    D_00021CB0 = 0;
    func_0000D850(self->unk2C);
    func_0000E554(self->unk18, job, 3);
    if (self->unk51 != 0) {
        return;
    }
    if (cancelled != 0) {
        return;
    }
    paf::PhWidget *root = (paf::PhWidget *)self->unk1C->GetView()->PageRoot((const char *)&D_000221AC);
    if (root == 0) {
        return;
    }
    struct { VWStr s; s32 pad[6]; } sp;
    if (err == 0) {
        Class_000227B8Ex *l = self->unk20;
        s32 idx = -1;
        if (self->unk38->unk330 != 0) {
            idx = self->unk38->unk33C;
        }
        void *item = func_00012CB4(l, idx);
        void *data = M2C_FIELD(item, void **, 0x1C);
        if (func_0000CE9C(data) != 0) {
            func_00010104(2, 1);
            func_000065FC(0x12);
            func_0000CE64(data);
            const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)self->unk1C->GetView(), &D_00020DB4, -1);
            sp.s.buf = (u16 *)&PRX_ZERO;
            sp.s.len = 0;
            sp.s.Assign(txt);
            func_0000D7B0(self->unk2C, (s32)root->unk1D0, (s32)&sp, 2, (s32)func_00008C2C, 5, 0, (s32)self);
            ((Str_000020C4 *)&sp)->~Str_000020C4();
        } else {
            func_00008DC4((s32)root, (s32)self);
        }
        return;
    }
    switch (err) {
    case 0x80102102: {
        func_00010104(3, 1);
        func_000065FC(6);
        const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)self->unk1C->GetView(), &D_0002221C, -1);
        sp.s.buf = (u16 *)&PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign(txt);
        func_0000D7B0(self->unk2C, (s32)root->unk1D0, (s32)&sp, 0, (s32)func_00008AC8, 2, 1, (s32)self);
        ((Str_000020C4 *)&sp)->~Str_000020C4();
        break;
    }
    case 0x80101011:
        func_00010104(1, 0);
        func_000065FC(3);
        func_0000B22C(self->unk14, 0x80101011, (s32)func_00009AB8);
        break;
    case 0x80105002:
        func_00010104(1, 0);
        func_000065FC(0x13);
        func_0000B22C(self->unk14, 0x80105002, (s32)func_000086E8);
        break;
    case 0x80105005:
        func_00010104(1, 0);
        func_000065FC(0x13);
        func_0000B22C(self->unk14, 0x80105005, (s32)func_00009B10);
        break;
    default:
        func_00010104(1, 0);
        func_000065FC(0x13);
        func_0000B22C(self->unk14, 0x80101013, (s32)func_00008494);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00006D58);
#endif

#if FW_VERSION == 100

extern "C" void func_00007050(s32 arg0, Obj72F0 *arg1) {
    if (arg1 == 0) {
        return;
    }
    func_00010260(arg1->unk2C);
    paf::PhWidget *root = (paf::PhWidget *)arg1->unk1C->GetView()->PageRoot((const char *)&D_000221AC);
    if (root == 0) {
        return;
    }
    func_0000D850(arg1->unk2C);
    Class_000227B8Ex *l = arg1->unk20;
    s32 idx = -1;
    if (arg1->unk38->unk330 != 0) {
        idx = arg1->unk38->unk33C;
    }
    void *item = func_00012CB4(l, idx);
    s32 sp20, sp24;
    func_0000978C(M2C_FIELD(item, void **, 0x1C), &sp20, &sp24);
    struct { VWStr s; s32 pad[6]; } sp;
    if (arg0 == 0) {
        if (((s32 (*)(void))func_00006608)() != 3) {
            return;
        }
        if (arg1->unk24->unk4 == 0) {
            func_00010104(1, 0);
            func_0000B22C(arg1->unk14, 0x80101015, (s32)func_00009A08);
            return;
        }
        func_00010104(1, 0);
        func_000065FC(4);
        sp.s.buf = (u16 *)&PRX_ZERO;
        sp.s.len = 0;
        const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)arg1->unk1C->GetView(), &D_0002223C, -1);
        func_00009868((s32)txt, &sp.s, sp24, sp20);
        func_0000D7B0(arg1->unk2C, (s32)root->unk1D0, (s32)&sp, 2, (s32)func_00007798, 2, 0, (s32)arg1);
        vsh::BusyIcon_Inc();
        void *obj18 = arg1->unk18;
        s32 job = Job_Start(0, (s32 *)func_00006B8C, arg1, -1, -1, (s32 *)func_00006D58);
        func_0000E500(obj18, job);
        func_0000E554(arg1->unk18, job, 2);
        ((Str_000020C4 *)&sp)->~Str_000020C4();
    } else if (sp24 == 1) {
        if (arg1->unk24->unk4 == 0) {
            func_000081E4(arg1, 0);
        } else {
            ((void (*)(void *, s32))func_000080E0)(arg1, 0);
        }
    } else {
        func_00010104(3, 0);
        func_000065FC(0xF);
        paf::PhWidget *w = root->unk1D0;
        s32 d2c = arg1->unk2C;
        const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)arg1->unk1C->GetView(), &D_00022254, -1);
        sp.s.buf = (u16 *)&PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign(txt);
        func_0000D7B0(d2c, (s32)w, (s32)&sp, 0, (s32)func_00007900, 2, 1, (s32)arg1);
        ((Str_000020C4 *)&sp)->~Str_000020C4();
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00007050);
#endif

#if FW_VERSION == 100

extern "C" void func_000072F0(s32 arg0, Obj72F0 *arg1) {
    if (arg1 == 0) {
        return;
    }
    func_00010260(arg1->unk2C);
    paf::PhWidget *root = (paf::PhWidget *)arg1->unk1C->GetView()->PageRoot((const char *)&D_000221AC);
    struct { VWStr s; s32 pad[6]; } sp;
    if (arg0 == 0) {
        if (((s32 (*)(void))func_00006608)() != 5) {
            return;
        }
        if (arg1->unk24->unk4 == 0) {
            func_00010104(1, 0);
            func_0000B22C(arg1->unk14, 0x80101014, (s32)func_000099B0);
            return;
        }
        func_00010104(2, 1);
        func_000065FC(2);
        s32 sp20, sp24;
        sp.s.len = 0;
        sp.s.buf = (u16 *)&PRX_ZERO;
        s32 idx = -1;
        Class_000227B8Ex *l = arg1->unk20;
        if (arg1->unk38->unk330 != 0) {
            idx = arg1->unk38->unk33C;
        }
        void *item = func_00012CB4(l, idx);
        func_0000978C(M2C_FIELD(item, void **, 0x1C), &sp20, &sp24);
        func_00010104(1, 0);
        vsh::BusyIcon_Inc();
        const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)arg1->unk1C->GetView(), &D_00022200, -1);
        func_00009868((s32)txt, &sp.s, sp24, sp20);
        func_0000D7B0(arg1->unk2C, (s32)root->unk1D0, (s32)&sp, 2, (s32)func_000076E0, 2, 0, (s32)arg1);
        void *obj18 = arg1->unk18;
        func_0000E500(obj18, Job_Start(0, (s32 *)func_00007CB4, arg1, -1, -1, (s32 *)func_00006A64));
        ((Str_000020C4 *)&sp)->~Str_000020C4();
    } else {
        func_00010104(3, 1);
        func_000065FC(0xF);
        paf::PhWidget *w = root->unk1D0;
        s32 d2c = arg1->unk2C;
        const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)arg1->unk1C->GetView(), &D_00022254, -1);
        sp.s.buf = (u16 *)&PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign(txt);
        func_0000D7B0(d2c, (s32)w, (s32)&sp, 0, (s32)func_00007900, 2, 1, (s32)arg1);
        ((Str_000020C4 *)&sp)->~Str_000020C4();
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_000072F0);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00008AC8);

#if FW_VERSION == 100
struct Sub38_76E0 {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[8];
    s32 unk33C;
};

struct SubRet76E0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Sub20_76E0 {
    SubRet76E0 *GetItem(s32 idx) {
        return (SubRet76E0 *)func_00012CB4((Class_000227B8Ex *)this, idx);
    }
};

struct Obj76E0 {
    u8 pad0[0x18];
    void *unk18;
    s32 unk1C;
    Sub20_76E0 *unk20;
    u8 pad24[0x14];
    Sub38_76E0 *unk38;
};

extern "C" void func_000080E0(void *);

extern "C" void func_000076E0(s32, s32 a1_) {
    Obj76E0 *a1 = (Obj76E0 *)a1_;
    if (a1 == 0) {
        return;
    }
    if (D_00021CB0 != 0) {
        Job_Cancel(0, D_00021CB0);
    }
    SubRet76E0 *s = a1->unk20->GetItem((a1->unk38->unk330 != 0) ? a1->unk38->unk33C : -1);
    s32 sp0, sp4;
    func_0000978C(s->unk1C, (s32)&sp0, (s32)&sp4);
    if (sp4 == 1) {
        func_0000BDF0(a1->unk18, (void (*)(void *, void *))func_000080E0, a1, 0);
    } else {
        func_0000BDF0(a1->unk18, (void (*)(void *, void *))&func_000077F8, a1, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_000076E0);
#endif

void func_00007798(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        if (D_00021CB0 == 0) {

        } else {
            Job_Cancel(0, D_00021CB0);
        }
        func_0000BDF0(M2C_FIELD(arg1, s32 *, 0x18), (s32) &func_000077F8, (s32) arg1, 0);
    }
}

#if FW_VERSION == 100
extern M2C_UNK D_00022254;
void func_000077F8(void *arg0) {
    if (arg0 != NULL) {
        func_00010104(3, 1);
        func_000065FC(0xF);
        void **v1c = M2C_FIELD(arg0, void ***, 0x1C);
        paf::View *view = (paf::View *)M2C_FIELD(*v1c, void *(**)(void **), 0x24)(v1c);
        void *root = view->PageRoot((const char *)&D_000221AC);
        s32 w = M2C_FIELD(root, s32 *, 0x1D0);
        s32 d2c = M2C_FIELD(arg0, s32 *, 0x2C);
        v1c = M2C_FIELD(arg0, void ***, 0x1C);
        s32 txt = scePaf_BB3CBD19(M2C_FIELD(*v1c, s32 (**)(void **), 0x24)(v1c), &D_00022254, -1);
        struct { VWStr s; s32 pad[6]; } sp;
        sp.s.buf = (u16 *)&PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign((const u16 *)txt);
        func_0000D7B0(d2c, w, (s32)&sp, 0, (s32)&func_00007900, 2, 1, (s32)arg0);
        ((Str_000020C4 *)&sp)->~Str_000020C4();
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_000077F8);
#endif

void func_00008C2C(void *arg0, void *arg1) {
    func_000081E4(arg1, 0);
}

void func_00007900(s32 arg0, void *arg1) {
    void **temp_a0;
    void *temp_v0;

    if ((arg1 != NULL) && (func_00010260(M2C_FIELD(arg1, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg1, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_000221AC))), (temp_v0 != NULL))) {
        if (arg0 == 0) {
            func_00007984(temp_v0, arg1);
        } else {
            func_00008DC4((s32) temp_v0, (s32) arg1);
        }
    }
}

void func_00007984(void *arg0, void *arg1) {
    void **temp_a0;

    func_00010104(3, 1);
    func_000065FC(3);
    temp_a0 = M2C_FIELD(arg1, void ***, 0x1C);
    Str_000020C4 sp10 = paf::FormatString((const wchar_t *) (scePaf_BB3CBD19(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0), &D_00022270, -1)), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0000D7B0(M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x1D0), (s32) &sp10, 5, (s32) &func_00007C24, 5, 0, (s32) arg1);
}

#if FW_VERSION == 100
#if FW_VERSION != 100
extern "C" void func_000072F0(void);
#endif
struct M133S { VWStr s; s32 pad[6]; };
extern s32 D_00022294;
extern "C" void func_00009868(s32 arg0, VWStr *arg1, s32 arg2, s32 arg3);
s32 func_00008DC4(s32 arg0, s32 arg1) {
    M133S sp;
    s32 w;
    s32 h;
    void **temp_a0;
    void *p;
    s32 idx;
    void *l;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    func_00010104(3, 1);
    func_000065FC(5);
    l = M2C_FIELD((void *) arg1, void **, 0x20);
    idx = -1;
    if (M2C_FIELD(M2C_FIELD((void *) arg1, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD((void *) arg1, void **, 0x38), s32 *, 0x33C);
    }
    p = func_00012CB4((Class_000227B8Ex *) l, idx);
    func_0000978C(M2C_FIELD(p, void **, 0x1C), &w, &h);
    temp_a0 = M2C_FIELD((void *) arg1, void ***, 0x1C);
    func_00009868(scePaf_BB3CBD19(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0), &D_00022294, -1), &sp.s, h, w);
    func_0000D7B0(M2C_FIELD((void *) arg1, s32 *, 0x2C), M2C_FIELD((void *) arg0, s32 *, 0x1D0), (s32) &sp, 5, (s32) &func_000072F0, 5, 0, arg1);
    ((Str_000020C4 *) &sp)->~Str_000020C4();
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00008DC4);
#endif

#if FW_VERSION == 100
#if FW_VERSION != 100
extern "C" void func_00007050(void);
#endif
extern s32 D_000222B4;
s32 func_00008E98(s32 arg0, s32 arg1) {
    M133S sp;
    s32 w;
    s32 h;
    void **temp_a0;
    void *p;
    s32 idx;
    void *l;
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    func_00010104(3, 1);
    func_000065FC(3);
    l = M2C_FIELD((void *) arg1, void **, 0x20);
    idx = -1;
    if (M2C_FIELD(M2C_FIELD((void *) arg1, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD((void *) arg1, void **, 0x38), s32 *, 0x33C);
    }
    p = func_00012CB4((Class_000227B8Ex *) l, idx);
    func_0000978C(M2C_FIELD(p, void **, 0x1C), &w, &h);
    temp_a0 = M2C_FIELD((void *) arg1, void ***, 0x1C);
    func_00009868(scePaf_BB3CBD19(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0), &D_000222B4, -1), &sp.s, h, w);
    func_0000D7B0(M2C_FIELD((void *) arg1, s32 *, 0x2C), M2C_FIELD((void *) arg0, s32 *, 0x1D0), (s32) &sp, 5, (s32) &func_00007050, 5, 0, arg1);
    ((Str_000020C4 *) &sp)->~Str_000020C4();
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00008E98);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00007C24);

extern "C" void *func_00012D18(void *);
extern "C" s32 func_00007E9C(void *arg0, s32 arg1) {
    if (arg0 == NULL) return -1;
    if (Job_isCanceled(arg1) != 0) return -1;
    void *t = func_00012D18(M2C_FIELD(arg0, void **, 0x20));
    if (t == 0) return -1;
    if (Job_isCanceled(arg1) != 0) return -1;
    s32 u = M2C_FIELD(t, s32 *, 0x1C);
    if (__builtin_expect(u != 0, 1)) {
        func_000098B8((void *) u);
    }
    return 0;
}

#if FW_VERSION == 100
struct Root92F0 {
    u8 pad00[0x1D0];
    s32 f1D0;
};

extern M2C_UNK D_000222F4;

extern "C" void func_000092F0(s32 a0, Obj6A64 *self, s32 a2, u32 code) {
    vsh::BusyIcon_Dec();
    if (self == 0) {
        return;
    }
    func_00010104(2, 1);
    func_0000D850(self->f2C);
    func_0000E554(self->f18, a2, 3);
    if (self->f51 != 0) {
        return;
    }
    if (a0 != 0) {
        return;
    }
    paf::View *v = self->f1C->v24();
    Root92F0 *root = (Root92F0 *) v->PageRoot((const char *) &D_000221AC);
    if (root == 0) {
        return;
    }
    if (code == 0) {
        func_000065FC(5);
        s32 dlg = self->f2C;
        s32 parent = root->f1D0;
        paf::View *v2 = self->f1C->v24();
        const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) v2, &D_000222F4, -1);
        Str_000020C4 s;
        s32 unused[4];
        *(u16 **) &s = (u16 *) &PRX_ZERO;
        *((s32 *) &s + 1) = 0;
        ((VWStr *) &s)->Assign(msg);
        func_0000D7B0(dlg, parent, (s32) &s, 2, (s32) func_00009438, 2, 0, (s32) self);
    } else {
        func_00010104(1, 0);
        func_0000B22C(self->f14, 0x80101013, (s32) func_00008494);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_000092F0);
#endif

#if FW_VERSION == 100
void func_00009438(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        func_00010104(2, 1);
        func_00010260(M2C_FIELD(arg1, void **, 0x2C));
        func_000081E4(arg1, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062DC", func_00009438);
#endif

extern const float D_00020ED4;
extern const float D_00020ED8;
extern "C" void func_000080E0(void *o) {
    void **v;
    void *l;
    s32 idx;
    void *p;
    void *pg;
    func_00010104(3, 0);
    if (o == 0) return;
    l = M2C_FIELD(o, void **, 0x20);
    idx = -1;
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
    }
    p = func_00012CB4((Class_000227B8Ex *) l, idx);
    func_0000CE64(M2C_FIELD(p, void **, 0x1C));
    v = M2C_FIELD(o, void ***, 0x1C);
    M2C_FIELD(*v, void (**)(void **), 0x1C)(v);
    func_000111EC(M2C_FIELD(o, s32 *, 0x1C));
    v = M2C_FIELD(o, void ***, 0x1C);
    ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageActivate((const char *) &D_00021FAC);
    ((paf::PhXmList *) M2C_FIELD(o, void **, 0x38))->SetOtherItemAlpha(D_00020ED4, D_00020ED8, D_00020ED8);
    v = M2C_FIELD(o, void ***, 0x1C);
    pg = ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageRoot((const char *) &D_00022088);
    if (__builtin_expect(pg != 0, 0)) {
        func_00004670(pg, o, 0);
    }
    func_00001E10(1);
}
INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00020ED4);
INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00020ED8);

void func_000081E4(void *arg0, s32 arg1) {
    s32 temp_v0;
    void **temp_a0;
    void **temp_a0_2;
    void **temp_s0;

    func_00010104(3, 0);
    if (arg0 != NULL) {
        func_00010260(M2C_FIELD(arg0, s32 *, 0x2C));
        temp_a0 = M2C_FIELD(arg0, void ***, 0x1C);
        temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_000221AC)));
        if (temp_v0 == 0) {

        } else {
            func_0000E180((paf::PhWidget *) temp_v0, arg0, 0);
            temp_a0_2 = M2C_FIELD(arg0, void ***, 0x1C);
            M2C_FIELD(*temp_a0_2, M2C_UNK (**)(void **), 0x1C)(temp_a0_2);
            temp_s0 = M2C_FIELD(arg0, void ***, 0x1C);
            func_00011224(temp_s0, M2C_FIELD(*temp_s0, s32 (**)(void **), 0x24)(temp_s0), (s32) &D_00021FAC, (s32) &D_00022088);
            func_00000F20((s32) arg0);
            func_00001E10(1);
        }
    }
}

extern "C" s32 sce_paf_private_swprintf(void *, s32, const void *, ...);
extern "C" void func_000097D4(s32 arg0, VWStr *arg1, s32 arg2) {
    u16 sp10[8];
    sce_paf_private_swprintf(sp10, 4, D_00022348, arg2);
    Str_000020C4 sp20 = paf::FormatString((const wchar_t *) arg0, (const wchar_t *) sp10, 0, 0, 0, 0, 0, 0, 0, 0);
    *arg1 = *(VWStr *) &sp20;
}

extern "C" s32 sce_paf_private_swprintf(void *, s32, const void *, ...);
extern "C" void func_00009868(s32 arg0, VWStr *arg1, s32 arg2, s32 arg3) {
    u16 sp10[8];
    u16 sp20[8];
    sce_paf_private_swprintf(sp10, 4, D_00022348, arg2);
    sce_paf_private_swprintf(sp20, 4, D_00022348, arg3);
    Str_000020C4 sp30 = paf::FormatString((const wchar_t *) arg0, (const wchar_t *) sp10, (const wchar_t *) sp20, 0, 0, 0, 0, 0, 0, 0);
    *arg1 = *(VWStr *) &sp30;
}

Str_00011150::~Str_00011150() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_00008448(void *arg0) {
    if (arg0 != NULL) {
        func_00006504(arg0);
        func_0000283C(arg0, 0x80101003);
        func_00000B18(arg0, 0x80101003);
    }
}

void func_00008494(void *arg0) {
    if (arg0 != NULL) {
        func_00010260(M2C_FIELD(arg0, void **, 0x2C));
        func_00001ED0(arg0, 0);
    }
}

void func_000099B0(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg0, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}

void func_00009A08(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg0, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

void func_00009A60(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg0, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}

void func_00009AB8(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg0, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

void func_00009B10(void *arg0) __asm__("func_00009B10");
void func_00009B10(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg0, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

void func_000086E8(void) {
    func_00009B10();
}

void func_00009BA0(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260(M2C_FIELD(arg0, s32 *, 0x2C)), temp_a0 = M2C_FIELD(arg0, void ***, 0x1C), temp_v0 = ((M2C_UNK) ((paf::View *) (M2C_FIELD(*temp_a0, void *(**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00007984(temp_v0, (s32) arg0);
    }
}

void func_00008770(void *arg0) {
    func_00009BA0(arg0);
}

void func_0000878C(void *arg0) {
    func_00009BA0(arg0);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062DC", D_00022378);

void func_00009CC8(s32 arg0, s32 arg1, void *arg2) {
    static const char str1[] = "ope_title_name";
    static const char str2[] = "ope_size";
    static const char str3[] = "ope_makedate";
    func_0000FA70(M2C_FIELD(arg2, void **, 0x30), 5, str1);
    func_0000FA70(M2C_FIELD(arg2, void **, 0x30), 6, str2);
    func_0000FA70(M2C_FIELD(arg2, void **, 0x30), 7, str3);
}
#endif
