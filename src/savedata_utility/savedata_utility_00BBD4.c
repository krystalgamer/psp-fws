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
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BBD4);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BCA8);

#if FW_VERSION == 100
s32 func_0000BD50(void *o, s32 job) {
    void *p;
    s32 r;

    if (o == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    p = M2C_FIELD(M2C_FIELD(o, void **, 4), void **, 0x24);
    r = func_000114A8(M2C_FIELD(o, s32 *, 0x1C), (s32) func_000136D8, M2C_FIELD(o, s32 *, 0xC), M2C_FIELD(p, s32 *, 0x18) * M2C_FIELD(p, s32 *, 0xC), 1);
    if (r < 0) {
        return -1;
    }
    M2C_FIELD(o, s32 *, 0x18) = r;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BD50);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BDD0);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013960);

#if FW_VERSION == 100
void func_0000BF98(s32 arg0, s32 arg1, s32 arg2, void *arg3)
{
    if (arg3 == 0) {
        ((paf::PhWidget *) arg0)->KillTimerCB(0x65);
        return;
    }
    if (func_0000ABD8(M2C_FIELD(M2C_FIELD(arg3, void **, 4), void **, 0x18)) != 0) {
        ((paf::PhWidget *) arg0)->KillTimerCB(0x65);
        return;
    }
    func_00013960(arg3, 0x65);
    ((paf::PhWidget *) arg0)->KillTimerCB(0x65);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BF98);
#endif

#if FW_VERSION == 100
Class_000252A0::Class_000252A0() {
    unk4.Clear();
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000BFFC);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013B28);
#endif

Class_000252A0::~Class_000252A0() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_00015388(temp_s0);
    func_00015320(temp_s0);
}

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013C30);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013CDC);

Class_00025288::Class_00025288(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    func_00013DB8((s32) this);
}

Class_00025288::~Class_00025288() {
}

s32 func_00013DB8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return -1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013DD0);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00013F4C);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00014034);

void func_0000C69C(s32 arg0) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((Str_000015CC *) (&sp0))->~Str_000015CC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_000015CC *) (&sp0))->~Str_000015CC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (-1))))));
    ((Str_000015CC *) (&sp0))->~Str_000015CC();
}

#if FW_VERSION == 100
void func_000142C4(u8 mask, bool on) {
    if (mask & 1) {
        vsh::ShowButtonNavigation_Enter(on);
    }
    if (mask & 2) {
        vsh::ShowButtonNavigation_Back(on);
    }
    if (mask & 4) {
        vsh::ShowButtonNavigation_Option(on);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_000142C4);
#endif

void func_0000C784(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000C824(arg0);
    M2C_FIELD(arg0, s32 *, (8 + LAYOUT_103_P4)) = arg3;
    M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4)) = sceVshCommonGui_1A6F3382(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

s32 func_0000C824(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_v0 != 0) {
        var_v0 = ((M2C_UNK) ((vsh::MessageDialog *) (var_v0))->vsh::MessageDialog::HideDelete());
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    return var_v0;
}

void func_0000C860(void *arg0) {
    M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4)) = 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000C868);

void func_0000CB70(paf::PhWidget *w, paf::PhTimer *t, int a, void *o)
{
    s32 idx;
    Class_00025348 *l;
    void *r;

    idx = -1;
    l = M2C_FIELD(o, Class_00025348 **, 0x20);
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
    }
    r = func_00016C7C(l, idx);
    if (r != 0 && func_0000BA10(r) != 0
        && func_0000BA10((void *) M2C_FIELD(M2C_FIELD(o, void **, 0x20), s32 *, 0x50)) != 0) {
        func_0000CC04(w, o);
        w->KillTimerCB(0xCA);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_00025148);


INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_00025160);


INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000CC04);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000D088);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FA84);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_00025174);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FAA4);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FAAC);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FABC);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FAD0);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FAE4);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FAF8);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FB0C);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FB20);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FB28);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FB30);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FB44);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FB5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_00BBD4", D_0001FB7C);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000D154);

#if FW_VERSION == 100
void func_00014428(const paf::DateTime *t, s32 unused, VWStr *out) {
    paf::DateTime dt;
    u16 buf[0x40];

    dt.year = t->year;
    dt.month = t->month;
    dt.day = t->day;
    dt.hour = t->hour;
    dt.minute = t->minute;
    dt.second = t->second;
    dt.usec = 0;
    dt.Format((wchar_t *) buf, 0x80, (const wchar_t *) D_00025174);
    out->Assign(buf);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00014428);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000D338);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000D48C);

void func_0000D674(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FAAC), idx << 16);
    widget->SetStyle((idx << 16) | 7, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FABC), (idx << 16) | 7);
    widget->SetStyle((idx << 16) | 0xE, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FAD0), (idx << 16) | 0xE);
}

