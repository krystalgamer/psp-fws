/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
extern "C" s32 func_000175A0(s32 arg0, void *arg1) {
    s32 ret = 0;
    if (((s32 (*)(s32))func_00016CEC)(arg0) == 0) {
        ret = (*(s32 (***)(void *)) arg1)[8](arg1);
    }
    return ret;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
extern M2C_UNK D_0005CE78;
struct VObj175EC_A {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void *v7(void *);
};
struct VObj175EC_B {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void *v3(s32, s32, s32);
};
struct VObj175EC_C {
    virtual void v0();
    virtual void v1();
};
struct Conv175EC {
    void *vt;
    u8 buf[0x800];
    s32 size;
    Conv175EC() : vt(&D_0005CE78), size(0x90) {}
    ~Conv175EC() { vt = &D_0005CE78; }
};

extern "C" s32 func_000175EC(s32 a0, VObj175EC_A *a1, void *a2) {
    char str[16];
    s32 ret = 0;
    if (func_00016CEC(a0, (s32) a1) == 0) {
        VObj175EC_B *b = (VObj175EC_B *) a1->v7(a2);
        if (func_00016CEC(a0, (s32) b) != 0) {
            return 0;
        }
        VObj175EC_C *c = (VObj175EC_C *) b->v3(2, 1, 0);
        if (c != 0) {
            Conv175EC conv;
            func_00017F3C((s32) &conv, (s32) c, str, 9);
            c->v1();
            ret = sce_paf_private_strtol(str, 0, 16);
        }
    }
    return ret;
}

extern "C" s32 func_000175A0(s32 arg0, void *arg1);
extern "C" s32 func_00017768(s32 arg0, void *arg1, s32 arg2);

extern "C" s32 func_000176EC(s32 arg0, void *arg1) {
    s32 i;
    for (i = 0; i < func_000175A0(arg0, arg1); i++) {
        if (func_00017768(arg0, arg1, i) != 0) {
            return i;
        }
    }
    return 0;
}

extern "C" s32 func_00017768(s32 arg0, void *arg1, s32 arg2) {
    switch (func_000175EC(arg0, (VObj175EC_A *) arg1, (void *) arg2)) {
        case 0x2030:
        case 0x100282E:
        case 0x10028B9:
        case 0x4002900:
            return 1;
        case 0x10055AA:
            break;
        case 0x10055FF:
        case 0x400A900:
        case 0x400AA00:
        default:
            break;
    }
    return 0;
}

extern "C" s32 func_000177DC(s32 arg0, VObj175EC_A *arg1, void *arg2) {
    s32 r = 0x14;
    switch (func_000175EC(arg0, arg1, arg2)) {
    case 0x2030: r = 5; break;
    case 0x100282E: r = 0xA; break;
    case 0x10028B9: r = 0xC; break;
    case 0x4002900: r = 0x10; break;
    case 0x10055AA: r = 0xE; break;
    case 0x10055FF: r = 0xF; break;
    case 0x400A900: r = 0x11; break;
    case 0x400AA00: r = 0x12; break;
    }
    return r;
}

extern "C" s32 func_000178C0(s32 arg0, VObj175EC_A *arg1, void *arg2) {
    s32 r = 0;
    switch (func_000175EC(arg0, arg1, arg2)) {
    case 0x2030:
    case 0x100282E:
    case 0x10028B9:
    case 0x4002900: r = 0xAC44; break;
    case 0x10055AA:
    case 0x10055FF: r = 0xBB80; break;
    case 0x400A900:
    case 0x400AA00: r = 0x17700; break;
    }
    return r;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
struct TrackCacheEntry175A0 {
#if FW_VERSION == 100
    u8 pad00[0x2C];
#else
    u8 pad00[0x1C];
#endif
    s32 trackIdx;
    s32 unk30;
    s32 unk34;
    u32 flags;
};

extern "C" s32 func_00017984(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp;
    if (__builtin_expect(func_00016CEC(arg0, arg1) == 0, 0)) {
        sp = arg1;
        ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &sp))->trackIdx = arg2;
    }
    return 0;
}

extern "C" s32 func_000176EC(s32 arg0, void *arg1);

extern "C" s32 func_000179E4(s32 arg0, s32 arg1) {
    s32 k0;
    s32 k1;
    s32 r = -1;
    if (__builtin_expect(func_00016CEC(arg0, arg1) == 0, 1)) {
        k0 = arg1;
        if (((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &k0))->trackIdx < 0) {
            func_00017984(arg0, arg1, func_000176EC(arg0, (void *)arg1));
        }
        k1 = arg1;
        r = ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &k1))->trackIdx;
    }
    return r;
}

extern "C" s32 func_00017A80(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp;
    s32 t = func_00016CEC(arg0, arg1);
    if (__builtin_expect(t == 0, 0)) {
        sp = arg1;
        ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &sp))->unk30 = arg2;
    }
    return t;
}

extern "C" s32 func_00017AEC(s32 arg0, s32 arg1) {
    s32 sp;
    s32 r = 0;
    if (func_00016CEC(arg0, arg1) == 0) {
        sp = arg1;
        r = ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &sp))->unk30;
    }
    return r;
}

extern "C" s32 func_00017B44(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp = arg1;
    s32 r = 0x80070057;
    if (func_000172D0(arg0, arg1) != 0) {
        ((TrackCacheEntry175A0 *)func_000183F0(arg0 + 0xC, &sp))->unk34 = arg2;
        r = 0;
    }
    return r;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
s32 func_00017BA8(s32 arg0, s32 arg1) {
    return func_00016CEC(arg0, arg1);
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
extern "C" s32 func_00017BC4(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    if (__builtin_expect(arg1 != 0, 1) && func_000172D0((u8 *)arg0, arg1) != 0) {
        ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &arg1))->flags |= arg2;
        r = 0;
    } else {
        r = 0x80040A05;
    }
    return r;
}

