/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000008C0(void *arg0) __attribute__((pure));
extern "C" void _ZN3paf8PhXmList7FocusInEf(void *, float);
extern "C" void _ZN3paf8PhXmList10BlinkStartEf(void *, float);

struct Su0EA4 {
    u8 pad0[0x14];
    void *unk14;
    void *unk18;
    u8 pad1C[0x35];
    u8 unk51;
    u8 pad52[6];
    s32 unk58;
};

struct XmL2738 : paf::PhWidget {
    void FocusIn(float t) { _ZN3paf8PhXmList7FocusInEf(this, t); }
    void BlinkStart(float t) { _ZN3paf8PhXmList10BlinkStartEf(this, t); }
};


#if FW_VERSION < 250
#if FW_VERSION == 100
void func_000038C8(s32 a0, void *arg1) {
    void **o;
    s32 page;
    s32 st;

    if (arg1 == NULL) {
        return;
    }
    func_0000C860(M2C_FIELD(arg1, void **, 0x2C));
    o = M2C_FIELD(arg1, void ***, 0x1C);
    page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot((const char *) &D_0002458C);
    if (page == 0) {
        return;
    }
    st = func_000008C0(arg1);
    if (st < 2) {
        return;
    }
    switch (st) {
    case 2:
    case 3:
    case 4:
    case 5:
        func_0000A290(page);
        func_000142C4(2, 0);
        vsh::Infobar_Close();
        func_00001438(arg1, 0);
        break;
    case 6:
    case 7:
        func_00013DD0(M2C_FIELD(arg1, s32 *, 0x2C), page);
        func_000142C4(3, 1);
        func_000039A8((s32) arg1);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000038C8);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003CCC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003E04);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern const float D_0001F5D4;
extern const float D_0001F5D8;
struct Sd39A8 {
    u8 pad[0x14];
    void *unk14;
    u8 pad18[8];
    u8 *unk20;
    u8 pad24[4];
    void *unk28;
    u8 *unk2C;
    u8 pad30[8];
    XmL2738 *unk38;
    u8 pad3C[0x1C];
    s32 unk58;
};

void func_000039A8(s32 a) {
    Sd39A8 *o = (Sd39A8 *) a;
    func_0000C860(o->unk2C);
    if (func_00008F10(o->unk28) == 0) {
        func_000142C4(1, 0);
        void *h = o->unk14;
        o->unk58 = 7;
        func_0000A190(h, 0x80102101, (s32) func_00001438);
        return;
    }
    float f = D_0001F5D4;
    float g = D_0001F5D8;
    o->unk38->ShowFade(f, 1, 0);
    ((paf::PhXmList *) o->unk38)->SetOtherItemAlpha(g, f, 0.0f);
    o->unk38->FocusIn(0.0f);
    o->unk38->SetFocus((paf::PhEvent *) 0, false);
    o->unk38->BlinkStart(0.0f);
    u8 *w5 = o->unk20;
    o->unk2C[0x10] = 1;
    M2C_FIELD(w5, s32 *, 0x54) = -1;
    func_00008210(w5);
    o->unk58 = 4;
}

extern const float D_0001F5D4 = 200.0f;
extern const float D_0001F5D8 = 1.0f;
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000039A8);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004070);
#endif

#if FW_VERSION == 100
void func_00003AA0(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if (arg0 != NULL) {
        func_0000C860(M2C_FIELD(arg0, void **, 0x2C));
        func_000142C4(3, 1);
        temp_a0 = M2C_FIELD(arg0, void ***, 0x1C);
        temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_0002458C)));
        if (temp_v0 != 0) {
            func_0000A940((paf::PhWidget *) temp_v0, (void *) arg0, 0);
        }
        func_000039A8((s32) arg0);
    }
}
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F5EC);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F604);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F608);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024764);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024784);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00020104);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004118);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000421C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003EAC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024E58);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00027400);

#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003FB4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000808C);
#endif

#if FW_VERSION == 100
extern const char D_0001F5DC[];

struct V1C_3B24 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual paf::View *v24();
};
struct Sub2C_3B24 {
    u8 pad[0x10];
    bool unk10;
};
struct Obj3B24 {
    u8 pad0[0x1C];
    V1C_3B24 *unk1C;
    u8 pad20[0xC];
    Sub2C_3B24 *unk2C;
    u8 pad30[0x8];
    paf::PhXmList *unk38;
};

