/* cflags: -O2 -ffunction-sections */
/* cst[100,102,103]: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "osk_plugin_decls.h"

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

#if FW_VERSION < 201
Str_000053AC::~Str_000053AC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

VWStr::~VWStr() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 100
VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) {
    this->ptr = p;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o) {
    this->ptr = o.ptr;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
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

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION == 152
VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o) {
    this->ptr = o.ptr;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) {
    this->ptr = p;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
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

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION == 150
VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o) {
    this->ptr = o.ptr;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) {
    this->ptr = p;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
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

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION == 103
VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o) {
    this->ptr = o.ptr;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) {
    this->ptr = p;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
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

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION == 102
VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o) {
    this->ptr = o.ptr;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) {
    this->ptr = p;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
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

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION < 201
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000068F4);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006988);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006990);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006998);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000069A0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000069A8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000069B0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000068F4);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006988);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006990);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006998);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000069A0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000069A8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000069B0);
#endif

#if FW_VERSION == 100
s32 func_00005684(OskEdit *o, s32 mode) {
    s32 pos = o->unk460;
    if (o->unk468 > 0) {
        pos = o->unk464 + o->unk468;
    }
    o->unk438 = mode;
    func_00009724(D_0000E408[mode].keys, D_0000E408[mode].unk04, D_0000E408[mode].unk08, D_0000E408[mode].unk0C);
    o->onReset(o->cbArg, 0);
    if (o->onMode != 0) {
        o->onMode(o->cbArg, D_0000E408[o->unk438].keys, D_0000E408[o->unk438].unk04, D_0000E408[o->unk438].unk08, o->unk43C, D_0000E408[o->unk438].unk0C);
    }
    o->unk460 = pos;
    o->unk46C = pos;
    o->unk464 = pos;
    o->unk470 = 0;
    o->unk468 = 0;
    if ((u32)o->unk460 > o->text418->GetTextLength()) {
        o->unk460 = o->text418->GetTextLength();
    }
    o->unk464 = o->unk460;
    o->unk46C = o->unk460;
    o->unk468 = 0;
    o->unk470 = 0;
    func_00008408(o, o->unk454);
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00005684);
#endif

#if FW_VERSION < 150
void func_000057A8(OskRepeat *r)
{
    if (r->repeating == 0) {
        r->count = 0;
    }
    r->count++;
    if (r->active0 != 0) {
        r->w->KillTimerCB(r->id0);
    }
    if (r->active1 != 0) {
        r->w->KillTimerCB(r->id1);
    }
    r->w->SetTimeout(r->id0, r->delay0, func_00005864, r);
    r->active0 = 1;
    r->w->SetTimeout(r->id1, r->delay1, func_00005874, r);
    r->active1 = 1;
    r->repeating = 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000057A8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006A74);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006B78);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000057A8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006A74);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006B90_v150);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000061FC);
#endif

#if FW_VERSION < 201
void func_00005864(paf::PhWidget *w, paf::PhTimer *t, int id, OskRepeat *r) {

    r->repeating = 1;
    r->active0 = 0;
}

void func_00005874(paf::PhWidget *w, paf::PhTimer *t, int id, OskRepeat *r) {

    r->active1 = 0;
    r->repeating = 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012228);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012230);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E7F8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012238);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E7C0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E814);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E868);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E8E8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E968);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E9E8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000EAA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001223C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000732C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000078E4);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000077F0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007868);

void func_000078E0(void) {
    sceUtilityDialogPowerLock(0);
    RebootLock_Lock();
}

void func_00007904(void) {
    sceKernelPowerLock(0);
}

void func_00007920(void) {
    RebootLock_Unlock();
    sceUtilityDialogPowerUnlock(0);
}

void func_00007944(void) {
    sceKernelPowerUnlock(0);
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007960);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007A14);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012228);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012230);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E7F8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012238);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E800);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E854);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E8A8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E928);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E9A8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000EA28);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000EAA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001223C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000732C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000078E4);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000077F0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007868);

void func_000078E0(void) {
    sceUtilityDialogPowerLock(0);
    RebootLock_Lock();
}

void func_00007904(void) {
    sceKernelPowerLock(0);
}

void func_00007920(void) {
    RebootLock_Unlock();
    sceUtilityDialogPowerUnlock(0);
}

void func_00007944(void) {
    sceKernelPowerUnlock(0);
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007960);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007A14);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012228);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012230);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D7B8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012238);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D7C0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D7CC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D820);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D874);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D8F4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D974);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D9F4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000DA74);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001223C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000732C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000078E4);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012228);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012230);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D7B8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012238);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D7C0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D7CC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D820);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D874);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D8F4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D974);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D9F4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000DA74);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001223C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000732C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000078E4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012228);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012230);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012238);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001223C);

struct ImeInit_5880 {
    void *f00;
    void *f04;
    void *f08;
    void *f0C;
    void *f10;
    void *f14;
    void *f18;
    void *f1C;
    void *f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
};

OskEdit::OskEdit(paf::View *v, void *arg, s32 type, OskEditCb reset, OskModeCb mode,
                 OskEditCb special, OskEditCb commit, OskEditCb scroll418, OskEditCb scroll410) {
    unk41C = true;
    view = v;
    onScroll418 = scroll418;
    onScroll410 = scroll410;
    unk480 = 0x800;
    text418 = 0;
    text410 = 0;
    onCommit = commit;
    unk45C = false;
    unk454 = 0;
    unk484 = 0;
    if (onCommit != 0) {
        onCommit(cbArg, 0);
    }
    func_0000B1C0(this, unk480);
    func_00009C14();
    unk484 = 0;
    if (unk468 > 0) {
        unk460 = unk464 + unk468;
    }
    buf00C[0] = 0;
    unk40C = 0;
    unk464 = 0;
    unk468 = 0;
    unk46C = 0;
    unk470 = 0;
    unk460 = 0;
    unk488 = 0;
    unk48C = 0;
    unk474 = 0;
    unk478 = 0;
    unk47C = 1;
    if (text418 == 0) {
        text418 = (paf::PhText *)view->FindWidget((const char *)D_00012230);
    }
    if (text410 == 0) {
        text410 = (paf::PhText *)view->FindWidget((const char *)D_00012228);
    }
    if (text418 == 0 || text410 == 0) {
        return;
    }
    paf::PhFontStyle fs;
    fs.unk0 = 0;
    fs.unk2 = 5;
    fs.unk4 = 0;
    fs.size = 8.2f;
    text418->SetFontStyle(fs);
    text418->ShowCaret(true);
    text418->vfunc74(0x28, vec4(1.0f, 0.8f, 0.1f, 1.0f));
    text418->vfunc74(0x2A, vec4(0.2f, 0.5f, 1.0f, 1.0f));
    text418->vfunc74(0x29, vec4(0.2f, 0.5f, 1.0f, 1.0f));
    text418->vfunc68(0x2B, false);
    text418->vfunc6C(0x2E, 3);
    text418->SetCallBack(0x2000C, func_00006318, this);
    func_000085E0((OskInputBox *)(this));
    if (text410 != 0) {
        text410->vfunc90(0x1B, fs.size);
        fs.unk0 = 0;
        fs.unk2 = 5;
        fs.unk4 = 0;
        text410->SetFontStyle(fs);
        text410->ShowCaret(false);
        text410->vfunc74(0x28, vec4(236.0f / 255.0f, 190.0f / 255.0f, 33.0f / 255.0f, 1.0f));
        text410->vfunc74(0x2A, vec4(0.2f, 0.5f, 1.0f, 1.0f));
        text410->vfunc74(0x29, vec4(0.2f, 0.5f, 1.0f, 1.0f));
        text410->SetCallBack(0x2000C, func_00006384, this);
    }
    OskHostFuncs hf;
    hf.Convert = func_0000AD20;
    hf.cb20 = func_0000AD44;
    hf.cb08 = func_00007C94;
    hf.cb0C = func_00007E9C;
    hf.cb10 = func_0000AB98;
    hf.cb14 = func_00008164;
    hf.cb18 = func_0000826C;
    hf.Alloc = func_0000A1AC;
    hf.Free = func_0000A1C8;
    func_00009548(this, &hf);
    ImeInit_5880 init;
    init.f00 = (void *)func_0000A1AC;
    init.f04 = (void *)func_0000A1C8;
    init.f08 = (void *)func_0000A1E4;
    init.f0C = (void *)func_0000A218;
    init.f10 = (void *)func_00007ADC;
    init.f14 = (void *)func_0000A270;
    init.f18 = (void *)func_00007B90;
    init.f1C = (void *)func_00007C0C;
    init.f20 = (void *)func_0000A2B8;
    init.f2C = 0;
    init.f30 = 0;
    init.f34 = 0;
    init.f24 = 0;
    init.f28 = 0;
    ime = (OskIme *)scePaf_B9383A25(&init);
    OskSub *s = new OskSub;
    s->ime = ime;
    s->text = text410;
    s->cbArg = arg;
    s->onEnable = commit;
    s->mode = -1;
    s->unk004 = -1;
    s->text->EraseText(0, s->text->GetTextLength());
    func_000089A4(s);
    s->mode = -1;
    sub = s;
    unk434 = type;
    func_000064E0(this);
    unk440 = 1;
    cbArg = arg;
    onReset = reset;
    onMode = mode;
    unk43C = 0;
    func_00005684(this, func_00008210(this, -1));
    onSpecial = special;
}

void func_00006318(paf::PhWidget *w, paf::PhEvent *e, OskEdit *o)
{
    s32 visible = (s32) (o->text418->GetVisibleLines() + 1.0f);
    s32 more = visible < o->text418->GetLineCount();

    if (o->onScroll418 != 0) {
        o->onScroll418(o->cbArg, more);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006318);
#endif

#if FW_VERSION == 100
void func_00006384(paf::PhWidget *w, paf::PhEvent *e, OskEdit *o)
{
    s32 visible = (s32) (o->text410->GetVisibleLines() + 1.0f);
    s32 more = visible < o->text410->GetLineCount();

    if (o->onScroll410 != 0) {
        o->onScroll410(o->cbArg, more);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006384);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006F1C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006F40);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006F5C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006F80);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006384);

void func_00006F1C(void) {
    sceUtilityDialogPowerLock(0);
    RebootLock_Lock();
}

void func_00006F40(void) {
    sceKernelPowerLock(0);
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006F5C);

void func_00006F80(void) {
    sceKernelPowerUnlock(0);
}
#endif

#if FW_VERSION == 100
void func_000063F0(OskInputBox *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 != 0) {
        operator delete((void *) (temp_v0));
    }
    func_0000967C();
    scePaf_F93D4E1F(arg0->unk420);
}

OskEdit::~OskEdit() {
    if (sub != 0) {
        delete sub;
    }
    func_0000967C();
    scePaf_F93D4E1F(ime);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", _ZN7OskEditD1Ev);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007020);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", _ZN7OskEditD1Ev);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007020);
#endif

#if FW_VERSION == 100
u32 func_00008210(OskEdit *o, s32 cur)
{
    s32 i;
    s32 start = cur;

    for (i = 1; i < 7; i++) {
        cur = (u32) (start + i) % 6;
        if (o->unk490[cur] != 0) {
            break;
        }
    }
    return cur;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008210);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007B10);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008210);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007B28);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008210);
#endif

#if FW_VERSION == 100
/* fill unk490[] (which of the six character sets are selectable) from the allowed-input mask; 0 allows all of them */

