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

extern "C" void func_00005358(paf::PhWidget *w, SuPageCtx *o, s32 size) {
    u16 text[0x100];
    if (o == 0) {
        return;
    }
    SdStack5358 *st = (SdStack5358 *)o->host;
    s32 last = st->count - 1;
    s32 off = last * sizeof(SdPage5358);
    const char *top = ((SdPage5358 *) ((u8 *) st->items + off))->name;
    if (top != 0 && sce_paf_private_strcmp(top, D_00020AB0) != 0) {
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xCB);
        return;
    }
    vsh::FormatFileSizeString((wchar_t *) text, 0x100, size);
    paf::PhWidget *c = (paf::PhWidget *) w->FindChild(D_00020A64, 0);
    {
        struct { Str_000020C4 s; s32 pad[6]; } sp;
        sp.s.buf = (u16 *) &PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign((const u16 *) text);
        c->vfuncB0(&sp, 0x500C9);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005358);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021DF0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005358);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021DF0);
#endif

#if FW_VERSION == 100
extern char D_00020A64[];
extern "C" void func_000054FC(paf::PhWidget *w, SuPageCtx *o, u8 flag);

extern "C" void func_00005464(paf::PhWidget *w, s32 a, s32 b, SuPageCtx *o) {
    paf::PhWidget *c;
    if (o == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    c = w->FindChild(D_00020A64, 0);
    if (c == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if ((c->unk10 >> 12) & 1) return;
    func_000054FC(w, o, 1);
    w->KillTimerCB(0xD2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005464);
#endif

#if FW_VERSION == 100
extern "C" void func_000054FC(paf::PhWidget *w, SuPageCtx *o, u8 flag) {
    paf::PhWidget *c;
    if (o == 0) return;
    if (o->unk51 != 0) {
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000054FC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020AF8);

extern "C" s32 sce_paf_private_swprintf(void *, s32, const void *, ...);
#endif

namespace paf {
Str_000020C4 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}

#if FW_VERSION == 100
extern "C" void func_00006080(s32 arg0, VWStr *arg1, s32 arg2) {
    u16 sp10[8];
    sce_paf_private_swprintf(sp10, 5, D_00021DF0, arg2);
    Str_000020C4 s = paf::FormatString((const wchar_t *) arg0, (const wchar_t *) sp10, 0, 0, 0, 0, 0, 0, 0, 0);
    *arg1 = *(VWStr *) &s;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006080);

void func_0000D7B0(SpDlg103 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    ((SuStateObj *)arg0)->unk18 = arg4;
    ((SpPageFlags *)arg0)->unk1C = 0;
    func_0000E840((SuStateObj *)arg0, arg1, arg2, arg3, (s32) &func_0000E950, arg5, arg6, arg7);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005630);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006080);

void func_0000D7B0(SpDlg103 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    ((SuStateObj *)arg0)->unk18 = arg4;
    ((SpPageFlags *)arg0)->unk1C = 0;
    func_0000E840((SuStateObj *)arg0, arg1, arg2, arg3, (s32) &func_0000E950, arg5, arg6, arg7);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005630);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006080);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005630);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006080);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005630);
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const SurfaceRCPtr &o) : ptr(o.ptr) {
    AddRef();
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
static inline s32 junk() {
    s32 x;
    return x;
}

Class_00022070::Class_00022070() : Class_00021038(junk(), junk()) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
Class_00022070::Class_00022070() {
}
#endif

#if FW_VERSION < 201
Class_00022070::~Class_00022070() {
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000603C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000060BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021DF0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E48);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000603C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000060BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021DF0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E48);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E48);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E48);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021E48);
#endif

#if FW_VERSION < 150
extern "C" void func_000057D4(s32 *p) {
    s32 *q = p + 1;
    if (q[1] != 0 && func_0000BC04((SuStateObj *)((void *)p[0xD])) == 0) {
        u32 n = q[1] - 1; s32 t = *(s32 *)(p[1] + (n << 2));
        p[5] = t;
        ((void (*)(void *, s32)) func_00005AA8)(q, t);
        func_0000BDF0((SuJobCtx *)p[0xD], p[6], p[7], (s32)(p + 5));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000057D4);
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000058E4);
#endif

