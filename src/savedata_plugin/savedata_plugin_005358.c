/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst4[100]: first */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
namespace vsh {
void FormatFileSizeString(wchar_t *buf, int size, unsigned int bytes);
}
extern char D_00020A64[];
extern const char D_00020AB0[];
struct SdPage5358 { const char *name; s32 len; s32 cap; };
struct SdStack5358 { u8 pad0[0x20]; SdPage5358 *items; s32 count; };

/* show the free space text, but only while the page on top is the list page */
extern "C" void func_00005358(paf::PhWidget *w, void *o, s32 size) {
    u16 text[0x100];
    struct { VWStr s; s32 pad[6]; } sp;
    if (o == 0) {
        return;
    }
    SdStack5358 *st = M2C_FIELD(o, SdStack5358 **, 0x1C);
    s32 last = st->count - 1;
    s32 off = last * sizeof(SdPage5358);
    const char *top = ((SdPage5358 *) ((u8 *) st->items + off))->name;
    if (top != 0 && sce_paf_private_strcmp(top, D_00020AB0) != 0) {
        return;
    }
    if (M2C_FIELD(o, u8 *, 0x51) != 0) {
        w->KillTimerCB(0xCB);
        return;
    }
    vsh::FormatFileSizeString((wchar_t *) text, 0x100, size);
    paf::PhWidget *c = (paf::PhWidget *) w->FindChild(D_00020A64, 0);
    sp.s.buf = (u16 *) &PRX_ZERO;
    sp.s.len = 0;
    sp.s.Assign((const u16 *) text);
    c->vfuncB0(&sp, 0x500C9);
    ((Str_000020C4 *) &sp)->~Str_000020C4();
}

