/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
struct PsLN { s32 v; PsLN *next; };
struct PsLL { s32 p0; s32 count; PsLN *head; };
#endif

extern PsLL D_00045B9C;
extern PsLL D_00045BA8;
s32 *func_0002D2A0_b(PsLL *, s32) __asm__("func_0002D2A0");
s32 *func_0002DD18_b(PsLL *, s32) __asm__("func_0002DD18");

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");

void *** func_00025F44_a(...) __asm__("func_00025F44");

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B524);

struct Item2B610 { s32 a, b, c, d; };
struct Q2B610 { u8 p0[4]; s32 head; u8 p8[4]; s32 w0C; Item2B610 *buf; s32 tail; s32 cap; CMutex mtx; };
extern "C" s32 func_0002B610(s32 a0, s32 *a1) {
    Q2B610 *q = (Q2B610 *)a0;
    Item2B610 *in = (Item2B610 *)a1;
    q->mtx.Lock();
    s32 r = 0;
    s32 h = q->head;
    s32 nh = h - 1;
    if (nh != q->tail && (h != 0 || q->cap != 1)) {
        q->head = nh;
        r = 1;
        if (nh < 0) q->head = q->cap - 1;
        Item2B610 *e = (Item2B610 *)(q->head * 16 + (s32)q->buf);
        *e = *in;
        func_0002CA10(q->w0C, 1);
    }
    q->mtx.Unlock();
    func_0002DAF4(1);
    return r;
}

Class_00043FA8::~Class_00043FA8() {
    func_0002C9E4(M2C_FIELD(this, s32 *, 4));
}

void func_0002B754(s32 arg0, s32 arg1) {

}

Class_00043FD0::Class_00043FD0(M2C_UNK arg1, M2C_UNK arg2) {
    func_0002B36C(((char *)this + 0x14), 0x10, arg1, arg2);

}

Class_00043FD0::~Class_00043FD0() {
    func_0002B96C((s32) this);
    ((Class_00043F98 *) ((s32) ((u8 *) this + 0x14)))->Class_00043F98::~Class_00043F98();
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002B8E4);

void func_0002B964(void) {

}

s32 func_0002B96C(s32 arg0) { s32 v[4]; v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; func_0002B610(arg0 + 0x14, v); func_0002D6D8(*(s32 *)(arg0 + 4)); *(s32 *)(arg0 + 4) = 0; return 1; }

void func_0002B9B8(void) {

}

s32 func_0002B9C0(s32 arg0, s32 arg1, s32 arg2) {
    return func_0002C0E8(arg1, arg0, arg2 & 0xFFFF);
}

void func_0002B9E8(s32 arg0, s32 arg1) {
    func_0002C144(arg1, arg0);
}

Class_00043FF0::~Class_00043FF0() {
}

void func_0002BA54(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0002BA6C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0002BA84(void *arg0) {
    void *temp_s0;
    void *var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, void **, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, void **, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}

void _ZN14Class_000440B8D2Ev(void *arg0) {
    void *temp_s0;
    void *var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, void **, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, void **, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}

void func_0002BB34(void *arg0) {
    void *temp_s0;
    void *var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, void **, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, void **, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
    operator delete((void *) (arg0));
}

#if FW_VERSION == 100
struct R202 { s32 a, b; };
struct N202 { R202 r; N202 *next; };
struct L202 { s32 x; s32 count; N202 *head; };
void *operator new(unsigned int);
extern "C" s32 func_0002BBA0(L202 *l, R202 *src);
extern "C" s32 func_0002BBA0(L202 *l, R202 *src) {
    R202 t = *src;
    N202 *n = (N202 *)operator new(12);
    n->next = 0;
    n->r = t;
    if (l->head == 0) {
        l->head = n;
    } else {
        N202 *p = l->head;
        while (p->next) p = p->next;
        p->next = n;
    }
    return ++l->count;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BBA0);
#endif

extern "C" void **func_0002BC30(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[2]; return n; } return 0; }

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043F98);


INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FA8);


INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FD0);


INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00043FF0);


INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BC78);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044028);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BD90);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BE1C_h);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BED8);