#if FW_VERSION == 100
extern u16 D_00021E48[];

void SuPageCtx::FormatError(void *view, u32 err, VWStr *out) {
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
#endif

#if FW_VERSION < 201
void func_00005AA8(SuStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    temp_v0 = arg0->unk04 - 1;
    arg0->unk04 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00005AEC((struct M67A *) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION == 100
struct M67E { s32 v; ~M67E() {} };
struct M67A { M67E *data; s32 count; s32 capacity; };

extern "C" void func_00005AEC(M67A *a, s32 n) {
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005AEC);

void func_00005BB0(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    arg0->vptr = &D_00020CB8;
    arg0->unk58 = 0;
    arg0->unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) arg0), arg1, arg2);
}

void func_00005C10(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    arg0->vptr = &D_00020CB8;
    arg0->unk58 = 0;
    arg0->unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) arg0), arg1, arg2);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005C70);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005CEC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005D68);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005AEC);

void func_00005BB0(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    arg0->vptr = &D_00020CB8;
    arg0->unk58 = 0;
    arg0->unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) arg0), arg1, arg2);
}

void func_00005C10(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    arg0->vptr = &D_00020CB8;
    arg0->unk58 = 0;
    arg0->unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) arg0), arg1, arg2);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005C70);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005CEC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005D68);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005AEC);

void func_00005BB0(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    arg0->vptr = &D_00020CB8;
    arg0->unk58 = 0;
    arg0->unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) arg0), arg1, arg2);
}

void func_00005C10(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    arg0->vptr = &D_00020CB8;
    arg0->unk58 = 0;
    arg0->unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) arg0), arg1, arg2);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005C70);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005CEC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005D68);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005AEC);

void func_00005BB0(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    arg0->vptr = &D_00020CB8;
    arg0->unk58 = 0;
    arg0->unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) arg0), arg1, arg2);
}

void func_00005C10(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    func_00012418();
    arg0->vptr = &D_00020CB8;
    arg0->unk58 = 0;
    arg0->unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) arg0), arg1, arg2);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005C70);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005CEC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005D68);
#endif

#if FW_VERSION == 100
Class_00020CB8::Class_00020CB8(s32 owner, s32 arg2) : Class_000227B8(owner, arg2) {
    unk58 = 0;
    unk50 = 0;
    func_00005DEC((SuStateObj *)((s32) this), owner, arg2);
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

void func_00005DEC(SuStateObj *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

#if FW_VERSION == 100
    ((Class_000227B8 *) arg0)->Reset(arg1, arg2);
#else
    ((SuJobCtx *) arg0)->Reset(arg1, arg2);
#endif
#if FW_VERSION == 100
    temp_v0 = (s32) new Class_00021DA8(arg1);
#else
    temp_v0 = ((s32) operator new((unsigned int) (0x34)));
    func_00003D14(temp_v0, arg1);
#endif
    arg0->unk58 = temp_v0;
    if (temp_v0 != 0) {
#if FW_VERSION == 100
        temp_v0_2 = (s32) new Class_00022560(arg1);
#else
        temp_v0_2 = ((s32) operator new((unsigned int) (0x20)));
        func_0000F44C(temp_v0_2, arg1);
#endif
        arg0->unk50 = temp_v0_2;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00005DEC(SuStateObj *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_000102C4((SuJobCtx *) arg0, arg1, arg2);
#if FW_VERSION == 100
    temp_v0 = (s32) new Class_00021DA8(arg1);
#else
    temp_v0 = ((s32) operator new((unsigned int) (0x34)));
    func_00003D14(temp_v0, arg1);
#endif
    arg0->unk58 = temp_v0;
    if (temp_v0 != 0) {
#if FW_VERSION == 100
        temp_v0_2 = (s32) new Class_00022560(arg1);
#else
        temp_v0_2 = ((s32) operator new((unsigned int) (0x20)));
        func_0000F44C(temp_v0_2, arg1);
#endif
        arg0->unk50 = temp_v0_2;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_000126DC(void *, s32);

extern "C" void func_00005E68(SuJobCtx *arg0, s32 arg1) {
    void **temp_v0 = (void **)arg0->unk50;
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        ((void (*)(void **))((SuVt *)(*temp_v0))->fn04)(temp_v0);
        arg0->unk50 = NULL;
    }
    temp_v0 = (void **)arg0->unk58;
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        ((void (*)(void **))((SuVt *)(*temp_v0))->fn04)(temp_v0);
        arg0->unk58 = NULL;
    }
    func_00005DEC((SuStateObj *)((s32) arg0), arg0->unk38, arg1);
    func_000126DC(arg0, arg1);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005E68);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006760);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005E68);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006760);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005E68);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006464);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005E68);