extern "C" void _ZN3paf8PhXmList8BlinkEndEf(void *, float);
extern "C" void func_0000A720(paf::PhWidget *, paf::PhTimer *, s32, void *);
extern "C" void func_00003DF0(void *);

void func_00003B24(void *self_, u32 mode) {
    Obj3B24 *self = (Obj3B24 *) self_;
    paf::PhWidget *root = (paf::PhWidget *) self->unk1C->v24()->PageRoot(D_0001F5DC);
    if (root != NULL) {
        func_00004974(root, self, 0);
    }
    paf::PhXmList *l = self->unk38;
    float t = 200.0f;
    self->unk2C->unk10 = false;
    l->SetOtherItemAlpha(0.0f, t, 0.0f);
    _ZN3paf8PhXmList8BlinkEndEf(self->unk38, 10.0f);
    if (root != NULL) {
        root->KillTimerCB(0xCA);
        root->SetInterval(0xCA, 16.0f, func_0000A720, self);
    }
    switch (mode) {
    case 4:
        func_00001D3C((s32) self);
        break;
    case 5:
        func_00003DF0(self);
        break;
    case 6:
        func_00003EEC((s32) self);
        break;
    case 7:
        func_00003F08((s32) self);
        break;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_00004040(s32 arg0, void *arg1, s32 arg2, s32 arg3);
extern M2C_UNK D_0001F5EC;
struct ScopedVWStr {
    VWStr s;
    s32 pad[6];
    ~ScopedVWStr() { ((Str_000015CC *)this)->~Str_000015CC(); }
};
struct ViewHost {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};
void func_00003C60(s32 arg0) {
    if (M2C_FIELD((void *)arg0, s32 *, 0x58) >= 3) {
        goto run;
    }
    return;
run:
    switch (func_000008C0((void *)arg0)) {
    case 5: {
        void *w18 = M2C_FIELD((void *)arg0, void **, 0x18);
        s32 job = Job_Start(0, (M2C_UNK *)&func_00003FF8, (void *)arg0, -1, -1, (M2C_UNK *)&func_00004040);
        func_000126C0(w18, job);
        func_00012714(M2C_FIELD((void *)arg0, void **, 0x18), job, 2);
        return;
    }
    case 6:
    case 7: {
        void *root = M2C_FIELD((void *)arg0, ViewHost **, 0x1C)->GetView()->PageRoot(D_0001F5DC);
        if (root != NULL) {
            void **v1c = M2C_FIELD((void *)arg0, void ***, 0x1C);
            s32 txt = scePaf_BB3CBD19(M2C_FIELD(*v1c, s32 (**)(void **), 0x24)(v1c), &D_0001F5EC, -1);
            struct { VWStr s; s32 pad[6]; } sp;
            sp.s.buf = (u16 *)&PRX_ZERO;
            sp.s.len = 0;
            sp.s.Assign((const u16 *)txt);
            func_0000C784(M2C_FIELD((void *)arg0, s32 *, 0x2C), M2C_FIELD(root, s32 *, 0x1D0), (s32)&sp, 0, (s32)&func_00003F24, 2, 1, arg0);
            ((Str_000015CC *)&sp)->~Str_000015CC();
        }
        return;
    }
    default:
        func_00002DA8(arg0);
        return;
    }
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003C60);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_000247A4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_000247C0);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_000247E0);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_000247F4);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024808);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024828);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024848);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024868);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024880);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_000248A0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000181C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000187C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000018B0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00001950);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00001A70);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00001AC0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00001BA8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00001C90);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
Class_00027400::~Class_00027400() {
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00001D3C);
#endif

#if FW_VERSION < 250
void func_00001D3C(s32 arg0) {
    func_00002DA8(arg0);
}