#if FW_VERSION == 100
struct ObsIf2BF9C { virtual void v0(); virtual void v1(); virtual void v2(void *src, u16 id, s32 arg); };
struct ObsRec2BF9C { ObsIf2BF9C *obs; u32 id; };
extern "C" ObsRec2BF9C func_0002BD90(void *list, s32 i);
extern "C" s32 func_0002BF9C(void *self, s32 a1) {
    u8 *a0 = (u8 *)self;
    void *list = a0 + 8;
    s32 n;
    s32 i;
    ((CMutex *)a0)->Lock();
    n = *(s32 *)((u8 *)list + 4);
    for (i = 0; i < n; i++) {
        ObsRec2BF9C r;
        r = func_0002BD90(list, i);
        r.obs->v2(a0, (u16)r.id, a1);
    }
    ((CMutex *)a0)->Unlock();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002BF9C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002C048(void *a0, s32 a1) {
    void *list = (u8 *)a0 + 8;
    s32 n = *(s32 *)((u8 *)list + 4);
    s32 i;
    for (i = 0; i < n; i++) {
        ObsRec2BF9C r;
        r = func_0002BD90(list, i);
        r.obs->v2(a0, (u16)r.id, a1);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C048);
#endif

#if FW_VERSION == 100
struct Pair8 {
    s32 a;
    u16 b;
};

s32 func_0002C0E8(s32 self, s32 a, s32 v) {
    u16 t = v;
    ((CMutex *)self)->Lock();
    Pair8 p = { a, t };
    func_0002BBA0((L202 *)(self + 8), (R202 *)&p);
    ((CMutex *)self)->Unlock();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C0E8);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C144);

void func_0002C200(s32 arg0) {
    ((void (*)(s32))(*(s32 **)arg0)[0])(arg0);
    func_0002D768();
}

void func_0002C22C(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000440B8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002C234);

s32 func_0002C310(s32 *a) { s32 r = 0; s32 o = a[1]; if (o) { ((void (*)(s32))func_0002D828)(o); a[1] = 0; r = 1; } return r; }

s32 func_0002C358(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[1];
    if (p) {
        func_0002D8B0(p);
        r = 1;
    }
    return r;
}

s32 func_0002C390(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[1];
    if (p) {
        func_0002D914(p);
        r = 1;
    }
    return r;
}

s32 func_0002C3C8(void *arg0, s32 arg1) {
    func_0002DB58(M2C_FIELD(arg0, s32 *, 4), arg1);
    return 1;
}

s32 func_0002C3E8(void) {
    return 0;
}

s32 func_0002C3F0(s32 arg0, s32 arg1) {
    func_0002DAF4(arg1);
    return 0;
}

void func_0002C410(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00044140;
    func_0002C660((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_0002C448(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00044140;
    func_0002C660((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void _ZN14Class_00044140C2Ev(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00044140;
    func_0002C6B0((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void _ZN14Class_00044140C1Ev(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00044140;
    func_0002C6B0((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

Class_00044140::~Class_00044140() {
    if (M2C_FIELD(this, s32 *, 4) != 0) {
        func_0002C310((s32) this);
    }
    ((Class_00044158 *) ((s32) ((u8 *) this + 0xC)))->Class_00044158::~Class_00044158();
}

extern const char k_00044120[0x20] __asm__("D_00044120") = "Thread ID = %x : \n";

extern "C" void func_0002C5DC(s32 arg0) {
    func_0002B754(k_00044120, *(s32 *)(arg0 + 4));
}

s32 func_0002C600(s32 arg0) {
    return func_0002CF20(M2C_FIELD(arg0, s32 *, 4));
}

s32 func_0002C61C(s32 arg0) {
    return func_0002D0C0(M2C_FIELD(arg0, s32 *, 4));
}

void func_0002C638(M2C_UNK **arg0) {
    *arg0 = &D_00044158;
    func_0002CD0C((s32) ((u8 *) arg0 + 4));
}

s32 func_0002C660(s32 arg0) {
    (*(void **)(arg0)) = &D_00044158;
    return func_0002CD0C(arg0 + 4);
}

void func_0002C688(M2C_UNK **arg0) {
    *arg0 = &D_00044158;
    func_0002CDCC((s32) ((u8 *) arg0 + 4));
}

s32 func_0002C6B0(s32 arg0) {
    (*(void **)(arg0)) = &D_00044158;
    return func_0002CDCC(arg0 + 4);
}

Class_00044158::~Class_00044158() {
    func_0002CE88(M2C_FIELD(this, s32 *, 4));
}

void func_0002C764(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044140);


INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044158);


extern "C" void func_0002DA5C(s32 *);
extern "C" void func_0002C87C(const char *, s32 *, s32 *, s32 *, s32, s32 *, s32);

extern "C" s32 func_0002C76C(s32 *arg0, s32 *arg1, s32 arg2, s32 *arg3) {
    s32 x;
    func_0002CC54();
    func_0002DA5C(&x);
    func_0002C87C("ASSERT FAIL:%s file:%s func:%s line:%d msg:%s\n", func_0002DB20(x), arg1, arg0, arg2, arg3, 0);
    for (;;) {
    }
}

void func_0002C7D4(s32 arg0) {
    sce_paf_private_printf("%s\n", arg0);
}

extern "C" s32 sce_paf_private_vsprintf(char *, const char *, void *);
extern "C" void func_0002C7D4(s32);
extern "C" void func_0002C7F8(const char *fmt, ...) {
    __builtin_va_list ap;
    __builtin_va_start(ap, fmt);
    char *buf = (char *)operator new[](0x400);
    char *end = buf + sce_paf_private_vsprintf(buf, fmt, ap);
    if (end[-1] == 10) end[-1] = 0;
    func_0002C7D4((s32)buf);
}

extern "C" s32 sce_paf_private_sprintf(char *, ...);
void *operator new[](unsigned int);

void func_0002C87C(const char *fmt, s32 *a1, s32 *a2, s32 *a3, s32 a4, s32 *a5, s32 a6) {
    char *buf = (char *)operator new[](0x400);
    char *end = buf + sce_paf_private_sprintf(buf, fmt, a1, a2, a3, a4, a5, a6);
    if (end[-1] == 10) end[-1] = 0;
    func_0002C7D4((s32)buf);
}

void func_0002C940(s32 arg0) {

}

s32 func_0002C948(s32 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag("OsWrapFlg", 0x200U, 0U, NULL);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_0002C998(s32 *arg0, void *arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_0002C9E4(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelDeleteEventFlag(arg0) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_0002CA10(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelSetEventFlag(arg0, arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_0002CA3C(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelClearEventFlag(arg0, arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

#if FW_VERSION == 100
extern "C" s32 sceKernelWaitEventFlag(s32 id, u32 bits, u32 wait, u32 *out, u32 *to);
extern "C" s32 func_0002CA68(s32 id, s32 bits, s32 mode, s32 *out) {
    s32 r;
    u32 w = (mode << 1) & 0x20;
    switch (mode & 1) {
    case 0:
        break;
    case 1:
        w |= 1;
        break;
    default:
        return -0x11;
    }
    r = 0;
    if (sceKernelWaitEventFlag(id, bits, w, (u32 *)out, 0) != 0) r = -5;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CA68);
#endif

extern "C" s32 sceKernelWaitEventFlag(s32 id, u32 bits, u32 wait, u32 *out, u32 *to);
extern "C" s32 func_0002CAC4(s32 id, s32 bits, s32 mode, s32 timeout, s32 *out) {
    s32 r = 0;
    u32 w = 0;
    if (mode & 0x10) w = 0x20;
    switch (mode & 1) {
    case 0:
        break;
    case 1:
        w |= 1;
        break;
    default:
        return -0x11;
    }
    s32 e = sceKernelWaitEventFlag(id, bits, w, (u32 *)out, (u32 *)&timeout);
    if (e != 0) r = (e == (s32)0x800201A8) ? -0x32 : -5;
    return r;
}

extern "C" s32 sceKernelPollEventFlag(s32 id, u32 bits, u32 wait, u32 *out);
extern "C" s32 func_0002CB48(s32 id, s32 bits, s32 mode, s32 *out) {
    s32 r;
    u32 w = 0;
    if (mode & 0x10) w = 0x20;
    switch (mode & 1) {
    case 0:
        break;
    case 1:
        w |= 1;
        break;
    default:
        return -0x11;
    }
    r = 0;
    if (sceKernelPollEventFlag(id, bits, w, (u32 *)out) != 0) r = -5;
    return r;
}

#if FW_VERSION == 100
extern "C" s32 func_0002CBA8(s32 a0, s32 *a1);
s32 func_0002CBA8(s32 a0, s32 *a1) {
    s32 st[13];
    s32 r = 0;
    st[0] = 0x34;
    if (sceKernelReferEventFlagStatus(a0, st) != 0) {
        r = -5;
        *a1 = 0;
    } else {
        *a1 = st[11];
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CBA8);
#endif

#if FW_VERSION == 100
extern "C" s32 sceKernelReferEventFlagStatus(s32, s32 *);
extern "C" s32 func_0002CBF8(s32 a0, s32 *a1);
s32 func_0002CBF8(s32 a0, s32 *a1) {
    s32 b[13];
    s32 r = 0;
    b[0] = 0x34;
    if (sceKernelReferEventFlagStatus(a0, b) != 0) {
        r = -5;
        *a1 = 0;
    } else {
        *a1 = 0 < b[12];
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CBF8);
#endif

s32 func_0002CC4C(void) {
    return -9;
}

void func_0002CC54(void) {

}

void func_0002CC5C(void) {

}

s32 func_0002CC64(void) {
    return -9;
}

s32 func_0002CC6C(void) {
    return -9;
}

void func_0002CC74(void) {

}

extern "C" s32 func_0002CC7C(s32 obj, s32 *out) {
    s32 *r = 0;
    s32 n = D_00045B9C.count;
    s32 i;
    for (i = 0; i < n; i++) {
        r = func_0002D2A0_b(&D_00045B9C, i);
        if (*r == obj) break;
        r = 0;
    }
    *out = i;
    return (s32)r;
}

#if FW_VERSION == 100
extern "C" s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
extern "C" void v_ad(PsLL *, s32 *) __asm__("func_0002D2F0");
extern "C" s32 v_cm2(s32 *) __asm__("func_0002CD0C");
extern "C" s32 v_cm2(s32 *out) {
    s32 *o = (s32 *) operator new(12);
    s32 s, e;
    if (o == 0) return -5;
    s = sceKernelCreateSema((void *) "OsWrapMtx", 0, 1, 1, 0);
    if (s > 0) {
        o[0] = s;
        e = sceKernelCreateEventFlag((void *) "OsWrapMtx", 0x200, 0, 0);
        if (e > 0) {
            o[1] = e;
            o[2] = -1;
            *out = o[0];
            v_ad(&D_00045B9C, o);
            return 0;
        }
    }
    delete (char *) o;
    return -5;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CD0C);
#endif

#if FW_VERSION == 100
extern "C" s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
extern "C" void v_ad(PsLL *, s32 *) __asm__("func_0002D2F0");
extern "C" s32 v_cm(s32 *, void *) __asm__("func_0002CDCC");
extern "C" s32 v_cm(s32 *out, void *name) {
    s32 *o = (s32 *) operator new(12);
    s32 s, e;
    if (o == 0) return -5;
    s = sceKernelCreateSema(name, 0, 1, 1, 0);
    if (s > 0) {
        o[0] = s;
        e = sceKernelCreateEventFlag(name, 0x200, 0, 0);
        if (e > 0) {
            o[1] = e;
            o[2] = -1;
            *out = o[0];
            v_ad(&D_00045B9C, o);
            return 0;
        }
    }
    delete (char *) o;
    return -5;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CDCC);
#endif

#if FW_VERSION == 100
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" s32 sceKernelDeleteEventFlag(s32);
extern "C" void v_k3(PsLL *, s32) __asm__("func_0002D374");
extern "C" s32 v_f3(s32, s32 *) __asm__("func_0002CC7C");
extern "C" void v_a3(s32 *, s32 *, s32, s32 *) __asm__("func_0002C76C");
extern "C" s32 func_0002CE88(s32);
extern "C" s32 func_0002CE88(s32 arg0) {
    s32 x;
    s32 *obj = (s32 *) v_f3(arg0, &x);
    if (obj != 0) {
        if (sceKernelDeleteSema(obj[0]) != 0) return -5;
        if (sceKernelDeleteEventFlag(obj[1]) != 0) return -5;
        __asm__ volatile("" ::: "memory"); /* stand-in */
        v_k3(&D_00045B9C, x);
        delete (char *) obj;
        return 0;
    }
    v_a3((s32 *) "OSW_ER osw_mutex_destroy(long unsigned int)", (s32 *) "VideoCore/Shell/OsWrap/psp/OsWrapApi_Mtx.cpp", 0x8B, (s32 *) "pItem != NULL");
    return -5;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CE88);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002CF20);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D010);

#if FW_VERSION == 100
extern "C" s32 q2D0C0_wait(s32 id, s32 n, void *t) __asm__("sceKernelWaitSema");
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);
extern "C" s32 q2D0C0_tid(void) __asm__("sceKernelGetThreadId");
extern "C" s32 *q2D0C0_get(void *, void *) __asm__("func_0002CC7C");
extern "C" s32 func_0002D0C0(s32 a) {
    s32 sp[4];
    s32 r = 0;
    s32 *o = q2D0C0_get((void *)a, sp);
    if (o == 0) return -5;
    if (q2D0C0_wait(o[0], 1, 0) != 0) {
        r = -5;
    } else {
        if (o[2] == q2D0C0_tid()) {
            o[2] = -1;
            sceKernelSetEventFlag(o[1], 1);
        } else {
            r = -5;
        }
        sceKernelSignalSema(o[0], 1);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D0C0);
#endif

#if FW_VERSION == 100
extern "C" s32 sema_wait_2D160(s32 id, s32 n, void *t) __asm__("sceKernelWaitSema");
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);
extern "C" s32 *get_2D160(void *, void *) __asm__("func_0002CC7C");
extern "C" s32 func_0002D160(void *a) {
    s32 sp[4];
    s32 r = 0;
    s32 *o = get_2D160(a, sp);
    if (o == 0) return -5;
    if (sema_wait_2D160(o[0], 1, 0) == 0) {
        o[2] = 0;
        sceKernelSetEventFlag(o[1], 1);
        sceKernelSignalSema(o[0], 1);
    } else {
        r = -5;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D160);
#endif

s32 func_0002D1DC(void) {
    return -9;
}

extern Class_000442F0 g45B9C __asm__("D_00045B9C");
extern "C" s32 func_0002D1E4(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) new (&g45B9C) Class_000442F0();
    if (prio == 0xFFFF && init == 0) g45B9C.~Class_000442F0();
}

void func_0002D260(void) {
    func_0002D1E4(1, 0xFFFF);
}

void func_0002D280(void) {
    func_0002D1E4(0, 0xFFFF);
}

s32 func_0002D2A0(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = func_0002D444_a();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = MutexParam*]", &D_00044288, 0x7E, &D_000442AC);
        var_v0 = 0;
    }
    return var_v0;
}

#if FW_VERSION == 100
extern "C" void func_0002D2F0(PsLL *l, s32 v) {
    PsLN *m = (PsLN *)operator new(8);
    m->next = 0;
    PsLN *n = m;
    __asm__("" : "+r"(n)); /* stand-in */
    register PsLN *h __asm__("$2") = l->head; /* stand-in */
    n->v = v;
    if (__builtin_expect(h != 0, 0)) {
        register PsLN *t __asm__("$3") = h; /* stand-in */
        PsLN *x = h->next;
        if (x) {
            register PsLN *c __asm__("$4") = x; /* stand-in */
            do { x = c->next; t = c; c = x; } while (x);
        }
        t->next = n;
    } else {
        l->head = n;
    }
    s32 q = l->count;
    register s32 k __asm__("$3") = q + 1; /* stand-in */
    __asm__("" : "+r"(q), "+r"(k)); /* stand-in */
    l->count = k;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D2F0);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044288);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000442AC);

#if FW_VERSION == 100
extern char s_0002D374b[] __asm__("D_00044288");
extern char s_0002D374c[] __asm__("D_000442AC");
extern const char D_000442B0[64] = "T CItemList<T>::Remove(int) [with T = MutexParam*]";
extern "C" s32 func_0002D374_a(PsLL *, s32) __asm__("func_0002D374");
extern "C" s32 func_0002D374_a(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) D_000442B0, (s32 *) s_0002D374b, 0x53, (s32 *) s_0002D374c);
        r = 0;
    } else {
    register PsLN *n __asm__("$2") = l->head; /* stand-in */
    PsLN *p = n;
    c = n->next;
    if (i == 0) {
        v = n->v;
        delete n;
        l->head = c;
    } else {
        i--;
        if (i > 0) {
            do { i--; p = c; c = c->next; } while (i > 0);
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    l->count--;
    r = v;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D374);
#endif

s32 func_0002D444(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

Class_000442F0::Class_000442F0() : unk4(0), unk8(0) {
}

Class_000442F0::~Class_000442F0() {
}

extern "C" s32 func_0002D4DC(s32 obj, s32 outp) {
    s32 *r = 0;
    s32 n = D_00045BA8.count;
    s32 i;
    for (i = 0; i < n; i++) {
        r = func_0002DD18_b(&D_00045BA8, i);
        if (r[12] == obj) break;
        r = 0;
    }
    *(s32 *)outp = i;
    return (s32)r;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000442F0);


extern s32 D_0004432C[];
extern const char D_000442F8[0x28] = "int osw_task_entry(unsigned int, void*)";
extern const char D_00044320[0xC] = "size == 4";

extern "C" s32 func_0002D56C(s32 arg0, s32 **arg1) {
    if (arg0 != 4) {
        func_0002C76C((s32 *) D_000442F8, D_0004432C, 0x45, (s32 *) D_00044320);
    }
    return ((s32 (*)(s32))(*arg1)[9])(**arg1) , 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D5D0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004432C);

#if FW_VERSION == 100
extern "C" s32 sceKernelWaitThreadEnd(s32, s32);
extern "C" s32 sceKernelDeleteThread(s32);
extern "C" void v_k(s32, s32) __asm__("func_0002DDEC");
extern "C" s32 v_f(s32, s32 *) __asm__("func_0002D4DC");
extern "C" void v_a(s32 *, s32 *, s32, s32 *) __asm__("func_0002C76C");
extern s32 D_0004432C[];
extern s32 D_00044388[];
extern "C" s32 v_d(s32) __asm__("func_0002D6D8");
extern "C" s32 v_d(s32 arg0) {
    s32 x;
    s32 obj = v_f(arg0, &x);
    if (obj != 0) {
        sceKernelWaitThreadEnd(*(s32 *) (obj + 0x34), 0);
        if (sceKernelDeleteThread(*(s32 *) (obj + 0x34)) != 0) return -5;
        v_k((s32) &D_00045BA8, x);
        delete (char *) obj;
        return 0;
    }
    v_a((s32 *) "OSW_ER osw_task_delete(long unsigned int)", D_0004432C, 0x8E, D_00044388);
    return -5;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D6D8);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044388);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D768);

#if FW_VERSION == 100
extern "C" s32 sceKernelTerminateDeleteThread(s32);
extern "C" void v_k(s32, s32) __asm__("func_0002DDEC");
extern "C" s32 v_f(s32, s32 *) __asm__("func_0002D4DC");
extern "C" void v_a(s32 *, s32 *, s32, s32 *) __asm__("func_0002C76C");
extern s32 D_0004432C[];
extern s32 D_00044388[];
extern "C" s32 v_t(s32) __asm__("func_0002D828");
extern "C" s32 v_t(s32 arg0) {
    s32 x;
    s32 obj = v_f(arg0, &x);
    if (obj != 0) {
        if (sceKernelTerminateDeleteThread(*(s32 *) (obj + 0x34)) != 0) return -5;
        v_k((s32) &D_00045BA8, x);
        delete (char *) obj;
        return 0;
    }
    v_a((s32 *) "OSW_ER osw_task_kill(long unsigned int)", D_0004432C, 0xC2, D_00044388);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D828);
#endif

extern "C" s32 sceKernelSuspendThread(s32);
extern s32 D_0004432C[];
extern s32 D_00044388[];

extern "C" s32 func_0002D8B0(s32 arg0) {
    s32 x;
    s32 obj = func_0002D4DC(arg0, (s32) &x);
    s32 r;
    if (obj != 0) {
        s32 t = sceKernelSuspendThread(*(s32 *) (obj + 0x34));
        r = -5;
        if (t == 0) {
            r = 0;
        }
    } else {
        func_0002C76C((s32 *) "OSW_ER osw_task_suspend(long unsigned int)", D_0004432C, 0xD5, D_00044388);
        r = 0;
    }
    return r;
}

#if FW_VERSION == 100
extern "C" s32 sceKernelResumeThread(s32);
extern "C" s32 sceKernelStartThread(s32, s32, s32 *);
extern "C" s32 func_0002D914(s32);
extern "C" s32 func_0002D914(s32 arg0) {
    s32 x;
    s32 obj = func_0002D4DC(arg0, (s32) &x);
    s32 r;
    if (obj != 0) {
                if (*(u8 *) (obj + 0x38) != 0) {
            s32 t = sceKernelResumeThread(*(s32 *) (obj + 0x34));
            r = -5;
            if (t != 0) goto done;
        } else {
            s32 t = sceKernelStartThread(*(s32 *) (obj + 0x34), 4, &obj);
            r = -5;
            if (t != 0) goto done;
            *(u8 *) (obj + 0x38) = 1;
        }
        r = 0;
            } else {
        func_0002C76C((s32 *) "OSW_ER osw_task_resume(long unsigned int)", D_0004432C, 0xF1, D_00044388);
        r = 0;
    }
    done:
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D914);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002D9B0);

s32 func_0002DA3C(void) { sceKernelDelayThread(1); return 0; }

#if FW_VERSION == 100
extern "C" s32 q_2DA5C(s32 *out) __asm__("func_0002DA5C");
extern "C" s32 q_2DA5C(s32 *out) {
    s32 i = 0;
    s32 tid = q2D0C0_tid();
    s32 n = D_00045BA8.count;
    *out = 0;
    if (n > 0) {
        do {
            s32 *e = func_0002DD18_b(&D_00045BA8, i);
            i++;
            if (e[0x34 / 4] == tid) {
                *out = e[0x30 / 4];
                break;
            }
        } while (i < n);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DA5C);
#endif

s32 func_0002DAF4(s32 arg0) {
    sceKernelDelayThread(arg0 * 0xA);
    return 0;
}

M2C_UNK *func_0002DB20(s32 arg0) {
    void *sp0;
    M2C_UNK *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004595C;
    temp_v0 = func_0002D4DC(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}

#if FW_VERSION == 100
extern "C" s32 sceKernelChangeThreadPriority(s32, s32);
extern "C" s32 v_f2(s32, s32 *) __asm__("func_0002D4DC");
extern "C" void v_a2(s32 *, s32 *, s32, s32 *) __asm__("func_0002C76C");
extern s32 D_0004432C[];
extern s32 D_00044388[];
extern "C" s32 func_0002DB58(s32, s32);
extern "C" s32 func_0002DB58(s32 arg0, s32 arg1) {
    s32 x;
    s32 obj = v_f2(arg0, &x);
    if (obj != 0) {
        *(s32 *) (obj + 0x28) = arg1;
        if (*(u8 *) (obj + 0x38) != 0) {
            if (sceKernelChangeThreadPriority(*(s32 *) (obj + 0x34), arg1) != 0) return -5;
        }
        return 0;
    }
    v_a2((s32 *) "OSW_ER osw_task_set_priority(long unsigned int, long unsigned int)", D_0004432C, 0x15D, D_00044388);
    return -5;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DB58);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DBE4);

extern Class_00044588 g45BA8 __asm__("D_00045BA8");
extern "C" s32 func_0002DC5C(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) new (&g45BA8) Class_00044588();
    if (prio == 0xFFFF && init == 0) g45BA8.~Class_00044588();
}

void func_0002DCD8(void) {
    func_0002DC5C(1, 0xFFFF);
}

void func_0002DCF8(void) {
    func_0002DC5C(0, 0xFFFF);
}

s32 func_0002DD18(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = func_0002DEBC_a();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = taskManagementItem*]", &D_00044518, 0x7E, &D_0004453C);
        var_v0 = 0;
    }
    return var_v0;
}

#if FW_VERSION == 100
extern "C" void func_0002DD68(PsLL *l, s32 v) {
    PsLN *m = (PsLN *)operator new(8);
    m->next = 0;
    PsLN *n = m;
    __asm__("" : "+r"(n)); /* stand-in */
    register PsLN *h __asm__("$2") = l->head; /* stand-in */
    n->v = v;
    if (__builtin_expect(h != 0, 0)) {
        register PsLN *t __asm__("$3") = h; /* stand-in */
        PsLN *x = h->next;
        if (x) {
            register PsLN *c __asm__("$4") = x; /* stand-in */
            do { x = c->next; t = c; c = x; } while (x);
        }
        t->next = n;
    } else {
        l->head = n;
    }
    s32 q = l->count;
    register s32 k __asm__("$3") = q + 1; /* stand-in */
    __asm__("" : "+r"(q), "+r"(k)); /* stand-in */
    l->count = k;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DD68);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044518);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004453C);

#if FW_VERSION == 100
extern char s_0002DDECb[] __asm__("D_00044518");
extern char s_0002DDECc[] __asm__("D_0004453C");
extern const char D_00044540[72] = "T CItemList<T>::Remove(int) [with T = taskManagementItem*]";
extern "C" s32 func_0002DDEC_a(PsLL *, s32) __asm__("func_0002DDEC");
extern "C" s32 func_0002DDEC_a(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) D_00044540, (s32 *) s_0002DDECb, 0x53, (s32 *) s_0002DDECc);
        r = 0;
    } else {
    register PsLN *n __asm__("$2") = l->head; /* stand-in */
    PsLN *p = n;
    c = n->next;
    if (i == 0) {
        v = n->v;
        delete n;
        l->head = c;
    } else {
        i--;
        if (i > 0) {
            do { i--; p = c; c = c->next; } while (i > 0);
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    l->count--;
    r = v;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DDEC);
#endif

s32 func_0002DEBC(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

Class_00044588::Class_00044588() : unk4(0), unk8(0) {
}

Class_00044588::~Class_00044588() {
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044588);


#if FW_VERSION == 100
extern "C" s32 *g_0002F30C(s32) __asm__("func_0002F30C");
extern "C" s32 sce_paf_private_fopen(char *, const char *);
extern "C" s32 *func_0002DF54(char *a0);
extern "C" s32 *func_0002DF54(char *a0) {
    s32 *o = g_0002F30C(4);
    if (o == 0) return 0;
    s32 f = sce_paf_private_fopen(a0, "r");
    o[0] = f;
    if (f == 0) {
        sce_paf_private_free((s32)o);
        return 0;
    }
    return o;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002DF54);
#endif

s32 func_0002DFC8(s32 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    if (arg0 != NULL) {
        if (sce_paf_private_fclose(*arg0) == -1) {
            var_s1 = 1;
        }
        func_0002F328((s32) arg0);
    }
    return var_s1;
}

void func_0002E020(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    sce_paf_private_fread(arg0, arg1, arg2, *arg3);
}

void func_0002E03C(s32 *arg0) {
    sce_paf_private_fseek(*arg0);
}

void func_0002E058(s32 *arg0) {
    sce_paf_private_ftell(*arg0);
}

s32 func_0002E074(s32 a0, s32 *a1) {
    s32 st[24];
    s32 r = sceIoGetstat(a0, st);
    if (r == 0) *a1 = st[2];
    return r;
}

void func_0002E0A8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (func_0002F2C8(arg1) & 1);
    M2C_FIELD(arg0, s32 *, 4) = func_0002F2E0(arg1 + 2);
}

void func_0002E0F4(s32 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u8 *, 0) << 8;
    *arg0 = temp_v0;
    *arg0 = temp_v0 | M2C_FIELD(arg1, u8 *, 1);
}

s32 func_0002E110(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    sce_paf_private_memset(arg0 + 8, 0, 0x100);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E144);

s32 func_0002E304(s32 arg0) {
    s32 temp_v0;

    temp_v0 = (*(void **)(arg0));
    if (temp_v0 != 0) {
        func_0002F328(temp_v0);
        (*(void **)(arg0)) = 0;
    }
    return 0;
}

s32 func_0002E344(s32 *arg0, s32 arg1) {
    s32 temp_s0;
    void *temp_s2;

    temp_s0 = *arg0;
    temp_s2 = temp_s0 + 0x28;
    sce_paf_private_strncpy(arg1, temp_s0 + 4, 4);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(temp_s2, u8 *, 7);
    sce_paf_private_strncpy(arg1 + 5, temp_s0 + 0x31, (s32) M2C_FIELD(temp_s2, u8 *, 8));
    M2C_FIELD((arg1 + M2C_FIELD(temp_s2, u8 *, 8)), s8 *, 5) = 0;
    return 0;
}

s32 func_0002E3B8(s32 *arg0, void *arg1) {
    sce_paf_private_memcpy(arg1, *arg0 + 4, 4);
    M2C_FIELD(arg1, s8 *, 4) = 0;
    return 0;
}

s32 func_0002E3F8(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 4);
    return 0;
}

#if FW_VERSION == 100
struct Cur2E408 { s32 p; s32 *owner; };
extern "C" s32 func_0002E408(s32 *self, s32 idx, Cur2E408 *out) {
    s32 r = 0;
    s32 base = *self;
    s32 a = func_0002F2E0(base + 8) + base;
    if (idx >= 0 && idx < self[1]) {
        s32 p = a + 6;
        if (idx > 0) {
            s32 i = idx;
            do {
                i -= 1;
                p = func_0002F2E0(p) + p + 4;
            } while (i != 0);
        }
        out->p = p;
        out->owner = self;
    } else {
        r = 6;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E408);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002E4B8(s32 *a0, u8 *a1);
s32 func_0002E4B8(s32 *a0, u8 *a1) {
    u8 *s1 = (u8 *)*a0;
    u8 *s2 = s1 + 0x24;
    s32 n;
    a1[0] = s2[4] >> 4;
    sce_paf_private_memcpy(a1 + 8, s1 + 0x32, 4);
    sce_paf_private_memcpy(a1 + 1, s1 + 0x2A, 7);
    u8 len = s2[0x12];
    *(s32 *)(a1 + 0xC) = len;
    sce_paf_private_memcpy(a1 + 0x10, s1 + 0x37, len);
    ((u8 *)(*(s32 *)(a1 + 0xC) + (s32)a1))[0x10] = 0;
    n = func_0002F2C8((s32)(s1 + 0xB6));
    *(s32 *)(a1 + 0x90) = n;
    sce_paf_private_memcpy(a1 + 0x94, s1 + 0xB8, n);
    ((u8 *)(*(s32 *)(a1 + 0x90) + (s32)a1))[0x94] = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E4B8);
#endif

s32 func_0002E56C(s32 *arg0) {
    s32 temp_s0;

    temp_s0 = *arg0;
    return func_0002F2C8(temp_s0 + 4) + temp_s0;
}

s32 func_0002E598(s32 *arg0) {
    s32 temp_s0;

    temp_s0 = *arg0;
    return func_0002F2C8(temp_s0 + 6) + temp_s0;
}

s32 func_0002E5C4(s32 *arg0, s32 *arg1) {
    *arg1 = func_0002F2C8(func_0002E56C(arg0) + 6);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E5FC);

s32 func_0002E6CC(s32 *arg0, s32 *arg1) {
    *arg1 = func_0002F2C8(func_0002E598(arg0) + 4);
    return 0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445C4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E704);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E7D0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445D4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002E8CC);

s32 func_0002EA60(s32 *arg0, void *arg1) {
    sce_paf_private_memcpy(arg1, *arg0 + 4, 4);
    M2C_FIELD(arg1, s8 *, 4) = 0;
    return 0;
}

s32 func_0002EAA0(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        func_0002F328(temp_v0);
        *arg0 = 0;
    }
    return 0;
}

s32 func_0002EAE0(void **arg0, void *arg1) {
    void *temp_s0;

    temp_s0 = *arg0;
    sce_paf_private_memcpy(arg1, (s32) (temp_s0 + 4), 4);
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_s0, u8 *, 0x2E);
    return 0;
}

s32 func_0002EB28(s32 *arg0, void *arg1) {
    s32 temp_s0;
    void *temp_s0_2;

    temp_s0 = *arg0;
    temp_s0_2 = temp_s0 + func_0002F2E0(temp_s0 + 8);
    M2C_FIELD(arg1, void **, 0) = temp_s0_2;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_s0_2, u8 *, 0x11);
    return 0;
}

s32 func_0002EB70(s32 *arg0, void *arg1) {
    s32 temp_s1;

    temp_s1 = *arg0;
    func_0002E0A8(arg1, temp_s1 + 4);
    func_0002E0A8(arg1 + 8, temp_s1 + 0xA);
    return 0;
}

s32 func_0002EBC0(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 4);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002EBD0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002EC84);

s32 func_0002EE38(s32 *arg0, s32 *arg1) {
    s32 p = *arg0;
    *arg1 = p + func_0002F2E0(p + 0x10);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002EE78);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002EF04);

s32 func_0002EFB8(s32 arg0) {
    func_0002F328(arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002EFD8);

s32 func_0002F224(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 4) + (arg1 * 0xA);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F23C);

#if FW_VERSION == 100
extern "C" s32 func_0002F268(u8 *a0, u32 *a1);
s32 func_0002F268(u8 *a0, u32 *a1) {
    u32 t = a0[0] >> 6;
    *a1 = ((u32)func_0002F2C8_a(a0) >> 1) & 0xFFF;
    return t;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F268);
#endif

void func_0002F2AC(s32 arg0) {
    func_0002F2E0(arg0 + 6);
}

s32 func_0002F2C8(s32 arg0) {
    return (M2C_FIELD(arg0, u8 *, 1) + (M2C_FIELD(arg0, u8 *, 0) << 8)) & 0xFFFF;
}

s32 func_0002F2E0(s32 arg0) {
    return (M2C_FIELD(arg0, u8 *, 0) << 0x18) + (M2C_FIELD(arg0, u8 *, 1) << 0x10) + (M2C_FIELD(arg0, u8 *, 2) << 8) + M2C_FIELD(arg0, u8 *, 3);
}

void func_0002F30C(s32 arg0) {
    sce_paf_private_malloc();
}

void func_0002F328(void *p) { if (p) { sce_paf_private_free(p); } }

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445E4);