#endif

#if FW_VERSION < 201
void func_00005EF8(Class_00020CB8 *arg0) {
    if (arg0->unk58 != 0) {
        delete arg0->unk58;
        arg0->unk58 = 0;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_00003F78(void);

extern "C" s32 func_00005F3C(SuStateObj *arg0, s32 arg1) {
    if (arg0->unk10 < arg0->unk3C) {
        void *o = operator new(0xA44);
        new (o) Class_00022488();
        if (o != 0) {
            return func_0001276C((Class_000227B8Ex *) arg0, arg1, (s32) o, (s32) func_00003F78);
        }
        return 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005F3C);

void func_000068E0(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0x6E);
    arg0->paf::PhHandler::KillTimerCB(0x78);
    arg0->paf::PhHandler::KillTimerCB(0x65);
    arg0->paf::PhHandler::KillTimerCB(0xCC);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022070);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021F98);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000692C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006A08);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006AD4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000061EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020CB8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000625C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022284);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222D8);

void func_000062B8(void) {

}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021FAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022088);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022368);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022200);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020DB4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002221C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002223C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022254);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022270);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022294);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222F4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022348);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006CF8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006DD8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006F6C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006F7C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006504);

void func_000065FC(s32 arg0) {
    D_00021CA8 = arg0;
}

s32 func_00006608(void) {
    return D_00021CA8;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000070C8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007240);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006688);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007510);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007B18);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007CB4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006A64);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000078EC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007A48);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006D58);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007050);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000072F0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008AC8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008C2C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008550);

void func_00007984(paf::PhScene *arg0, SuPageCtx *arg1) {
    void **temp_a0;

    func_00010104(3, 1);
    func_000065FC(3);
    SuHost *host = arg1->host;
    Str_000020C4 sp10 = paf::FormatString((const wchar_t *) (scePaf_BB3CBD19((s32)host->GetView24(), &D_00022270, -1)), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0000D7B0((s32)arg1->unk2C, arg0->unk1D0, (s32) &sp10, 5, (s32) &func_00007C24, 5, 0, (s32) arg1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008DC4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008E98);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007C24);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008B4C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000092F0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009438);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000080E0);

void func_000081E4(SuPageCtx *arg0, s32 arg1) {
    s32 temp_v0;
    void **temp_a0_2;
    SuHost *temp_s0;

    func_00010104(3, 0);
    if (arg0 != NULL) {
        func_00010260((s32) arg0->unk2C);
        temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) (&D_000221AC)));
        if (temp_v0 == 0) {

        } else {
            func_0000E180(temp_v0, (s32) arg0, 0);
            temp_a0_2 = (void **)arg0->host;
            ((M2C_UNK (*)(void **))((SuVt *)(*temp_a0_2))->fn1C)(temp_a0_2);
            temp_s0 = arg0->host;
            func_00011224((SuOptionMenu *)(temp_s0), (s32)temp_s0->GetView24(), (s32) &D_00021FAC, (s32) &D_00022088);
            func_00000F20((s32) arg0);
            func_00001E10(1);
        }
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000097D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009868);