#if FW_VERSION == 100
extern const float D_0001F650;
extern "C" void func_00003DF0(void *o) {
    void **v;
    void *r;
    u8 *x;
    s32 idx;
    paf::PhWidget *pg;
    if (o == 0) return;
    idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0 ? M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C) : -1;
    if (idx < 0) return;
    r = func_00016C7C(M2C_FIELD(o, Class_00025348 **, 0x20), idx);
    if (r == 0) return;
    x = M2C_FIELD(r, u8 **, 0x1C);
    if (x == 0) return;
    func_00004418(o, (M2C_FIELD(x, s32 *, 0x10) ^ 3) != 0);
    v = M2C_FIELD(o, void ***, 0x1C);
    pg = ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageRoot(D_0001F5DC);
    if (pg != 0) {
        if (M2C_FIELD(x, s32 *, 0x10) == 3) {
            func_00004E20(pg, o);
        } else {
            pg->KillTimerCB(0xCA);
            float t = D_0001F650;
            pg->SetInterval(0xCA, t, func_0000A720, o);
        }
    }
    func_00003C60((s32) o);
}
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F650);
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003DF0);
#endif

void func_00003EEC(s32 arg0) {
    func_00003C60(arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000816C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000081C4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00008234);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00008320);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00027400);

#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00008488);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000867C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003F08);
#endif

#if FW_VERSION < 250
void func_00003F08(s32 arg0) {
    func_00003C60(arg0);
}
#endif

#if FW_VERSION == 271
s32 func_00008754(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = arg1 >> 5;
    var_v0 = 0;
    if ((M2C_FIELD(arg0, s32 *, 4) - 1) >= arg1) {
        var_v0 = ((u32) M2C_FIELD(((temp_v0 * 4) + arg0), u32 *, 0x14) >> (arg1 - (temp_v0 << 5))) & 1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_00008754(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = arg1 >> 5;
    var_v0 = 0;
    if ((M2C_FIELD(arg0, s32 *, 8) - 1) >= arg1) {
        var_v0 = ((u32) M2C_FIELD(((temp_v0 * 4) + arg0), u32 *, 0x14) >> (arg1 - (temp_v0 << 5))) & 1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00008790);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000087F4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000897C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00008A14);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00008DA8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000091C4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000091FC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00009294);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000094C8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00009774);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000043C4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F654);

void func_00003F24(s32 a0, void *arg1) {
    s32 x = M2C_FIELD(arg1, s32 *, 0x2C);

    func_0000C860((void *) x);
    if (a0 != 0) {
        void **o = M2C_FIELD(arg1, void ***, 0x1C);
        s32 page = (s32) ((paf::View *) (M2C_FIELD(*o, void *(**)(void **), 0x24)(o)))->PageRoot(D_0001F5DC);

        if (page != 0) {
            func_0000D154(page, arg1, 0);
            ((paf::PhWidget *) page)->SetTimeout(0x1F6, D_0001F654, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00003FDC, arg1);
        }
    } else if (arg1 != NULL) {
        func_00002DA8((s32) arg1);
    }
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003F24);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000046F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004530);
#endif

#if FW_VERSION == 100
void func_00003FDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000039A8(arg3);
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
s32 func_00003FF8(void *arg0) {
    s32 idx = -1;
    void *q = M2C_FIELD(arg0, void **, 0x38);
    void *l = M2C_FIELD(arg0, void **, 0x20);
    void *r;

    if (M2C_FIELD(q, s32 *, 0x330) != 0) {
        idx = M2C_FIELD(q, s32 *, 0x33C);
    }
    r = func_00016C7C(l, idx);
    return func_0000998C(M2C_FIELD(M2C_FIELD(r, void **, 0x1C), s32 *, 4)) ? 1 : 2;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003FF8);
#endif

#if FW_VERSION == 100
extern const u16 D_0001F604[];
extern M2C_UNK D_0001F608;
extern M2C_UNK D_00024784;
extern "C" void func_00004040(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    Su0EA4 *o = (Su0EA4 *)arg1;
    void *j = o->unk18;
    func_00012714(j, arg2, 3);
    if (o->unk51 != 0) {
        return;
    }
    if (arg0 != 0) {
        return;
    }
    struct { VWStr s; s32 pad[6]; } sp;
    void *root;
    sp.s.buf = (u16 *)&PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign(D_0001F604);
    if (arg3 == 1) {
        paf::View *view = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_00024784, -1);
        sp.s.Assign((const u16 *)txt);
    } else if (arg3 == 2) {
        if (func_000008C0(arg1) == 5) {
            func_00002DA8((s32)arg1);
            goto cleanup;
        }
        paf::View *view = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView();
        s32 txt = scePaf_BB3CBD19((s32)view, &D_0001F608, -1);
        sp.s.Assign((const u16 *)txt);
    }
    root = M2C_FIELD(arg1, ViewHost **, 0x1C)->GetView()->PageRoot(D_0001F5DC);
    if (root != NULL) {
        goto show_dlg;
    }