#if FW_VERSION == 100
extern "C" void png_error(s32, s32);
extern "C" void func_0002F348(s32 a0, s32 a1, s32 a2);
void func_0002F348(s32 a0, s32 a1, s32 a2) {
    s32 *p = *(s32 **)(a0 + 0x414);
    if ((u32)p[2] < (u32)(p[1] + a2)) {
        p[3] = 1;
        png_error(a0, (s32)"Read Error");
    } else {
        sce_paf_private_memcpy(a1, p[0], a2);
        p[0] = p[0] + a2;
        p[1] = p[1] + a2;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F348);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000445F8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F3C8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F654);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0002F7A4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_000446E8D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_000446E8D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_000446E8D0Ev);

extern "C" s32 SurfaceLock_2FFE0(s32) __asm__("_ZN3paf7Surface4LockEv");
extern "C" void SurfaceUnlock_2FFE0(s32) __asm__("_ZN3paf7Surface6UnlockEv");
extern "C" void func_0002FFE0(s32 a0) {
    s32 *p = (s32 *)SurfaceLock_2FFE0(*(s32 *)(a0 + 0x420));
    if (p != 0) {
        s32 i = 0xBF;
        p += 0xF000;
        do {
            i--;
            *p++ = 0;
        } while (i != -1);
    }
    SurfaceUnlock_2FFE0(*(s32 *)(a0 + 0x420));
    *(u8 *)(a0 + 0x414) = 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030040);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000301A4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030294);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030378);