void func_000064E0(OskEdit *edit) {
    for (s32 i = 0; i < 6; i++) {
        edit->unk490[i] = 0;
    }
    u32 type = edit->unk434;
    if (type == 0) {
        edit->unk490[0] = 1;
        edit->unk490[1] = 1;
        edit->unk490[2] = 1;
        edit->unk490[3] = 1;
        edit->unk490[4] = 1;
        edit->unk490[5] = 1;
        return;
    }
    bool halfDigit = false;
    bool fullDigit = false;
    bool katakana = false;
    bool hiragana = false;
    hiragana = false;
    bool fullLatin = false;
    bool halfLatin = false;
    if (type & 0x2) halfLatin = true;
    if (type & 0x200) fullLatin = true;
    if (type & 0x1) halfDigit = true;
    if (type & 0x100) fullDigit = true;
    if (type & 0x1000) hiragana = true;
    if (type & 0x4000) katakana = true;
    if (type & 0x8000) hiragana = true;     /* kanji are entered through the hiragana set */
    halfLatin = (halfLatin | (type & 0xC)) != 0;
    fullLatin = (fullLatin | (type & 0xC00)) != 0;
    if (fullLatin) edit->unk490[2] = 1;
    if (halfLatin) edit->unk490[3] = 1;
    if (hiragana) edit->unk490[0] = 1;
    if (katakana) edit->unk490[1] = 1;
    if (fullDigit) {
        edit->unk490[4] = 1;
    } else if (halfDigit) {
        edit->unk490[5] = 1;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000064E0);
#endif

#if FW_VERSION == 100
s32 func_000065EC(OskEdit *o) {
    if (o->unk41C != 0) {
        if ((*(u32 *)&o->text418->handlerData[8] >> 12) & 1) {
            return -1;
        }
        o->unk41C = 0;
        s32 pos = o->text418->GetCurrentPos();
        o->unk460 = pos;
        o->unk464 = pos;
        o->unk46C = pos;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000065EC);
#endif

#if FW_VERSION == 100
/* ends the composition: reports it, then puts the cursor behind the composed text */
static inline void OskFinish(OskEdit *o) {
    if (o->onCommit != 0) {
        o->onCommit(o->cbArg, 0);
    }
    func_0000B1C0(o, o->unk480);
    func_00009C14();
    o->unk484 = 0;
    if (o->unk468 > 0) {
        o->unk460 = o->unk464 + o->unk468;
    }
    o->unk470 = 0;
    o->unk468 = 0;
    o->unk464 = o->unk460;
    o->unk46C = o->unk460;
}

static inline bool OskAtEnd(OskEdit *o) {
    return o->unk460 >= (s32)o->text418->GetTextLength();
}

static inline bool OskBeforeEnd(OskEdit *o) {
    return o->unk460 < (s32)o->text418->GetTextLength();
}

static inline void OskMoveRight(OskEdit *o) {
    if (OskBeforeEnd(o)) {
        o->text418->CharRight(1);
        o->unk460++;
        o->text418->SetCurrentPos(o->unk460);
        o->text418->EnsureVisible();
        o->unk460 = o->text418->GetCurrentPos();
    }
}

static inline void OskMoveLeft(OskEdit *o) {
    if (o->unk460 > 0) {
        o->text418->CharLeft(1);
        o->unk460--;
        o->text418->SetCurrentPos(o->unk460);
        o->text418->EnsureVisible();
        o->unk460 = o->text418->GetCurrentPos();
    }
}

static inline void OskInsert(OskEdit *o, s32 limit, u32 pos, VWStr *s) {
    func_0000B0EC(o, limit, pos, s);
    func_00008408(o, o->unk454);
}

static inline void OskInsertNewline(OskEdit *o) {
    VWStr s(D_0001223C);
    func_0000B0EC(o, 1, o->unk460, &s);
    func_00008408(o, o->unk454);
}

/*
 * Both arms insert the ASCII space (identical arms: reproduces the original source). 1.02 has L"\u3000" in the first arm
 * and tests D_0000E408[].unk04. The compiler drops the 1.00 test completely, so its exact form is inferred.
 */
static inline void OskInsertSpace(OskEdit *o) {
    VWStr s;
    if (o->unk47C != 0 && D_0000E408[o->unk438].unk04 != 0) {
        s.Assign(D_00012238);
    } else {
        s.Assign(D_00012238);
    }
    OskInsert(o, 1, o->unk460, &s);
}

/* puts the cursor behind whichever of the two ranges ends later */
static inline void OskCursorToEnd(OskEdit *o) {
    if (o->unk46C + o->unk470 < o->unk464 + o->unk468) {
        if (o->unk468 > 0) {
            o->unk460 = o->unk464 + o->unk468;
        }
    } else {
        if (o->unk470 > 0) {
            o->unk460 = o->unk46C + o->unk470;
        }
    }
}

static inline void OskClearRanges(OskEdit *o) {
    o->unk470 = 0;
    o->unk46C = o->unk460;
    o->unk464 = o->unk460;
    o->unk468 = 0;
}

static inline void OskClearCandidates(OskSub *s) {
    s->mode = -1;
    s->unk004 = -1;
    s->text->EraseText(0, s->text->GetTextLength());
    func_000089A4(s);
}

static inline void OskSelectCandidate(OskSub *s, s32 n) {
    if (s->mode < 0) {
        return;
    }
    if (s->mode == 0) {
        return;
    }
    s->unk004 = n;
    func_000089A4(s);
}

/* a key press in the input field, by D_0000F144 state (unk454); returns whether the key was used */

s32 func_0000664C(OskEdit *o, s32 key) {
    s32 ret = 0;
    s32 flag = 1;
    if (func_000065EC(o) < 0) {
        return 0;
    }
    o->unk458 = o->unk454;
    switch (o->unk454) {
    case 0:
        switch (key) {
        case 0:
            ret = 1;
            flag = 0;
            OskInsertSpace(o);
            OskMoveRight(o);
            break;
        case 1:
        case 2:
            flag = 0;
            break;
        case 3:
            ret = 1;
            flag = 0;
            OskMoveLeft(o);
            break;
        case 4:
            ret = 1;
            o->text418->LineUp(1);
            o->text418->EnsureVisible();
            flag = 0;
            o->unk41C = 1;
            break;
        case 5:
            ret = 1;
            o->text418->LineDown(1);
            o->text418->EnsureVisible();
            flag = 0;
            o->unk41C = 1;
            break;
        case 6:
            ret = 1;
            flag = 0;
            if (OskAtEnd(o)) {
                OskInsertSpace(o);
                OskMoveRight(o);
            } else {
                OskMoveRight(o);
            }
            break;
        case 7:
            if (o->unk468 > 0 || o->unk460 > 0) {
                func_00008D44(o);
            } else if (OskBeforeEnd(o)) {
                func_00008E68(o);
            }
            ret = 1;
            flag = 0;
            break;
        case 8:
            flag = 0;
            break;
        case 20:
            if (o->unk478 == 0) {
                if (o->unk468 > 0) {
                    o->unk460 = o->unk464 + o->unk468;
                }
                o->unk468 = 0;
                o->unk470 = 0;
                o->unk464 = o->unk460;
                o->unk46C = o->unk460;
                OskInsertNewline(o);
                OskMoveRight(o);
                o->unk458 = 0;
                OskFinish(o);
            }
            ret = 1;
            flag = 0;
            break;
        default:
            func_00009A70(key);
            if (o->unk468 <= 0 && o->unk470 <= 0) {
                o->unk458 = 0;
                OskFinish(o);
            }
            break;
        }
        break;
    case 1:
        switch (key) {
        case 0:
            ret = 1;
            flag = 0;
            if (o->unk47C == 0 || D_0000E408[o->unk438].unk10 == 0) {
                o->unk458 = 0;
                OskFinish(o);
                OskInsertSpace(o);
                OskMoveRight(o);
            } else {
                if (o->unk468 > 0) {
                    s32 end = o->unk464 + o->unk468;
                    o->unk468 = 0;
                    o->unk464 = end;
                    o->unk460 = end;
                    func_00008408(o, o->unk454);
                }
                if (func_0000C560(o) != 0) {
                    func_00009C14();
                    o->unk484 = 0;
                    o->unk458 = 2;
                    o->onReset(o->cbArg, 2);
                }
            }
            break;
        case 1:
            func_0000B1C0(o, o->unk480);
            OskCursorToEnd(o);
            OskClearRanges(o);
            func_00008408(o, o->unk454);
            o->unk458 = 0;
            OskFinish(o);
            ret = 1;
            flag = 0;
            break;
        case 2:
            func_000090A0(o);
            o->unk458 = 0;
            OskFinish(o);
            ret = 1;
            flag = 0;
            break;
        case 4:
            if (o->unk470 > 0) {
                o->unk460 = o->unk46C;
                o->unk464 = o->unk46C;
                o->unk468 = 0;
                func_00008408(o, o->unk454);
            } else {
                o->unk454 = 0;
                OskFinish(o);
                func_00008408(o, o->unk454);
                o->text418->LineUp(1);
                o->text418->EnsureVisible();
                o->unk41C = 1;
            }
            flag = 0;
            break;
        case 5:
            if (o->unk470 <= 0) {
                o->unk454 = 0;
                OskFinish(o);
                func_00008408(o, o->unk454);
                o->text418->LineDown(1);
                o->text418->EnsureVisible();
                o->unk41C = 1;
            } else {
                o->unk460 = o->unk46C + o->unk470;
                o->unk464 = o->unk460;
                o->unk468 = 0;
                func_00008408(o, o->unk454);
            }
            ret = 1;
            flag = 0;
            break;
        case 7:
            if (func_00008D44(o) == 0 && func_00008E68(o) == 0) {
                o->unk458 = 0;
                OskFinish(o);
            }
            if (o->unk470 <= 0) {
                o->unk458 = 0;
                OskFinish(o);
            }
            ret = 1;
            flag = 0;
            break;
        case 8:
            flag = 0;
            break;
        case 20:
            if (o->unk478 == 0) {
                if (o->unk468 > 0) {
                    o->unk460 = o->unk464 + o->unk468;
                }
                o->unk468 = 0;
                o->unk470 = 0;
                o->unk464 = o->unk460;
                o->unk46C = o->unk460;
                OskInsertNewline(o);
                func_00008164(o);
                OskMoveRight(o);
                o->unk458 = 0;
                OskFinish(o);
            }
            ret = 1;
            flag = 0;
            break;
        default:
            func_00009A70(key);
            break;
        }
        break;
    case 2:
        break;
    default:
        break;
    }
    o->unk454 = o->unk458;
    if (flag != 0) {
        ret = 1;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000664C);

s32 func_000086C8(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000086D0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000090B0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000091B0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000091B8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000091F4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000664C);

s32 func_000086C8(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000086D0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000090B0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000091B0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000091B8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000091F4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000664C);

s32 func_00007B78(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007B80);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008560);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008660);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008668);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000086A4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000664C);

