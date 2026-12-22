/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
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

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14Class_000250E0D2Ev);

void _ZN14Class_000250E0D1Ev(M2C_UNK **arg0) {
    *arg0 = &D_000250E0;
    func_000113C4((s32) arg0);
}

void _ZN14Class_000250E0D0Ev(M2C_UNK **arg0) {
    *arg0 = &D_000250E0;
    func_000113C4((s32) arg0);
    operator delete((void *) (arg0));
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

#if FW_VERSION < 282
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025100);


#if FW_VERSION == 100
void func_00011BDC(void *self, paf::PhWidget *w, s32 a3) {
    SuElem20 e;
    void *arr;
    func_00009EFC(&e, (s32) w);
    arr = (u8 *) self + 0x24;
    e.unk4 = M2C_FIELD(arr, s32 *, 4) + 0x12C;
    e.unk10 = a3;
    func_00012000(arr, &e);
    w->SetInterval(e.unk4, 16.0f, func_00011CB0, M2C_FIELD(self, void **, 0x38));
}
extern const u32 D_0001F9EC[3] = {0, 0, 0};
#else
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

#if FW_VERSION < 282
#if FW_VERSION == 100
void func_00009FF4(void *arg0, s32 arg1)
{
    Vec20 *v = (Vec20 *) ((u8 *) arg0 + 0x24);
    ((paf::PhWidget *) arg1)->KillTimerCB(v->back().unk4);
    func_0000A428(v);
    M2C_FIELD(arg0, u8 *, 0x20) = 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00009FF4);
#endif
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011C58);
#endif

#if FW_VERSION == 100
struct StrTmp_11CB0 {
    const char *buf;
    s32 len;
    u8 pad8[8];
    StrTmp_11CB0(const VAlloc & = VAlloc()) : buf(&PRX_ZERO), len(0) {}
    ~StrTmp_11CB0() { ((Str_000015CC *)this)->~Str_000015CC(); }
};
struct Ent_11CB0 {
    void *widget;
    u32 f04;
    void *f08;
    u32 f0C, f10;
};
struct Vec20_11CB0 {
    Ent_11CB0 *data;
    s32 count;
    Ent_11CB0 &operator[](s32 i) { return data[i]; }
    Ent_11CB0 &back() { return (*this)[count - 1]; }
};
struct St_11CB0 {
    virtual void v00(s32, void *, void *);
    virtual void v04(void *, s32 *);
    u8 pad4[0x1D];
    bool flag21;
    u8 pad22[2];
    Vec20_11CB0 arr;
};
struct V1C_11CB0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual s32 v24();
};
struct Ctx_11CB0 {
    u8 pad0[0x14];
    St_11CB0 *st;
    u32 f18;
    V1C_11CB0 *f1C;
    u8 pad20[0xC];
    void *f2C;
};

void func_00011CB0(paf::PhWidget *w_, paf::PhTimer *, int, void *ctx_) {
    u8 *w = (u8 *)w_;
    Ctx_11CB0 *ctx = (Ctx_11CB0 *)ctx_;
    St_11CB0 *st = ctx->st;
    Ent_11CB0 &e = st->arr.back();
    if (w != e.widget) return;
    if (st->flag21) return;
    StrTmp_11CB0 str;
    if (ctx != 0 && e.f08 != 0) {
        V1C_11CB0 *v1c = ctx->f1C;
        s32 val = 2;
        st->flag21 = true;
        s32 id = v1c->v24();
        st->v00(id, e.f08, &str);
        st->v04(e.f08, &val);
        func_000142C4(2, 1);
        func_0000C784((s32)ctx->f2C, *(s32 *)(w + 0x1D0), (s32)&str, 2, (s32)func_00011EDC, val, 0, (s32)ctx);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011CB0);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011DD4);
#else
void func_00011DD4(s32 arg0, s32 arg1, s32 *arg2) {
    *arg2 = 2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000BE0C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011E4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_0000BE88(void) {

}
#endif

#if FW_VERSION == 100
void func_0000A190(void *arg0, s32 arg1, s32 arg2) {
    Elem20 *e;

    M2C_FIELD(arg0, u8 *, 0x21) = 0;
    e = &((Vec20 *) ((u8 *) arg0 + 0x24))->back();
    e->unk8 = arg1;
    e->unkC = arg2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000A190);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
void func_0000A1BC(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0000A46C((u8 *) arg0 + 4, &arg1);
        M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)(arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000A1BC);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011DE0);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011E5C);