#if FW_VERSION == 100
struct C3049C { u8 pad0[4]; paf::PhWidget *w; u8 pad8[0x18]; vec4 color; u8 pad30[0xD0]; paf::PhSPrim prim; };
extern "C" void func_0003050C(s32 *a0);
extern "C" void func_0003049C(C3049C *a) {
    a->prim.SetStyle(0x12, a->color);
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    a->prim.Render(a->w, v);
    func_0003050C((s32 *)a);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003049C);
#endif

#if FW_VERSION == 100
extern "C" void func_0003050C(s32 *a0) {
    paf::PhHandler *h = (paf::PhHandler *)a0[1];
    if (h) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        h->DoCallBack(0x80003, &ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003050C);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003057C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030A50);

void func_00030B7C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x564) = (s32) M2C_FIELD(arg0, s32 *, 0x5CC);
    M2C_FIELD(arg0, s32 *, 0x574) = (s32) M2C_FIELD(arg0, s32 *, 0x5D0);
    M2C_FIELD(arg0, s32 *, 0x56C) = (s32) M2C_FIELD(arg0, s32 *, 0x5DC);
    M2C_FIELD(arg0, s32 *, 0x57C) = (s32) M2C_FIELD(arg0, s32 *, 0x5E0);
    M2C_FIELD(arg0, s32 *, 0x568) = (s32) M2C_FIELD(arg0, s32 *, 0x5D4);
    M2C_FIELD(arg0, s32 *, 0x570) = (s32) M2C_FIELD(arg0, s32 *, 0x5E4);
    M2C_FIELD(arg0, s32 *, 0x578) = (s32) M2C_FIELD(arg0, s32 *, 0x5D8);
    M2C_FIELD(arg0, s32 *, 0x580) = (s32) M2C_FIELD(arg0, s32 *, 0x5E8);
    func_00030BD8((s32) arg0, (s32) M2C_FIELD(arg0, u8 *, 0x411));
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030BD8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044690);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044694);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044698);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004469C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446A0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446AC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446B8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030D98);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00030E7C);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00031094);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000312EC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00031740);