s32 func_00007B78(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007B80);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008560);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008660);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008668);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000086A4);
#endif

#if FW_VERSION == 100
/* a pad button in the input field, by the same state */

s32 func_00006EF0(OskEdit *o, u32 key) {
    s32 ret = 1;

    if (func_000065EC(o) < 0) {
        return 0;
    }
    o->unk458 = o->unk454;
    switch (o->unk454) {
    case 0:
        switch (key) {
        case 0x1F:
            if (!OskAtEnd(o)) {
                OskMoveRight(o);
                break;
            }
            /* fall through */
        case 0x1C:
            OskInsertSpace(o);
            OskMoveRight(o);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            ret = 0;
            break;
        case 6:
            func_00005684(o, func_00008210(o, o->unk438));
            break;
        case 7:
            ret = 0;
            o->unk45C = true;
            if (o->onSpecial != 0) {
                o->onSpecial(o->cbArg, 1);
            }
            break;
        case 0x1B:
            ret = 0;
            o->unk45C = true;
            break;
        case 0x1A:
            o->unk45C = true;
            break;
        case 0x1D:
            if (o->unk468 > 0 || o->unk460 > 0) {
                func_00008D44(o);
            } else if (OskBeforeEnd(o)) {
                func_00008E68(o);
            }
            break;
        case 0x1E:
            OskMoveLeft(o);
            break;
        }
        break;
    case 1:
        switch (key) {
        case 0x1F:
            func_00009A70(6);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 0x1A:
            ret = 0;
            break;
        case 6:
            OskCursorToEnd(o);
            OskClearRanges(o);
            func_00008408(o, o->unk454);
            func_00005684(o, func_00008210(o, o->unk438));
            o->unk458 = 0;
            OskFinish(o);
            break;
        case 7:
            func_0000B1C0(o, o->unk480);
            OskCursorToEnd(o);
            OskClearRanges(o);
            func_00008408(o, o->unk454);
            o->unk458 = 0;
            OskFinish(o);
            break;
        case 0x1B:
            func_000090A0(o);
            o->unk458 = 0;
            OskFinish(o);
            break;
        case 0x1C:
            if (o->unk47C == 0 || D_0000E408[o->unk438].unk10 == 0) {
                o->unk458 = 0;
                OskFinish(o);
                OskInsertSpace(o);
                OskMoveRight(o);
            } else {
                if (o->unk468 > 0) {
                    s32 end = o->unk464 + o->unk468;
                    o->unk468 = 0;
                    o->unk464 = end;
                    o->unk460 = end;
                    func_00008408(o, o->unk454);
                }
                if (func_0000C560(o)) {
                    func_00009C14();
                    o->unk484 = 0;
                    o->unk458 = 2;
                    o->onReset(o->cbArg, 2);
                }
            }
            break;
        case 0x1D:
            if (func_00008D44(o) == 0 && func_00008E68(o) == 0) {
                o->unk458 = 0;
                OskFinish(o);
            }
            if (o->unk470 <= 0) {
                o->unk458 = 0;
                OskFinish(o);
            }
            func_00009C14();
            break;
        case 0x1E:
            func_00009A70(3);
            break;
        }
        break;
    case 2:
        switch (key) {
        case 1:
        case 0x1F:
            o->ime->fn30(o->ime);
            func_0000C404(o);
            OskClearCandidates(o->sub);
            break;
        case 3:
            o->ime->fn40(o->ime);
            func_0000C404(o);
            o->sub->UpdateCandidates();
            OskSelectCandidate(o->sub, o->unk004);
            break;
        case 0x1C:
            o->ime->fn44(o->ime);
            func_0000C404(o);
            o->sub->UpdateCandidates();
            OskSelectCandidate(o->sub, o->unk004);
            break;
        case 5:
            ret = 0;
            break;
        case 6:
            o->ime->fn24(o->ime);
            func_00009284(o);
            func_0000C404(o);
            o->ime->Reset(o->ime);
            o->onReset(o->cbArg, 0);
            OskCursorToEnd(o);
            OskClearRanges(o);
            func_0000B1C0(o, o->unk480);
            func_00008408(o, o->unk454);
            func_00005684(o, func_00008210(o, o->unk438));
            o->unk458 = 0;
            OskFinish(o);
            break;
        case 7:
            o->ime->fn24(o->ime);
            func_00009284(o);
            func_0000C404(o);
            o->ime->Reset(o->ime);
            o->onReset(o->cbArg, 0);
            OskCursorToEnd(o);
            OskClearRanges(o);
            func_00008408(o, o->unk454);
            o->unk458 = 0;
            OskFinish(o);
            break;
        case 0x1A: {
            OskClearCandidates(o->sub);
            o->ime->fn20(o->ime);
            s32 done = func_00009284(o);
            func_0000C404(o);
            if (done) {
                o->ime->Reset(o->ime);
                o->onReset(o->cbArg, 0);
                o->unk458 = 0;
                OskFinish(o);
                o->unk460 = o->text418->GetCurrentPos();
                o->unk46C = o->unk460;
                o->unk464 = o->unk460;
                o->unk470 = 0;
                o->unk468 = 0;
            }
            break;
        }
        case 0x1B:
        case 0x1D:
            o->ime->fn3C(o->ime);
            func_0000C404(o);
            OskSelectCandidate(o->sub, o->unk004);
            o->ime->Reset(o->ime);
            OskClearCandidates(o->sub);
            o->unk460 = o->unk464 = o->unk46C + o->unk470;
            o->unk468 = 0;
            func_00008408(o, o->unk454);
            o->unk458 = 1;
            o->onReset(o->cbArg, 0);
            break;
        case 4:
            o->ime->fn44(o->ime);
            func_0000C404(o);
            o->sub->UpdateCandidates();
            OskSelectCandidate(o->sub, o->unk004);
            break;
        case 2:
        case 0x1E:
            o->ime->fn34(o->ime);
            func_0000C404(o);
            OskClearCandidates(o->sub);
            break;
        }
        break;
    case 3:
        switch (key) {
        case 0x1A:
            o->ime->fn48(o->ime);
            func_0000C404(o);
            o->unk458 = 0;
            break;
        case 1:
        case 3:
            o->ime->fn50(o->ime);
            func_0000C404(o);
            break;
        case 2:
        case 4:
            o->ime->fn54(o->ime);
            func_0000C404(o);
            break;
        case 0x1E:
        case 0x1F:
            ret = 0;
            break;
        case 5:
        case 6:
        case 7:
            ret = 0;
            break;
        case 0x1B:
            ret = 0;
            o->unk45C = true;
            break;
        case 0x1C:
            o->ime->fn4C(o->ime);
            func_0000C404(o);
            if (func_0000C560(o)) {
                func_00009C14();
                o->unk484 = 0;
                o->unk458 = 2;
            }
            break;
        }
        break;
    }
    o->unk454 = o->unk458;
    return ret;
}

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAB0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAC4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012390);

