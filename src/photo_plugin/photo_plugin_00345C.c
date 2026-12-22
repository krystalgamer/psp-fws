/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00003814 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003814>::AddRef();

#if FW_VERSION == 100
Str_0000389C::~Str_0000389C() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_00020E98(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_00003814> *) arg0)->AddRef();
}

Str_000038CC::~Str_000038CC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    Assign(s, n);
}

VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen((s32) s);
    }
    return Assign(s, n);
}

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

VStr &VStr::Append(const char *s, s32 n) {
    char *p = (char *) sce_paf_private_malloc2(this->len + n + 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len);
    sce_paf_private_memcpy(p + this->len, (void *) s, n);
    p[this->len + n] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

VStrN func_0000394C(const VStr *s, s32 pos, s32 n) {
    VAlloc a;

    if (n == -1) {
        n = s->len - pos;
    }
    return VStrN(s->buf + pos, n);
}

s32 func_0000372C(const VStr *str, const char *s, u32 pos, u32 n)
{
    if (n == 0 && pos <= (u32) str->len) {
        return pos;
    }
    u32 rem = str->len - pos;
    if ((pos < (u32) str->len) & (rem >= n)) {
        const char *p = str->buf + pos;
        const char *q;
        while (rem != 0 && (q = sce_paf_private_strchr(p, s[0])) != 0) {
            if (sce_paf_private_strncmp(q, s, n) == 0) {
                return q - str->buf;
            }
            rem = rem + (p - q) - 1;
            p = q + 1;
        }
    }
    return -1;
}

template <> void paf::SurfaceRCPtr<Rc_00003814>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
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

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}

Class_000245B8::Class_000245B8() {
    unk18 = 2;
    unk1C = 1;
    plane = D_000225F0;
    obj = 0;
    unk8 = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk1D = 0;
    unk1E = 0;
    unk24 = 0;
    unk3C = 0;
    ((char *(*)(char *, const char *))sce_paf_private_strcpy)(name, (const char *) &D_0002FCC8);
}

/* the ctor clones keep their C names (other versions call func_00009FD8) */
__asm__(".globl func_00003994\nfunc_00003994 = _ZN14Class_000245B8C2Ev\n.globl func_00009FD8\nfunc_00009FD8 = _ZN14Class_000245B8C1Ev\n");

Class_000245B8::~Class_000245B8() {
    if (this->obj != NULL && this->obj->IsBusy() == 0) {
        func_000182F8_v100(this->obj);
        this->obj = NULL;
    }
}

void func_00003BA4(s32 arg0, s32 arg1) {
    ((paf::View *) (D_00031B30))->paf::View::PageOpen((char const*) (&D_000301C4), 0, 0);
    ((paf::View *) (D_00031B30))->paf::View::PageActivate((char const*) (&D_000301C4));
    ((paf::PhSRender *) (((s32) paf::PhAppear::ShadowRender())))->paf::PhSRender::SetStyle(6, 3);
    func_0001DABC(arg0, 1);
    func_00003F04(arg0, arg1, 1);
}

extern const char D_00022614[];
extern const char D_00022620[];
extern const char D_000301D4[];
extern s32 D_000246F0;

class PhListV10 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual s32 v10();
};

struct PhViewer3C40 {
    s32 unk0;
    PhListV10 *unk4;
    u8 unk8[0x18];
    const char *unk20;
};

struct PhVshIface {
    u8 unk0[0x18];
    s32 (*fn18)(void);
};

static inline void ClosePageWithTimer(const char *name) {
    paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(name);
    if (w != NULL) {
        if ((u8) ((paf::PhHandler *) w)->IsTimerCB(1)) {
            w->KillTimerCB(1);
        }
        ((paf::View *) D_00031B30)->PageClose(name);
    }
}