void func_00031804(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00031828);

#if FW_VERSION == 100
extern "C" s32 func_00031E38(u8 a0);
s32 func_00031E38(u8 a0) {
    u32 i = a0;
    if (i >= 2) i = 0;
    return sceMpegbase_AC9E717E(0x200, (s32)D_00045968 + i * 0x16);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00031E38);
#endif

Class_00044830::~Class_00044830() {
}

Class_00044818::~Class_00044818() {
}

Class_00044780::~Class_00044780() {
    M2C_FIELD(this, M2C_UNK **, 8) = &D_00044830;
}

void func_00031F3C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void func_00031F44(s32 arg0, s32 arg1, bool arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), arg2);
}

void func_00031F64(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

void func_00031F80(s32 arg0, s32 arg1, float farg0) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (float) (farg0));
}

void func_00031F9C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

#if FW_VERSION == 100
typedef s32 (*VF31FB8)(void *, s32, s32, s32);
extern "C" s32 func_00031FB8(void **a0, s32 a1, s32 a2, u8 a3) {
    register s32 r __asm__("$7") = -1; /* stand-in */
    if (__builtin_expect(a1 == 0, 1)) {
        r = ((VF31FB8)(*(void ***)a0)[3])(a0, a2, a3, -1);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00031FB8);
#endif

s32 func_00031FFC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[4])(arg0, arg2, arg3);
}