void func_0000A064(OskEdit *o, VWStr *text)
{
    s32 len;

    if (o->view == 0) {
        return;
    }
    if (o->text418 == 0) {
        o->text418 = (paf::PhText *) o->view->FindWidget(D_00012230);
    }
    if (o->text410 == 0) {
        o->text410 = (paf::PhText *) o->view->FindWidget(D_00012228);
    }
    if (o->text418 == 0 || o->text410 == 0) {
        return;
    }
    func_000085E0((OskInputBox *)(o));
    func_0000B0EC(o, 1, 0, text);
    o->text418->SetCurrentPos(o->text418->GetTextLength());
    len = o->text418->GetTextLength();
    o->unk46C = len;
    o->unk464 = len;
    o->unk460 = len;
    o->unk470 = 0;
    o->unk468 = 0;
    o->unk454 = 0;
    o->unk474 = 0;
    func_00008408(o, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A064);
#endif

#if FW_VERSION == 100
/* the whole text */

void func_000079F0(OskEdit *o, VWStr *out)
{
    scePaf_D1EE972C(o->text418, out, 0, o->text418->GetTextLength());
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_000079F0(OskInputBox *obj, s32 arg1) {
    scePaf_D1EE972C(obj->text, arg1, 0, ((s32) obj->text->GetTextLength()));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000079F0);
#endif

#if FW_VERSION < 201
void func_0000A1AC(s32 arg0, s32 arg1) {
    sce_paf_private_malloc(arg1);
}

void func_0000A1C8(s32 arg0, s32 arg1) {
    sce_paf_private_free(arg1);
}

s32 func_0000A1E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_memcpy(arg1, arg2, arg3);
    return arg1;
}

s32 func_0000A218(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_memset(arg1, arg2 & 0xFF, arg3);
    return arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009454);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008904);