Str_00011150::~Str_00011150() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_00008448(void *arg0) {
    if (arg0 != NULL) {
        func_00006504(arg0);
        func_0000283C((SuPageCtx *)arg0, 0x80101003);
        func_00000B18(arg0, 0x80101003);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008494);

void func_000099B0(SuPageCtx *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}

void func_00009A08(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

void func_00009A60(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}

void func_00009AB8(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009B10);

void func_000086E8(void) {
    ((void (*)(void))func_00009B10)();
}

void func_00009BA0(SuPageCtx *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00007984((paf::PhScene *) temp_v0, arg0);
    }
}

void func_00008770(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

void func_0000878C(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022378);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009CC8);

void func_00008804(void) {

}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022584);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022420);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009528);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009E30);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009F20);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009FA8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000996C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009B08);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008E44);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000091A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000A144);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000A1AC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000AAD4);

Class_00022488::~Class_00022488() {
    Close();
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000ABBC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000ABCC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009574);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000095E4);

s32 func_0000B0FC(SuStateObj *arg0, s32 arg1) {
    return (func_00017FD4(arg0->unk04, (SuStateObj *)arg1, 2) > 0) ? 0 : -1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000B124);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009680);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000096D8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005F3C);

void func_000068E0(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::KillTimerCB(0x6E);
    arg0->paf::PhHandler::KillTimerCB(0x78);
    arg0->paf::PhHandler::KillTimerCB(0x65);
    arg0->paf::PhHandler::KillTimerCB(0xCC);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022070);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021F98);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000692C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006A08);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006AD4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000061EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020CB8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000625C);

void func_000062B8(void) {

}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022284);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021FAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022088);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022378_v150);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022200);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020DB4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002221C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002223C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022254);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022270);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022294);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222F4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022348);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006CF8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006DD8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006F6C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006F7C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006504);

void func_000065FC(s32 arg0) {
    D_00021CA8 = arg0;
}

s32 func_00006608(void) {
    return D_00021CA8;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000070C8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007240);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006688);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007510);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007B18);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007CB4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006A64);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000078EC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007A48);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006D58);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007050);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000072F0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008AC8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008C2C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008550);

void func_00007984(paf::PhScene *arg0, SuPageCtx *arg1) {
    void **temp_a0;

    func_00010104(3, 1);
    func_000065FC(3);
    SuHost *host = arg1->host;
    Str_000020C4 sp10 = paf::FormatString((const wchar_t *) (scePaf_BB3CBD19((s32)host->GetView24(), &D_00022270, -1)), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0000D7B0((s32)arg1->unk2C, arg0->unk1D0, (s32) &sp10, 5, (s32) &func_00007C24, 5, 0, (s32) arg1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008DC4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008E98);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007C24);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008B4C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000092F0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009438);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000080E0);

void func_000081E4(SuPageCtx *arg0, s32 arg1) {
    s32 temp_v0;
    void **temp_a0_2;
    SuHost *temp_s0;

    func_00010104(3, 0);
    if (arg0 != NULL) {
        func_00010260((s32) arg0->unk2C);
        temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) (&D_000221AC)));
        if (temp_v0 == 0) {

        } else {
            func_0000E180(temp_v0, (s32) arg0, 0);
            temp_a0_2 = (void **)arg0->host;
            ((M2C_UNK (*)(void **))((SuVt *)(*temp_a0_2))->fn1C)(temp_a0_2);
            temp_s0 = arg0->host;
            func_00011224((SuOptionMenu *)(temp_s0), (s32)temp_s0->GetView24(), (s32) &D_00021FAC, (s32) &D_00022088);
            func_00000F20((s32) arg0);
            func_00001E10(1);
        }
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000097D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009868);

