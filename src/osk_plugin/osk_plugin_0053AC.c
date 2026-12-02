/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "osk_plugin_decls.h"

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

#if FW_VERSION == 100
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

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00005684);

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

void func_00005864(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    OskRepeat *r = (OskRepeat *) arg;

    r->repeating = 1;
    r->active0 = 0;
}

void func_00005874(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    OskRepeat *r = (OskRepeat *) arg;

    r->active1 = 0;
    r->repeating = 0;
}

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012228);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012230);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012238);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0001223C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000C800);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000C854);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000C8A8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000C928);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000C9A8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CA28);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAA8);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAAC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAB0);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CAC4);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012390);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000732C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000078E4);

void func_00006318(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    OskEdit *o = (OskEdit *) arg;
    s32 visible = (s32) (o->text418->GetVisibleLines() + 1.0f);
    s32 more = visible < o->text418->GetLineCount();

    if (o->onScroll418 != 0) {
        o->onScroll418(o->cbArg, more);
    }
}

void func_00006384(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    OskEdit *o = (OskEdit *) arg;
    s32 visible = (s32) (o->text410->GetVisibleLines() + 1.0f);
    s32 more = visible < o->text410->GetLineCount();

    if (o->onScroll410 != 0) {
        o->onScroll410(o->cbArg, more);
    }
}

void func_000063F0(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 != 0) {
        operator delete((void *) (temp_v0));
    }
    func_0000967C();
    scePaf_F93D4E1F(M2C_FIELD(arg0, s32 *, 0x420));
}

OskEdit::~OskEdit() {
    if (sub != 0) {
        delete sub;
    }
    func_0000967C();
    scePaf_F93D4E1F(ime);
}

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

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000064E0);

s32 func_000065EC(OskEdit *o) {
    if (o->unk41C != 0) {
        if ((M2C_FIELD(o->text418, u32 *, 0x10) >> 12) & 1) {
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

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000664C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00006EF0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000077F4);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000078F4);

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
    func_000085E0(o);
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

/* the whole text */
void func_000079F0(OskEdit *o, VWStr *out)
{
    scePaf_D1EE972C(o->text418, out, 0, o->text418->GetTextLength());
}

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

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007C94);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00007E9C);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000AB98);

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

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000826C);

void func_0000AD20(s32 arg0, void *arg1, s32 arg2, void *arg3) {
    sceCccSJIStoUTF16(arg1, arg2, arg3);
}

void func_0000AD44(s32 arg0, void *arg1, s32 arg2, void *arg3) {
    sceCccUTF16toSJIS(arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008408);

void func_00008588(void *arg0) {
    ((paf::PhText *) (M2C_FIELD(arg0, s32 *, (0x418 + LAYOUT_102_P4))))->paf::PhText::RemoveAttr((paf::PhTextAttrType) (0), 0, (unsigned int) (((s32) ((paf::PhText *) (M2C_FIELD(arg0, s32 *, (0x418 + LAYOUT_102_P4))))->paf::PhText::GetTextLength())));
    ((paf::PhText *) (M2C_FIELD(arg0, s32 *, (0x418 + LAYOUT_102_P4))))->paf::PhText::RemoveAttr((paf::PhTextAttrType) (1), 0, (unsigned int) (((s32) ((paf::PhText *) (M2C_FIELD(arg0, s32 *, (0x418 + LAYOUT_102_P4))))->paf::PhText::GetTextLength())));
}

void func_000085E0(void *arg0) {
    ((paf::PhText *) (M2C_FIELD(arg0, s32 *, (0x418 + LAYOUT_102_P4))))->paf::PhText::EraseText(0, (unsigned int) (((s32) ((paf::PhText *) (M2C_FIELD(arg0, s32 *, (0x418 + LAYOUT_102_P4))))->paf::PhText::GetTextLength())));
}

s32 func_00008618(void *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = ((s32) ((paf::PhText *) (M2C_FIELD(arg0, s32 *, (0x418 + LAYOUT_102_P4))))->paf::PhText::SetCurrentPos((unsigned int) (arg1)));
    ((paf::PhText *) (M2C_FIELD(arg0, s32 *, (0x418 + LAYOUT_102_P4))))->paf::PhText::EnsureVisible();
    return temp_s1;
}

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

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000B1C0);

static inline u16 *osk_wstr_alloc(u32 n) {
    return (u16 *) sce_paf_private_malloc2(n * sizeof(u16));
}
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

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008AE0);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008D44);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00008E68);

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

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000C404);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009284);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000C560);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000094D8);

void func_00009548(void *ctx, const OskHostFuncs *funcs)
{
    if (D_0000F360++ > 0) {
        return;
    }
    D_0001D780 = ctx;
    D_0000F364 = *funcs;
    func_0000E6A0(D_0000E48C, 0x15);
    func_0000E6A0(D_0000E684, 0x15);
    func_0000E6A0(D_0000E87C, 0x15);
    func_0000E6A0(D_0000EA74, 0x15);
    func_0000E6A0(D_0000EC6C, 0x15);
    func_0000E6A0(D_0000EE64, 0x15);
    D_0000F3A0[0] = 0x15; //P
    D_0000F3A0[1] = 0x15; //P
    D_0000F3A0[2] = 0x15; //P
    D_0000F3A0[3] = 0x15; //P
    D_0000F3A0[4] = 0x15; //P
    D_0000F3A0[5] = 0x15; //P
    D_0000F3B8 = D_0000F05C[0];
    D_0000F390 = 0;
    D_0000F394 = 0;
    D_0000F398 = 0;
    func_00009F7C();
}

