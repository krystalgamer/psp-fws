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
#if FW_VERSION == 100
void func_0000CC00(void *self, void *p, void *q, s32 idx) {
    func_0000F298(self, idx, 1);
    if (func_0000CA78(self) != 0) {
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
        func_0000C9A4(self, 2);
        w = (void *) M2C_FIELD(p, s32 *, 0x18);
        M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_0000CD7C, self, -1, -1, (M2C_UNK *) func_0000CDFC);
        func_0000E500(w, M2C_FIELD(self, s32 *, 0xC));
        func_0000E554((void *) M2C_FIELD(M2C_FIELD(self, void **, 4), s32 *, 0x18), M2C_FIELD(self, s32 *, 0xC), 2);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000CC00);
#endif

#if FW_VERSION == 100
s32 func_0000CCD4(void *self, s32 b, s32 x, s32 c) {
    s32 r;
    func_0000C9A4(self, 4);
    s32 *t = M2C_FIELD(M2C_FIELD(self, void **, 4), s32 **, 0x24);
    M2C_FIELD(self, s32 *, 0x18) = 0;
    r = func_00012694(x, 0, 0, t[6] * t[3], 1);
    if (r < 0) {
        func_0000C9A4(self, 0x10);
        return -1;
    }
    sce_paf_private_printf("DIRSIZE : %d\n", r);
    M2C_FIELD(self, s32 *, 0x18) = r;
    func_0000C9A4(self, 8);
    return 0;
}

extern const u32 D_0002108C[3] = {0, 0, 0};
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000CCD4);
#endif

s32 func_0000CD7C(void *o, s32 job) {
    void *p;
    s32 r;

    if (o == 0) {
        return -1;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    p = M2C_FIELD(M2C_FIELD(o, void **, 4), void **, 0x24);
    r = func_00012694(M2C_FIELD(o, s32 *, 0x1C), (s32) func_0000F518, M2C_FIELD(o, s32 *, 0xC), M2C_FIELD(p, s32 *, 0x18) * M2C_FIELD(p, s32 *, 0xC), 1);
    if (r < 0) {
        return -1;
    }
    M2C_FIELD(o, s32 *, 0x18) = r;
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000CDFC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000F7A0);

void func_0000CFC4(s32 arg0, s32 arg1, s32 arg2, void *arg3)
{
    if (arg3 == 0) {
        ((paf::PhWidget *) arg0)->KillTimerCB(0x65);
        return;
    }
    if (func_0000BC04(M2C_FIELD(M2C_FIELD(arg3, void **, 4), void **, 0x18)) != 0) {
        ((paf::PhWidget *) arg0)->KillTimerCB(0x65);
        return;
    }
    func_0000F7A0(arg3, 0x65);
    ((paf::PhWidget *) arg0)->KillTimerCB(0x65);
}

#if FW_VERSION == 100
Class_000226B8::Class_000226B8() {
    unk4.Clear();
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000D028);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000F968);
#endif

Class_000226B8::~Class_000226B8() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_000111F8(temp_s0);
    func_00011190(temp_s0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000FA70);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000FB1C);

Class_000226A0::Class_000226A0(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    func_0000FBF8((s32) this);
}

Class_000226A0::~Class_000226A0() {
}

s32 func_0000FBF8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return -1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000FC10);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000FD8C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000FE74);

void func_0000D6C8(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (-1))))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
}

void func_00010104(u8 mask, bool on) {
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

void func_0000D7B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000D850(arg0);
    M2C_FIELD(arg0, s32 *, (8 + LAYOUT_103_P4)) = arg3;
    M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4)) = sceVshCommonGui_1A6F3382(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

s32 func_0000D850(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4));
    if (var_v0 != 0) {
        var_v0 = ((M2C_UNK) ((vsh::MessageDialog *) (var_v0))->vsh::MessageDialog::HideDelete());
        M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4)) = 0;
    }
    return var_v0;
}

void func_00010260(void *arg0) {
    M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4)) = 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000D894);