cleanup:
    ((Str_000015CC *)&sp)->~Str_000015CC();
    return;
show_dlg:
    func_0000C784(M2C_FIELD(arg1, s32 *, 0x2C), M2C_FIELD(root, s32 *, 0x1D0), (s32)&sp, 0, (s32)&func_000041B8, 2, 0, (s32)arg1);
    goto cleanup;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004040);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004758);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004808);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004918);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
void func_000041B8(s32 arg0, void *arg1) {
    func_000142C4(3, 0);
    func_0000C860(M2C_FIELD(arg1, void **, 0x2C));
    if (arg0 == 0) {
        func_00002DA8((s32) arg1);
    } else {
        func_00001438(arg1, 0x80103009);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000041B8);
#endif
#endif

#if FW_VERSION == 100
void func_00004220(s32 arg0, s32 arg1) {
    _ZN14Class_00025288C2Ei(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0001F6D0;
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
}
#endif

#if FW_VERSION == 102
void func_00004A10(s32 arg0, s32 arg1) {
    _ZN14Class_00025288C2Ei(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0001F6D0;
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004B44);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00001D7C);

void func_00001DF0(struct Unk_func_00001DF0_0 *arg0, s32 arg1, s8 arg2, s8 arg3) {
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unk9 = arg3;
    arg0->unk0 = &D_00024CE8;
}

void func_00001E0C(struct Unk_func_00001E0C_0 *arg0, s32 arg1, s8 arg2, s8 arg3) {
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unk9 = arg3;
    arg0->unk0 = &D_00024CE8;
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00001E28);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00001EB4);
#endif

#if FW_VERSION >= 350
void func_00002084(struct Unk_func_00002084_0 *arg0, s32 arg1) {
    void **temp_a0;

    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(arg0->unk4, s32 *, 4)))->paf::View::GetString((char const*) (&D_000245CC))));
    temp_a0 = arg0->unk4;
    func_000082A4(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x10)(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00002084(struct Unk_func_00002084_0 *arg0, s32 arg1) {
    struct Unk_vt_func_00002084_temp_a0 **temp_a0;

    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(arg0->unk4, s32 *, 4)))->paf::View::GetString((char const*) (&D_000245CC))));
    temp_a0 = arg0->unk4;
    func_000082A4((*temp_a0)->unk10(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282
void func_000020F4(struct Unk_func_000020F4_0 *arg0, s32 arg1) {
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (arg0->unk4->unk4))->paf::View::GetString((char const*) (&D_000245E4))));
}

void func_00002134(struct Unk_func_00001DF0_0 *arg0, s32 arg1) {
    func_00001DF0(arg0, arg1, 1, 0);
    arg0->unk0 = &D_00024C80;
}

void func_0000216C(struct Unk_func_00001DF0_0 *arg0, s32 arg1) {
    func_00001DF0(arg0, arg1, 1, 0);
    arg0->unk0 = &D_00024C80;
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000021A4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000225C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00002404);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00002504);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000025D0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00002624);

void func_000026EC(struct Unk_func_00001DF0_0 *arg0, s32 arg1) {
    func_00001DF0(arg0, arg1, 0, 1);
    arg0->unk0 = &D_00024C18;
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00002724);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00002854);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000029C8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00002AE8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00002B48);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00002B94);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00002C2C);

void func_00002D04(struct Unk_func_00002D04_0 *arg0, s32 arg1, s8 arg2) {
    arg0->unk4 = arg1;
    arg0->unk9 = arg2;
    arg0->unk0 = &D_00024BB0;
    arg0->unk8 = 0;
    sce_paf_private_memset((s32) ((u8 *)arg0 + 0xC), 0, 0x10);
    arg0->unk1C = 0;
}

void func_00002D50(struct Unk_func_00002D50_0 *arg0, s32 arg1, s8 arg2) {
    arg0->unk4 = arg1;
    arg0->unk9 = arg2;
    arg0->unk0 = &D_00024BB0;
    arg0->unk8 = 0;
    sce_paf_private_memset((s32) ((u8 *)arg0 + 0xC), 0, 0x10);
    arg0->unk1C = 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00002D9C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00002E28);