extern "C" s32 func_00017C30(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    if (__builtin_expect(arg1 != 0, 1) && func_000172D0((u8 *)arg0, arg1) != 0) {
        ((TrackCacheEntry175A0 *)func_000183F0((u8 *)arg0 + 0xC, &arg1))->flags &= ~arg2;
        r = 0;
    } else {
        r = 0x80040A05;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00018C4C(u8 *list, s32 *item);

/* whether item is known to the database and has state bit 0 set; always false without the mask */
extern "C" u8 func_00018644(u8 *db, s32 item, s32 mask) {
    if (item == 0 || func_000172D0(db, item) == 0) {
        return 0;
    }
    s32 state = *(s32 *) (func_00018C4C(db + 0xC, &item) + 0x28);
    if (mask != 0 && (state & 1)) {
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00019E6C(u8 *list, s32 *item);

/* whether item is known to the database and has state bits set */
extern "C" u32 func_00019894(u8 *db, s32 item) {
    if (item == 0 || func_000172D0(db, item) == 0) {
        return 0;
    }
    return *(s32 *) (func_00019E6C(db + 0xC, &item) + 0x28) != 0;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" u32 func_00017CA0(u8 *arg0, s32 arg1) {
    s32 k = arg1;
    if (arg1 == 0 && func_000172D0(arg0, arg1) != 0) return 0;
    return *(s32 *)(func_000183F0(arg0 + 0xC, &k) + 0x38) != 0;
}

void func_00017CF0(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 1);
}

void func_00017D0C(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 1);
}

s32 func_00017D28(s32 arg0, s32 arg1, u8 arg2) {
    return func_00017BC4(arg0, arg1, arg2 ? 4 : 2);
}

s32 func_00017D58(s32 arg0, s32 arg1, u8 arg2) {
    return func_00017C30(arg0, arg1, arg2 ? 4 : 2);
}

void func_00017D88(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 8);
}

void func_00017DA4(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 8);
}

void func_00017DC0(s32 arg0, s32 arg1) {
    func_00017BC4(arg0, arg1, 0x10);
}

void func_00017DDC(s32 arg0, s32 arg1) {
    func_00017C30(arg0, arg1, 0x10);
}
#endif

#if FW_VERSION < 201
struct Self17DF8 {
    u32 unk00;
    u16 buf[0x400];
    s32 m804;
};
struct Tag17DF8 {
    u8 pad0[0xC];
    u8 *data;
    u32 pad10;
    s32 enc;
};