Str_00011150::~Str_00011150() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_00008448(void *arg0) {
    if (arg0 != NULL) {
        func_00006504(arg0);
        func_0000283C((SuPageCtx *)arg0, 0x80101003);
        func_00000B18(arg0, 0x80101003);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008494);

void func_000099B0(SuPageCtx *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}

void func_00009A08(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

void func_00009A60(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}

void func_00009AB8(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009B10);

void func_000086E8(void) {
    ((void (*)(void))func_00009B10)();
}

void func_00009BA0(SuPageCtx *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00007984((paf::PhScene *) temp_v0, arg0);
    }
}

void func_00008770(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

void func_0000878C(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022378);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009CC8);

void func_00008804(void) {

}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022584);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022420);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009528);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009E30);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009F20);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009FA8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000996C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009B08);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008E44);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000091A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000A144);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000A1AC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000AAD4);

Class_00022488::~Class_00022488() {
    Close();
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000ABBC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000ABCC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009574);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000095E4);

s32 func_0000B0FC(SuStateObj *arg0, s32 arg1) {
    return (func_00017FD4(arg0->unk04, (SuStateObj *)arg1, 2) > 0) - 1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000B124);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009680);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000096D8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005F3C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006254);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022070);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021958);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005F3C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006254);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022070);
#endif

#if FW_VERSION == 100
/* 4-byte align + 2-word vtable header (offset-to-top, RTTI) before Class_00022070 vtable */
extern const u32 D_00020C74[3] = { 0, 0, 0 };

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022070);

extern "C" void func_00004670(void *, void *, s32);
extern const float D_00020C98;
extern "C" void func_00004670(void *, void *, s32);

extern "C" void func_00005FCC(SuListPage *arg0, paf::PhWidget *w) {
    paf::PhWidget *t = w->parent;
    func_00004670(t, arg0->ctx, 1);
    w->KillTimerCB(0x64);
    w->KillTimerCB(0x6E);
    arg0->unk54 = -1;
    w->SetTimeout(0x6E, D_00020C98, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000060B4, arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00005FCC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021F98);
#endif

#if FW_VERSION == 100
extern const float D_00020C98 = 400.0f;

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021F98);

void func_00006048(SuListPage *arg0) {
    s32 temp_v0;
    SuHost *temp_a0;

    temp_a0 = arg0->ctx->host;
    temp_v0 = (s32) temp_a0->GetView24()->PageRoot("page_listdata");
    if (temp_v0 != 0) {
        func_000060B4((paf::PhWidget *)temp_v0, 0, 0, arg0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006048);
#endif

#if FW_VERSION == 100
extern "C" const float D_00021F98;
extern "C" void func_000061EC(paf::PhWidget *w, paf::PhTimer *t, int id, void *o);
extern "C" void func_0000E364(paf::PhWidget *w, paf::PhTimer *t, int id, struct Ctx_E364 *ctx);

void func_000060B4(paf::PhWidget *w, s32 a1, s32 a2, SuListPage *ctx) {
    SuPageCtx *o = ctx->ctx;
    s32 idx = o->list->GetFocus();
    if (ctx->unk54 == idx) return;
    w->KillTimerCB(0xCC);
    if (o->unk51 != 0) return;
    if (func_0000BC04((SuStateObj *)(o->jobMgr)) != 0) return;
    ctx->unk54 = idx;
    func_000040D0(ctx->unk58);
    func_0000328C((Class_00022578 *)ctx->unk58, (s32) func_0000A958(o->table, idx), idx);
    float t = D_00021F98;
    w->SetInterval(0x78, t, func_000061EC, ctx);
    ctx->unk50->Start(o, func_0000A958(o->table, idx), idx);
    w->SetInterval(0x65, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000CFC4, ctx->unk50);
    w->SetInterval(0xCC, t, func_0000E364, o);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000060B4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000061EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020CB8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000625C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000219BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000062B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021FAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022088);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000213B0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022200);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020DB4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002221C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002223C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022254);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022270);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022294);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222F4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022348);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000065CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000063BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006B9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006BAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006504);

