/* cflags: -O2 -ffunction-sections */
/* cst[100,102,103,150,152]: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "osk_plugin_decls.h"

#if FW_VERSION < 150 || FW_VERSION >= 201
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
#endif

#if FW_VERSION < 150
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

VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) {
    this->ptr = p;
    AddRef();
}
#endif

#if FW_VERSION < 150
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o) {
    this->ptr = o.ptr;
    AddRef();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) {
    this->ptr = p;
    AddRef();
}
#endif

#if FW_VERSION < 150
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

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION < 150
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
#if FW_VERSION == 100
    if ((u32)o->unk460 > o->text418->GetTextLength()) {
#else
    if (o->unk460 > (s32)o->text418->GetTextLength()) {
#endif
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

#if FW_VERSION < 201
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

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline float osk_fabs(float x) {
    if (x < 0.0f) {
        return -x;
    }
    return x;
}

extern "C" void func_00006A74(OskAnalog *o, float x, float y) {
    o->dir = 0;
    if (o->x == x && o->y == y) {
        return;
    }
    if (osk_fabs(o->x) < o->unk0 && osk_fabs(x) >= o->unk0) {
        o->dir = (x > 0.0f) ? 3 : 1;
    }
    if (osk_fabs(o->y) < o->unk0 && osk_fabs(y) >= o->unk0) {
        o->dir = (y > 0.0f) ? 4 : 2;
    }
    o->x = x;
    o->y = y;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00005684(OskEdit *o, s32 mode) {
    s32 pos = o->unk460;
    if (o->unk468 > 0) {
        pos = o->unk464 + o->unk468;
    }
    o->unk438 = mode;
    func_0000B028(D_0000E408[mode].keys, D_0000E408[mode].unk04, D_0000E408[mode].unk08, D_0000E408[mode].unk0C);
    o->onReset(o->cbArg, 0);
    if (o->onMode != 0) {
        o->onMode(o->cbArg, D_0000E408[o->unk438].keys, D_0000E408[o->unk438].unk04, D_0000E408[o->unk438].unk08, o->unk43C, D_0000E408[o->unk438].unk0C);
    }
    o->unk460 = pos;
    o->unk46C = pos;
    o->unk464 = pos;
    o->unk470 = 0;
    o->unk468 = 0;
#if FW_VERSION == 100
    if ((u32)o->unk460 > o->text418->GetTextLength()) {
#else
    if (o->unk460 > (s32)o->text418->GetTextLength()) {
#endif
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

#if FW_VERSION == 150
extern "C" s32 func_00005684(OskEdit *o, s32 mode) {
    s32 pos = o->unk460;
    if (o->unk468 > 0) {
        pos = o->unk464 + o->unk468;
    }
    o->unk438 = mode;
    func_0000B028(D_0001092C[mode].keys, D_0001092C[mode].unk04, D_0001092C[mode].unk08, D_0001092C[mode].unk0C);
    o->onReset(o->cbArg, 0);
    if (o->onMode != 0) {
        o->onMode(o->cbArg, D_0001092C[o->unk438].keys, D_0001092C[o->unk438].unk04, D_0001092C[o->unk438].unk08, o->unk43C, D_0001092C[o->unk438].unk0C);
    }
    o->unk460 = pos;
    o->unk46C = pos;
    o->unk464 = pos;
    o->unk470 = 0;
    o->unk468 = 0;
#if FW_VERSION == 100
    if ((u32)o->unk460 > o->text418->GetTextLength()) {
#else
    if (o->unk460 > (s32)o->text418->GetTextLength()) {
#endif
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
static inline float osk_fabs(float x) {
    if (x < 0.0f) {
        return -x;
    }
    return x;
}

extern "C" void func_000061FC(OskAnalog *o, float x, float y) {
    o->dir = 0;
    if (o->x == x && o->y == y) {
        return;
    }
    if (osk_fabs(o->x) < o->unk0 && osk_fabs(x) >= o->unk0) {
        o->dir = (x > 0.0f) ? 3 : 1;
    }
    if (osk_fabs(o->y) < o->unk0 && osk_fabs(y) >= o->unk0) {
        o->dir = (y > 0.0f) ? 4 : 2;
    }
    o->x = x;
    o->y = y;
}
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

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012228);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012230);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000E7F8);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012238);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001223C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
struct ImeInit_732C {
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
    s32 f38;
    s32 f3C;
    s32 f40;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000077F0(paf::PhWidget *w, paf::PhEvent *e, OskEdit *o);
extern "C" void func_00007868(paf::PhWidget *w, paf::PhEvent *e, OskEdit *o);
extern "C" void func_00007B28(OskEdit *edit);
extern "C" void func_000099AC(OskEdit *o);
extern "C" void func_0000AE78(void *ctx, const OskHostFuncs *funcs);
extern "C" void *func_00009454(void *ctx, const char *path, const char *mode);
extern "C" s32 func_00009490(void *ctx, void *fp, void *buf, u32 size, u32 count);
extern "C" s32 func_000094E0(void *ctx, void *fp);

OskEdit::OskEdit(paf::View *v, void *arg, s32 arg3, s32 type, s32 region, OskEditCb reset, OskModeCb mode,
                 OskEditCb special, OskEditCb commit, OskEditCb scroll418, OskEditCb scroll410) {
    unk41C = true;
    view = v;
    unk414_150 = arg3;
    onScroll418 = scroll418;
    onScroll410 = scroll410;
    unk480 = 0x200;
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
    unk474_150 = 0;
    unk474 = 1;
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
    text418->vfunc90(0x1B, fs.size);
    fs.unk0 = 0;
    fs.unk2 = 5;
    fs.unk4 = 0;
    text418->SetFontStyle(fs);
    text418->ShowCaret(true);
    text418->vfunc74(0x28, vec4(1.0f, 0.8f, 0.1f, 1.0f));
    text418->vfunc74(0x2A, vec4(0.2f, 0.5f, 1.0f, 1.0f));
    text418->vfunc74(0x29, vec4(0.2f, 0.5f, 1.0f, 1.0f));
    text418->vfunc68(0x2B, false);
    text418->vfunc6C(0x2E, 3);
    text418->SetCallBack(0x2000C, func_000077F0, this);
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
        text410->SetCallBack(0x2000C, func_00007868, this);
    }
    OskHostFuncs hf;
    hf.Convert = func_0000AD20;
    hf.cb20 = func_0000AD44;
    hf.cb08 = func_00007C94;
    hf.cb0C = func_00007E9C;
    hf.cb10 = func_00008164;
    hf.cb14 = func_000099AC;
    hf.cb18 = func_0000826C;
    hf.Alloc = func_0000A1AC;
    hf.Free = func_0000A1C8;
    func_0000AE78(this, &hf);
    unk43C = 0;
    func_0000B01C(0);
    ImeInit_732C init;
    init.f38 = 1;
    init.f00 = (void *)func_0000A1AC;
    init.f08 = (void *)func_0000A1E4;
    init.f0C = (void *)func_0000A218;
    init.f10 = (void *)func_00009454;
    init.f14 = (void *)func_0000A270;
    init.f18 = (void *)func_00009490;
    init.f1C = (void *)func_0000A2B8;
    init.f20 = (void *)func_000094E0;
    init.f2C = 0;
    init.f30 = 0;
    init.f34 = 0;
    init.f3C = 0;
    init.f40 = 0;
    init.f04 = (void *)func_0000A1C8;
    init.f24 = 0;
    init.f28 = 0;
    ime = (OskIme *)scePaf_B9383A25(&init);
    OskSub *s = new OskSub;
    s->ime = ime;
    s->text = text410;
    s->free = func_0000A1C8;
    s->onEnable = commit;
    s->cbArg = arg;
    s->mode = -1;
    s->unk004 = -1;
    s->unk004_150 = 0;
    s->text->EraseText(0, s->text->GetTextLength());
    func_000089A4(s);
    s->mode = -1;
    sub = s;
    region_150 = region;
    unk434 = type;
    if (D_00015FB4 != 0) {  /* identical arms: reproduces the original code (the tested global is inferred) */
        func_00007B28(this);
    } else {
        func_00007B28(this);
    }
    unk440 = 1;
    cbArg = arg;
    onReset = reset;
    onMode = mode;
    unk43C = 0;
    func_00005684(this, func_00008210(this, -1));
    onSpecial = special;
}