s32 func_0003203C(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32)) ((s32 *) *arg0)[5])(arg0, arg2);
}

s32 func_00032078(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[6])(arg0, arg2, arg3);
}

void func_000320B8(void **arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32), 0xC)(arg0, arg1, arg2 & 0xFF);
}

void func_000320DC(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x10)();
}

void func_00032100(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x14)();
}

void func_00032124(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x18)();
}

void func_00032148(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x1C)(arg0, arg1, arg2, arg3 & 0xFF);
}

void func_0003216C(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x20)();
}

void func_00032190(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x24)();
}

void func_000321B4(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x28)();
}

void func_000321D8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000321F4(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00032210(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0003222C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_00032248(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[19])(arg0, arg2, arg3);
}

s32 func_00032288(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[20])(arg0, arg2, arg3);
}

s32 func_000322C8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[21])(arg0, arg2, arg3);
}

s32 func_00032308(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[22])(arg0, arg2, arg3);
}

void func_00032348(void) {

}

s32 func_00032350(void) {
    return -1;
}

s32 func_00032358(void) {
    return -1;
}

s32 func_00032360(void) {
    return -1;
}

s32 func_00032368(void) {
    return -1;
}

s32 func_00032370(void) {
    return 0;
}

s32 func_00032378(void) {
    return 0;
}