#if FW_VERSION == 100
extern "C" void func_0000DC30(void *, void *);
extern "C" void func_0000DB9C(paf::PhWidget *w, paf::PhTimer *t, int a, void *o)
{
    s32 idx;
    Class_000227B8Ex *l;
    void *r;

    idx = -1;
    l = M2C_FIELD(o, Class_000227B8Ex **, 0x20);
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
    }
    r = func_00012CB4(l, idx);
    if (r != 0 && func_0000CA3C(r) != 0
        && func_0000CA3C((void *) M2C_FIELD(M2C_FIELD(o, void **, 0x20), s32 *, 0x50)) != 0) {
        func_0000DC30(w, o);
        w->KillTimerCB(0xCA);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000DB9C);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_00022560);


INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_00022578);


INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000DC30);

#if FW_VERSION == 100
void func_0000E0B4(paf::PhWidget *w, paf::PhTimer *t, int a, void *o) {
    s32 r;
    void *c;
    SuKeyTable *tb = M2C_FIELD(o, SuKeyTable **, 0x30);
    r = func_0000FB1C(tb, 5);
    if (__builtin_expect(r != 0, 1)) {
        c = w->FindChild((const char *) r, 0);
        if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
            return;
        }
    }
    r = func_0000FB1C(M2C_FIELD(o, SuKeyTable **, 0x30), 7);
    if (__builtin_expect(r != 0, 1)) {
        c = w->FindChild((const char *) r, 0);
        if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
            return;
        }
    }
    func_0000E180((s32) w, o, 1);
    w->KillTimerCB(0xC9);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000E0B4);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_000210C4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_0002258C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_000210E4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_000210EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_000210FC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_00021110);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_00021124);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_00021138);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_0002114C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_00021160);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_00021168);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_00021170);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_00021184);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_0002119C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CC00", D_000211BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000E180);

void func_00010268(const paf::DateTime *t, s32 unused, VWStr *out) {
    paf::DateTime dt;
    u16 buf[0x40];

    dt.year = t->year;
    dt.month = t->month;
    dt.day = t->day;
    dt.hour = t->hour;
    dt.minute = t->minute;
    dt.second = t->second;
    dt.usec = 0;
    dt.Format((wchar_t *) buf, 0x80, (const wchar_t *) D_0002258C);
    out->Assign(buf);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000E364);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000E4B8);

void func_0000E6A0(s32 arg0, void **arg1, s32 arg2) {
    void *sp0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    {
        paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) (0));
        temp_s2 = arg2 << 0x10;
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2 | 1);
    }
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (D_000210EC));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2);
    }
    temp_s0 = temp_s2 | 7;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (D_000210FC));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0);
    }
    temp_s0_2 = temp_s2 | 0xE;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0_2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (D_00021110));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0_2);
    }
}

void func_0000E8B8(s32 arg0, void **arg1, s32 arg2) {
    void *sp0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    {
        paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) (0));
        temp_s2 = arg2 << 0x10;
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2 | 1);
    }
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (D_00021124));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2);
    }
    temp_s0 = temp_s2 | 7;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (D_00021138));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0);
    }
    temp_s0_2 = temp_s2 | 0xE;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0_2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (D_0002114C));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0_2);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000EAD0);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_00010C74);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000EDCC);