extern "C" void func_000077F0(paf::PhWidget *w, paf::PhEvent *e, OskEdit *o)
{
    if (o->text418 == 0) {
        return;
    }
    s32 visible = (s32) (o->text418->GetVisibleLines() + 1.0f);
    s32 more = visible < o->text418->GetLineCount();

    if (o->onScroll418 != 0) {
        o->onScroll418(o->cbArg, more);
    }
}

extern "C" void func_00007868(paf::PhWidget *w, paf::PhEvent *e, OskEdit *o)
{
    if (o->text410 == 0) {
        return;
    }
    s32 visible = (s32) (o->text410->GetVisibleLines() + 1.0f);
    s32 more = visible < o->text410->GetLineCount();

    if (o->onScroll410 != 0) {
        o->onScroll410(o->cbArg, more);
    }
}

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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D7B8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012238);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D7C0);

extern "C" void func_00008E5C(OskEdit *o);
extern "C" void *func_00008904(void *ctx, const char *path, const char *mode);
extern "C" s32 func_00008940(void *ctx, void *fp, void *buf, u32 size, u32 count);
extern "C" s32 func_00008990(void *ctx, void *fp);

OskEdit::OskEdit(paf::View *v, void *arg, s32 arg3, s32 type, OskEditCb reset, OskModeCb mode,
                 OskEditCb special, OskEditCb commit, OskEditCb scroll418, OskEditCb scroll410) {
    unk41C = true;
    view = v;
    unk414_150 = arg3;
    onScroll418 = scroll418;
    onScroll410 = scroll410;
    unk480 = 0x200;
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
    unk474_150 = 0;
    unk474 = 1;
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
    text418->vfunc90(0x1B, fs.size);
    fs.unk0 = 0;
    fs.unk2 = 5;
    fs.unk4 = 0;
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
    hf.cb10 = func_00008164;
    hf.cb14 = func_00008E5C;
    hf.cb18 = func_0000826C;
    hf.Alloc = func_0000A1AC;
    hf.Free = func_0000A1C8;
    func_00009548(this, &hf);
    unk43C = 0;
    func_0000A504(0);
    ImeInit_732C init;
    init.f38 = 1;
    init.f00 = (void *)func_0000A1AC;
    init.f08 = (void *)func_0000A1E4;
    init.f0C = (void *)func_0000A218;
    init.f10 = (void *)func_00008904;
    init.f14 = (void *)func_0000A270;
    init.f18 = (void *)func_00008940;
    init.f1C = (void *)func_0000A2B8;
    init.f20 = (void *)func_00008990;
    init.f2C = 0;
    init.f30 = 0;
    init.f34 = 0;
    init.f3C = 0;
    init.f40 = 0;
    init.f04 = (void *)func_0000A1C8;
    init.f24 = 0;
    init.f28 = 0;
    ime = (OskIme *)scePaf_B9383A25(&init);
    OskSub *s = new OskSub;
    s->ime = ime;
    s->text = text410;
    s->onEnable = commit;
    s->cbArg = arg;
    s->free = func_0000A1C8;
    s->mode = -1;
    s->unk004 = -1;
    s->unk004_150 = 0;
    s->text->EraseText(0, s->text->GetTextLength());
    func_000089A4(s);
    s->mode = -1;
    sub = s;
    unk434 = type;
    if (commit != 0) {      /* identical arms: reproduces the original code (the tested value is inferred) */
        func_000064E0(this);
    } else {
        func_000064E0(this);
    }
    unk440 = 1;
    cbArg = arg;
    onReset = reset;
    onMode = mode;
    unk43C = 0;
    func_00005684(this, func_00008210(this, -1));
    onSpecial = special;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 150
void func_00006318(paf::PhWidget *w, paf::PhEvent *e, OskEdit *o)
{
#if FW_VERSION == 103
    if (o->text418 == 0) {
        return;
    }
#endif
    s32 visible = (s32) (o->text418->GetVisibleLines() + 1.0f);
    s32 more = visible < o->text418->GetLineCount();

    if (o->onScroll418 != 0) {
        o->onScroll418(o->cbArg, more);
    }
}

void func_00006384(paf::PhWidget *w, paf::PhEvent *e, OskEdit *o)
{
#if FW_VERSION == 103
    if (o->text410 == 0) {
        return;
    }
#endif
    s32 visible = (s32) (o->text410->GetVisibleLines() + 1.0f);
    s32 more = visible < o->text410->GetLineCount();

    if (o->onScroll410 != 0) {
        o->onScroll410(o->cbArg, more);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00006F1C(void) {
    sceUtilityDialogPowerLock(0);
    RebootLock_Lock();
}

void func_00006F40(void) {
    sceKernelPowerLock(0);
}

void func_00006F5C(void) {
    RebootLock_Unlock();
    sceUtilityDialogPowerUnlock(0);
}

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
#endif

#if FW_VERSION < 201
OskEdit::~OskEdit() {
#if FW_VERSION >= 103
    text418->SetCallBack(0x2000C, 0, 0);
    text410->SetCallBack(0x2000C, 0, 0);
#endif
    if (sub != 0) {
        delete sub;
    }
    func_0000967C();
#if FW_VERSION == 100
    scePaf_F93D4E1F(ime);
#elif FW_VERSION < 150
    scePaf_F93D4E1F(ime, sceUtility_private_19461966(),
                    unk414_150 != 0 ? func_00006F1C : func_00006F40,
                    unk414_150 != 0 ? func_00006F5C : func_00006F80);
#else
    scePaf_F93D4E1F(ime, sceUtility_private_19461966(),
                    unk414_150 != 0 ? func_000078E0 : func_00007904,
                    unk414_150 != 0 ? func_00007920 : func_00007944);
#endif
}
#endif

#if FW_VERSION < 150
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

#if FW_VERSION >= 150 && FW_VERSION < 201
u32 func_00008210(OskEdit *o, s32 cur)
{
    s32 i;
    s32 start = cur;

    for (i = 1; i < 8; i++) {
        cur = (u32) (start + i) % 7;
        if (o->unk490[cur] != 0) {
            break;
        }
    }
    return cur;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* fill unk490[] (which of the seven character sets are selectable) from the allowed-input mask; 0 allows all of them
   that the OSK language has: kana and full-width digits only in Japanese (0), hangul only in Korean (8) */
extern "C" void func_00007B28(OskEdit *edit) {
    for (s32 i = 0; i < 7; i++) {
        edit->unk490[i] = 0;
    }
    u32 type = edit->unk434;
    if (type == 0) {
        if (edit->language_150 != 0) {
            edit->unk490[0] = 0;
            edit->unk490[1] = 0;
            edit->unk490[3] = 0;
            edit->unk490[5] = 0;
        } else {
            edit->unk490[0] = 1;
            edit->unk490[1] = 1;
            edit->unk490[3] = 1;
            edit->unk490[5] = 1;
        }
        edit->unk490[4] = 1;
        edit->unk490[6] = 1;
        if (edit->language_150 == 8) {
            edit->unk490[2] = 1;
        } else {
            edit->unk490[2] = 0;
        }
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
    bool korean = (type & 0x30000) != 0;
    if (edit->language_150 != 0) {
        fullDigit = false;
        hiragana = false;
        katakana = false;
    }
    if (edit->language_150 != 8) korean = false;
    if (!halfLatin && !fullLatin && !hiragana && !katakana && !halfDigit && !fullDigit && !korean) {
        edit->unk490[6] = 1;
    } else {
        edit->unk490[3] = fullLatin;
        edit->unk490[4] = halfLatin;
        edit->unk490[2] = korean;
        edit->unk490[0] = hiragana;
        edit->unk490[1] = katakana;
        edit->unk490[5] = fullDigit;
        edit->unk490[6] = halfDigit;
    }
}
#endif

#if FW_VERSION < 150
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

#if FW_VERSION < 201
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

#if FW_VERSION < 201
#if FW_VERSION < 102
#define OSK_MODES D_0000E408
#elif FW_VERSION < 150
#define OSK_MODES D_0000F388_v102
#else
#define OSK_MODES D_0001092C
#endif
#if FW_VERSION >= 102 && FW_VERSION < 150
extern OskModeDef D_0000F388_v102[];
extern const u16 D_0000D7B8[];      /* L"\u3000" */
extern const char D_0000D7C0[];
extern "C" s32 func_000099FC(OskEdit *o);
extern "C" void func_00008E5C(OskEdit *o);
#elif FW_VERSION >= 150
extern const u16 D_0000E7F8[];      /* L"\u3000" */
extern "C" s32 func_0000A54C(OskEdit *o);
extern "C" void func_000099AC(OskEdit *o);
#endif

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

#if FW_VERSION < 102
static inline void OskInsertNewline(OskEdit *o) {
    VWStr s(D_0001223C);
    func_0000B0EC(o, 1, o->unk460, &s);
    func_00008408(o, o->unk454);
}
#endif

/*
 * Both arms insert the ASCII space (identical arms: reproduces the original source). 1.02 has L"\u3000" in the first arm
 * and tests D_0000E408[].unk04. The compiler drops the 1.00 test completely, so its exact form is inferred.
 */
static inline void OskInsertSpace(OskEdit *o) {
    VWStr s;
#if FW_VERSION < 102
    if (o->unk47C != 0 && OSK_MODES[o->unk438].unk04 != 0) {
        s.Assign(D_00012238);
#elif FW_VERSION < 150
    if (OSK_MODES[o->unk438].unk04 != 0) {
        s.Assign(D_0000D7B8);
#else
    if (OSK_MODES[o->unk438].unk04 != 0) {
        s.Assign(D_0000E7F8);
#endif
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
#if FW_VERSION >= 102
    s->unk004_150 = 0;
#endif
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

#if FW_VERSION >= 102
/* shift: switches between the upper- and the lower-case keys */
static inline void OskToggleCase(OskEdit *o) {
    o->unk43C = !o->unk43C;
#if FW_VERSION < 150
    sce_paf_private_printf(D_0000D7C0, o->unk43C);
    func_0000A504(o->unk43C);
#else
    func_0000B01C(o->unk43C);
#endif
    if (o->onMode != 0) {
        o->onMode(o->cbArg, OSK_MODES[o->unk438].keys, OSK_MODES[o->unk438].unk04, OSK_MODES[o->unk438].unk08, o->unk43C, OSK_MODES[o->unk438].unk0C);
    }
}

static inline s32 OskInsertNewline(OskEdit *o) {
#if FW_VERSION < 150
    return func_000099FC(o);
#else
    return func_0000A54C(o);
#endif
}
#endif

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
#if FW_VERSION < 102
            if (o->unk478 == 0) {
                if (o->unk468 > 0) {
                    o->unk460 = o->unk464 + o->unk468;
                }
                o->unk468 = 0;
                o->unk470 = 0;
                o->unk464 = o->unk460;
                o->unk46C = o->unk460;
                OskInsertNewline(o);
#else
            if (OskInsertNewline(o)) {
#endif
                OskMoveRight(o);
                o->unk458 = 0;
                OskFinish(o);
            }
            ret = 1;
            flag = 0;
            break;
#if FW_VERSION >= 102
        case 18:
            switch (OSK_MODES[o->unk438].keys) {
            case 2:
            case 3:
#if FW_VERSION >= 150
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
#endif
                OskToggleCase(o);
                break;
            }
            /* fall through */
#endif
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
            if (o->unk47C == 0 || OSK_MODES[o->unk438].unk10 == 0) {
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
#if FW_VERSION >= 102
            func_00009C14();
#endif
            ret = 1;
            flag = 0;
            break;
        case 8:
            flag = 0;
            break;
        case 20:
#if FW_VERSION < 102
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
#else
            if (OskInsertNewline(o)) {
#if FW_VERSION < 150
                func_00008E5C(o);
#else
                func_000099AC(o);
#endif
#endif
                OskMoveRight(o);
                o->unk458 = 0;
                OskFinish(o);
            }
            ret = 1;
            flag = 0;
            break;
#if FW_VERSION >= 150
        case 18:
            switch (OSK_MODES[o->unk438].keys) {
            case 2:
            case 3:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
                if (o->unk468 == 0) {
                    OskToggleCase(o);
                }
                break;
            }
            /* fall through */
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000086C8(OskEdit *o, s32 z, float x, float y) {
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00007B78(OskEdit *o, s32 z, float x, float y) {
    return 1;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000969C(OskSub *o, s32 n, const char *p);
#elif FW_VERSION >= 150
extern "C" void func_0000A1EC(OskSub *o, s32 n, const char *p);
#endif

static inline void OskUpdateCandidates(OskSub *s) {
#if FW_VERSION < 102
    s->UpdateCandidates();
#else
    if (s->unk004_150 != 0 || s->mode < 0) {
        if (s->ime != 0) {
            s->ime->GetCandidates(s->ime, 0x400, s->cands, &s->mode);
            s->unk004_150 = 0;
            if (s->mode == 0) {
                s->enabled = 0;
                return;
            }
#if FW_VERSION < 150
            func_0000969C(s, s->mode, s->cands);
#else
            func_0000A1EC(s, s->mode, s->cands);
#endif
        }
    }
#endif
}

static inline void OskSetMode(OskEdit *o, s32 mode) {
    func_00005684(o, mode);
}

/* a pad button in the input field, by the same state */
#if FW_VERSION < 102
s32 func_00006EF0(OskEdit *o, u32 key) {
#elif FW_VERSION < 150
extern "C" s32 func_00007B80(OskEdit *o, u32 key) {
#else
extern "C" s32 func_000086D0(OskEdit *o, u32 key) {
#endif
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
            OskSetMode(o, func_00008210(o, o->unk438));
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
            OskSetMode(o, func_00008210(o, o->unk438));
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
            if (o->unk47C == 0 || OSK_MODES[o->unk438].unk10 == 0) {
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
            OskUpdateCandidates(o->sub);
            OskSelectCandidate(o->sub, o->unk004);
            break;
        case 0x1C:
            o->ime->fn44(o->ime);
            func_0000C404(o);
            OskUpdateCandidates(o->sub);
            OskSelectCandidate(o->sub, o->unk004);
            break;
        case 5:
            ret = 0;
            break;
        case 6:
#if FW_VERSION >= 102
            OskClearCandidates(o->sub);
#endif
            o->ime->fn24(o->ime);
            func_00009284(o);
            func_0000C404(o);
            o->ime->Reset(o->ime);
            o->onReset(o->cbArg, 0);
            OskCursorToEnd(o);
            OskClearRanges(o);
            func_0000B1C0(o, o->unk480);
            func_00008408(o, o->unk454);
            OskSetMode(o, func_00008210(o, o->unk438));
            o->unk458 = 0;
            OskFinish(o);
            break;
        case 7:
#if FW_VERSION >= 102
            OskClearCandidates(o->sub);
#endif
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
        case 0x1D: {
#if FW_VERSION >= 102
            s32 n;
            OskClearCandidates(o->sub);
#endif
            o->ime->fn3C(o->ime);
            func_0000C404(o);
#if FW_VERSION < 102
            OskSelectCandidate(o->sub, o->unk004);
#else
            n = o->unk004;
            OskSelectCandidate(o->sub, n);
#endif
            o->ime->Reset(o->ime);
#if FW_VERSION < 102
            OskClearCandidates(o->sub);
            o->unk460 = o->unk464 = o->unk46C + o->unk470;
#else
            n = o->unk46C + o->unk470;
            o->unk464 = n;
            o->unk460 = n;
#endif
            o->unk468 = 0;
            func_00008408(o, o->unk454);
            o->unk458 = 1;
            o->onReset(o->cbArg, 0);
            break;
        }
        case 4:
            o->ime->fn44(o->ime);
            func_0000C404(o);
            OskUpdateCandidates(o->sub);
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
#if FW_VERSION < 102
            func_0000C404(o);
#endif
            o->unk458 = 0;
            break;
#if FW_VERSION < 102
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
#else
        case 1:
        case 2:
        case 3:
        case 4:
            break;
#endif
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
#if FW_VERSION < 102
            func_0000C404(o);
#endif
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000EAA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001223C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000DA74);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001223C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000091B8(OskEdit *unused, VWStr *s) {
    s32 len = s->len;
    s32 count = 0;
    if (len > 0) {
        const u16 *p = s->buf;
        s32 i = len;
        do {
            if (*p == 0xA) {
                count++;
            }
            p++;
            i--;
        } while (i != 0);
    }
    return count;
}

extern "C" s32 func_000091F4(OskEdit *o, s32 pos) {
    VWStr s;
    scePaf_D1EE972C(o->text418, &s, pos, 1);
    if (func_000091B8(o, &s) != 0) {
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00008668(void *arg0, OskCountWStr *s) {
    s32 cnt = 0;
    s32 i;
    for (i = 0; i < s->len; i++) {
        if (s->buf[i] == '\n') {
            cnt++;
        }
    }
    return cnt;
}

extern "C" s32 func_000086A4(OskEdit *o, s32 pos) {
    VWStr s;
    scePaf_D1EE972C(o->text418, &s, pos, 1);
    if (func_00008668(o, (OskCountWStr *) &s) != 0) {
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAB0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAC4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012390);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000091B8(OskEdit *, VWStr *);
#endif

#if FW_VERSION < 201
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
#if FW_VERSION >= 150
    o->unk478 = func_000091B8(o, text);
#elif FW_VERSION >= 102
    o->unk478 = func_00008668((s32) o, (s32) text);
#endif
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
#if FW_VERSION == 100
    o->unk474 = 0;
#endif
    func_00008408(o, 0);
}
#endif

#if FW_VERSION == 100
/* the whole text */
void func_000079F0(OskEdit *o, VWStr *out)
{
    scePaf_D1EE972C(o->text418, out, 0, o->text418->GetTextLength());
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000079F0(OskInputBox *obj, s32 arg1) {
    scePaf_D1EE972C(obj->text, arg1, 0, ((s32) obj->text->GetTextLength()));
}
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
extern "C" void *func_00009454(void *ctx, const char *path, const char *mode) {
    return sce_paf_private_fopen(path, mode);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void *func_00008904(void *ctx, const char *path, const char *mode) {
    return sce_paf_private_fopen(path, mode);
}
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

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000A270(s32 arg0, s32 arg1) {
    return sce_paf_private_fclose(arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00009490(void *ctx, void *fp, void *buf, u32 size, u32 count) {
    return sce_paf_private_fread(buf, size, count, fp);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00008940(void *ctx, void *fp, void *buf, u32 size, u32 count) {
    return sce_paf_private_fread(buf, size, count, fp);
}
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

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000A2B8(void *ctx, void *fp, s32 offset, s32 whence) {
    return sce_paf_private_fseek(fp, offset, whence);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000094E0(void *ctx, void *fp) {
    return sce_paf_private_ftell(fp);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00008990(void *ctx, void *fp) {
    return sce_paf_private_ftell(fp);
}
#endif

#if FW_VERSION == 150
extern "C" OskModeDef D_0001092C[];
#define OSK_MODE_7C94 D_0001092C
#endif

#if FW_VERSION < 150 || FW_VERSION == 152
#define OSK_MODE_7C94 D_0000E408
#endif

#if FW_VERSION < 201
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
    s32 n = func_00008658(o, o->unk47C == 0 || OSK_MODE_7C94[o->unk438].unk10 == 0, pos, len, &text);
    o->unk470 += n - len;
    o->unk468 = n;
    o->unk460 = o->unk464 + n;
    if (o->unk46C + o->unk470 < pos + len) {
        o->unk470 = pos + len - o->unk46C;
    }
    func_00008408(o, o->unk458);
    return 1;
}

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
    s32 n = func_00008658(o, o->unk47C == 0 || OSK_MODE_7C94[o->unk438].unk10 == 0, o->unk464, o->unk468, &text);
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
#endif

#if FW_VERSION < 201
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000099AC(OskEdit *o)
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

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00008E5C(OskEdit *o)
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

extern OskModeDef D_0000F388_v102[];
#define OSK_MODE_DEF D_0000F388_v102
#endif

#if FW_VERSION == 150
#define OSK_MODE_DEF D_0001092C
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
#define OSK_MODE_DEF D_0000E408
#endif

#if FW_VERSION < 201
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
    if (o->unk47C == 0 || OSK_MODE_DEF[o->unk438].unk10 == 0) {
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

void func_0000AD20(s32 arg0, void *arg1, s32 arg2, void *arg3) {
    sceCccSJIStoUTF16(arg1, arg2, arg3);
}

void func_0000AD44(s32 arg0, void *arg1, s32 arg2, void *arg3) {
    sceCccUTF16toSJIS(arg1, arg2, arg3);
}
#endif

#if FW_VERSION < 150 || FW_VERSION == 152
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
        if (o->unk47C == 0 || OSK_MODE_DEF[o->unk438].unk10 == 0) {
            o->unk470 = 0;
        }
        break;
    case 1:
    case 2:
    case 3:
        if (o->unk47C == 0 || OSK_MODE_DEF[o->unk438].unk10 == 0) {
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

#undef OSK_MODE_DEF
#endif

#if FW_VERSION == 150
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
        if (o->unk47C == 0 || OSK_MODE_DEF[o->unk438].unk10 == 0) {
            o->unk470 = 0;
        }
        break;
    case 1:
    case 2:
    case 3:
        if (o->unk47C == 0 || OSK_MODE_DEF[o->unk438].unk10 == 0) {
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

#if FW_VERSION == 100 || FW_VERSION == 103
void func_00008588(OskInputBox *arg0) {
    arg0->text->RemoveAttr((paf::PhTextAttrType) 0, 0, (unsigned int) arg0->text->GetTextLength());
    arg0->text->RemoveAttr((paf::PhTextAttrType) 1, 0, (unsigned int) arg0->text->GetTextLength());
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00008588(OskInputBox *arg0) {
    arg0->text->RemoveAttr((paf::PhTextAttrType) (0), 0, (unsigned int) (((s32) arg0->text->GetTextLength())));
    arg0->text->RemoveAttr((paf::PhTextAttrType) (1), 0, (unsigned int) (((s32) arg0->text->GetTextLength())));
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
void func_000085E0(OskInputBox *arg0) {
    arg0->text->EraseText(0, (unsigned int) arg0->text->GetTextLength());
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_000085E0(OskInputBox *arg0) {
    arg0->text->EraseText(0, (unsigned int) (((s32) arg0->text->GetTextLength())));
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
s32 func_00008618(OskInputBox *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = arg0->text->SetCurrentPos((unsigned int) arg1);
    arg0->text->EnsureVisible();
    return temp_s1;
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00008618(OskInputBox *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = ((s32) arg0->text->SetCurrentPos((unsigned int) (arg1)));
    arg0->text->EnsureVisible();
    return temp_s1;
}
#endif

#if FW_VERSION < 201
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

#if FW_VERSION < 201
VWStr *func_000088B0(VWStr *s, u32 pos, u32 n) {
    u32 avail = s->len - pos;
    u32 cnt = n;
    if (avail < n) {
        cnt = avail;
    }
    u32 rest = avail - cnt;
    u16 *p = osk_wstr_alloc(s->len - cnt + 1);
    s32 newlen = s->len - cnt;
    sce_paf_private_memcpy(p, s->buf, pos * 2);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const u16 D_0000EAA8[];
/* lists n candidates (SJIS, NUL-separated) in the candidate window */
extern "C" void func_0000A1EC(OskSub *o, s32 n, const char *p)
{
    u32 lineLen = 0;
    o->text->EraseText(0, o->text->GetTextLength());
    s32 pos = 0;
    for (s32 i = 0; i < n; i++) {
        u16 utf16[0x400];
        sceCccSJIStoUTF16(utf16, 0x800, (const u8 *) p);
        p += sce_paf_private_strlen(p) + 1;
        VWStr s((const u16 *) D_0000EAA8);
        u16 tmp[0x40];
        scePaf_D6CDB3BB(utf16, tmp, 0x40);
        s.Assign(tmp);
        if (lineLen + s.len + 1 >= 0x10) {
            lineLen = 0;
            VWStr nl((const u16 *) D_0001223C);
            scePaf_1232B7A3(o->text, pos, &nl);
            pos += nl.len;
        }
        s32 slen = s.len;
        o->seg[i].start = pos;
        o->seg[i].len = slen + 2;
        VWStr sp((const u16 *) D_00012238);
        scePaf_1232B7A3(o->text, pos, &sp);
        scePaf_1232B7A3(o->text, pos, &s);
        lineLen += s.len;
        scePaf_1232B7A3(o->text, pos, &sp);
        lineLen += 1;
        pos += s.len + 2;
    }
    o->enabled = 1;
    if (n >= 2) {
        o->unk004 = 1;
    } else if (n > 0) {
        o->unk004 = 0;
    } else {
        o->unk004 = -1;
        o->enabled = 0;
    }
    func_000089A4(o);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" const u16 D_0000DA74[];
/* lists n candidates (SJIS, NUL-separated) in the candidate window */
extern "C" void func_0000969C(OskSub *o, s32 n, const char *p)
{
    u32 lineLen = 0;
    o->text->EraseText(0, o->text->GetTextLength());
    s32 pos = 0;
    for (s32 i = 0; i < n; i++) {
        u16 utf16[0x400];
        sceCccSJIStoUTF16(utf16, 0x800, (const u8 *) p);
        p += sce_paf_private_strlen(p) + 1;
        VWStr s((const u16 *) D_0000DA74);
        u16 tmp[0x40];
        scePaf_D6CDB3BB(utf16, tmp, 0x40);
        s.Assign(tmp);
        if (lineLen + s.len + 1 >= 0x10) {
            lineLen = 0;
            VWStr nl((const u16 *) D_0001223C);
            scePaf_1232B7A3(o->text, pos, &nl);
            pos += nl.len;
        }
        s32 slen = s.len;
        o->seg[i].start = pos;
        o->seg[i].len = slen + 2;
        VWStr sp((const u16 *) D_00012238);
        scePaf_1232B7A3(o->text, pos, &sp);
        scePaf_1232B7A3(o->text, pos, &s);
        lineLen += s.len;
        scePaf_1232B7A3(o->text, pos, &sp);
        lineLen += 1;
        pos += s.len + 2;
    }
    o->enabled = 1;
    if (n >= 2) {
        o->unk004 = 1;
    } else if (n > 0) {
        o->unk004 = 0;
    } else {
        o->unk004 = -1;
        o->enabled = 0;
    }
    func_000089A4(o);
}
#endif

#if FW_VERSION < 201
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

#if FW_VERSION >= 150 && FW_VERSION < 201
/* inserts a newline if the text still has room; returns whether it did */
extern "C" s32 func_0000A54C(OskEdit *o) {
    s32 ret = 0;
    if (o->unk474_150 == 0) {
        if (o->unk478 < o->unk474 - 1 && (s32) o->text418->GetTextLength() < o->unk480) {
            o->unk478++;
            if (o->unk468 > 0) {
                o->unk460 = o->unk464 + o->unk468;
            }
            o->unk468 = 0;
            o->unk470 = 0;
            o->unk464 = o->unk460;
            o->unk46C = o->unk460;
            {
                VWStr s(D_0001223C);
                func_0000B0EC(o, 1, o->unk460, &s);
                func_00008408(o, o->unk454);
            }
            ret = 1;
        } else {
            ret = 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* inserts a newline if the text still has room; returns whether it did */
extern "C" s32 func_000099FC(OskEdit *o) {
    s32 ret = 0;
    if (o->unk474_150 == 0) {
        if (o->unk478 < o->unk474 - 1 && (s32) o->text418->GetTextLength() < o->unk480) {
            o->unk478++;
            if (o->unk468 > 0) {
                o->unk460 = o->unk464 + o->unk468;
            }
            o->unk468 = 0;
            o->unk470 = 0;
            o->unk464 = o->unk460;
            o->unk46C = o->unk460;
            {
                VWStr s(D_0001223C);
                func_0000B0EC(o, 1, o->unk460, &s);
                func_00008408(o, o->unk454);
            }
            ret = 1;
        } else {
            ret = 0;
        }
    }
    return ret;
}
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000091F4(OskEdit *, s32);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000086A4(OskEdit *, s32);
#endif

#if FW_VERSION < 201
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
#if FW_VERSION >= 150
    if (func_000091F4(o, o->unk460 - 1) != 0) {
        o->unk478--;
    }
#elif FW_VERSION >= 102
    if (func_000086A4(o, o->unk460 - 1) != 0) {
        o->unk478--;
    }
#endif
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
#if FW_VERSION >= 150
    if (func_000091F4(o, o->unk460) != 0) {
        o->unk478--;
    }
#elif FW_VERSION >= 102
    if (func_000086A4(o, o->unk460) != 0) {
        o->unk478--;
    }
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const u16 D_0000EAA8[];
#define OSK_EMPTY_WSTR D_0000EAA8
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern const u16 D_0000DA74[];
#define OSK_EMPTY_WSTR D_0000DA74
#endif

#if FW_VERSION == 100
#define OSK_EMPTY_WSTR D_00012390
#endif

#if FW_VERSION < 201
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
        tmp.Assign(OSK_EMPTY_WSTR);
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

s32 func_00009284(OskEdit *o)
{
    u8 buf[0x100];
    u8 utf8[0x200];
    s32 len;

    o->ime->Begin(o->ime);
    if (o->ime->Convert(o->ime, 0x100, buf, &len, 0, 0, &o->unk484, &o->unk004, o) == 0) {
        func_000094D8(o->sub, o->unk000 > 0);
        func_0000AD20(0, utf8, 0x200, buf);
        VWStr text(OSK_EMPTY_WSTR);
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

#undef OSK_EMPTY_WSTR
#endif

#if FW_VERSION == 100
/* sends the marked characters to the parent as Shift-JIS key codes, one at a time */
#endif

#if FW_VERSION < 201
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