#endif

#if FW_VERSION == 100
s32 func_00007ADC(s32 arg0, void *arg1, s32 arg2) {
    s32 var_s0;

    var_s0 = 0;
    if (sce_paf_private_strcmp(arg2, &D_0000CAA8) == 0) {
        var_s0 = 1;
    } else if (sce_paf_private_strcmp(arg2, &D_0000CAAC) == 0) {
        var_s0 = 1;
    }
    return __builtin_allegrex_max(sceIoOpen(arg1, var_s0, 0), 0);
}

s32 func_0000A270(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceIoClose(arg1) < 0) {
        var_v1 = -1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A270);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009490);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A270);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009490);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A270);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008940);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A270);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008940);
#endif

#if FW_VERSION == 100
s32 func_00007B90(void *ctx, SceUID fd, void *buf, u32 size, u32 count)
{
    s32 n = sceIoRead(fd, buf, size * count);

    if (count == 1 && n == size) {
        n = 1;
    } else {
        n /= size;
    }
    return n;
}

s32 func_00007C0C(void *ctx, SceUID fd, u32 offset, u32 origin) {
    s32 whence;

    switch (origin) {
    case 0:
        whence = 0;
        break;
    case 1:
        whence = 1;
        break;
    case 2:
        whence = 2;
        break;
    }
    return sceIoLseek(fd, offset, whence) < 0 ? -1 : 0;
}

s32 func_0000A2B8(void *ctx, SceUID fd)
{
    s32 pos = sceIoLseek(fd, 0, 1 /* SEEK_CUR */);

    return pos < 0 ? 0 : pos;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A2B8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000094E0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A2B8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000094E0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A2B8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008990);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A2B8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008990);
#endif

#if FW_VERSION == 100
s32 func_00007C94(OskEdit *o, const void *src)
{
    s32 pos;
    s32 len;

    if (o->view == 0) {
        return 0;
    }
    if (o->text418 == 0) {
        o->text418 = (paf::PhText *) o->view->FindWidget(D_00012230);
    }
    if (o->text410 == 0) {
        o->text410 = (paf::PhText *) o->view->FindWidget(D_00012228);
    }
    if (o->text418 == 0 || o->text410 == 0) {
        return 0;
    }
    if (o->unk454 == 0) {
        o->unk458 = 1;
        if (o->unk468 > 0) {
            o->unk460 = o->unk464 + o->unk468;
        }
        o->unk468 = 0;
        o->unk464 = o->unk460;
        o->unk46C = o->unk460;
        o->unk470 = 0;
    }
    if (o->unk468 > 0) {
        pos = o->unk464;
        len = o->unk468;
    } else {
        len = 0;
        pos = o->unk464 = o->unk460;
    }
    u16 buf[0x10];
    scePaf_D6CDB3BB(src, buf, 0x10);
    VWStr text(buf);
    if (o->unk454 == 1 && (u32) (o->unk470 + text.len - o->unk468) >= 0x1F) {
        return 0;
    }
    s32 n = func_00008658(o, o->unk47C == 0 || D_0000E408[o->unk438].unk10 == 0, pos, len, &text);
    o->unk470 += n - len;
    o->unk468 = n;
    o->unk460 = o->unk464 + n;
    if (o->unk46C + o->unk470 < pos + len) {
        o->unk470 = pos + len - o->unk46C;
    }
    func_00008408(o, o->unk458);
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007C94);
#endif

#if FW_VERSION == 100
s32 func_00007E9C(OskEdit *o, const void *src)
{
    s32 ret = 1;

    if (o->view == 0) {
        return 0;
    }
    if (o->text418 == 0) {
        o->text418 = (paf::PhText *) o->view->FindWidget(D_00012230);
    }
    if (o->text410 == 0) {
        o->text410 = (paf::PhText *) o->view->FindWidget(D_00012228);
    }
    if (o->text418 == 0 || o->text410 == 0) {
        return 0;
    }
    if (o->unk468 <= 0) {
        return 0;
    }
    u16 buf[0x10];
    scePaf_D6CDB3BB(src, buf, 0x10);
    VWStr text(buf);
    s32 n = func_00008658(o, o->unk47C == 0 || D_0000E408[o->unk438].unk10 == 0, o->unk464, o->unk468, &text);
    s32 len = o->unk468;
    o->unk470 += n - len;
    if (o->unk46C + o->unk470 < o->unk460) {
        o->unk470 = o->unk460 - o->unk46C;
    }
    if (o->unk454 == 1) {
        o->unk460 = o->unk464 + len;
    }
    o->unk468 = 0;
    if (n <= 0) {
        ret = 0;
    }
    func_00008408(o, o->unk454);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007E9C);
#endif

#if FW_VERSION == 100
void func_0000AB98(OskEdit *o)
{
    if (o->view == 0) {
        return;
    }
    if (o->text418 == 0) {
        o->text418 = (paf::PhText *) o->view->FindWidget(D_00012230);
    }
    if (o->text410 == 0) {
        o->text410 = (paf::PhText *) o->view->FindWidget(D_00012228);
    }
    if (o->text418 == 0 || o->text410 == 0) {
        return;
    }
    if (o->unk454 == 1) {
        o->unk458 = 0;
        if (o->unk468 > 0) {
            o->unk460 += o->unk468;
            o->unk468 = 0;
        }
        sce_paf_private_printf(D_0000CAB0, o->unk470);
        if (o->onCommit != 0) {
            o->onCommit(o->cbArg, 0);
        }
        func_0000B1C0(o, o->unk480);
        func_00009C14();
        o->unk484 = 0;
        if (o->unk468 > 0) {
            o->unk460 = o->unk464 + o->unk468;
        }
        s32 p = o->unk460;
        o->unk470 = 0;
        o->unk468 = 0;
        o->unk464 = p;
        o->unk46C = p;
        sce_paf_private_printf(D_0000CAC4, 0);
    }
}

void func_00008164(OskEdit *o)
{
    if (o->view == 0) {
        return;
    }
    if (o->text418 == 0) {
        o->text418 = (paf::PhText *) o->view->FindWidget(D_00012230);
    }
    if (o->text410 == 0) {
        o->text410 = (paf::PhText *) o->view->FindWidget(D_00012228);
    }
    if (o->text418 == 0 || o->text410 == 0) {
        return;
    }
    if (o->unk454 != 1) {
        return;
    }
    o->unk458 = 0;
    if (o->unk468 > 0) {
        o->unk460 += o->unk468;
        o->unk468 = 0;
    }
    if (o->onCommit != 0) {
        o->onCommit(o->cbArg, 0);
    }
    func_0000B1C0(o, o->unk480);
    func_00009C14();
    o->unk484 = 0;
    if (o->unk468 > 0) {
        o->unk460 = o->unk464 + o->unk468;
    }
    o->unk470 = 0;
    o->unk468 = 0;
    o->unk464 = o->unk460;
    o->unk46C = o->unk460;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008164);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000099AC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008164);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000099AC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008164);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008E5C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008164);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008E5C);