extern "C" {
s32 sceCccSJIStoUTF16(u16 *, s32, u8 *);
s32 sceCccUTF8toUTF16(u16 *, s32, u8 *);
s32 func_0001810C(Self17DF8 *, s32, u16 *);
s32 func_00018084(Self17DF8 *, s32, const u16 *);
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_00017DF8(struct Self17DF8 *obj, struct Tag17DF8 *tag, s32 len) {
    if (len * 2 > 0x400) {
        len = 0x1FE;
    }
    if (__builtin_expect(tag == NULL, 0)) {
        return 0;
    }
    u8 *src = tag->data;
    s32 ret = 0;
    switch (tag->enc) {
    case 0:
        break;
    case 1:
    case 2:
        ret = func_000181A8((u16 *)obj, len, src);
        break;
    case 3:
        if (obj->m804 == 0x90) {
            ret = sceCccSJIStoUTF16(obj->buf, 0x400, src);
        } else {
            ret = func_000181A8((u16 *)obj, len, src);
        }
        break;
    case 0x81:
    case 0x90:
        ret = sceCccSJIStoUTF16(obj->buf, 0x400, src);
        break;
    case 0x84:
        ret = func_0001810C(obj, len, (u16 *)src);
        break;
    case 0x1084:
        ret = func_00018084(obj, len, (const u16 *)src);
        break;
    case 0x2084:
        if (*(u16 *)src == 0xFEFF) {
            ret = func_00018084(obj, len, (const u16 *)src);
        } else if (*(u16 *)src == 0xFFFE) {
            ret = func_0001810C(obj, len, (u16 *)src);
        }
        break;
    case 0x3084:
        ret = sceCccUTF8toUTF16(obj->buf, 0x400, src);
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00017DF8(struct Self17DF8 *obj, struct Tag17DF8 *tag, s32 len) {
    if (len * 2 > 0x400) {
        len = 0x1FE;
    }
    if (tag == NULL) {
        return 0;
    }
    u8 *src = tag->data;
    s32 ret = 0;
    switch (tag->enc) {
    case 0:
        break;
    case 1:
    case 2:
        ret = func_000181A8((u16 *)obj, len, src);
        break;
    case 3:
        ret = func_000181A8((u16 *)obj, len, src);
        break;
    case 0x81:
    case 0x90:
        ret = sceCccSJIStoUTF16(obj->buf, 0x400, src);
        break;
    case 0xF0:
        switch (obj->m804) {
        case 0x90:
            ret = sceCccSJIStoUTF16(obj->buf, 0x400, src);
            break;
        default:
        case 3:
            ret = func_000181A8((u16 *)obj, len, src);
            break;
        }
        break;
    case 0x84:
        ret = func_0001810C(obj, len, (u16 *)src);
        break;
    case 0x1084:
        ret = func_00018084(obj, len, (const u16 *)src);
        break;
    case 0x2084:
        if (*(u16 *)src == 0xFEFF) {
            ret = func_00018084(obj, len, (const u16 *)src);
        } else if (*(u16 *)src == 0xFFFE) {
            ret = func_0001810C(obj, len, (u16 *)src);
        }
        break;
    case 0x3084:
        ret = sceCccUTF8toUTF16(obj->buf, 0x400, src);
        break;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
void func_00017F3C(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    sceCccUTF16toSJIS(arg2, __builtin_allegrex_min((func_00017DF8(arg0, arg1, arg3) * 2) + 1, arg3), arg0 + 4);
}
#endif

#if FW_VERSION < 201
extern const u16 D_0005CE6C[];
struct Alloc17F9C { ~Alloc17F9C() {} };
struct WStr17F9C {
    char *ptr;
    s32 len;
    WStr17F9C(const u16 *p, const Alloc17F9C &a = Alloc17F9C()) {
        ptr = &PRX_ZERO;
        len = 0;
        func_000012F0(this, p);
    }
    ~WStr17F9C() {}
};
struct Del17F9C {
    virtual ~Del17F9C();
};
struct Obj17F9C {
    u8 pad0[4];
    u16 buf4[1];
    WStr17F9C Format(Del17F9C *a1, s32 maxLen);
};
#endif

#if FW_VERSION == 152
#if FW_VERSION >= 150
extern const u16 D_0005CD2C[];
#else
extern const char D_0005FB60[];
#endif

WStr17F9C Obj17F9C::Format(Del17F9C *a1, s32 maxLen) {
    s32 n = func_00017DF8((s32)this, (s32)a1, maxLen);
    if (__builtin_expect(a1 != 0, 1)) {
        delete a1;
    }
    if (n == 0) {
#if FW_VERSION >= 150
        return WStr17F9C(D_0005CD2C); /* L"" */
#else
        return WStr17F9C((const u16 *) D_0005FB60); /* L"" */
#endif
    }
    if (n <= maxLen) {
        this->buf4[n + 1] = 0;
    } else {
        this->buf4[maxLen - 1] = 0x2E;
        this->buf4[maxLen] = 0x2E;
        this->buf4[maxLen + 1] = 0x2E;
        this->buf4[maxLen + 2] = 0;
    }
    return WStr17F9C(this->buf4);
}

struct Text18954 {
    virtual ~Text18954();
};
struct Conv18954 {
    void *vt;
    u16 buf[1];
};

/* convert text and return a copy, cut to max characters with "..."; deletes text */
extern "C" u16 *func_00018954(Conv18954 *conv, Text18954 *text, s32 max) {
    s32 len = func_00017DF8((struct Self17DF8 *) conv, (struct Tag17DF8 *) text, max);
    if (text != NULL) {
        delete text;
    }
    if (len == 0) {
        conv->buf[0] = 0;
    }
    if (len <= max) {
        conv->buf[len + 1] = 0;
    } else {
        conv->buf[max - 1] = '.';
        conv->buf[max] = '.';
        conv->buf[max + 1] = '.';
        conv->buf[max + 2] = 0;
        len = max + 2;
    }
    u16 *ret = new u16[len + 1];
    sce_paf_private_memcpy(ret, conv->buf, (len + 1) * 2);
    return ret;
}
#endif

#if FW_VERSION == 150
#if FW_VERSION >= 150
extern const u16 D_0005CD2C[];
#else
extern const char D_0005FB60[];
#endif

WStr17F9C Obj17F9C::Format(Del17F9C *a1, s32 maxLen) {
    s32 n = func_00017DF8((s32)this, (s32)a1, maxLen);
    if (__builtin_expect(a1 != 0, 1)) {
        delete a1;
    }
    if (n == 0) {
#if FW_VERSION >= 150
        return WStr17F9C(D_0005CD2C); /* L"" */
#else
        return WStr17F9C((const u16 *) D_0005FB60); /* L"" */
#endif
    }
    if (n <= maxLen) {
        this->buf4[n + 1] = 0;
    } else {
        this->buf4[maxLen - 1] = 0x2E;
        this->buf4[maxLen] = 0x2E;
        this->buf4[maxLen + 1] = 0x2E;
        this->buf4[maxLen + 2] = 0;
    }
    return WStr17F9C(this->buf4);
}

struct Text18954 {
    virtual ~Text18954();
};
struct Conv18954 {
    void *vt;
    u16 buf[1];
};

/* convert text and return a copy, cut to max characters with "..."; deletes text */
extern "C" u16 *func_00018954(Conv18954 *conv, Text18954 *text, s32 max) {
    s32 len = func_00017DF8((struct Self17DF8 *) conv, (struct Tag17DF8 *) text, max);
    if (text != NULL) {
        delete text;
    }
    if (len == 0) {
        conv->buf[0] = 0;
    }
    if (len <= max) {
        conv->buf[len + 1] = 0;
    } else {
        conv->buf[max - 1] = '.';
        conv->buf[max] = '.';
        conv->buf[max + 1] = '.';
        conv->buf[max + 2] = 0;
        len = max + 2;
    }
    u16 *ret = new u16[len + 1];
    sce_paf_private_memcpy(ret, conv->buf, (len + 1) * 2);
    return ret;
}
#endif

#if FW_VERSION == 103
#if FW_VERSION >= 150
extern const u16 D_0005CD2C[];
#else
extern const char D_0005FB60[];
#endif

WStr17F9C Obj17F9C::Format(Del17F9C *a1, s32 maxLen) {
    s32 n = func_00017DF8((s32)this, (s32)a1, maxLen);
    if (__builtin_expect(a1 != 0, 1)) {
        delete a1;
    }
    if (n == 0) {
#if FW_VERSION >= 150
        return WStr17F9C(D_0005CD2C); /* L"" */
#else
        return WStr17F9C((const u16 *) D_0005FB60); /* L"" */
#endif
    }
    if (n <= maxLen) {
        this->buf4[n + 1] = 0;
    } else {
        this->buf4[maxLen - 1] = 0x2E;
        this->buf4[maxLen] = 0x2E;
        this->buf4[maxLen + 1] = 0x2E;
        this->buf4[maxLen + 2] = 0;
    }
    return WStr17F9C(this->buf4);
}

struct Text18954 {
    virtual ~Text18954();
};
struct Conv18954 {
    void *vt;
    u16 buf[1];
};

/* convert text and return a copy, cut to max characters with "..."; deletes text */
extern "C" u16 *func_00018954(Conv18954 *conv, Text18954 *text, s32 max) {
    s32 len = func_00017DF8((struct Self17DF8 *) conv, (struct Tag17DF8 *) text, max);
    if (text != NULL) {
        delete text;
    }
    if (len == 0) {
        conv->buf[0] = 0;
    }
    if (len <= max) {
        conv->buf[len + 1] = 0;
    } else {
        conv->buf[max - 1] = '.';
        conv->buf[max] = '.';
        conv->buf[max + 1] = '.';
        conv->buf[max + 2] = 0;
        len = max + 2;
    }
    u16 *ret = new u16[len + 1];
    sce_paf_private_memcpy(ret, conv->buf, (len + 1) * 2);
    return ret;
}
#endif


#if FW_VERSION == 100
WStr17F9C Obj17F9C::Format(Del17F9C *a1, s32 maxLen) {
    s32 n = func_00017DF8((s32)this, (s32)a1, maxLen);
    if (n == 0) {
        return WStr17F9C(D_0005CE6C);
    }
    if (n <= maxLen) {
        this->buf4[n + 1] = 0;
    } else {
        this->buf4[maxLen - 1] = 0x2E;
        this->buf4[maxLen] = 0x2E;
        this->buf4[maxLen + 1] = 0x2E;
        this->buf4[maxLen + 2] = 0;
    }
    if (__builtin_expect(a1 != 0, 1)) {
        delete a1;
    }
    return WStr17F9C(this->buf4);
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
extern "C" s32 func_00018084(Self17DF8 *arg0, s32 arg1, const u16 *arg2) {
    const u16 *src = arg2;
    u16 *dst = arg0->buf;
    s32 n = 0;
    if (__builtin_expect(*src == 0xFEFF, 0)) {
        src++;
    }
    if (arg1 >= 0) {
        do {
            s32 c = sceCccDecodeUTF16(&src);
            *dst++ = c;
            if ((u16)c == 0) {
                break;
            }
            n++;
        } while (n <= arg1);
    }
    return n;
}

static inline void SwapBytes(u8 *b) {
    s8 t = b[0];
    b[0] = b[1];
    b[1] = t;
}

extern "C" s32 func_0001810C(Self17DF8 *arg0, s32 arg1, u16 *arg2) {
    u16 *src = arg2;
    u16 *dst = arg0->buf;
    s32 n = 0;
    if (__builtin_expect(*src == 0xFFFE, 0)) {
        src++;
    }
    if (arg1 >= 0) {
        do {
            SwapBytes((u8 *)src);
            s32 c = sceCccDecodeUTF16((const u16 **)&src);
            *dst++ = c;
            if ((u16)c == 0) {
                break;
            }
            n++;
        } while (n <= arg1);
    }
    return n;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
s32 func_000181A8(u16 *arg0, s32 arg1, u8 *arg2) {
    s32 n = 0;
    u16 *p = arg0 + 2;
    if (arg1 >= 0) {
        do {
            u8 c = *arg2++;
            *p++ = c;
            if (c == 0) {
                break;
            }
            n++;
        } while (n <= arg1);
    }
    return n;
}

void func_000181E0(MusicList *arg0) {
    MusicListNode *node;

    arg0->size = 0;
    node = (MusicListNode *)sce_paf_private_malloc2(0xC);
    arg0->head = node;
    node->next = node;
    arg0->head->prev = arg0->head;
}

void func_0001821C(MusicMainListNode **arg0) {
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;

    var_a0 = *arg0;
    var_v0 = (MusicMainListNode *)var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

void func_00018274(s32 arg0) {
    func_00018710(arg0);
}

void func_00018290(s32 arg0) {
    func_0001871C((void *) arg0);
}
#endif

#if FW_VERSION == 152
struct VMapVal18C4C {
    u8 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    paf::SurfaceRCPtr<paf::Surface> surf14;
    paf::SurfaceRCPtr<paf::Surface> surf18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    inline VMapVal18C4C() : f00(0), f04(0), f08(0), f0C(0), f10(0), surf14(0), surf18(0) {
        f1C = -1;
        f20 = 0;
        f24 = 0;
        f28 = 0;
    }
    inline ~VMapVal18C4C() {
        surf14 = (paf::Surface *) 0;
        surf18 = (paf::Surface *) 0;
    }
};
struct VMapPair {
    s32 key;
    VMapVal18C4C val;
};
struct VMapIterDef {
    VMapNode *node;
    inline VMapIterDef() {}
    inline VMapIterDef(VMapNode *n) : node(n) {}
    inline VMapIterDef(const VMapIterDef &o) : node(o.node) {}
};

u8 *VMap::FindOrInsert(s32 *key) {
    VMapIterDef it;
    ((void (*)(void *, VMap *, const s32 *)) func_000187D8)(&it, this, key);
    VMapIter end(0);
    if (it.node == end.node) {
        VMapPair kv;
        kv.key = *key;
        VMapInsertResult res = this->Insert(kv);
        return (u8 *) res.it.node + 0x10;
    }
    return (u8 *) it.node + 0x10;
}

MusicListIter func_00018574(MusicList *arg1, MusicListIter arg2) {
    MusicListIter r;
    MusicListLink *n = (MusicListLink *)arg2.node;
    void **next = n->prev;
    *next = n->next;
    ((MusicListLink *)n->next)->prev = next;
    sce_paf_private_free2(n);
    r.node = next;
    arg1->size = arg1->size - 1;
    return r;
}

extern "C" void func_000185DC(MusicList *arg0, s32 *arg1) {
    MusicListNode *n = (MusicListNode *) sce_paf_private_malloc2(12);
    s32 *q = &n->value;   /* placement new of the value (checks for NULL) */
    if (q != 0) {
        *q = *arg1;
    }
    arg0->size++;
    n->next = arg0->head->next;
    n->prev = arg0->head;
    arg0->head->next->prev = n;
    arg0->head->next = n;
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

void func_00018DD8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0, arg1);
    if (__builtin_expect(temp_v0 != 0, 1)) {
        func_000191C8(arg0, temp_v0);
    }
}

extern "C" MusicListIter *func_00018E10(MusicListIter *ret, MusicList *list, MusicListIter *first, MusicListIter *last) {
    MusicListIter it(*first);
    if (it != *last) {
        do {
            MusicListIter nxt = func_00018574(list, it);
            it = nxt;
        } while (it != *last);
    }
    *ret = *last;
    return ret;
}

s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

void func_00018710(MusicMainObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_0001871C(void *arg0) {
    func_00018CB4(arg0);
}

s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

struct SurfPtr_18810 {
    paf::Surface *ptr;
    SurfPtr_18810(const SurfPtr_18810 &o) {
        func_00012F80((s32 *)this, (s32 *)&o);
    }
    SurfPtr_18810 &operator=(const SurfPtr_18810 &o) {
        ((paf::SurfaceRCPtr<paf::Surface> *)this)->operator=(o.ptr);
        return *this;
    }
};

struct Val_18810 {
    bool b0;
    s32 u04;
    s32 u08;
    s32 u0C;
    s32 u10;
    SurfPtr_18810 p1;
    SurfPtr_18810 p2;
    s32 u1C;
    s32 u20;
    s32 u24;
    s32 u28;
};

struct Pair_18810 {
    void *key;
    Val_18810 val;
};

struct Less_18810 {
    ~Less_18810() {}
    inline s32 operator()(void *const &a, void *const &b) const {
        return a < b;
    }
};

struct Node_18810 {
    Node_18810 *parent;
    Node_18810 *left;
    Node_18810 *right;
    Pair_18810 kv;
    s8 red;
    Node_18810(Node_18810 *p, const Pair_18810 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct Tree_18810 {
    Node_18810 *root;
    s32 count;
};

static inline bool BothRed_18810(const Node_18810 *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}
struct RbTree_00018DDC;
struct RbNode_00018DDC;
extern "C" void func_000194B0(RbTree_00018DDC *tree, RbNode_00018DDC *x);

extern "C" void *func_00018810(Tree_18810 *tree, const void *kv_, bool *inserted) {
    const Pair_18810 &kv = *(const Pair_18810 *) kv_;
    Node_18810 *parent = 0;
    s32 dir = 0;
    Node_18810 *n = tree->root;
    Less_18810 less;

    while (n != 0) {
        parent = n;
        if (BothRed_18810(n)) {
            func_000194B0((RbTree_00018DDC *) tree, (RbNode_00018DDC *) n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (Node_18810 *) sce_paf_private_malloc2(sizeof(Node_18810));
    if (n != 0) {
        new (n) Node_18810(parent, kv);
    }
    if (dir == 0) {
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_000194B0((RbTree_00018DDC *) tree, (RbNode_00018DDC *) n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

struct RbNode {
    s32 pad0;
    RbNode *left;
    RbNode *right;
    u32 key;
};

extern "C" s32 func_00018A84(s32 arg0, s32 arg1) {
    RbNode *n = *(RbNode **)arg0;
    RbNode *r;
    s32 unused[2];
    if (n != 0) {
        u32 k = *(u32 *)arg1;
        while (n) {
            r = n;
            if (k < n->key) {
                n = n->left;
            } else if (n->key < k) {
                n = n->right;
            } else {
                return (s32)r;
            }
        }
    }
    return 0;
}

struct RbNode_18768 {
    RbNode_18768 *parent;
    RbNode_18768 *left;
    RbNode_18768 *right;
};

/* the map's value: two surfaces; 1.00's two strings are gone */
struct Val18AD4 {
    s32 unk00[5];
    paf::SurfaceRCPtr<paf::Surface> surf1;  /* +0x14 */
    paf::SurfaceRCPtr<paf::Surface> surf2;  /* +0x18 */
    s32 unk1C[4];
    inline ~Val18AD4() {
        surf1 = 0;
        surf2 = 0;
    }
};

struct RbNode_18AD4 {
    RbNode_18AD4 *parent;
    RbNode_18AD4 *left;
    RbNode_18AD4 *right;
    s32 key;
    Val18AD4 val;
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_18AD4 {
    RbNode_18AD4 *root;
    s32 count;
};

extern "C" RbNode_18768 *func_00018768(RbNode_18768 *x);
extern "C" void func_00018F50(RbTree_18AD4 *tree, RbNode_18AD4 *x, RbNode_18AD4 *p);

extern "C" void func_000191C8(struct RbTree_18AD4 *tree, struct RbNode_18AD4 *z) {
    RbNode_18AD4 *y;
    RbNode_18AD4 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_18AD4 *)func_00018768((RbNode_18768 *)z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_18AD4 *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        tree->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            tree->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_00018F50(tree, x, p);
    }

    z->val.~Val18AD4();
    sce_paf_private_free2(z);
    tree->count--;
}

extern "C" void func_00018CB4(struct RbTree_18AD4 *tree) {
    RbNode_18AD4 *n = (RbNode_18AD4 *) func_00019878((void **) tree);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_18AD4 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->val.~Val18AD4();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    tree->root = 0;
    tree->count = 0;
}

struct RbNode_00018DDC {
    RbNode_00018DDC *parent;
    RbNode_00018DDC *left;
    RbNode_00018DDC *right;
    u8 pad[0x30];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_00018DDC {
    RbNode_00018DDC *root;
};

extern "C" void func_000194B0(RbTree_00018DDC *tree, RbNode_00018DDC *x) {
    x->color = 1;
    if (x->left != 0) {
        x->left->color = 0;
    }
    if (x->right != 0) {
        x->right->color = 0;
    }
    if (x->parent == 0) {
        x->color = 0;
        return;
    }
    if (x->parent->color == 0) {
        return;
    }
    RbNode_00018DDC *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_00018DDC *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = p->right;
            g->parent = p;
            p->right = g;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        } else {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = x->right;
            p->right = x->left;
            if (x->left != 0) {
                x->left->parent = p;
            }
            x->left = p;
            p->parent = x;
            x->right = g;
            g->parent = x;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        }
    } else {
        if (x->parent->left == x) {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = x->left;
            p->left = x->right;
            if (x->right != 0) {
                x->right->parent = p;
            }
            x->right = p;
            p->parent = x;
            x->left = g;
            g->parent = x;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        } else {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = p->left;
            p->left = g;
            g->parent = p;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        }
    }
    if (dir == 0) {
        tree->root = top;
        top->parent = 0;
    } else {
        top->parent = gg;
        if (dir < 0) {
            gg->left = top;
        } else {
            gg->right = top;
        }
    }
}
#endif

#if FW_VERSION == 150
struct VMapVal18C4C {
    u8 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    paf::SurfaceRCPtr<paf::Surface> surf14;
    paf::SurfaceRCPtr<paf::Surface> surf18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    inline VMapVal18C4C() : f00(0), f04(0), f08(0), f0C(0), f10(0), surf14(0), surf18(0) {
        f1C = -1;
        f20 = 0;
        f24 = 0;
        f28 = 0;
    }
    inline ~VMapVal18C4C() {
        surf14 = (paf::Surface *) 0;
        surf18 = (paf::Surface *) 0;
    }
};
struct VMapPair {
    s32 key;
    VMapVal18C4C val;
};
struct VMapIterDef {
    VMapNode *node;
    inline VMapIterDef() {}
    inline VMapIterDef(VMapNode *n) : node(n) {}
    inline VMapIterDef(const VMapIterDef &o) : node(o.node) {}
};

u8 *VMap::FindOrInsert(s32 *key) {
    VMapIterDef it;
    ((void (*)(void *, VMap *, const s32 *)) func_000187D8)(&it, this, key);
    VMapIter end(0);
    if (it.node == end.node) {
        VMapPair kv;
        kv.key = *key;
        VMapInsertResult res = this->Insert(kv);
        return (u8 *) res.it.node + 0x10;
    }
    return (u8 *) it.node + 0x10;
}

MusicListIter func_00018574(MusicList *arg1, MusicListIter arg2) {
    MusicListIter r;
    MusicListLink *n = (MusicListLink *)arg2.node;
    void **next = n->prev;
    *next = n->next;
    ((MusicListLink *)n->next)->prev = next;
    sce_paf_private_free2(n);
    r.node = next;
    arg1->size = arg1->size - 1;
    return r;
}

extern "C" void func_000185DC(MusicList *arg0, s32 *arg1) {
    MusicListNode *n = (MusicListNode *) sce_paf_private_malloc2(12);
    s32 *q = &n->value;   /* placement new of the value (checks for NULL) */
    if (q != 0) {
        *q = *arg1;
    }
    arg0->size++;
    n->next = arg0->head->next;
    n->prev = arg0->head;
    arg0->head->next->prev = n;
    arg0->head->next = n;
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

void func_00018ED4(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0, arg1);
    if (__builtin_expect(temp_v0 != 0, 1)) {
        func_000192C4(arg0, temp_v0);
    }
}

extern "C" MusicListIter *func_00018F0C(MusicListIter *ret, MusicList *list, MusicListIter *first, MusicListIter *last) {
    MusicListIter it(*first);
    if (it != *last) {
        do {
            MusicListIter nxt = func_00018574(list, it);
            it = nxt;
        } while (it != *last);
    }
    *ret = *last;
    return ret;
}

s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

void func_00018710(MusicMainObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_0001871C(void *arg0) {
    func_00018CB4(arg0);
}

s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

struct SurfPtr_18810 {
    paf::Surface *ptr;
    SurfPtr_18810(const SurfPtr_18810 &o) {
        func_00012F80((s32 *)this, (s32 *)&o);
    }
    SurfPtr_18810 &operator=(const SurfPtr_18810 &o) {
        ((paf::SurfaceRCPtr<paf::Surface> *)this)->operator=(o.ptr);
        return *this;
    }
};

struct Val_18810 {
    bool b0;
    s32 u04;
    s32 u08;
    s32 u0C;
    s32 u10;
    SurfPtr_18810 p1;
    SurfPtr_18810 p2;
    s32 u1C;
    s32 u20;
    s32 u24;
    s32 u28;
};

struct Pair_18810 {
    void *key;
    Val_18810 val;
};

struct Less_18810 {
    ~Less_18810() {}
    inline s32 operator()(void *const &a, void *const &b) const {
        return a < b;
    }
};

struct Node_18810 {
    Node_18810 *parent;
    Node_18810 *left;
    Node_18810 *right;
    Pair_18810 kv;
    s8 red;
    Node_18810(Node_18810 *p, const Pair_18810 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct Tree_18810 {
    Node_18810 *root;
    s32 count;
};

static inline bool BothRed_18810(const Node_18810 *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}
struct RbTree_00018DDC;
struct RbNode_00018DDC;
extern "C" void func_000195AC(RbTree_00018DDC *tree, RbNode_00018DDC *x);

extern "C" void *func_00018810(Tree_18810 *tree, const void *kv_, bool *inserted) {
    const Pair_18810 &kv = *(const Pair_18810 *) kv_;
    Node_18810 *parent = 0;
    s32 dir = 0;
    Node_18810 *n = tree->root;
    Less_18810 less;

    while (n != 0) {
        parent = n;
        if (BothRed_18810(n)) {
            func_000195AC((RbTree_00018DDC *) tree, (RbNode_00018DDC *) n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (Node_18810 *) sce_paf_private_malloc2(sizeof(Node_18810));
    if (n != 0) {
        new (n) Node_18810(parent, kv);
    }
    if (dir == 0) {
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_000195AC((RbTree_00018DDC *) tree, (RbNode_00018DDC *) n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

struct RbNode {
    s32 pad0;
    RbNode *left;
    RbNode *right;
    u32 key;
};

extern "C" s32 func_00018A84(s32 arg0, s32 arg1) {
    RbNode *n = *(RbNode **)arg0;
    RbNode *r;
    s32 unused[2];
    if (n != 0) {
        u32 k = *(u32 *)arg1;
        while (n) {
            r = n;
            if (k < n->key) {
                n = n->left;
            } else if (n->key < k) {
                n = n->right;
            } else {
                return (s32)r;
            }
        }
    }
    return 0;
}

struct RbNode_18768 {
    RbNode_18768 *parent;
    RbNode_18768 *left;
    RbNode_18768 *right;
};

/* the map's value: two surfaces; 1.00's two strings are gone */
struct Val18AD4 {
    s32 unk00[5];
    paf::SurfaceRCPtr<paf::Surface> surf1;  /* +0x14 */
    paf::SurfaceRCPtr<paf::Surface> surf2;  /* +0x18 */
    s32 unk1C[4];
    inline ~Val18AD4() {
        surf1 = 0;
        surf2 = 0;
    }
};

struct RbNode_18AD4 {
    RbNode_18AD4 *parent;
    RbNode_18AD4 *left;
    RbNode_18AD4 *right;
    s32 key;
    Val18AD4 val;
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_18AD4 {
    RbNode_18AD4 *root;
    s32 count;
};

extern "C" RbNode_18768 *func_00018768(RbNode_18768 *x);
extern "C" void func_00018F50(RbTree_18AD4 *tree, RbNode_18AD4 *x, RbNode_18AD4 *p);

extern "C" void func_000192C4(struct RbTree_18AD4 *tree, struct RbNode_18AD4 *z) {
    RbNode_18AD4 *y;
    RbNode_18AD4 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_18AD4 *)func_00018768((RbNode_18768 *)z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_18AD4 *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        tree->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            tree->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_00018F50(tree, x, p);
    }

    z->val.~Val18AD4();
    sce_paf_private_free2(z);
    tree->count--;
}

extern "C" void func_00018CB4(struct RbTree_18AD4 *tree) {
    RbNode_18AD4 *n = (RbNode_18AD4 *) func_00019974((void **) tree);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_18AD4 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->val.~Val18AD4();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    tree->root = 0;
    tree->count = 0;
}

struct RbNode_00018DDC {
    RbNode_00018DDC *parent;
    RbNode_00018DDC *left;
    RbNode_00018DDC *right;
    u8 pad[0x30];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_00018DDC {
    RbNode_00018DDC *root;
};

extern "C" void func_000195AC(RbTree_00018DDC *tree, RbNode_00018DDC *x) {
    x->color = 1;
    if (x->left != 0) {
        x->left->color = 0;
    }
    if (x->right != 0) {
        x->right->color = 0;
    }
    if (x->parent == 0) {
        x->color = 0;
        return;
    }
    if (x->parent->color == 0) {
        return;
    }
    RbNode_00018DDC *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_00018DDC *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = p->right;
            g->parent = p;
            p->right = g;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        } else {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = x->right;
            p->right = x->left;
            if (x->left != 0) {
                x->left->parent = p;
            }
            x->left = p;
            p->parent = x;
            x->right = g;
            g->parent = x;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        }
    } else {
        if (x->parent->left == x) {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = x->left;
            p->left = x->right;
            if (x->right != 0) {
                x->right->parent = p;
            }
            x->right = p;
            p->parent = x;
            x->left = g;
            g->parent = x;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        } else {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = p->left;
            p->left = g;
            g->parent = p;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        }
    }
    if (dir == 0) {
        tree->root = top;
        top->parent = 0;
    } else {
        top->parent = gg;
        if (dir < 0) {
            gg->left = top;
        } else {
            gg->right = top;
        }
    }
}
#endif

#if FW_VERSION == 103
struct VMapVal18C4C {
    u8 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    paf::SurfaceRCPtr<paf::Surface> surf14;
    paf::SurfaceRCPtr<paf::Surface> surf18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    inline VMapVal18C4C() : f00(0), f04(0), f08(0), f0C(0), f10(0), surf14(0), surf18(0) {
        f1C = -1;
        f20 = 0;
        f24 = 0;
        f28 = 0;
    }
    inline ~VMapVal18C4C() {
        surf14 = (paf::Surface *) 0;
        surf18 = (paf::Surface *) 0;
    }
};
struct VMapPair {
    s32 key;
    VMapVal18C4C val;
};
struct VMapIterDef {
    VMapNode *node;
    inline VMapIterDef() {}
    inline VMapIterDef(VMapNode *n) : node(n) {}
    inline VMapIterDef(const VMapIterDef &o) : node(o.node) {}
};

u8 *VMap::FindOrInsert(s32 *key) {
    VMapIterDef it;
    ((void (*)(void *, VMap *, const s32 *)) func_000187D8)(&it, this, key);
    VMapIter end(0);
    if (it.node == end.node) {
        VMapPair kv;
        kv.key = *key;
        VMapInsertResult res = this->Insert(kv);
        return (u8 *) res.it.node + 0x10;
    }
    return (u8 *) it.node + 0x10;
}

MusicListIter func_00018574(MusicList *arg1, MusicListIter arg2) {
    MusicListIter r;
    MusicListLink *n = (MusicListLink *)arg2.node;
    void **next = n->prev;
    *next = n->next;
    ((MusicListLink *)n->next)->prev = next;
    sce_paf_private_free2(n);
    r.node = next;
    arg1->size = arg1->size - 1;
    return r;
}

extern "C" void func_000185DC(MusicList *arg0, s32 *arg1) {
    MusicListNode *n = (MusicListNode *) sce_paf_private_malloc2(12);
    s32 *q = &n->value;   /* placement new of the value (checks for NULL) */
    if (q != 0) {
        *q = *arg1;
    }
    arg0->size++;
    n->next = arg0->head->next;
    n->prev = arg0->head;
    arg0->head->next->prev = n;
    arg0->head->next = n;
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

void func_000186D8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0, arg1);
    if (__builtin_expect(temp_v0 != 0, 1)) {
        func_00018AD4(arg0, temp_v0);
    }
}

extern "C" MusicListIter *func_0001A12C(MusicListIter *ret, MusicList *list, MusicListIter *first, MusicListIter *last) {
    MusicListIter it(*first);
    if (it != *last) {
        do {
            MusicListIter nxt = func_00018574(list, it);
            it = nxt;
        } while (it != *last);
    }
    *ret = *last;
    return ret;
}

s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

void func_00018710(MusicMainObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_0001871C(void *arg0) {
    func_00018CB4(arg0);
}

s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

struct SurfPtr_18810 {
    paf::Surface *ptr;
    SurfPtr_18810(const SurfPtr_18810 &o) {
        func_00012F80((s32 *)this, (s32 *)&o);
    }
    SurfPtr_18810 &operator=(const SurfPtr_18810 &o) {
        ((paf::SurfaceRCPtr<paf::Surface> *)this)->operator=(o.ptr);
        return *this;
    }
};

struct Val_18810 {
    bool b0;
    s32 u04;
    s32 u08;
    s32 u0C;
    s32 u10;
    SurfPtr_18810 p1;
    SurfPtr_18810 p2;
    s32 u1C;
    s32 u20;
    s32 u24;
    s32 u28;
};

struct Pair_18810 {
    void *key;
    Val_18810 val;
};

struct Less_18810 {
    ~Less_18810() {}
    inline s32 operator()(void *const &a, void *const &b) const {
        return a < b;
    }
};

struct Node_18810 {
    Node_18810 *parent;
    Node_18810 *left;
    Node_18810 *right;
    Pair_18810 kv;
    s8 red;
    Node_18810(Node_18810 *p, const Pair_18810 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct Tree_18810 {
    Node_18810 *root;
    s32 count;
};

static inline bool BothRed_18810(const Node_18810 *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}
struct RbTree_00018DDC;
struct RbNode_00018DDC;
extern "C" void func_0001A7CC(RbTree_00018DDC *tree, RbNode_00018DDC *x);

extern "C" void *func_00018810(Tree_18810 *tree, const void *kv_, bool *inserted) {
    const Pair_18810 &kv = *(const Pair_18810 *) kv_;
    Node_18810 *parent = 0;
    s32 dir = 0;
    Node_18810 *n = tree->root;
    Less_18810 less;

    while (n != 0) {
        parent = n;
        if (BothRed_18810(n)) {
            func_0001A7CC((RbTree_00018DDC *) tree, (RbNode_00018DDC *) n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (Node_18810 *) sce_paf_private_malloc2(sizeof(Node_18810));
    if (n != 0) {
        new (n) Node_18810(parent, kv);
    }
    if (dir == 0) {
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_0001A7CC((RbTree_00018DDC *) tree, (RbNode_00018DDC *) n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

struct RbNode {
    s32 pad0;
    RbNode *left;
    RbNode *right;
    u32 key;
};

extern "C" s32 func_00018A84(s32 arg0, s32 arg1) {
    RbNode *n = *(RbNode **)arg0;
    RbNode *r;
    s32 unused[2];
    if (n != 0) {
        u32 k = *(u32 *)arg1;
        while (n) {
            r = n;
            if (k < n->key) {
                n = n->left;
            } else if (n->key < k) {
                n = n->right;
            } else {
                return (s32)r;
            }
        }
    }
    return 0;
}

struct RbNode_18768 {
    RbNode_18768 *parent;
    RbNode_18768 *left;
    RbNode_18768 *right;
};

/* the map's value: two surfaces; 1.00's two strings are gone */
struct Val18AD4 {
    s32 unk00[5];
    paf::SurfaceRCPtr<paf::Surface> surf1;  /* +0x14 */
    paf::SurfaceRCPtr<paf::Surface> surf2;  /* +0x18 */
    s32 unk1C[4];
    inline ~Val18AD4() {
        surf1 = 0;
        surf2 = 0;
    }
};

struct RbNode_18AD4 {
    RbNode_18AD4 *parent;
    RbNode_18AD4 *left;
    RbNode_18AD4 *right;
    s32 key;
    Val18AD4 val;
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_18AD4 {
    RbNode_18AD4 *root;
    s32 count;
};

extern "C" RbNode_18768 *func_00018768(RbNode_18768 *x);
extern "C" void func_00018F50(RbTree_18AD4 *tree, RbNode_18AD4 *x, RbNode_18AD4 *p);

extern "C" void func_00018AD4(struct RbTree_18AD4 *tree, struct RbNode_18AD4 *z) {
    RbNode_18AD4 *y;
    RbNode_18AD4 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_18AD4 *)func_00018768((RbNode_18768 *)z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_18AD4 *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        tree->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            tree->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_00018F50(tree, x, p);
    }

    z->val.~Val18AD4();
    sce_paf_private_free2(z);
    tree->count--;
}

extern "C" void func_00018CB4(struct RbTree_18AD4 *tree) {
    RbNode_18AD4 *n = (RbNode_18AD4 *) func_0001AB94((void **) tree);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_18AD4 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->val.~Val18AD4();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    tree->root = 0;
    tree->count = 0;
}

struct RbNode_00018DDC {
    RbNode_00018DDC *parent;
    RbNode_00018DDC *left;
    RbNode_00018DDC *right;
    u8 pad[0x30];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_00018DDC {
    RbNode_00018DDC *root;
};

extern "C" void func_0001A7CC(RbTree_00018DDC *tree, RbNode_00018DDC *x) {
    x->color = 1;
    if (x->left != 0) {
        x->left->color = 0;
    }
    if (x->right != 0) {
        x->right->color = 0;
    }
    if (x->parent == 0) {
        x->color = 0;
        return;
    }
    if (x->parent->color == 0) {
        return;
    }
    RbNode_00018DDC *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_00018DDC *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = p->right;
            g->parent = p;
            p->right = g;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        } else {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = x->right;
            p->right = x->left;
            if (x->left != 0) {
                x->left->parent = p;
            }
            x->left = p;
            p->parent = x;
            x->right = g;
            g->parent = x;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        }
    } else {
        if (x->parent->left == x) {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = x->left;
            p->left = x->right;
            if (x->right != 0) {
                x->right->parent = p;
            }
            x->right = p;
            p->parent = x;
            x->left = g;
            g->parent = x;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        } else {
            RbNode_00018DDC *g = x->parent->parent;
            RbNode_00018DDC *p = x->parent;
            RbNode_00018DDC *t = p->left;
            p->left = g;
            g->parent = p;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        }
    }
    if (dir == 0) {
        tree->root = top;
        top->parent = 0;
    } else {
        top->parent = gg;
        if (dir < 0) {
            gg->left = top;
        } else {
            gg->right = top;
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" RbNode_18768 *func_00018768(RbNode_18768 *x) {
    if (x->right != 0) {
        RbNode_18768 *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_18768 *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#endif

#if FW_VERSION == 100
extern "C" MusicListIter *func_000182AC(MusicListIter *ret, MusicList *list, MusicListIter *first, MusicListIter *last) {
    MusicListIter it(*first);
    if (it != *last) {
        do {
            MusicListIter nxt = func_00018574(list, it);
            it = nxt;
        } while (it != *last);
    }
    *ret = *last;
    return ret;
}
#endif