s32 func_00032380(void) {
    return 1;
}

void func_00032388(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000446E8);


INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044780);


INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044818);


INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044830);


INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044838);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044848);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044860);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_0004489C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000448B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000448C4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000448D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000448E4);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032390);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032710);

extern "C" void func_phw_d2(void *a0) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_00032A90(Class_000449D8 *self) {
    *(s32 *)self = (s32)&D_000449D8;
    ((paf::PhHandler *) ((s32) self))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) self))->paf::PhHandler::KillTimerCB(0x0100000A);
    func_phw_d2(self);
}

Class_000449D8::~Class_000449D8() {
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x0100000A);
}

#if FW_VERSION == 100
struct Q32B88 { u8 pad0[0x460]; s32 tab[0x13]; };
extern "C" void func_00033558(void *, s32, void *);
extern "C" void func_00032B88(s32 key, void *obj, Q32B88 *t) {
    if (((M2C_FIELD(obj, u32 *, 8) >> 8) & 0x80) == 0) {
        if (t != 0) {
            s32 idx = -1;
            for (s32 i = 0; i < 0x13; i++) {
                if (key == t->tab[i]) { idx = i; break; }
            }
            if (idx >= 0) func_00033558(t, idx, obj);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032B88);
#endif

void func_00032BF4(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 8) != 0x1A) {
        M2C_FIELD(arg1, s32 *, 4) = (s32) ((M2C_FIELD(arg1, s32 *, 4) & 0xFFF0FFFF) | 0x40000);
    }
}

#if FW_VERSION == 100
struct P32; struct Q32; extern "C" void func_00033764(Q32 *, s32, P32 *);
struct P32 { u8 pad[4]; u32 m4; u8 b8; };
struct Q32 { u8 pad[0x460]; s32 tab[0x13]; };
extern "C" void func_00032C24(s32 key, P32 *p, Q32 *q) {
    if (p->b8 != 0x1A) {
        p->m4 = (p->m4 & 0xFFF0FFFF) | 0x40000;
        return;
    }
    if (q == 0) return;
    s32 idx = -1;
    s32 i;
    for (i = 0; i < 0x13; i++) {
        if (key == q->tab[i]) { idx = i; break; }
    }
    if (idx < 0) return;
    func_00033764(q, idx, p);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032C24);
#endif

extern "C" void func_00033C20_v(void *, s32, s32) __asm__("func_00033C20");
typedef s32 (*VFn)(void *, s32);
typedef s32 (*VFn1)(void *);
extern "C" void func_00032CB0(void *arg0, s32 arg1, void *arg2) {
    void *o;
    s32 k;
    if (arg0 == NULL || (k = ((VFn *) *(void **) arg0)[0](arg0, D_00045998), o = arg0, k == 0)) {
        o = NULL;
    }
    if (o != NULL) {
    if (arg2 != NULL) {
        func_00033C20_v(arg2, M2C_FIELD(o, s32 *, 0x348), 1);
        s32 r = ((VFn1 *) *(void **) o)[0xC8 / 4](o);
        void *t = M2C_FIELD(arg2, void **, 0x4AC);
        ((void (**)(void *, s32, s32)) *(void **) t)[0xB0 / 4](t, r, 0);
    }
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032D44);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032DE0);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00032EAC);

#if FW_VERSION == 100
extern "C" void func_00033178(paf::PhWidget *);

extern "C" void func_00033114(paf::PhWidget *w) {
    w->SetSize(vec4(0.0f, 0.0f, 0.0f, 1.0f));
    func_00033178(w);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033114);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033178);

#if FW_VERSION == 100
extern "C" void func_0003349C(paf::PhHandler *arg0, paf::PhEvent *arg1, u32 arg2) {
    if (arg1->unk1C == 2) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        switch (arg2) {
        case 0x1000009:
            ev.unk8 = 11;
            break;
        case 0x100000A:
            ev.unk8 = 10;
            break;
        default:
            return;
        }
        arg0->DoCallBack(0x80002, &ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_0003349C);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033558);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033764);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033834);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000338EC);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000339C4);

void func_00033AA0(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4C4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4C8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4CC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4D0) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4D4) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4D8) = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4DC) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4E0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4E4) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4E8) = (s32) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4EC) = (s32) M2C_FIELD(arg3, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4F0) = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4F4) = (s32) M2C_FIELD(arg4, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4F8) = (s32) M2C_FIELD(arg4, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4FC) = (s32) M2C_FIELD(arg4, s32 *, 0xC);
    func_00033DA4((s32) arg0);
}

#if FW_VERSION == 100
struct VObj33B38 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void Set(s32 id, float v);
};
struct Q33B38 { u8 pad[0x4AC]; VObj33B38 *obj; };
extern "C" void func_00033B38(Q33B38 *self, float f) {
    VObj33B38 *o = self->obj;
    if (__builtin_expect(o != 0, 0)) o->Set(0x1B, f * 0.585f);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033B38);
#endif

void func_00033B80(void *arg0, u32 arg1) {
    if (arg1 >= 3U) {

    } else {
        M2C_FIELD(arg0, u32 *, (0x500 + LAYOUT_201_P48)) = arg1;
        func_00033DA4((s32) arg0);
    }
}

#if FW_VERSION == 100
void func_00033BAC(void *arg0, s32 arg1) {
#else
void func_00033BAC(void *arg0, s32 arg1, s32 arg2) {
#endif
    M2C_FIELD(arg0, s32 *, 0x504) = arg1;
    func_00033DA4((s32) arg0);
}

void func_00033BCC(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, (0x508 + LAYOUT_150_P4 + LAYOUT_260_P48)) = arg1;
    func_00033C20((s32) arg0, 0, M2C_FIELD(arg0, s32 *, (0x4B0 + LAYOUT_260_P40)) == 0);
}

void func_00033BF4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x509) = arg1;
    func_00033C20((s32) arg0, 2, M2C_FIELD(arg0, s32 *, 0x4B0) == 2);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033C20);