#endif

#if FW_VERSION >= 350
void func_000030D4(struct Unk_func_000030D4_0 *arg0, s32 arg1) {
    void **temp_a0;

    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(arg0->unk4, s32 *, 4)))->paf::View::GetString((char const*) (&D_00024734))));
    temp_a0 = arg0->unk4;
    func_000082A4(M2C_FIELD(*temp_a0, s32 (**)(void **), 0x10)(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_000030D4(struct Unk_func_000030D4_0 *arg0, s32 arg1) {
    struct Unk_vt_func_000030D4_temp_a0 **temp_a0;

    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (M2C_FIELD(arg0->unk4, s32 *, 4)))->paf::View::GetString((char const*) (&D_00024734))));
    temp_a0 = arg0->unk4;
    func_000082A4((*temp_a0)->unk10(temp_a0));
    func_0001A860(0x20000);
}
#endif

#if FW_VERSION >= 282
void func_00003144(struct Unk_func_00003144_0 *arg0, s32 arg1) {
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (arg0->unk4->unk4))->paf::View::GetString((char const*) (&D_0002474C))));
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003184);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000032BC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000033C0);

void func_00003520(struct Unk_func_00003520_0 *arg0) {
    s32 temp_v0;
    struct Unk_vt_func_00003520_temp_a0 **temp_a0;

    if (arg0 != NULL) {
        temp_v0 = arg0->unk54;
        arg0->unk54 = 0;
        arg0->unk58 = temp_v0;
        arg0->unk0->unkC();
        temp_a0 = arg0->unk60;
        (*temp_a0)->unk30(temp_a0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003574);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003680);

void func_000036EC(struct Unk_func_00002D04_0 *arg0, s32 arg1) {
    func_00002D04(arg0, arg1, 0);
    arg0->unk0 = &D_00024B48;
}

void func_00003720(struct Unk_func_00002D04_0 *arg0, s32 arg1) {
    func_00002D04(arg0, arg1, 0);
    arg0->unk0 = &D_00024B48;
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003754);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003814);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000394C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003AA4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003BEC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003CDC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003DAC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00003EC0);

void func_00003FE0(struct Unk_func_00002D04_0 *arg0, s32 arg1) {
    func_00002D04(arg0, arg1, 1);
    arg0->unk0 = &D_00024AE0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004014);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004144);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_00024920);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000042C0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004428);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004494);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000045A0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004620);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004768);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004858);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004930);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000049B8);
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000049DC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004AFC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004BFC);
#endif

#if FW_VERSION >= 351
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000049DC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004CB0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004D10);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004D70);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004DFC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004FAC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000506C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000517C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005474);

void func_00005510(struct Unk_func_00005510_0 *arg0, s32 arg1) {
    ((VWStr *) arg1)->Assign((const u16 *) ((s32) ((paf::View *) (arg0->unk4->unk4))->paf::View::GetString((char const*) (&D_000248A0))));
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005550);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000055F8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005714);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000057E0);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000058D0);

void func_00005A4C(struct Unk_func_00005A4C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (arg0->unk4->unk4))->paf::View::PageRoot((char const*) (&D_00024494)));
    if (temp_v0 != 0) {
        func_0000AAC8(temp_v0, (s32) arg0->unk4, 0);
    }
    func_00001A70((s32) arg0);
}

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005AA4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005AFC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005B54);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005BEC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005CE8);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005D20);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005E14);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005FBC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000060D4);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000610C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000622C);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000063A0);
#endif

#if FW_VERSION == 103 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000644C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    M2C_FIELD(this, s8 *, 0x18) = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    M2C_FIELD(this, s8 *, 0x1D) = 1;
}
#endif

#if FW_VERSION < 103
Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    M2C_FIELD(this, s8 *, 0x10) = 1;
}
#endif