#endif

#if FW_VERSION == 100
void func_00011EDC(s32 arg0, void *arg1) {
    Elem20 *e = &((Vec20 *) ((u8 *) M2C_FIELD(arg1, void **, 0x14) + 0x24))->back();
    if (e->unkC != 0) {
        func_000142C4(2, 0);
        ((void (*)(s32, s32)) e->unkC)(e->unk10, e->unk8);
    }
    e->unk8 = 0;
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u8 *, 0x21) = 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011EDC);
#endif

#if FW_VERSION < 271
SuMem_00012A0C::SuMem_00012A0C(const VAlloc_00012A0C &) : unk0(NULL), unk4(0), unk8(0) {
}

SuMem_00012A0C::~SuMem_00012A0C() {
    void *data = this->unk0;

    if (data != NULL) {
        s32 i;

        for (i = this->unk4 - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(data);
    }
}
#endif

#if FW_VERSION < 282
void func_0000A2E0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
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

#if FW_VERSION == 100
extern "C" void func_00011FAC(void *self_raw) {
    SuMem_00011F6C *self = (SuMem_00011F6C *)self_raw;
    VArrElem *p = (VArrElem *) self->unk0;

    if (p != NULL) {
        for (s32 i = 0; i < self->unk4; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        self->unk0 = NULL;
        self->unk4 = 0;
        self->unk8 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00011FAC);
#endif

void func_00012000(void *arr, const void *e)
{
    SuElem20 *slot;
    s32 n = M2C_FIELD(arr, s32 *, 4);

    if (M2C_FIELD(arr, s32 *, 8) < n + 1) {
        func_000120E8((s32) arr, M2C_FIELD(arr, s32 *, 8) + 10);
        n = M2C_FIELD(arr, s32 *, 4);
    }
    slot = M2C_FIELD(arr, SuElem20 **, 0) + n;
    if (slot != 0) {
        *slot = *(const SuElem20 *) e;
        n = M2C_FIELD(arr, s32 *, 4);
    }
    M2C_FIELD(arr, s32 *, 4) = n + 1;
}

#if FW_VERSION < 282
void func_0000A428(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_000120E8((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
void func_0000A46C(void *arr, const s32 *v) {
    if (M2C_FIELD(arr, s32 *, 8) < M2C_FIELD(arr, s32 *, 4) + 1) {
        func_000121F0(arr, M2C_FIELD(arr, s32 *, 8) + 10);
    }
    s32 *slot = &M2C_FIELD(arr, s32 **, 0)[M2C_FIELD(arr, s32 *, 4)];
    if (__builtin_expect(slot != 0, 1)) {
        *slot = *v;
    }
    M2C_FIELD(arr, s32 *, 4) = M2C_FIELD(arr, s32 *, 4) + 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000A46C);
#endif
#endif

#if FW_VERSION >= 282
void func_000120A4(struct Unk_func_000120A4_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_000120E8((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION == 100
struct Vec20Full {
    Elem20 *data;
    s32 count;
    s32 cap;
};

void func_000120E8(s32 a0, s32 n) {
    Vec20Full *self = (Vec20Full *)a0;
    if (self->data == NULL) {
        self->data = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
        self->cap = n;
        return;
    }
    Elem20 *p = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
    Elem20 *old;
    s32 i = 0;
    if (i < self->count) {
        old = self->data;
        do {
            Elem20 *dst = &p[i];
            const Elem20 &src = old[i];
            if (dst != NULL) {
                *dst = src;
            }
            i++;
        } while (i < self->count);
    } else {
        old = self->data;
    }
    for (s32 j = 0; j < self->count; j++) {
        old[j].~Elem20();
    }
    sce_paf_private_free2(old);
    self->data = p;
    self->cap = n;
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

#if FW_VERSION == 100
struct VArrE121F0 { s32 v; ~VArrE121F0() {} };
struct VArr121F0 { VArrE121F0 *data; s32 count; s32 capacity; };
void func_000121F0(void *arg0, s32 n) {
    VArr121F0 *a = (VArr121F0 *) arg0;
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

#if FW_VERSION == 100
Class_00025138::Class_00025138(s32 arg1) {
    unk4 = arg1;
    unk38 = 0;
    unk28.Clear();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000A6A4);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012268);
#endif

Class_00025138::~Class_00025138() {
    unk28.Clear();
    unk8.Clear();
}

#if FW_VERSION < 250
void func_0000A8E8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
#endif

#if FW_VERSION < 260
void func_00012434(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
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
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000B554);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000C620(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) != 0;
}
#endif

void func_0001244C(void *o, s32 x) {
    SuList l;
    SuList l2;
    ((void (*)(SuList *, SuList *)) func_00012B78)(&l, &l2);
    func_00012C0C((Unk_func_00012C0C_0 *) &l);
    *(s32 *) ((u8 *) o + 0x38) = 0;
    func_00012C68((u8 *) o + 8, &l);
    func_00012BB4((void **) &l);
}

#if FW_VERSION < 282
void func_0000A990(s32 arg0) {
    func_00012CF0(arg0 + 8);
}
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000A9AC);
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

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000C6A0);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
struct SuAB4CEnt { void (*fn)(s32, s32); s32 a; s32 b; };
struct SuAB4CVec { SuAB4CEnt *data; s32 count; s32 cap; };
struct SuAB4CIn { u8 pad[0x51]; u8 unk51; };
struct SuAB4C { u8 pad[4]; SuAB4CIn *unk4; u8 pad8[0x20]; SuAB4CVec vec; u8 pad34[4]; s32 unk38; };
void func_0000AB4C(s32 a, void *pp, s32 b, s32 flag) {
    SuAB4C *p = (SuAB4C *) pp;
    if (p) {
        SuAB4CVec *v = &p->vec;
        if (flag == 0) {
            s32 n = v->count - 1;
            if (n >= 0) {
                SuAB4CEnt *e = &v->data[n];
                if (e->fn) {
                    e->fn(e->a, e->b);
                }
                func_0000B3C8(v);
                p->unk38 = 0;
            }
        }
        ((void (*)(void)) InputDevice_PspPad_Unlock)();
        p->unk4->unk51 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000AB4C);
#endif
#endif

#if FW_VERSION < 250
s32 func_0000ABD8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38) != 0;
}
#endif

#if FW_VERSION >= 282
void func_0001249C(s32 arg0) {
    func_00012CF0(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000124B8);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001250C);
#endif

#if FW_VERSION == 100
void func_000126C0(void *arg0, s32 arg1) {
    Elem20 t;
    func_00012434(&t, arg1, 1);
    func_00012E6C(&((Vec12 *) ((u8 *) arg0 + 8))->back(), &t);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000126C0);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
void func_0000AC34(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Elem20 t;
    func_00012434(&t, arg1, 1);
    t.unk8 = arg2;
    M2C_FIELD(&t, s32 *, 0xC) = arg3;
    func_00012E6C(&((Vec12 *) ((u8 *) arg0 + 8))->back(), &t);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000AC34);
#endif
#endif

#if FW_VERSION == 100
struct SdEntry12714 {
    s32 job;
    s32 state;
    void (*cb)(s32, s32);
    s32 cbArg0;
    s32 cbArg1;
};

struct SdNode12714 {
    SdNode12714 *prev;
    SdNode12714 *next;
    SdEntry12714 val;
};

struct SdIter12714 {
    SdNode12714 *p;
    SdIter12714() : p(0) {}
    SdIter12714(SdNode12714 *x) : p(x) {}
    ~SdIter12714() {}
    bool operator==(const SdIter12714 &o) const { return p == o.p; }
    bool operator!=(const SdIter12714 &o) const { return p != o.p; }
    SdIter12714 operator++(int) {
        SdIter12714 t = *this;
        p = p->next;
        return t;
    }
    SdEntry12714 *operator->() const { return &p->val; }
};

struct SdList12714 {
    SdNode12714 *head;
    s32 count;
    s32 unk8;
    SdIter12714 begin() { return SdIter12714(head->next); }
    SdIter12714 end() { return SdIter12714(head); }
};

struct SdVec12714 {
    SdList12714 *lists;
    s32 count;
    inline s32 size() const { return count; }
};

struct SdMgr12714 {
    u8 pad0[8];
    SdVec12714 vec;
};

extern "C" void func_00012714(void *arg0, s32 job, s32 state) {
    SdMgr12714 *mgr = (SdMgr12714 *)arg0;
    SdIter12714 it;
    for (s32 i = 0; i < mgr->vec.size(); i++) {
        it = mgr->vec.lists[i].begin();
        for (;;) {
            SdIter12714 e = mgr->vec.lists[i].end();
            if (it == e) break;
            if (it->job == job) goto L_hit;
            it++;
            continue;
        L_hit:
            it->state = state;
            if (it->state == 3 || it->state == 0) {
                if (it->cb != 0) it->cb(it->cbArg0, it->cbArg1);
                it = ((SdIter12714 (*)(SdList12714 *, SdIter12714))func_0000B360)(&mgr->vec.lists[i], it);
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

void func_00012ED4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = Job_Start(0, (s32 *) func_0000C698, arg0, -1, -1, &func_00012AC8);
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
void func_0000ADC4(void *o, void (*fn)(void *, void *), void *a, void *b) {
    Vec12 *v = (Vec12 *) ((u8 *) o + 0x28);
    s32 last = M2C_FIELD(o, s32 *, 0xC) - 1;
    s32 n = v->count - 1;

    if (func_0000ABD8(o) != 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(o, u8 **, 4), u8 *, 0x51) == 0) {
        M2C_FIELD(M2C_FIELD(o, u8 **, 4), u8 *, 0x51) = 1;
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
        SuCb12 *p = (SuCb12 *) &v->data[n];
        p->fn = fn;
        p->a = a;
        p->b = b;
    }
    M2C_FIELD(o, s32 *, 0x38) = Job_Start(0, (s32 *) func_0000A9AC, o, -1, -1, (s32 *) &func_0000AB4C);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000ADC4);
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001F9F8);


INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025138);


#if FW_VERSION == 100
PafMutex D_000205B8("ScePafMutex");
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000AEF0);

void func_0000AF7C(void) {
    func_0000AEF0(1, 0xFFFF);
}

void func_0000AF9C(void) {
    func_0000AEF0(0, 0xFFFF);
}
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012848);

void func_00012928(struct Unk_func_00012928_0 *arg0) {
    arg0->unk38 = Job_Start(0, &func_000124B8, arg0, -1, -1, &func_0001250C);
}
#endif

#if FW_VERSION >= 102
SuMem_00012980::SuMem_00012980(const VAlloc_00012980 &) : data(NULL), count(0), capacity(0) {
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14SuMem_00012980D1Ev);
#endif

#if FW_VERSION >= 271
SuMem_00012A0C::SuMem_00012A0C(const VAlloc_00012A0C &) : unk0(NULL), unk4(0), unk8(0) {
}

SuMem_00012A0C::~SuMem_00012A0C() {
    void *data = this->unk0;

    if (data != NULL) {
        s32 i;

        for (i = this->unk4 - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(data);
    }
}
#endif

#if FW_VERSION >= 102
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

#if FW_VERSION >= 102 && FW_VERSION < 260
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

#if (FW_VERSION >= 102 && FW_VERSION < 282) || FW_VERSION >= 350
void func_00012BB4(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00012BB4(void **arg0) {
    void *temp_s0;
    struct Unk_func_00012BB4_var_a0 *var_a0;
    struct Unk_func_00012BB4_var_v0 *var_v0;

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

#if FW_VERSION >= 102
void func_00012C0C(struct Unk_func_00012C0C_0 *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    struct Unk_func_00012C0C_var_v0 *var_v0;

    var_v1 = arg0->unk0;
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_v1 = arg0->unk0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    arg0->unk4 = 0;
    temp_v0 = arg0->unk0;
    *temp_v0 = temp_v0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012C68);

s32 func_00012CF0(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;

    func_00012BB4((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0xC)) - 0xC);
    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    var_v0 = temp_v1 < (temp_v0 - 0x14);
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0001300C(arg0, temp_v0 - 0xA);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000134BC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000132C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_0000B3C8(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000B734((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012D64);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012E6C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void ***func_0000BEFC(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void ***func_0000CFF0(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 350
void ***func_00012F10(void ***arg0, struct Unk_func_00012F10_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 -= 1;
    return arg0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void ***func_00012F10(void ***arg0, struct Unk_func_00012F10_1 *arg1, void **arg2) {
    void **temp_s0;
    struct Unk_func_00012F10_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    *temp_s0 = temp_v1->unk0;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00012F78);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001300C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001311C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001396C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000B734);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_0000B818(void) {
    sce_paf_private_malloc();
}

void func_0000B834(void) {
    sce_paf_private_memalign();
}

void func_0000B850(void) {
    sce_paf_private_free();
}

#if FW_VERSION == 100
void func_0000B86C(void *base, s32 n, s32 size, s32 (*cmp)(const char *, const char *)) {
    sce_paf_private_qsort(base, n, size, cmp);
}
#else
void func_0000B86C(s32 arg0) {
    sce_paf_private_qsort();
}
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14Class_00025160C2Ei);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000C390);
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

#if FW_VERSION >= 150
Class_00025160::Class_00025160(s32 owner) {
    Reset();
    this->owner = owner;
    unk10 = -1;
    unk14 = -1;
}
#endif

#if FW_VERSION >= 102
Class_00025160::~Class_00025160() {
}

void Class_00025160::Reset() {
    state = 1;
    jobId = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_0000B978(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013458);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013A28);
#endif

#if FW_VERSION >= 282
void func_00013450(struct Unk_func_00013450_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013458);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000B9D8(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x18) || (arg1 != M2C_FIELD(arg0, s32 *, 0x10))) {
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000D580(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (((M2C_FIELD(arg0, s32 *, 8) & 0x18) == 0) || (arg1 != M2C_FIELD(arg0, s32 *, 0x10))) {
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 271
s32 func_0000BA00(void *arg0) {
    return __builtin_allegrex_ext(M2C_FIELD(arg0, s32 *, 8), 4, 1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
s32 func_0000BA00(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 8) >> 4) & 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000BA10(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) & 0xD8) != 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_0000BA10(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) & 0x18) != 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_0000BA20(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, u8 *, 8) & 1) && arg1 == M2C_FIELD(arg0, s32 *, 0x10)) {
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_0000BA4C(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) & 0x19) == 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000BA5C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 != 0) {
        Job_Cancel(0, temp_v0);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_0000BA5C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 != 0) {
        Job_Cancel(0, temp_v0);
        M2C_FIELD(arg0, s32 *, 8) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000C560);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14Class_00025148C1Ei);

Class_00025148::~Class_00025148() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000C658);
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

#if FW_VERSION >= 150
Class_00025148::Class_00025148(s32 owner) : Class_00025160(owner) {
    Init();
}

Class_00025148::~Class_00025148() {
}

void Class_00025148::Init() {
    unk18 = 0;
    unk1C = 0;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000136D8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013C78);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000BBD4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000BCA8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013D48);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013DFC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000BD50);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000BDD0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013704);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013724);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000137B8);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001384C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013960);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013FFC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000BF98);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000BFFC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013A4C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013B28);