extern char D_00020A64[];
extern "C" void func_000054FC(paf::PhWidget *w, void *o, u8 flag);
extern "C" void func_00005464(paf::PhWidget *w, s32 a, s32 b, void *o) {
    void *c;
    if (o == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if (M2C_FIELD(o, u8 *, 0x51) != 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    c = w->FindChild(D_00020A64, 0);
    if (c == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1) return;
    func_000054FC(w, o, 1);
    w->KillTimerCB(0xD2);
}

extern "C" void func_000054FC(paf::PhWidget *w, void *o, u8 flag) {
    paf::PhWidget *c;
    if (o == 0) return;
    if (M2C_FIELD(o, u8 *, 0x51) != 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    c = (paf::PhWidget *) w->FindChild(D_00020A64, 0);
    if (c == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if (flag != 0) {
        c->ShowFade(200.0f, 1, 0);
    } else {
        c->HideFade(200.0f, 1, 0);
    }
}
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020AF8);

extern "C" s32 sce_paf_private_swprintf(void *, s32, const void *, ...);

namespace paf {
Str_000020C4 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}

extern "C" void func_00006080(s32 arg0, VWStr *arg1, s32 arg2) {
    u16 sp10[8];
    sce_paf_private_swprintf(sp10, 5, D_00021DF0, arg2);
    Str_000020C4 s = paf::FormatString((const wchar_t *) arg0, (const wchar_t *) sp10, 0, 0, 0, 0, 0, 0, 0, 0);
    *arg1 = *(VWStr *) &s;
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const SurfaceRCPtr &o) : ptr(o.ptr) {
    AddRef();
}

VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}

static inline s32 junk() {
    s32 x;
    return x;
}

Class_00022070::Class_00022070() : Class_00021038(junk(), junk()) {
}

Class_00022070::~Class_00022070() {
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E48);

extern "C" void a5AA8_57D4(void *, s32) __asm__("func_00005AA8");

extern "C" void func_000057D4(void *arg0) {
    s32 *p = (s32 *)arg0;
    s32 *q = p + 1;
    if (q[1] != 0 && func_0000BC04((void *)p[0xD]) == 0) {
        u32 n = q[1] - 1; s32 t = *(s32 *)(p[1] + (n << 2));
        p[5] = t;
        a5AA8_57D4(q, t);
        func_0000BDF0(p[0xD], p[6], p[7], (s32)(p + 5));
    }
}

extern "C" void func_00005854(s32 a, u32 code, s32 *out) {
    switch (code) {
    case 0x80101010:
    case 0x80101011:
    case 0x80101012:
    case 0x80101013:
    case 0x80101014:
    case 0x80101015:
    case 0x80102103:
    case 0x80105002:
    case 0x80105005:
    case 0x80105008:
    case 0x80105009:
    case 0x80107005:
    case 0x80107008:
    case 0x80107009:
        *out = 8;
        return;
    }
    *out = 2;
}

#if FW_VERSION == 100
extern u16 D_00021E48[];
extern "C" void func_000058E4(void *self, void *view, u32 err, VWStr *out) {
    out->Assign(D_00021E48);
    if ((err & 0x100000) == 0) {
        return;
    }
    const char *msg = 0;
    switch (err) {
    case 0x80101010:
        msg = "msgsavedata_bu_error_ms_wrong_source";
        break;
    case 0x80101011:
        msg = "msgsavedata_bu_error_ms_wrong_dest";
        break;
    case 0x80101012:
        msg = "msgsavedata_bu_error_ms_removed";
        break;
    case 0x80101013:
    case 0x80105008:
    case 0x80105009:
        msg = "msgsavedata_bu_error_ms_no_access";
        break;
    case 0x80101014:
        msg = "msgsavedata_bu_error_ms_no_source";
        break;
    case 0x80101015:
        msg = "msgsavedata_bu_error_ms_no_dest";
        break;
    case 0x80102103:
        msg = "msgshare_error_del";
        break;
    case 0x80105002:
        msg = "msgsavedata_bu_error_ms_full";
        break;
    case 0x80105005:
        msg = "msgsavedata_bu_error_ms_locked";
        break;
    case 0x80107005:
        msg = "msgshare_error_del_ms_locked";
        break;
    case 0x80107008:
    case 0x80107009:
        msg = "msgshare_error_del_ms_no_access";
        break;
    default:
        return;
    }
    if (msg != 0) {
        out->Assign((const u16 *)scePaf_BB3CBD19((s32)view, (void *)msg, -1));
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000058E4);
#endif

void func_00005AA8(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00005AEC((s32) arg0, temp_v1 - 0xA);
    }
}

struct M67E { s32 v; ~M67E() {} };
struct M67A { M67E *data; s32 count; s32 capacity; };
extern "C" void func_00005AEC(s32 arg0, s32 n) {
    M67A *a = (M67A *) arg0;
    if (a->data == 0) {
        a->data = (M67E *) sce_paf_private_malloc2(n * 4);
        a->capacity = n;
        return;
    }
    M67E *nd = (M67E *) sce_paf_private_malloc2(n * 4);
    s32 i = 0;
    if (a->count > 0)
    do {
        M67E *s = &a->data[i];
        M67E *p = &nd[i];
        if (p != 0) {
            *p = *s;
        }
        i++;
    } while (i < a->count);
    M67E *old = a->data;
    for (s32 i = 0; i < a->count; i++) {
        old[i].~M67E();
    }
    sce_paf_private_free2(old);
    a->data = nd;
    a->capacity = n;
}

Class_00020CB8::Class_00020CB8(s32 owner, s32 arg2) : Class_000227B8(owner, arg2) {
    unk58 = 0;
    unk50 = 0;
    func_00005DEC((s32) this, owner, arg2);
}

Class_00020CB8::~Class_00020CB8() {
    if (unk50 != 0) {
        delete unk50;
        unk50 = 0;
    }
    if (unk58 != 0) {
        delete unk58;
        unk58 = 0;
    }
}

void func_00005DEC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_000102C4((void *) arg0, arg1, arg2);
#if FW_VERSION == 100
    temp_v0 = (s32) new Class_00021DA8(arg1);
#else
    temp_v0 = ((s32) operator new((unsigned int) (0x34)));
    func_00003D14(temp_v0, arg1);
#endif
    M2C_FIELD(arg0, s32 *, 0x58) = temp_v0;
    if (temp_v0 != 0) {
#if FW_VERSION == 100
        temp_v0_2 = (s32) new Class_00022560(arg1);
#else
        temp_v0_2 = ((s32) operator new((unsigned int) (0x20)));
        func_0000F44C(temp_v0_2, arg1);
#endif
        M2C_FIELD(arg0, s32 *, 0x50) = temp_v0_2;
    }
}

extern "C" void func_000126DC(void *, s32);

extern "C" void func_00005E68(void *arg0, s32 arg1) {
    void **temp_v0 = M2C_FIELD(arg0, void ***, 0x50);
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        M2C_FIELD(*temp_v0, void (**)(void **), 4)(temp_v0);
        M2C_FIELD(arg0, void ***, 0x50) = NULL;
    }
    temp_v0 = M2C_FIELD(arg0, void ***, 0x58);
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        M2C_FIELD(*temp_v0, void (**)(void **), 4)(temp_v0);
        M2C_FIELD(arg0, void ***, 0x58) = NULL;
    }
    func_00005DEC((s32) arg0, M2C_FIELD(arg0, s32 *, 0x38), arg1);
    func_000126DC(arg0, arg1);
}