void func_000065FC(s32 arg0) {
    D_00021CA8 = arg0;
}

s32 func_00006608(void) {
    return D_00021CA8;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006930);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006AA0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006B30);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006D70);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007B18);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007CB4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006A64);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000074D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007630);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006D58);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007050);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000072F0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008AC8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000076E0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007798);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000077F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008C2C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007900);

void func_00007984(paf::PhScene *arg0, SuPageCtx *arg1) {
    void **temp_a0;

    func_00010104(3, 1);
    func_000065FC(3);
    SuHost *host = arg1->host;
    Str_000020C4 sp10 = paf::FormatString((const wchar_t *) (scePaf_BB3CBD19((s32)host->GetView24(), &D_00022270, -1)), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0000D7B0((s32)arg1->unk2C, arg0->unk1D0, (s32) &sp10, 5, (s32) &func_00007C24, 5, 0, (s32) arg1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008DC4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008E98);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007C24);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007E9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000092F0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009438);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000080E0);

void func_000081E4(SuPageCtx *arg0, s32 arg1) {
    s32 temp_v0;
    void **temp_a0_2;
    SuHost *temp_s0;

    func_00010104(3, 0);
    if (arg0 != NULL) {
        func_00010260((s32) arg0->unk2C);
        temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) (&D_000221AC)));
        if (temp_v0 == 0) {

        } else {
            func_0000E180(temp_v0, (s32) arg0, 0);
            temp_a0_2 = (void **)arg0->host;
            ((M2C_UNK (*)(void **))((SuVt *)(*temp_a0_2))->fn1C)(temp_a0_2);
            temp_s0 = arg0->host;
            func_00011224((SuOptionMenu *)(temp_s0), (s32)temp_s0->GetView24(), (s32) &D_00021FAC, (s32) &D_00022088);
            func_00000F20((s32) arg0);
            func_00001E10(1);
        }
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000097D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009868);

Str_00011150::~Str_00011150() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_00008448(void *arg0) {
    if (arg0 != NULL) {
        func_00006504(arg0);
        func_0000283C((SuPageCtx *)arg0, 0x80101003);
        func_00000B18(arg0, 0x80101003);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008494);

void func_000099B0(SuPageCtx *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}

void func_00009A08(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

void func_00009A60(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}

void func_00009AB8(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009B10);

void func_000086E8(void) {
    ((void (*)(void))func_00009B10)();
}

void func_00009BA0(SuPageCtx *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00007984((paf::PhScene *) temp_v0, arg0);
    }
}

void func_00008770(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

void func_0000878C(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022378);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009CC8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008804);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000215B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022420);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008E70);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009E30);

s32 func_00009F20(s32 arg0, SuStateObj *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg2 == 0x80101003) {
        func_0000D850(arg1->unk2C);
        func_0000E180(arg0, (s32) arg1, 0);
        func_00009E30((s32) arg1, 1);
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009FA8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009278);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009414);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008E44);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000091A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000932C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009408);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000AAD4);

Class_00022488::~Class_00022488() {
    Close();
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000ABBC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000ABCC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009574);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000095E4);

s32 func_0000B0FC(SuStateObj *arg0, s32 arg1) {
    return (func_00017FD4(arg0->unk04, (SuStateObj *)arg1, 2) > 0) - 1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000B124);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009680);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000096D8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000060B4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000061EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020CB8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000625C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021314);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000062B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00021FAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022088);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000221BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000213B0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022200);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00020DB4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002221C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_0002223C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022254);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022270);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022294);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000222F4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022348);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000065CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000063BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000067EC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000067FC);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006504);

void func_000065FC(s32 arg0) {
    D_00021CA8 = arg0;
}

s32 func_00006608(void) {
    return D_00021CA8;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006930);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006AA0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006B30);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006D70);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007B18);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007CB4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006A64);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007114);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006CD4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00006D58);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007050);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000072F0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008AC8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000076E0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007798);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000077F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008C2C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007900);