Class_000252A0::~Class_000252A0() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_00015388(temp_s0);
    func_00015320(temp_s0);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013C30);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013CDC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
Class_00025288::Class_00025288(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    func_00013DB8((s32) this);
}
#endif

#if FW_VERSION >= 282
Class_00025288::Class_00025288(s32 arg1) {
    this->unk4 = arg1;
    func_00013DB8((s32) this);
}
#endif

#if FW_VERSION >= 102
Class_00025288::~Class_00025288() {
}
#endif

#if FW_VERSION == 102
s32 func_00013DB8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return -1;
}
#endif

#if FW_VERSION >= 103
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013DB8);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013DD0);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00013F4C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014034);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001474C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_0000C69C(s32 arg0) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((Str_000015CC *) (&sp0))->~Str_000015CC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_000015CC *) (&sp0))->~Str_000015CC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option()))));
    ((Str_000015CC *) (&sp0))->~Str_000015CC();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
void func_0000C69C(s32 arg0) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((Str_000015CC *) (&sp0))->~Str_000015CC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_000015CC *) (&sp0))->~Str_000015CC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (-1))))));
    ((Str_000015CC *) (&sp0))->~Str_000015CC();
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

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000142C4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000C784(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000C824(arg0);
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = sceVshCommonGui_10906D79(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_0000C784(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000C824(arg0);
    M2C_FIELD(arg0, s32 *, (8 + LAYOUT_103_P4)) = arg3;
    M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4)) = sceVshCommonGui_1A6F3382(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}
#endif

#if FW_VERSION == 102
void func_0000C824(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_v0 != 0) {
        ((vsh::MessageDialog *) (var_v0))->vsh::MessageDialog::HideDelete();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000C824);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_0000C860(void *arg0) {
    M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4)) = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0000E42C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    func_0000C784((s32) arg0, arg1, arg2, arg3, (s32) &func_0000E458, arg5, arg6, arg7);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000C868);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000D644);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000D85C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025148);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025160);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E458);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00021BDC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00021BE0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00021BE4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014A68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E4D8);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E578);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E898);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000CC04);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000D088);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000D154);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F00C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001535C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F090);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F1C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FA84);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00027770);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00025174);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0002091C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_00021C28);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F1C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FAA4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0002679C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FAAC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FABC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FAD0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FAE4);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FAF8);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FB0C);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FB20);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FB28);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FB30);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FB44);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FB5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_010FEC", D_0001FB7C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000D154);