#endif

#if FW_VERSION == 100
void func_0000826C(OskEdit *o, s32 mode)
{
    if (o->unk454 == 1) {
        switch (mode) {
        case 0:
            func_00008F78(o);
            break;
        case 1:
            func_0000C2D4(o);
            break;
        case 2: {
            s32 cur = o->unk464;
            s32 pos = o->unk46C;
            if (pos < cur) {
                o->unk464 = pos;
                o->unk460 = pos;
                o->unk468 = 0;
                func_00008408(o, 1);
            }
            break;
        }
        case 3: {
            s32 pos = o->unk46C + o->unk470;
            if (o->unk464 < pos) {
                o->unk464 = pos;
                o->unk460 = pos;
                o->unk468 = 0;
                func_00008408(o, 1);
            }
            break;
        }
        }
    }
    if (o->unk47C == 0 || D_0000E408[o->unk438].unk10 == 0) {
        o->unk458 = 0;
        if (o->onCommit != 0) {
            o->onCommit(o->cbArg, 0);
        }
        func_0000B1C0(o, o->unk480);
        func_00009C14();
        o->unk484 = 0;
        if (o->unk468 > 0) {
            o->unk460 = o->unk464 + o->unk468;
        }
        s32 p = o->unk460;
        o->unk470 = 0;
        o->unk468 = 0;
        o->unk464 = p;
        o->unk46C = p;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000826C);
#endif

#if FW_VERSION < 201
void func_0000AD20(s32 arg0, void *arg1, s32 arg2, void *arg3) {
    sceCccSJIStoUTF16(arg1, arg2, arg3);
}

void func_0000AD44(s32 arg0, void *arg1, s32 arg2, void *arg3) {
    sceCccUTF16toSJIS(arg1, arg2, arg3);
}
#endif

#if FW_VERSION == 100
void func_00008408(OskEdit *o, s32 mode)
{
    o->text418->vfunc68(0x27, 1);
    if (o->unk468 > 0) {
        o->text418->ShowCaret(0);
    } else {
        o->text418->ShowCaret(1);
        func_00008618((OskInputBox *)(o), o->unk460);
    }
    if (o->unk470 == 0) {
        o->unk46C = o->unk460;
    }
    if (o->unk468 == 0) {
        o->unk464 = o->unk460;
    }
    func_00008588((OskInputBox *)(o));
    switch (mode) {
    case 0:
        if (o->unk47C == 0 || D_0000E408[o->unk438].unk10 == 0) {
            o->unk470 = 0;
        }
        break;
    case 1:
    case 2:
    case 3:
        if (o->unk47C == 0 || D_0000E408[o->unk438].unk10 == 0) {
            o->unk470 = 0;
            o->unk46C = o->unk460;
        }
        if (o->unk468 > 0) {
            o->text418->AddAttr((paf::PhTextAttrType) 0, o->unk464, o->unk468);
        }
        if (o->unk470 > 0) {
            o->text418->AddAttr((paf::PhTextAttrType) 1, o->unk46C, o->unk470);
        }
        break;
    }
    func_00009C00(o->text418->GetTextLength(), o->unk460);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008408);
#endif

#if FW_VERSION == 100
void func_00008588(OskInputBox *arg0) {
    arg0->text->RemoveAttr((paf::PhTextAttrType) 0, 0, (unsigned int) arg0->text->GetTextLength());
    arg0->text->RemoveAttr((paf::PhTextAttrType) 1, 0, (unsigned int) arg0->text->GetTextLength());
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00008588(OskInputBox *arg0) {
    arg0->text->RemoveAttr((paf::PhTextAttrType) (0), 0, (unsigned int) (((s32) arg0->text->GetTextLength())));
    arg0->text->RemoveAttr((paf::PhTextAttrType) (1), 0, (unsigned int) (((s32) arg0->text->GetTextLength())));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008588);
#endif

#if FW_VERSION == 102
void func_00008588(OskInputBox *arg0) {
    arg0->text->RemoveAttr((paf::PhTextAttrType) (0), 0, (unsigned int) (((s32) arg0->text->GetTextLength())));
    arg0->text->RemoveAttr((paf::PhTextAttrType) (1), 0, (unsigned int) (((s32) arg0->text->GetTextLength())));
}
#endif

#if FW_VERSION == 100
void func_000085E0(OskInputBox *arg0) {
    arg0->text->EraseText(0, (unsigned int) arg0->text->GetTextLength());
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000085E0(OskInputBox *arg0) {
    arg0->text->EraseText(0, (unsigned int) (((s32) arg0->text->GetTextLength())));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000085E0);
#endif

#if FW_VERSION == 102
void func_000085E0(OskInputBox *arg0) {
    arg0->text->EraseText(0, (unsigned int) (((s32) arg0->text->GetTextLength())));
}
#endif

#if FW_VERSION == 100
s32 func_00008618(OskInputBox *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = arg0->text->SetCurrentPos((unsigned int) arg1);
    arg0->text->EnsureVisible();
    return temp_s1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00008618(OskInputBox *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = ((s32) arg0->text->SetCurrentPos((unsigned int) (arg1)));
    arg0->text->EnsureVisible();
    return temp_s1;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008618);
#endif

#if FW_VERSION == 102
s32 func_00008618(OskInputBox *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = ((s32) arg0->text->SetCurrentPos((unsigned int) (arg1)));
    arg0->text->EnsureVisible();
    return temp_s1;
}
#endif

#if FW_VERSION == 100
s32 func_00008658(OskEdit *o, s32 limit, u32 pos, u32 count, VWStr *text)
{
    s32 len = o->text418->GetTextLength();
    s32 n = text->len;

    if (limit != 0 && o->unk480 + o->unk484 < len - (s32) count + n) {
        n = o->unk480 + o->unk484 - len + count;
        if (n <= 0) {
            func_0000B1C0(o, o->unk480);
        } else {
            func_000088B0(text, n, -1);
            scePaf_8D7FC7DB(o->text418, pos, count, text);
            n = 0;
        }
    } else {
        scePaf_8D7FC7DB(o->text418, pos, count, text);
    }
    return n;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008658);
#endif

#if FW_VERSION == 100
s32 func_0000B0EC(OskEdit *o, s32 limit, u32 pos, VWStr *text)
{
    s32 len = o->text418->GetTextLength();
    s32 n = text->len;

    if (limit != 0 && o->unk480 + o->unk484 < len + n) {
        n = o->unk480 + o->unk484 - len;
        if (n <= 0) {
            func_0000B1C0(o, o->unk480);
        } else {
            func_000088B0(text, n, -1);
            scePaf_1232B7A3(o->text418, pos, text);
            n = 0;
        }
    } else {
        scePaf_1232B7A3(o->text418, pos, text);
    }
    return n;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B0EC);
#endif

#if FW_VERSION == 100
s32 func_0000B1C0(OskEdit *o, s32 max) {
    if (__builtin_expect(o->text418 != NULL, 0)) {
        s32 len = o->text418->GetTextLength();
        if (max < len) {
            o->text418->EraseText(max, len - max);
            if (max < o->unk460) {
                o->unk460 = max;
                o->unk464 = max;
                o->unk46C = max;
                o->unk468 = 0;
                o->unk470 = 0;
            }
            len = max;
        }
        return len;
    }
    return max;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B1C0);
#endif

#if FW_VERSION < 150
static inline u16 *osk_wstr_alloc(u32 n) {
    return (u16 *) sce_paf_private_malloc2(n * sizeof(u16));
}
#endif

#if FW_VERSION < 150
VWStr *func_000088B0(VWStr *s, u32 pos, u32 n) {
    u32 avail = s->len - pos;
    u32 cnt = n;
    if (avail < n) {
        cnt = avail;
    }
    u16 *p = osk_wstr_alloc(s->len - cnt + 1);
    s32 newlen = s->len - cnt;
    sce_paf_private_memcpy(p, s->buf, pos * 2);
    u32 rest = avail - cnt;
    sce_paf_private_memcpy(p + pos, s->buf + pos + cnt, rest * 2);
    p[pos + rest] = 0;
    if (s->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(s->buf);
    }
    s->buf = p;
    s->len = newlen;
    return s;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000088B0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A1EC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000088B0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A1EC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000969C);
#endif

#if FW_VERSION == 100
void func_000089A4(OskSub *s)
{
    if (s->text == 0) {
        return;
    }
    s->text->RemoveAllAttrs();
    if (s->unk004 >= 0) {
        if (s->enabled && s->onEnable != 0) {
            s->onEnable(s->cbArg, 1);
        }
        s->text->AddAttr((paf::PhTextAttrType) 0, s->seg[s->unk004].start, s->seg[s->unk004].len);
        s->text->SetCurrentPos(s->seg[s->unk004].start);
        s->text->EnsureVisible();
        if (s->unk004 >= 3) {
            s->text->SetCurrentPos(s->seg[s->unk004].start + s->seg[s->unk004].len);
            s->text->EnsureVisible();
        }
    }
    if (s->onEnable == 0) {
        return;
    }
    if (s->mode == 1) {
        if (s->enabled) {
            s->onEnable(s->cbArg, 1);
        } else {
            s->onEnable(s->cbArg, 0);
        }
    } else if (s->enabled && s->mode > 0 && s->unk004 >= 0) {
        s->onEnable(s->cbArg, 1);
    } else {
        s->onEnable(s->cbArg, 0);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000089A4);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A54C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000089A4);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A54C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000089A4);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000099FC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000089A4);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000099FC);
#endif

#if FW_VERSION == 100
void OskSub::UpdateCandidates() {
    if (mode >= 0) {
        return;
    }
    if (ime == 0) {
        return;
    }
    ime->GetCandidates(ime, 0x400, cands, &mode);
    if (mode == 0) {
        enabled = 0;
        return;
    }
    const char *p = cands;
    u32 lineLen = 0;
    s32 len = text->GetTextLength();
    text->EraseText(0, len);
    s32 i = 0;
    s32 pos = 0;
    for (; i < mode; i++) {
        u16 utf16[0x400];
        sceCccSJIStoUTF16(utf16, 0x800, (const u8 *)p);
        p += sce_paf_private_strlen(p) + 1;
        VWStr s((const u16 *)D_00012390);
        u16 tmp[0x40];
        scePaf_D6CDB3BB(utf16, tmp, 0x40);
        s.Assign(tmp);
        if (lineLen + s.len + 1 >= 0x10) {
            lineLen = 0;
            VWStr nl((const u16 *)D_0001223C);
            scePaf_1232B7A3(text, pos, &nl);
            pos += nl.len;
        }
        s32 slen = s.len;
        seg[i].start = pos;
        seg[i].len = slen + 2;
        VWStr sp((const u16 *)D_00012238);
        scePaf_1232B7A3(text, pos, &sp);
        scePaf_1232B7A3(text, pos, &s);
        lineLen += s.len;
        scePaf_1232B7A3(text, pos, &sp);
        lineLen += 1;
        pos += s.len + 2;
    }
    enabled = 1;
    if (mode >= 2) {
        unk004 = 1;
    } else if (mode > 0) {
        unk004 = 0;
    } else {
        unk004 = -1;
        enabled = 0;
    }
    func_000089A4(this);
}

s32 func_00008D44(OskEdit *o) {
    if (o->unk468 > 0) {
        o->text418->EraseText(o->unk464, o->unk468);
        if (o->unk460 > o->unk464 + o->unk468) {
            o->unk460 -= o->unk468;
        } else if (o->unk460 > o->unk464) {
            o->unk460 = o->unk464;
        }
        o->unk470 -= o->unk468;
        o->unk468 = 0;
        o->text418->SetCurrentPos(o->unk460);
        o->text418->EnsureVisible();
        o->unk460 = o->text418->GetCurrentPos();
        func_00008408(o, o->unk454);
        return 1;
    }
    if (o->unk470 > 0 && o->unk460 <= o->unk46C) {
        return 0;
    }
    if (o->unk460 <= 0) {
        return 0;
    }
    o->text418->EraseText(o->unk460 - 1, 1);
    if (o->unk460 <= o->unk46C + o->unk470) {
        if (o->unk460 > o->unk46C) {
            o->unk470--;
        } else {
            o->unk46C--;
        }
    }
    o->unk460--;
    o->text418->SetCurrentPos(o->unk460);
    o->text418->EnsureVisible();
    o->unk460 = o->text418->GetCurrentPos();
    func_00008408(o, o->unk454);
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008D44);
#endif

#if FW_VERSION == 100
static inline bool osk_can_delete(OskEdit *o) {
    return o->unk460 < (s32)o->text418->GetTextLength();
}

s32 func_00008E68(OskEdit *o) {
    if (o->unk468 > 0) {
        o->text418->EraseText(o->unk464, o->unk468);
        o->unk470 -= o->unk468;
        o->unk468 = 0;
        o->text418->SetCurrentPos(o->unk460);
        o->text418->EnsureVisible();
        o->unk460 = o->text418->GetCurrentPos();
        func_00008408(o, o->unk454);
        return 1;
    }
    if (o->unk470 > 0) {
        if (o->unk460 >= o->unk46C + o->unk470) {
            return 0;
        }
    }
    if (!osk_can_delete(o)) {
        return 0;
    }
    o->text418->EraseText(o->unk460, 1);
    if (o->unk460 < o->unk46C + o->unk470) {
        if (o->unk460 >= o->unk46C && o->unk460 < o->unk46C + o->unk470) {
            o->unk470--;
        } else {
            o->unk46C--;
        }
    }
    func_00008408(o, o->unk454);
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008E68);
#endif

#if FW_VERSION == 100
s32 func_00008F78(OskEdit *o) {
    s32 cur = o->unk460;
    if (cur <= 0) {
        return 0;
    }
    if (o->unk470 > 0 && cur <= o->unk46C) {
        return 0;
    }
    if (o->unk468 > 0) {
        o->unk460 = o->unk464;
        o->unk468 = 0;
        func_00008408(o, o->unk454);
    } else {
        o->unk460 = cur - 1;
        o->unk464 = o->unk464 - 1;
        o->unk468 = 0;
        func_00008408(o, o->unk454);
    }
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008F78);
#endif

#if FW_VERSION == 100
s32 func_0000C2D4(OskEdit *o) {
    s32 len = o->text418->GetTextLength();
    s32 cur = o->unk460;
    if (cur >= len) {
        return 0;
    }
    if (o->unk470 > 0 && cur >= o->unk46C + o->unk470) {
        return 0;
    }
    if (o->unk468 > 0) {
        o->unk468 = 0;
        func_00008408(o, o->unk454);
    } else {
        o->unk460 = cur + 1;
        o->unk468 = 0;
        o->unk464 = o->unk464 + 1;
        func_00008408(o, o->unk454);
    }
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000C2D4);
#endif

#if FW_VERSION == 100
s32 func_000090A0(OskEdit *o)
{
    s32 a = o->unk46C;
    s32 b = o->unk464;
    s32 start = b < a ? b : a;
    s32 endA = a + o->unk470;
    s32 endB = b + o->unk468;
    s32 n;

    if (endA < endB) {
        n = endB - start;
    } else {
        n = endA - start;
    }
    if (n > 0) {
        o->text418->EraseText(start, n);
    }
    o->unk464 = start;
    o->unk46C = start;
    o->unk460 = start;
    o->unk468 = 0;
    o->unk470 = 0;
    func_00008408(o, o->unk454);
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000090A0);
#endif

#if FW_VERSION == 100
s32 func_0000C404(OskEdit *o) {
    char buf1[0x100];
    u16 buf2[0x100];

    o->ime->Begin(o->ime);
    if (o->ime->Convert(o->ime, 0, 0, 0, 0x100, buf1, &o->unk484, &o->unk004, o) == 0) {
        func_000094D8(o->sub, o->unk000 > 0);
        func_0000AD20(0, buf2, 0x200, buf1);
        VWStr tmp;
        u16 wbuf[0x40];
        long start, len;
        tmp.Assign(D_00012390);
        scePaf_D6CDB3BB(buf2, wbuf, 0x40);
        tmp.Assign(wbuf);
        s32 n = func_00008658(o, 0, o->unk46C, o->unk470, &tmp);
        o->ime->GetRange(o->ime, buf1, 0x100, (s32 *)&start, (s32 *)&len);
        o->unk464 = o->unk46C + start;
        o->unk468 = len;
        o->unk470 = n;
        func_00008408(o, o->unk454);
    }
    return o->unk484 == 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000C404);
#endif

#if FW_VERSION == 100
s32 func_00009284(OskEdit *o)
{
    u8 buf[0x100];
    u8 utf8[0x200];
    s32 len;

    o->ime->Begin(o->ime);
    if (o->ime->Convert(o->ime, 0x100, buf, &len, 0, 0, &o->unk484, &o->unk004, o) == 0) {
        func_000094D8(o->sub, o->unk000 > 0);
        func_0000AD20(0, utf8, 0x200, buf);
        VWStr text(D_00012390);
        u16 wbuf[0x40];
        scePaf_D6CDB3BB(utf8, wbuf, 0x40);
        text.Assign(wbuf);
        s32 n = func_0000B0EC(o, 0, o->unk46C, &text);
        o->unk468 = 0;
        o->unk460 = o->unk46C = o->unk46C + n;
        o->unk464 += n;
        func_00008408(o, o->unk454);
    }
    return o->unk484 == 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009284);
#endif

#if FW_VERSION == 100
/* sends the marked characters to the parent as Shift-JIS key codes, one at a time */

s32 func_0000C560(OskEdit *o) {
    if (o->unk470 <= 0) {
        return 0;
    }
    VWStr s;
    for (s32 i = 0; i < o->unk470; i++) {
        scePaf_D1EE972C(o->text418, &s, o->unk46C + i, 1);
        u8 buf[0x20];
        u16 ch = s.buf[0];
        if (ch < 0x80) {
            *(u16 *) buf = s.buf[0];
            if (ch != 0) {
                o->unk424 = 1;
                o->ime->Put(o->ime, ch);
            }
        } else {
            func_0000AD44(0, buf, 0x20, s.buf);
            s32 code = (buf[0] << 8) | buf[1];
            if (code != 0) {
                o->unk424 = 1;
                o->ime->Put(o->ime, code);
            }
        }
    }
    o->ime->Flush(o->ime);
    func_0000C404(o);
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000C560);
#endif

#if FW_VERSION == 100
void func_000094D8(OskSub *s, u8 on) {
    if (s->enabled == on) {
        return;
    }
    s->enabled = on;
    if (s->onEnable != 0) {
        if (s->mode == 1) {
            if (__builtin_expect(!on, 1)) {
                s->onEnable(s->cbArg, 0);
            } else {
                s->onEnable(s->cbArg, 1);
            }
        } else if (s->mode > 0 && s->unk004 >= 0) {
            if (__builtin_expect(!on, 1)) {
                s->onEnable(s->cbArg, 0);
            } else {
                s->onEnable(s->cbArg, 1);
            }
        } else {
            s->onEnable(s->cbArg, 0);
        }
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000094D8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000AE78);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000AF80);

void func_0000B01C(s32 arg0) {
    D_0001617C = arg0;
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B028);

s32 func_0000B074(void) {
    return D_00016168;
}

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001286C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001288C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_000128B4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_000128D4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_000128F8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012918);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001293C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012960);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012988);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012998);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001299C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_000129CC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A04);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A14);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A28);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A40);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A50);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A88);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012AAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012AD4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012AF4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012B18);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012B38);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012B5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012B80);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012BA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012BB8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012BE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C20);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C30);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C44);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C94);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000EEB4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D00);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D18);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D30);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D48);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D60);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D78);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D90);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012DA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012DC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012DD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012DF0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E08);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000F024);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E44);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E74);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E90);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000F070);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000F0E4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F0C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F1C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F2C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F3C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F4C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F7C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F8C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F9C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012FAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012FC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012FD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012FE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012FF8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001300C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000F224);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013048);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001304C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013050);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013054);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013058);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001305C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013060);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013064);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013068);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001306C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013070);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013074);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013078);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001307C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013080);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013084);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013088);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001308C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013090);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013094);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009A70);