void func_00007984(paf::PhScene *arg0, SuPageCtx *arg1) {
    void **temp_a0;

    func_00010104(3, 1);
    func_000065FC(3);
    SuHost *host = arg1->host;
    Str_000020C4 sp10 = paf::FormatString((const wchar_t *) (scePaf_BB3CBD19((s32)host->GetView24(), &D_00022270, -1)), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_0000D7B0((s32)arg1->unk2C, arg0->unk1D0, (s32) &sp10, 5, (s32) &func_00007C24, 5, 0, (s32) arg1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008DC4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008E98);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007C24);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00007E9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000092F0);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009438);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000080E0);

void func_000081E4(SuPageCtx *arg0, s32 arg1) {
    s32 temp_v0;
    void **temp_a0_2;
    SuHost *temp_s0;

    func_00010104(3, 0);
    if (arg0 != NULL) {
        func_00010260((s32) arg0->unk2C);
        temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) (&D_000221AC)));
        if (temp_v0 == 0) {

        } else {
            func_0000E180(temp_v0, (s32) arg0, 0);
            temp_a0_2 = (void **)arg0->host;
            ((M2C_UNK (*)(void **))((SuVt *)(*temp_a0_2))->fn1C)(temp_a0_2);
            temp_s0 = arg0->host;
            func_00011224((SuOptionMenu *)(temp_s0), (s32)temp_s0->GetView24(), (s32) &D_00021FAC, (s32) &D_00022088);
            func_00000F20((s32) arg0);
            func_00001E10(1);
        }
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000097D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009868);

Str_00011150::~Str_00011150() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_00008448(void *arg0) {
    if (arg0 != NULL) {
        func_00006504(arg0);
        func_0000283C((SuPageCtx *)arg0, 0x80101003);
        func_00000B18(arg0, 0x80101003);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008494);

void func_000099B0(SuPageCtx *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}

void func_00009A08(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

void func_00009A60(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008DC4(temp_v0, (s32) arg0);
    }
}

void func_00009AB8(SuPageCtx *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00008E98(temp_v0, (s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009B10);

void func_000086E8(void) {
    ((void (*)(void))func_00009B10)();
}

void func_00009BA0(SuPageCtx *arg0) {
    s32 temp_v0;
    void **temp_a0;

    if ((arg0 == NULL) || (func_00010260((s32)arg0->unk2C), temp_v0 = ((M2C_UNK) arg0->host->GetView24()->paf::View::PageRoot((char const*) ((s8 *) &D_00022378))), (temp_v0 == 0))) {

    } else {
        func_00007984((paf::PhScene *) temp_v0, arg0);
    }
}

void func_00008770(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

void func_0000878C(void *arg0) {
    func_00009BA0((SuPageCtx *)arg0);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022378);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009CC8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008804);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000223E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_000215B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_005358", D_00022420);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008E70);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009E30);

s32 func_00009F20(s32 arg0, SuStateObj *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg2 == 0x80101003) {
        func_0000D850(arg1->unk2C);
        func_0000E180(arg0, (s32) arg1, 0);
        func_00009E30((s32) arg1, 1);
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009FA8);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009278);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009414);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00008E44);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000091A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000932C);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009408);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000AAD4);

Class_00022488::~Class_00022488() {
    Close();
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000ABBC);

s32 func_0000ABCC(SdSaveEntry *arg0) {
    s32 var_v0;

    var_v0 = arg0->unkA38;
    if (var_v0 != 0) {
        var_v0 = func_00013E50(var_v0);
        arg0->unkA38 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009574);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009D5C);

s32 func_0000B0FC(SuStateObj *arg0, s32 arg1) {
    return (func_00017FD4(arg0->unk04, (SuStateObj *)arg1, 2) > 0) - 1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_0000B124);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_00009680);

INCLUDE_ASM("nonmatchings/savedata_plugin_005358", func_000096D8);
#endif