void func_0000967C(void) {
    if (--D_0000F360 > 0) {
        return;
    }
    func_0000E7F0(D_0000E48C, 0x15);
    func_0000E7F0(D_0000E684, 0x15);
    func_0000E7F0(D_0000E87C, 0x15);
    func_0000E7F0(D_0000EA74, 0x15);
    func_0000E7F0(D_0000EC6C, 0x15);
    func_0000E7F0(D_0000EE64, 0x15);
    func_0000EDB8(&D_0000F364, 0, sizeof(D_0000F364));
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

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000CEFC);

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

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D06C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E44);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E5C);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E74);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00012E90);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D0FC);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D130);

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

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D268);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_00013048);

INCLUDE_RODATA("nonmatchings/osk_plugin_0053AC", D_0000D290);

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

void func_00009724(s32 mode, s32, s32, s32)
{
    func_00009FD8();
    switch (mode) {
    case 1:
        D_0000F398 = 1;
        break;
    case 2:
        D_0000F398 = 2;
        break;
    case 3:
        D_0000F398 = 3;
        break;
    case 4:
        D_0000F398 = 4;
        break;
    case 5:
        D_0000F398 = 5;
        break;
    case 0:
    default:
        D_0000F398 = 0;
        break;
    }
    D_0000F3B8 = D_0000F05C[D_0000F398];
    func_00009F7C();
}

const char *func_000097DC(void) {
    return D_0000F388;
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_000097E8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009A70);

void func_00009C00(s32 arg0, s32 arg1) {
    D_0000F390 = arg0;
    D_0000F394 = arg1;
}

void func_00009C14(void) {
    func_00009F7C();
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000E0B8);

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_00009C7C);

s32 func_0000E6A0(OskStrList *lists, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        func_00009C7C(&lists[i]);
    }
    return 0;
}

void func_0000E7F0(OskStrList *lists, s32 n)
{
    s32 i;

    for (i = 0; i < n; i++) {
        OskStrList *l = &lists[i];

        if (l->src == 0) {
            continue;
        }
        if (l->items != 0) {
            D_0000F364.Free(D_0001D780, l->items);
            l->items = 0;
        }
        l->count = 0;
        if (l->items2 != 0) {
            D_0000F364.Free(D_0001D780, l->items2);
            l->items2 = 0;
        }
        l->count2 = 0;
    }
}

void func_00009F7C(void)
{
    D_0000E480 = -1;
    D_0000F388 = 0;
    D_0000F38C = 0;
}

void func_0000E8C4(s32 a, s32 b)
{
    if (D_0000F364.cb18 != 0) {
        D_0000F364.cb18(D_0001D780, a, b);
    }
}

s32 func_00009FD8(void) {
    if (D_0000F388 == 0) {
        return 0;
    }
    if (D_0000F364.cb0C == 0) {
        return 0;
    }
    if (D_0000F364.Convert != 0) {
        char buf[64];
        return D_0000F364.cb0C(D_0001D780, func_0000A240(buf, 64, D_0000F388));
    }
    return D_0000F364.cb0C(D_0001D780, D_0000F388);
}

void func_0000EAD8(s32 a)
{
    OskHostFuncs *f = &D_0000F364;
    char buf[64];

    if (f->cb0C != 0) {
        if (f->Convert != 0) {
            f->cb0C(D_0001D780, func_0000A240(buf, sizeof(buf), D_0000E484));
        } else {
            f->cb0C(D_0001D780, D_0000E484);
        }
    }
    if (D_0000F364.cb10 != 0) {
        D_0000F364.cb10(D_0001D780, a);
    }
}

void func_0000EBB8(void)
{
    OskHostFuncs *f = &D_0000F364;
    char buf[64];

    if (f->cb0C != 0) {
        if (f->Convert != 0) {
            f->cb0C(D_0001D780, func_0000A240(buf, sizeof(buf), D_0000E488));
        } else {
            f->cb0C(D_0001D780, D_0000E488);
        }
    }
    if (D_0000F364.cb14 != 0) {
        D_0000F364.cb14(D_0001D780);
    }
}

s32 func_0000A1B8(void) {
    if (D_0000F388 == 0) {
        return 0;
    }
    if (D_0000F364.cb08 == 0) {
        return 0;
    }
    if (D_0000F364.Convert != 0) {
        char buf[64];
        return D_0000F364.cb08(D_0001D780, func_0000A240(buf, 64, D_0000F388));
    }
    return D_0000F364.cb08(D_0001D780, D_0000F388);
}

char *func_0000A240(char *dst, s32 size, const char *src)
{
    if (D_0000F364.Convert != 0) {
        D_0000F364.Convert(D_0001D780, dst, size, src);
    }
    return dst;
}

void *func_0000ED64(void *a, s32 b, s32 c)
{
    if (D_0000F364.cb20 != 0) {
        D_0000F364.cb20(D_0001D780, a, b, c);
    }
    return a;
}

void func_0000EDB8(void *dst, s32 c, s32 n)
{
    u8 *p = (u8 *) dst;

    while (n-- != 0) {
        *p++ = c;
    }
}

INCLUDE_ASM("nonmatchings/osk_plugin_0053AC", func_0000A310);

s32 func_0000A478(s32 key, s32 prev)
{
    if (D_0000F38C != 0) {
        func_00009FD8();
        func_00009F7C();
        goto first;
    }
    if (prev == key) {
        D_0000F388 = func_0000E0B8(D_0000F388);
        if (*D_0000F388 == 0) {
            D_0000F388 = D_0000F3B8[key].chars[0];
        }
    } else {
        func_00009FD8();
first:
        D_0000F388 = D_0000F3B8[key].chars[0];
    }
    if (func_0000A1B8() != 0) {
        if (D_0000F3B8[key].count >= 2) {
            return 1;
        }
        func_00009FD8();
    }
    func_00009F7C();
    return 0;
}
#endif