#if FW_VERSION < 282
Class_0001F6D0::~Class_0001F6D0() {
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
s32 func_00004318(void *self, void *job) {
    s32 ret = 0;
    if (self != 0 && M2C_FIELD(self, u8 *, 0x51) == 0) {
        void **o = M2C_FIELD(self, void ***, 0x1C);
        paf::PhWidget *w = M2C_FIELD(self, paf::PhWidget **, 0x38);
        paf::View *view = (paf::View *) M2C_FIELD(*o, void *(**)(void **), 0x24)(o);
        void *item = M2C_FIELD(job, void **, 0x1C);
        s32 kind = M2C_FIELD(item, s32 *, 0x10);
        void *p = job;
        if (kind == 2) {
            func_0000D674(view, w, M2C_FIELD(job, s32 *, 0x10));
        } else {
            u8 x;
            u8 lim = M2C_FIELD(self, u8 *, 0x50);
            if (lim != 0 && (x = M2C_FIELD(item, u8 *, 0xA30)) != 0 && x > lim) {
                func_0000D88C(view, w, M2C_FIELD(job, s32 *, 0x10));
            } else {
                if (kind == 3) {
                    void *r = M2C_FIELD(M2C_FIELD(self, void **, 0x20), void **, 0x58);
                    if (r != 0) {
                        p = r;
                    }
                }
                func_0000DAA4(view, w, M2C_FIELD(job, s32 *, 0x10), (u8 *) p + 0x24);
            }
        }
        ret = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004318);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000098C4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00006484);
#else
#if FW_VERSION == 100
s32 func_00004418(void *o, u8 flag)
{
    s32 idx;
    void *r;
    Class_00025348 *l;
    if (o != 0 && M2C_FIELD(o, u8 *, 0x51) == 0) {
        if (flag != 0) {
            idx = -1;
            l = M2C_FIELD(o, Class_00025348 **, 0x20);
            if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
                idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
            }
            r = func_00016C7C(l, idx);
        } else {
            r = M2C_FIELD(M2C_FIELD(o, void **, 0x20), void **, 0x5C);
            if (r == 0) {
                return 0;
            }
        }
        func_00004318(o, r);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004418);
#endif

#if FW_VERSION == 100
void func_00004498(paf::PhWidget *w, paf::PhTimer *t, int a, void *o)
{
    s32 idx;
    Class_00025348 *l;

    if (o != 0) {
        if (M2C_FIELD(o, u8 *, 0x51) == 0) {
            l = M2C_FIELD(o, Class_00025348 **, 0x20);
            idx = -1;
            if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
                idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
            }
            if (func_0000BA10(func_00016C7C(l, idx)) != 0) {
                func_00004528(w, o);
                w->KillTimerCB(0xDC);
            }
        } else {
            w->KillTimerCB(0xDC);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004498);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004C88);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005080);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005168);

void func_00005738(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xDC);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xCC);
}

void func_0000576C(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xC9);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xCA);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_0000A648);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000057A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005B80);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005C7C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005C8C_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00005DA8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0002648C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0002178C);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_0001F658);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_100_38C8", D_000217AC);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
struct ViewHost4528 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};

struct SdItem4528 {
    u8 pad0[0x10];
    s32 id;
    s32 unk14;
    u8 pad18[4];
    void *info;
};

struct SdInfo4528 {
    u8 pad0[0x10];
    s32 type;
    u16 title[0x80];
    s32 titleLen;
    u16 detail[0x400];
    s32 detailLen;
    u16 subTitle[0x80];
    s32 subTitleLen;
};

struct SdMgr4528 {
    u8 pad0[0x58];
    SdItem4528 *defItem;
};

struct SdList4528 : public paf::PhXmList {
    inline s32 GetFocus() const {
        return M2C_FIELD(this, s32 *, 0x330) != 0 ? M2C_FIELD(this, s32 *, 0x33C) : -1;
    }
};

struct SdCtx4528 {
    u8 pad0[0x1C];
    ViewHost4528 *host;
    SdMgr4528 *mgr;
    u8 pad24[0x0C];
    SuKeyTable *keys;
    u8 pad34[4];
    SdList4528 *list;
    u8 pad3C[0x15];
    u8 unk51;
};

struct VAlloc4528 {
    inline ~VAlloc4528() {}
};

struct WStr4528 {
    u16 *buf;
    s32 len;
    s32 unk8;
    inline WStr4528(const u16 *src, const VAlloc4528 &a = VAlloc4528()) {
        buf = (u16 *)&PRX_ZERO;
        len = 0;
        ((VWStr *)this)->Assign(src);
    }
    inline ~WStr4528() {
        ((Str_000015CC *)this)->~Str_000015CC();
    }
};

extern "C" {
extern const char D_0001F658[];
s32 func_00014E34(void *, void *, s32);
s32 func_0000DDA0(void *, void *, s32);
}