s32 func_00033DA4(s32 arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    do {
        temp_a1 = var_s0;
        temp_a2 = var_s0 == M2C_FIELD(arg0, s32 *, 0x4B0);
        var_s0 += 1;
        func_00033C20(arg0, temp_a1, temp_a2);
        temp_v0 = var_s0 < 0x13;
    } while (temp_v0 != 0);
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033DF8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00033EE0);

void func_00033F68(void) {
    func_00033EE0(1, 0xFFFF);
}

extern "C" int func_00033F88(paf::PhWidget *arg0, const char *arg1) {
    if (D_00045994 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_00033FB4(void) {
    return D_00045994;
}

Class_00044AA8::~Class_00044AA8() {
    ((VWStr *) ((s32) ((u8 *) this + 0x334)))->~VWStr();
}

extern "C" int func_00034040(paf::PhButton *arg0, const char *arg1) {
    if (D_00045998 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhButton::IsInherit(arg1);
}

s32 func_0003406C(void) {
    return D_00045998;
}

s32 func_00034078(s32 arg0) {
    return arg0 + 0x334;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034080);

s32 func_00034170(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046370;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_00034218(temp_v0, arg0);
        D_00046370 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_000341D4(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00044D30, 0x1, 0x3);
    a[0] = (s32)&D_00044D80;
    *(s32 *)((u8 *)a + 0x20) = 0;
}

void func_00034218(s32 a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)(a, b, (s32)&D_00044D30, 0x1, 0x3);
    *(s32 *)a = (s32)&D_00044D80;
    *(s32 *)(a + 0x20) = 0;
}

extern "C" void func_0003425C(u8 *a) { s32 v = D_00045A78; *(s32 *)(a + 0x20) = v; func_00034080((s32)a, v); }

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000449C8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_000449D8);


INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044AA8);


INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044B78);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044B88);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044BA4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044BB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044BD0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044BDC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044BFC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C0C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C28);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C38);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C54);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C68);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C8C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044C9C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044CB8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044CC8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044CEC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044CFC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D20);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D30);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D3C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D54);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034280);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034424);

#if FW_VERSION == 100
extern "C" void func_000002D0(void);
extern "C" void func_000344FC(void);
void func_000344FC(void) {
    if (D_00046370 != 0) {
        func_00005884(D_00046370);
    }
    func_000002D0();
    s32 q = *(s32 *)(D_00046370 + 0x20);
    if (q != 0) {
        func_0000D8D4((void *)q);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000344FC);
#endif

extern "C" void func_00034560(s32 a0) {
    s32 *o = (s32 *)D_00046370;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

Class_00044D80::~Class_00044D80() {
    D_00046370 = 0;
}

s32 func_00034610(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046374;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x28)));
        func_000346C4(temp_v0, arg0);
        D_00046374 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

extern "C" void func_c42(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) __asm__("_ZN14Class_00042AE0C2Eiiii");
extern "C" void func_4D64_2(void *a0, s32 a1) __asm__("func_00004D64");
extern "C" void func_00034674(s32 a0, s32 a1) {
    char *self = (char *)a0;
    func_c42(self, a1, (s32)&D_00044D98, 0, 3);
    *(s32 *)self = (s32)&D_00044DF0;
    func_4D64_2(self + 0x20, 0);
    *(s32 *)(self + 0x24) = 0;
}

extern "C" void func_000346C4(s32 a0, s32 a1) {
    char *self = (char *)a0;
    func_c42(self, a1, (s32)&D_00044D98, 0, 3);
    *(s32 *)self = (s32)&D_00044DF0;
    func_4D64_2(self + 0x20, 0);
    *(s32 *)(self + 0x24) = 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044DF0D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044DF0D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", _ZN14Class_00044DF0D0Ev);

INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D80);


INCLUDE_RODATA("nonmatchings/video_plugin_0002B524", D_00044D98);

void func_00034938(void *arg0) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        temp_v0_2 = ((void *) ((paf::PhWidget *) (temp_v0))->paf::PhWidget::FindChild((char const*) ("video_home_menu_plane"), 0));
        M2C_FIELD(arg0, void **, (0x24 + LAYOUT_103_M4)) = temp_v0_2;
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s8 *, 0x1FE) = 0;
            M2C_FIELD(temp_v0_2, s8 *, 0x1FF) = 0;
            ((paf::PhWidget *) (temp_v0_2))->paf::PhWidget::UpdateCameras();
        }
    }
}

void func_00034998(void) {

}

s32 func_000349A0(void *arg0) {
    M2C_FIELD(arg0, s32 *, (0x24 + LAYOUT_103_M4)) = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000349AC);

#if FW_VERSION == 100
extern "C" void func_00034B74(s32 a0) {
    s32 *o = (s32 *)D_00046374;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034B74);
#endif

s32 func_00034BB8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046378;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x20)));
        func_00034C5C((s32 *) temp_v0, arg0);
        D_00046378 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_00034C1C(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00044E08, 0x1, 0x4);
    a[0] = (s32)&D_00044E20;
}

void func_00034C5C(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00044E08, 0x1, 0x4);
    a[0] = (s32)&D_00044E20;
}

void func_00034C9C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00034D24), (void*) ((s32) arg0));
    }
}

#if FW_VERSION == 100
extern void **D_00046378_o __asm__("D_00046378");
extern "C" void func_00034CE0(s32 a0) {
    void **o = D_00046378_o;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = (void **)*o;
        register s32 b __asm__("$5") = a0; /* stand-in */
        ((s32 *)o)[5] = b;
        ((void (*)(void *, s32))vt[2])(o, b);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034CE0);
#endif

#if FW_VERSION == 100
extern "C" void q34D24(void) __asm__("func_00034D24");
extern "C" void q34D24(void) {
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034D24);
#endif

Class_00044E20::~Class_00044E20() {
    D_00046378 = 0;
}

s32 func_00034D98(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0004637C;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x2C)));
        _ZN14Class_00044E58C1Ei(temp_v0, arg0);
        D_0004637C = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00044E58::Class_00044E58(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00044E38, 1, 3), unk20(0), unk24(0), unk28(-1) {
}

void func_00034E9C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((VWStr *) (&sp0))->~VWStr();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((VWStr *) (&sp0))->~VWStr();
}

#if FW_VERSION == 100
extern "C" void func_00034EE8(s32 a0, s32 *a1) {
    if (__builtin_expect(a0 == 0, 1)) {
        ((volatile s32 *)a1)[10] = 0;
        func_000350D0(a1);
    } else {
        a1[10] = 1;
        func_000350D0(a1);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034EE8);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_00034F20);

void func_000350A0(u8 *arg0) {
    if (arg0[0x10] != 0) {
        func_000350D0((s32) arg0);
    }
}

#if FW_VERSION == 100
extern "C" void func_000350D0(s32 a0);
void func_000350D0(s32 a0) {
    s32 f;
    func_00005884(a0);
    f = *(s32 *)(a0 + 0x20);
    if (f != 0) {
        ((void (*)(void))f)();
        *(s32 *)(a0 + 0x20) = 0;
    }
    *(s32 *)(a0 + 0x24) = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000350D0);
#endif

s32 func_00035114(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    return 1;
}

Class_00044E58::~Class_00044E58() {
    D_0004637C = 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000351A8);

INCLUDE_ASM("nonmatchings/video_plugin_0002B524", func_000352C8);
#endif