void func_00003C40(void *arg0) {
    PhViewer3C40 *self = (PhViewer3C40 *) arg0;
    char buf[0x20];

    ((char *(*)(char *, const char *))sce_paf_private_strcpy)(buf, self->unk20);
    sce_paf_private_strcat(buf, D_00022614);
    paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(buf);
    if (w != NULL) {
        paf::SurfaceRCPtr<paf::Surface> empty(0);
        w->SetTexture(empty, 0);
    }
    if (D_000246F0 != 0) {
        func_00027044(D_000246F0);
        D_000246F0 = 0;
    }
    D_00031C48 = 0;
    PhViewerUnzoom(self);
    func_0001D298(self);
    ClosePageWithTimer(D_00022620);
    ClosePageWithTimer(D_000301D4);
    {
        paf::PhWidget *pw = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget((const char *) &D_000301C4);
        if (pw != NULL) {
            pw->SetCallBack(0x10001, 0, 0);
            pw->SetCallBack(0x10002, 0, 0);
        }
    }
    PhSetAnalog((s32) self, false);
    ((paf::View *) D_00031B30)->PageClose((const char *) &D_000301C4);
    paf::View *v = (paf::View *) paf::View::Find((const char *) &D_000301E8);
    if (v != NULL) {
        PhVshIface *iface = (PhVshIface *) v->GetInterface(1);
        if (iface != NULL) {
            if (iface->fn18() == 0) {
                ((paf::PhSRender *) paf::PhAppear::ShadowRender())->SetStyle(6, 9);
            } else {
                ((paf::PhSRender *) paf::PhAppear::ShadowRender())->SetStyle(6, 3);
            }
        }
    }
    func_0001C81C((struct Unk_func_0001BDB4_0 *) self);
    if (self->unk4 != NULL && self->unk4->v10() == 0) {
        func_000182F8_v100(self->unk4);
        func_00004460((struct Unk_func_00004460_0 *) self->unk4);
    }
    func_00011714();
}

// symbol: func_00003F04
extern "C" void func_00007FE0(void *v, s32 kind, s32 dir);
s32 PhViewerInit() __asm__("func_0001B7B4");
extern "C" void func_0001B1CC(void *v);
extern "C" void func_0001A988(void *v);
extern "C" void func_00005534(void *v);
void PhViewerShow(void *v, PhItem *it, s32 dir) __asm__("func_00003F04");
void PhViewerShow(void *v, PhItem *it, s32 dir) {
    PhItem *cur;
    PhItem *old;
    s32 kind;
    u8 d = dir;

    if (it == NULL) {
        return;
    }
    if (M2C_FIELD(v, u8 *, 0x1C) == 0) {
        PhViewerInit();
    }
    cur = M2C_FIELD(v, PhItem **, 4);
    if (it == cur) {
        return;
    }
    if (__builtin_expect(cur != NULL, 0)) {
        if (cur->IsBusy() == 0) {
            old = M2C_FIELD(v, PhItem **, 4);
            func_000182F8_v100(old);
            func_00004460((struct Unk_func_00004460_0 *) old);
        }
    }
    M2C_FIELD(v, PhItem **, 4) = it;
    func_0001C81C((struct Unk_func_0001BDB4_0 *) v);
    kind = it->IsBusy();
    func_00007FE0(v, kind, d);
    func_00007BF0(v);
    if (kind == 0) {
        func_00005534(v);
    } else if (kind == 1) {
        func_0001A988(v);
    } else if (kind == 2) {
        func_0001B1CC(v);
    }
}

// symbol: func_00004028
void PhViewerBack(void **v) {
    void *l = v[1];

    func_00003C40(v);
    PhListFocus3((s32) l, 0, 1);
}

void func_00017AD4(struct Unk_func_00017AD4_0 *arg0, s32 arg1) {
    s32 *mode = (s32 *) ((u8 *) arg0 + 0x14);

    switch (arg1) {
    case 0:
        if (*mode == 0) {
            *mode = 3;
        } else {
            *mode = *mode - 1;
        }
        break;
    case 1:
        if (*mode == 3) {
            *mode = 0;
        } else {
            *mode = *mode + 1;
        }
        break;
    }
    func_00004690(arg0);
    func_00005534(arg0);
    func_00004B2C(arg0, NULL);
    ((paf::View *) D_00031B30)->PlaySound(D_00022654);
}

INCLUDE_RODATA("nonmatchings/photo_plugin_00345C", D_0002FCC8);

INCLUDE_RODATA("nonmatchings/photo_plugin_00345C", D_000225F0);
#endif