#endif

#if FW_VERSION >= 282
void func_00014344(struct Unk_func_00014344_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_000143E4(arg0);
    arg0->unkC = arg3;
    arg0->unk10 = sceVshCommonGui_10906D79(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

void func_000143E4(struct Unk_func_00014344_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk10;
    if (temp_v0 != 0) {
        ((vsh::MessageDialog *) (temp_v0))->vsh::MessageDialog::HideDelete();
        arg0->unk10 = 0;
    }
}

void func_00014420(struct Unk_func_00014420_0 *arg0) {
    arg0->unk10 = 0;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014428);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000D338);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000DF40);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000D674(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture("tex_broken_data"), idx << 16);
    widget->SetTexture(view->GetTexture("tex_broken_data_f"), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture("tex_broken_data_s"), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000D674);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F564);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F718);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000F95C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000D88C);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000DAA4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E8C0);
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

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00014E34);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000DDA0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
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

#if FW_VERSION >= 102
Arr_00015310::Arr_00015310(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015320);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015388);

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
#endif

#if FW_VERSION >= 250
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
VWStr &VWStr::Append(const u16 *s, s32 n) {
    u16 *p = (u16 *) sce_paf_private_malloc2((this->len + n + 1) << 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len << 1);
    sce_paf_private_memcpy(p + this->len, (void *) s, n << 1);
    p[this->len + n] = 0;
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000155C8);

template <> void paf::SurfaceRCPtr<Rc_000156E0>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E29C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015700);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015738);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
Class_000252B8::~Class_000252B8() {
    Clear();
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14Class_000252B8D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14Class_000252B8D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", _ZN14Class_000252B8D0Ev);

void func_000157FC(s32 arg0) {
    sce_paf_private_memset(arg0 + 0xA20, 0, 0x10);
    func_00015834(arg0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_000157FC(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    sce_paf_private_memset(arg0 + 0xA20, 0, 0x10);
    func_00015834(arg0);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000157FC);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015834);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015874);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015924);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001598C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0000E454(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA34);
    if (temp_v0 != 0) {
        func_00019DE0(temp_v0);
        M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E454);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000EE2C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E490);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E520);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015884);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_00015934);

INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0001599C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_000159B8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
void func_0000E618(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA20);
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0xA20) = 0;
        M2C_FIELD(arg0, s32 *, 0xA24) = 0;
        M2C_FIELD(arg0, s32 *, 0xA28) = 0;
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_010FEC", func_0000E618);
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

#if FW_VERSION >= 102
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