extern "C" s32 func_00004528(void *w_v, void *o_v) {
    paf::PhWidget *w = (paf::PhWidget *)w_v;
    SdCtx4528 *o = (SdCtx4528 *)o_v;
    if (o == 0) return 0;
    if (o->unk51 != 0) return 0;

    SdMgr4528 *l = o->mgr;
    s32 idx = o->list->GetFocus();
    SdItem4528 *item = (SdItem4528 *)func_00016C7C((Class_00025348 *)l, idx);
    SdInfo4528 *info = (SdInfo4528 *)item->info;
    if (info == 0) return 0;

    if (info->type == 3) {
        SdItem4528 *def = o->mgr->defItem;
        if (def == 0) return 1;
        ((paf::PhWidget *)o->list)->vfunc6C((item->id << 16) | 0x30, 1);
        const u16 *txt = ((SdInfo4528 *)def->info)->title;
        if (txt != 0) {
            paf::PhWidget *list = (paf::PhWidget *)o->list;
            WStr4528 s(txt);
            list->vfuncB0(&s, (item->id << 16) | 4);
        } else {
            paf::View *v = o->host->GetView();
            paf::PhWidget *list = (paf::PhWidget *)o->list;
            const u16 *t2 = (const u16 *)scePaf_BB3CBD19((s32)v, (M2C_UNK *)"msgsavedata_cmn_new", -1);
            WStr4528 s(t2);
            list->vfuncB0(&s, (item->id << 16) | 4);
        }
        func_00004974(w, o, true);
        return 1;
    }

    if (func_00014E34(o, info, item->id) != 0 || func_0000DDA0(o, info, item->id) != 0) {
        func_00004974(w, o, true);
        return 1;
    }

    {
        paf::PhWidget *c = (paf::PhWidget *)w->FindChild((const char *)func_00013CDC(o->keys, 2), 0);
        if (c != 0 && info->subTitleLen > 0) {
            WStr4528 s(info->subTitle);
            c->vfuncB0(&s, 0);
        }
    }
    {
        paf::PhWidget *c = (paf::PhWidget *)w->FindChild((const char *)func_00013CDC(o->keys, 3), 0);
        if (c != 0 && info->detailLen > 0) {
            WStr4528 s(info->detail);
            c->vfuncB0(&s, 0);
        }
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = o->host->GetView()->GetTexture(D_0001F658);
        bool has = tex.ptr != 0;
        if (has) {
            o->list->SetTexture(tex, (item->id << 16) | 0xA);
        }
    }
    if (info->titleLen > 0) {
        paf::PhWidget *list = (paf::PhWidget *)o->list;
        WStr4528 s(info->title);
        list->vfuncB0(&s, (item->id << 16) | 4);
    }
    w->KillTimerCB(0xC8);
    {
        float dt = D_00024E28;
        w->SetInterval(0xC8, dt, func_00004898, o);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004528);
#endif

#if FW_VERSION == 100
void func_00004898(paf::PhWidget *w, paf::PhTimer *t, int a, void *o) {
    s32 r;
    void *c;

    if (M2C_FIELD(o, u8 *, 0x51) != 0 || func_0000ABD8(M2C_FIELD(o, void **, 0x18)) != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    r = func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 2);
    if (__builtin_expect(r != 0, 1)) {
        c = w->FindChild((const char *) r, 0);
        if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
            return;
        }
    }
    r = func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 3);
    if (__builtin_expect(r != 0, 1)) {
        c = w->FindChild((const char *) r, 0);
        if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
            return;
        }
    }
    func_00004974(w, o, 1);
    w->KillTimerCB(0xC8);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00004898);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_000064BC);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00006578);
#endif

#if FW_VERSION >= 350
s32 func_0000671C(struct Unk_vt_func_0000671C_arg0 **arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = func_00011584((*arg0)->unk10((void **) arg0), 0, 0x800, 0, 0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_0000671C(struct Unk_vt_func_0000671C_arg0 **arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (Job_isCanceled(arg1) == 0) {
        var_v1 = func_00011584((*arg0)->unk10(arg0), 0, 0x800, 0, 0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00006784);

INCLUDE_ASM("nonmatchings/savedata_utility_100_38C8", func_00006880);
#endif

#endif