Arr_00011180::Arr_00011180(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

M2C_UNK func_00011190(void *arg0) {
    SuArrS *a = (SuArrS *) arg0;
    if (a->data != 0) {
        for (s32 i = a->count - 1; i >= 0; i--) {
            a->data[i].str.~Str_00011150();
        }
        {
            SuStrEntry *old = a->data;
            sce_paf_private_free2(old);
        }
    }
}

#if FW_VERSION == 100
// symbol: func_000111F8
void Arr_00011180::Clear() {
    SuStrEntry *p = (SuStrEntry *) data;
    if (p != 0) {
        for (s32 i = 0; i < count; i++) {
            ((SuStrEntry *) data)[i].str.~Str_00011150();
        }
        {
            SuStrEntry *old = (SuStrEntry *) data;
            sce_paf_private_free2(old);
        }
        data = 0;
        count = 0;
        capacity = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_000111F8);
#endif

struct Ent16 { long id; VStr s; };
struct EntArr { Ent16 *data; s32 count; s32 capacity; };
extern "C" void func_00011554(EntArr *, s32);
extern "C" void func_00011274(EntArr *a, Ent16 *e) {
    Ent16 *p;
    VStr *q;
    if (a->capacity < a->count + 1) {
        func_00011554(a, a->capacity + 10);
    }
    p = &a->data[a->count];
    q = &p->s;
    if (p != NULL) {
        p->id = e->id;
        q->buf = &PRX_ZERO;
        q->len = 0;
        *q = e->s;
    }
    a->count++;
}

template <> paf::SurfaceRCPtr<Rc_00011718>::SurfaceRCPtr(Rc_00011718 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_00011718> &paf::SurfaceRCPtr<Rc_00011718>::operator=(Rc_00011718 *p) {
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

INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_00011554);

template <> void paf::SurfaceRCPtr<Rc_00011718>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

#if FW_VERSION == 100
Class_000226D0::Class_000226D0() {
    Init();
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_00011738);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_00011770);
#endif

Class_000226D0::~Class_000226D0() {
    func_0000F480(this);
}

void func_00011834(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    sce_paf_private_memset(arg0 + 0xA20, 0, 0x10);
    func_0001186C(arg0);
}

#if FW_VERSION == 100
extern const char D_000226C0[];
extern "C" void func_0001186C(s32 arg0) {
    func_0000F644((void *) arg0);
    ((VStr *) (arg0 + 4))->Assign(D_000226C0);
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
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0001186C);
#endif

void func_0000F480(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA34);
    if (temp_v0 != 0) {
        func_0001646C(temp_v0);
        M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    }
}

s32 func_0000F4BC(void *o) {
    const char *name = M2C_FIELD(o, const char **, 4);
    s32 ret;
    s32 r;

    if (name[0] == '_') {
        M2C_FIELD(o, s32 *, 0x10) = 2;
        return 0x80102006;
    }
    ret = 0;
    if (M2C_FIELD(o, s32 *, 0xA34) == 0) {
        ret = func_00015148(name, 0);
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
    func_0000F54C(o);
    M2C_FIELD(o, s32 *, 0x10) = 1;
    return 0;
}

#if FW_VERSION == 100
void func_0000F54C(void *arg0) {
    u8 buf[0x504];

    sce_paf_private_memset((s32) buf, 0, 0x504);
    if (func_00014D58(M2C_FIELD(arg0, s32 *, 0xA34), buf) != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 2;
    }
    M2C_FIELD(arg0, u8 *, 0xA30) = buf[0x500];
    func_00011AE4(arg0, buf);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_0000F54C);
#endif

s32 func_000119F0(void *o) {
    s32 sz;
    if (func_00012568(M2C_FIELD(o, const char **, 4), 0, &sz) < 0) {
        goto clr;
    }
    func_0000F644(o);
    M2C_FIELD(o, s32 *, 0xA28) = sz;
    M2C_FIELD(o, char **, 0xA20) = new char[sz];
    if (M2C_FIELD(o, char **, 0xA20) != 0) {
        M2C_FIELD(o, s32 *, 0xA24) = M2C_FIELD(o, s32 *, 0xA28);
        if (func_00017FD4(M2C_FIELD(o, s32 *, 4), (u8 *) o + 0xA20, 0) <= 0) {
            func_0000F644(o);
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

void func_0000F644(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA20);
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0xA20) = 0;
        M2C_FIELD(arg0, s32 *, 0xA24) = 0;
        M2C_FIELD(arg0, s32 *, 0xA28) = 0;
    }
}

#if FW_VERSION == 100


void func_00011AE4(void *arg0, void *buf) {
    u8 *self = (u8 *) arg0;
    char *b = (char *) buf;
    if ((M2C_FIELD(self, s32 *, 0x114) = func_0000F7C0(b, sce_paf_private_strlen((s32) b), (u16 *) (self + 0x14), 0x80)) <= 0) {
        M2C_FIELD(self, u16 *, 0x14) = 0;
    }
    if ((M2C_FIELD(self, s32 *, 0x918) = func_0000F7C0(b + 0x100, sce_paf_private_strlen((s32) (b + 0x100)), (u16 *) (self + 0x118), 0x400)) <= 0) {
        M2C_FIELD(self, u16 *, 0x118) = 0;
    }
    if ((M2C_FIELD(self, s32 *, 0xA1C) = func_0000F7C0(b + 0x80, sce_paf_private_strlen((s32) (b + 0x80)), (u16 *) (self + 0x91C), 0x80)) <= 0) {
        M2C_FIELD(self, u16 *, 0x91C) = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CC00", func_00011AE4);
#endif
#endif