void func_00005EF8(s32 arg0) {
    Class_00020CB8 *p = (Class_00020CB8 *) arg0;

    if (p->unk58 != 0) {
        delete p->unk58;
        p->unk58 = 0;
    }
}

extern "C" void func_00003F78(void);
extern "C" void c22488_5F3C(void *) __asm__("_ZN14Class_00022488C1Ev");

extern "C" s32 func_00005F3C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x10) < M2C_FIELD(arg0, s32 *, 0x3C)) {
        void *o = operator new(0xA44);
        c22488_5F3C(o);
        if (o != 0) {
            return func_0001276C((Class_000227B8Ex *) arg0, arg1, (s32) o, (s32) func_00003F78);
        }
        return 0;
    }
    return 0;
}

#if FW_VERSION == 100
/* 4-byte align + 2-word vtable header (offset-to-top, RTTI) before Class_00022070 vtable */
extern const u32 D_00020C74[3] = { 0, 0, 0 };
#endif
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022070);

extern "C" void func_00004670(void *, void *, s32);
extern const float D_00020C98;
extern "C" void func_00004670(void *, void *, s32);
extern "C" void func_00005FCC(s32 a0, s32 a1) {
    void *arg0 = (void *) a0;
    paf::PhWidget *w = (paf::PhWidget *) a1;
    void *t = M2C_FIELD(w, void **, 0x1CC);
    func_00004670(t, M2C_FIELD(arg0, void **, 0x38), 1);
    w->KillTimerCB(0x64);
    w->KillTimerCB(0x6E);
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    w->SetTimeout(0x6E, D_00020C98, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000060B4, arg0);
}
extern const float D_00020C98 = 400.0f;

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021F98);

void func_00006048(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void ***, 0x1C);
    temp_v0 = (s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->PageRoot("page_listdata");
    if (temp_v0 != 0) {
        func_000060B4(temp_v0, 0, 0, (s32) arg0);
    }
}

extern "C" const float D_00021F98;
extern "C" void func_000061EC(paf::PhWidget *w, paf::PhTimer *t, int id, void *o);
extern "C" void func_0000E364(paf::PhWidget *w, paf::PhTimer *t, int id, void *o);
void func_000060B4(s32 a0, s32 a1, s32 a2, s32 a3) {
    paf::PhWidget *w = (paf::PhWidget *) a0;
    void *ctx = (void *) a3;
    void *o = M2C_FIELD(ctx, void **, 0x38);
    s32 idx = M2C_FIELD(o, paf::PhXmList **, 0x38)->GetFocus();
    if (M2C_FIELD(ctx, s32 *, 0x54) == idx) return;
    w->KillTimerCB(0xCC);
    if (M2C_FIELD(o, u8 *, 0x51) != 0) return;
    if (func_0000BC04(M2C_FIELD(o, void **, 0x18)) != 0) return;
    M2C_FIELD(ctx, s32 *, 0x54) = idx;
    func_000040D0(M2C_FIELD(ctx, void **, 0x58));
    func_0000328C(M2C_FIELD(ctx, Class_00022578 **, 0x58), (s32) func_0000A958(M2C_FIELD(o, SuTable10 **, 0x28), idx), idx);
    float t = D_00021F98;
    w->SetInterval(0x78, t, func_000061EC, ctx);
    func_0000CC00(M2C_FIELD(ctx, void **, 0x50), o, func_0000A958(M2C_FIELD(o, SuTable10 **, 0x28), idx), idx);
    w->SetInterval(0x65, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000CFC4, M2C_FIELD(ctx, void **, 0x50));
    w->SetInterval(0xCC, t, func_0000E364, o);
}
#endif