void func_0000D88C(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FAE4), idx << 16);
    widget->SetStyle((idx << 16) | 7, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FAF8), (idx << 16) | 7);
    widget->SetStyle((idx << 16) | 0xE, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FB0C), (idx << 16) | 0xE);
}

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000DAA4);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00014E34);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000DDA0);

Arr_00015310::Arr_00015310(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

#if FW_VERSION == 100
M2C_UNK func_00015320(void *arg0) {
    Arr_00015310 *a = (Arr_00015310 *) arg0;
    if (a->data != 0) {
        for (s32 i = a->count - 1; i >= 0; i--) {
            a->data[i].str.~SuMem_00000464();
        }
        {
            SuStrEntry *old = a->data;
            sce_paf_private_free2(old);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00015320);
#endif

#if FW_VERSION == 100
void Arr_00015310::Clear() {
    SuStrEntry *p = data;
    if (p != 0) {
        for (s32 i = 0; i < count; i++) {
            data[i].str.~SuMem_00000464();
        }
        {
            SuStrEntry *old = data;
            sce_paf_private_free2(old);
        }
        data = 0;
        count = 0;
        capacity = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00015388);
#endif

#if FW_VERSION == 100
void func_00015404(Arr_00015310 *a, SuNamedStr *s) {
    SuStrEntry *d;
    SuMem_00000464 *m;
    if (a->capacity < a->count + 1) {
        func_000155C8(a, a->capacity + 10);
    }
    d = a->data + a->count;
    if (d != 0) {
        m = &d->str;
        d->unk0 = s->id;
        m->unk0 = &PRX_ZERO;
        m->len = 0;
        *(VStr *) m = *(VStr *) &s->name;
    }
    a->count++;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00015404);
#endif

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

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_000155C8);

template <> void paf::SurfaceRCPtr<Rc_000156E0>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

Class_000252B8::Class_000252B8() {
    Init();
}

Class_000252B8::~Class_000252B8() {
    Clear();
}

void func_000157FC(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    sce_paf_private_memset(arg0 + 0xA20, 0, 0x10);
    func_00015834(arg0);
}

#if FW_VERSION == 100
void func_00015834(s32 arg0)
{
    func_0000E618((void *) arg0);
    ((VStr *) (arg0 + 4))->Assign(D_000252A8);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s16 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x918) = 0;
    M2C_FIELD(arg0, s16 *, 0x91C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA1C) = 0;
    M2C_FIELD(arg0, u8 *, 0xA30) = 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00015834);
#endif

void func_0000E454(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA34);
    if (temp_v0 != 0) {
        func_00019DE0(temp_v0);
        M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    }
}

#if FW_VERSION == 100
s32 func_0000E490(void *o) {
    const char *name = M2C_FIELD(o, const char **, 4);
    s32 ret;
    s32 r;

    if (name[0] == '_') {
        M2C_FIELD(o, s32 *, 0x10) = 2;
        return 0x80102006;
    }
    ret = 0;
    if (M2C_FIELD(o, s32 *, 0xA34) == 0) {
        ret = func_00013F5C(name, 0);
        if (ret < 0) {
            M2C_FIELD(o, s32 *, 0x10) = 2;
            return ret;
        }
        if (ret == 0) {
            return 0x80102000;
        }
        M2C_FIELD(o, s32 *, 0xA34) = ret;
        if (ret < 0) {
            return ret;
        }
    }
    func_0000E520(o);
    M2C_FIELD(o, s32 *, 0x10) = 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000E490);
#endif

#if FW_VERSION == 100
void func_0000E520(void *arg0) {
    u8 buf[0x504];

    sce_paf_private_memset((s32) buf, 0, 0x504);
    if (func_000186CC(M2C_FIELD(arg0, s32 *, 0xA34), buf) != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 2;
    }
    M2C_FIELD(arg0, u8 *, 0xA30) = buf[0x500];
    func_00015AAC(arg0, buf);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_0000E520);
#endif

s32 func_000159B8(void *o) {
    s32 sz;
    if (func_0001137C(M2C_FIELD(o, const char **, 4), 0, &sz) < 0) {
        goto clr;
    }
    func_0000E618(o);
    M2C_FIELD(o, s32 *, 0xA28) = sz;
    M2C_FIELD(o, char **, 0xA20) = new char[sz];
    if (M2C_FIELD(o, char **, 0xA20) != 0) {
        M2C_FIELD(o, s32 *, 0xA24) = M2C_FIELD(o, s32 *, 0xA28);
        if (func_0001B948(M2C_FIELD(o, s32 *, 4), (u8 *) o + 0xA20, 0) <= 0) {
            func_0000E618(o);
            return 0;
        }
    }
    return 1;
clr:
    M2C_FIELD(o, s32 *, 0xA20) = 0;
    M2C_FIELD(o, s32 *, 0xA24) = 0;
    M2C_FIELD(o, s32 *, 0xA28) = 0;
    return 0;
}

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

INCLUDE_ASM("nonmatchings/savedata_utility_00BBD4", func_00015AAC);
#endif