void func_00009C00(s32 arg0, s32 arg1) {
    D_0000F390 = arg0;
    D_0000F394 = arg1;
}

void func_00009C14(void) {
    func_00009F7C();
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B264);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B2D0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B2FC);

void func_0000B328(void) {

}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000E0B8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B37C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009C7C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B59C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B700);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B788);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009F7C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000E8C4);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009FD8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000EAD8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000EBB8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A1B8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A240);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000EDB8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000BC30);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000BE88);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000094D8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000AE78);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000AF80);

void func_0000B01C(s32 arg0) {
    D_0001617C = arg0;
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B028);

s32 func_0000B074(void) {
    return D_00016168;
}

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001286C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001288C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_000128B4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_000128D4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_000128F8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012918);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001293C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012960);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012988);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012998);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001299C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_000129CC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A04);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A14);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A28);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A40);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A50);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012A88);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012AAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012AD4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012AF4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012B18);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012B38);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012B5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012B80);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012BA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012BB8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012BE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C20);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C30);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C44);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012C94);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000EEB4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D00);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D18);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D30);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D48);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D60);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D78);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012D90);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012DA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012DC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012DD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012DF0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E08);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000F024);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E44);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E74);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E90);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000F0B0_v150);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000F0E4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F0C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F1C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F2C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F3C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F4C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F6C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F7C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F8C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012F9C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012FAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012FC0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012FD8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012FE8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012FF8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001300C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000F224);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013048);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001304C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013050);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013054);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013058);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001305C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013060);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013064);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013068);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001306C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013070);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013074);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013078);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001307C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013080);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013084);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013088);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001308C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013090);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013094);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009A70);

void func_00009C00(s32 arg0, s32 arg1) {
    D_0000F390 = arg0;
    D_0000F394 = arg1;
}

void func_00009C14(void) {
    func_00009F7C();
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B264);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B2D0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B2FC);

void func_0000B328(void) {

}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000E0B8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B37C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009C7C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B59C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B700);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B788);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009F7C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000E8C4);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009FD8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000EAD8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000EBB8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A1B8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A240);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000EDB8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000BC30);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000BE88);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000094D8);
#endif
