/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
struct PsLN { s32 v; PsLN *next; };
struct PsLL { s32 p0; s32 count; PsLN *head; };
#endif

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");

void *** func_00025F44_a(...) __asm__("func_00025F44");

#if FW_VERSION == 100
void func_000290C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00028BE0(arg0 - (0x38 + LAYOUT_103_P4), arg1, arg2, arg3);
}

void func_000290E0(s32 arg0, s32 arg1) {

}

void func_000290E8(s32 arg0) {
    s32 **temp_s1;
    s32 **temp_s2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_2;

    temp_s2 = arg0 + 0x2F8;
    var_s0 = M2C_FIELD(temp_s2, s32 *, 4) - 1;
    if (var_s0 >= 0) {
        var_a1 = var_s0;
        do {
            operator delete((void *) (func_00026750(temp_s2, var_a1)));
            temp_a1 = var_s0;
            var_s0 -= 1;
            func_0002A66C(temp_s2, temp_a1);
            var_a1 = var_s0;
        } while (var_s0 >= 0);
    }
    temp_s1 = arg0 + 0x304;
    var_s0_2 = M2C_FIELD(temp_s1, s32 *, 4) - 1;
    var_a1_2 = var_s0_2;
    if (var_s0_2 >= 0) {
        do {
            operator delete((void *) (func_00025404(temp_s1, var_a1_2)));
            temp_a1_2 = var_s0_2;
            var_s0_2 -= 1;
            func_000252B0(temp_s1, temp_a1_2);
            var_a1_2 = var_s0_2;
        } while (var_s0_2 >= 0);
    }
    func_00024F10(temp_s1);
    func_0002A65C(temp_s2);
}

void func_000291A0(s32 arg0) {
    s32 **temp_s1;
    s32 **temp_s2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_2;

    temp_s2 = arg0 + 0x2F8;
    var_s0 = M2C_FIELD(temp_s2, s32 *, 4) - 1;
    if (var_s0 >= 0) {
        var_a1 = var_s0;
        do {
            operator delete((void *) (func_00026750(temp_s2, var_a1)));
            temp_a1 = var_s0;
            var_s0 -= 1;
            func_0002A66C(temp_s2, temp_a1);
            var_a1 = var_s0;
        } while (var_s0 >= 0);
    }
    temp_s1 = arg0 + 0x304;
    var_s0_2 = M2C_FIELD(temp_s1, s32 *, 4) - 1;
    var_a1_2 = var_s0_2;
    if (var_s0_2 >= 0) {
        do {
            operator delete((void *) (func_00025404(temp_s1, var_a1_2)));
            temp_a1_2 = var_s0_2;
            var_s0_2 -= 1;
            func_000252B0(temp_s1, temp_a1_2);
            var_a1_2 = var_s0_2;
        } while (var_s0_2 >= 0);
    }
    func_00024F10(temp_s1);
    func_0002A65C(temp_s2);
}

void func_00029258(s32 arg0, s32 arg1) {
    void *sp0;
    sce_paf_private_memcpy(&sp0, arg1, 4);
}

void func_00029278(void) {

}

void func_00029280(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043B98);

extern const char D_00043BC8[0xC] = "IN_time: ";
extern const char D_00043BD4[0xC] = "OUT_Time:";

extern "C" void func_00029288(s32 arg0, s32 arg1) {
    func_000290E0((s32) D_00043BC8, arg1 + 0x24);
    func_000290E0((s32) D_00043BD4, arg1 + 0x2C);
}

void func_000292CC(s32 arg0, s32 arg1) {
    func_000290E0((s32)"mark_time_stamp:", arg1 + 0xC);
}

s32 func_000292F0(s32 arg0, s32 *arg1) {
    *arg1 = sce_paf_private_atoi((char *)(arg0 + 0x130));
    return 0;
}

#if FW_VERSION == 100
struct PsLL;
extern "C" {
    s32 func_0002E4B8(void *, void *);
    s32 func_0002E5FC(void *, s32, void *);
    s32 *func_00029C78(s32, s32);
    s32 func_0002957C(s32 *, const void *, s32 *);
    s32 func_0002A73C(PsLL *, s32);
    s32 func_0002E704(void *, s32, void *);
}

extern "C" s32 func_00029320(s32 *self, u8 *a1) {
    s32 count = 0;
    s32 i;
    if ((*self = func_0002E4B8(a1, a1 + 8)) != 0) {
        goto done;
    }
    if ((*self = func_0002E5C4((s32 *)a1, &count)) != 0) {
        goto done;
    }
    for (i = 0; i < count; i++) {
        u8 *p = (u8 *)::operator new(0x38);
        *(s32 *)(p + 0x34) = 0;
        if ((*self = func_0002E5FC(a1, i, p)) != 0) {
            ::operator delete(p);
            return *self;
        }
        void *sub = func_00029C78((s32)self, (s32)(p + 4));
        if (sub == 0) {
            *self = 0xA;
            ::operator delete(p);
            return *self;
        }
        s32 sz;
        if ((*self = func_0002957C(self, p + 4, &sz)) != 0) {
            func_0002A108((s32)sub);
            ::operator delete(sub);
            ::operator delete(p);
            return *self;
        }
        func_0002A20C(sub, sz);
        *(void **)(p + 0x34) = sub;
        func_0002A73C((PsLL *)(a1 + 0x2F8), (s32)p);
    }
    if ((*self = func_0002E6CC((s32 *)a1, &count)) != 0) {
        goto done;
    }
    for (i = 0; i < count; i++) {
        void *p = ::operator new(0x38);
        if (p == 0) {
            return 4;
        }
        if ((*self = func_0002E704(a1, i, p)) != 0) {
            ::operator delete(p);
            return *self;
        }
        ((s32 (*)(void *, void *))func_00025380)(a1 + 0x304, p);
    }
done:
    return *self;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000290C4", func_00029320);
#endif

s32 func_000294E0(s32 *a) { s32 r = ((s32 (*)(s32 *))func_0002E344)(a + 1); *a = r; if (r) return r; return 0; }

extern "C" void func_00029910(void *p, s32 a);

extern "C" s32 func_0002951C(s32 a) {
    s32 *t = (s32 *)operator new(0x138);
    func_00029910(t, a);
    s32 *o = t;
    if (*o != 0) {
        func_00029C38((s32)o);
        operator delete(o);
        o = 0;
    }
    return (s32)o;
}

#if FW_VERSION == 100
extern "C" {
    void *func_0002A7C0(void *, s32);
    s32 sce_paf_private_memcmp(const void *, const void *, u32);
}

struct List2957C {
    s32 unk0;
    long count;
};

extern "C" s32 func_0002957C(s32 *self, const void *key, s32 *out) {
    *self = 0xA;
    List2957C *list = (List2957C *)((u8 *)self + 0x10C);
    for (s32 i = 0; i < list->count; i++) {
        u8 *item = (u8 *)func_0002A7C0(list, i);
        if (sce_paf_private_memcmp(key, item, 5) == 0) {
            s32 val = *(s32 *)(item + 0x100);
            *self = 0;
            *out = val;
            break;
        }
    }
    return *self;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000290C4", func_0002957C);
#endif

s32 func_00029630(s32 arg0) {
    s32 temp_a1;
    s32 var_a1;
    s32 var_s0;
    s32 var_v0;
    void *temp_s1;

    temp_s1 = arg0 + 0x10C;
    var_v0 = M2C_FIELD(temp_s1, s32 *, 4);
    var_s0 = var_v0 - 1;
    if (var_s0 >= 0) {
        var_a1 = var_s0;
        do {
            operator delete((void *) (func_0002A7C0(temp_s1, var_a1)));
            temp_a1 = var_s0;
            var_s0 -= 1;
            var_v0 = func_0002A810(temp_s1, temp_a1);
            var_a1 = var_s0;
        } while (var_s0 >= 0);
    }
    return var_v0;
}

#if FW_VERSION == 100
struct PsLL;
extern "C" {
    char *sce_paf_private_strcpy(char *, const char *);
    char *sce_paf_private_strcat(char *, const char *);
    s32 sceIoDopen(const char *);
    s32 sceIoDread(s32, void *);
    s32 sceIoDclose(s32);
    s32 func_0002A8E0(PsLL *, s32);
}

struct DirEnt29694 {
    s32 unk0;
    s32 unk4;
    s32 size;
    u8 padC[0x58 - 0xC];
    char name[0x100];
    u8 pad158[0x160 - 0x158];
};

extern "C" s32 func_00029694(s32 *self) {
    *self = 0;
    char path[0x100];
    DirEnt29694 dir;
    sce_paf_private_strcpy(path, (const char *)(self + 3));
    sce_paf_private_strcat(path, "STREAM/");
    s32 fd = sceIoDopen(path);
    if (fd < 0) {
        *self = 0xA;
    } else {
        while (sceIoDread(fd, &dir) > 0) {
            u8 *entry = (u8 *)::operator new(0x104);
            *(s32 *)(entry + 0x100) = dir.size;
            sce_paf_private_strcpy((char *)entry, dir.name);
            func_0002A8E0((PsLL *)((u8 *)self + 0x10C), (s32)entry);
        }
        if (fd >= 0) {
            sceIoDclose(fd);
        }
    }
    return *self;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000290C4", func_00029694);
#endif

#if FW_VERSION == 100
extern "C" {
    void _ZN14Class_00043F60C1Ev(void *);
    void _ZN14Class_00043F50C1Ev(void *);
    void _ZN14Class_00043F40C1Ev(void *);
    s32 func_0002E144(const char *, void *);
    s32 func_0002E3F8(void *, s32 *);
    void func_0002A9DC(void *);
    s32 func_0002E408(void *, s32, void *);
    s32 func_0002A9F4(PsLL *, s32);
    extern const char D_00043BFC[];
    extern const char D_00043C04[];
}

extern "C" void func_00029768(s32 *self, const char *path) {
    u8 *b = (u8 *)self;
    _ZN14Class_00043F60C1Ev(b + 0x10C);
    _ZN14Class_00043F50C1Ev(b + 0x118);
    _ZN14Class_00043F40C1Ev(b + 0x124);
    func_0002E110((s32)(b + 4));
    *self = 0;
    if (__builtin_expect((*self = func_0002E144(path, b + 4)) != 0, 0)) {
        goto fail;
    }
    if (__builtin_expect((*self = func_00029694(self)) != 0, 0)) {
        goto fail;
    }
    func_0002E3B8((s32 *)(b + 4), b + 0x130);
    if (sce_paf_private_memcmp(b + 0x130, D_00043BFC, 4) != 0 &&
        sce_paf_private_memcmp(b + 0x130, D_00043C04, 4) != 0) {
        *self = 3;
        goto fail;
    }
    s32 count;
    if (__builtin_expect((*self = func_0002E3F8(b + 4, &count)) != 0, 0)) {
        goto fail;
    }
    for (s32 i = 0; i < count; i++) {
        u8 *p = (u8 *)::operator new(0x310);
        func_0002A9DC(p + 0x2F8);
        _ZN14Class_00043828C1Ev((s32)(p + 0x304));
        if ((*self = func_0002E408(b + 4, i, p)) != 0) {
            if (__builtin_expect(p != 0, 0)) {
                func_000291A0((s32)p);
                ::operator delete(p);
            }
            goto fail;
        }
        if ((*self = func_00029320(self, p)) != 0) {
            if (__builtin_expect(p != 0, 0)) {
                func_000291A0((s32)p);
                ::operator delete(p);
            }
            goto fail;
        }
        func_0002A9F4((PsLL *)(b + 0x118), (s32)p);
    }
    *self = 0;
    return;
fail:
    func_00029BB8((s32)self);
}

extern "C" void func_00029910(void *arg0, s32 arg1) {
    s32 *self = (s32 *)arg0;
    const char *path = (const char *)arg1;
    u8 *b = (u8 *)self;
    _ZN14Class_00043F60C1Ev(b + 0x10C);
    _ZN14Class_00043F50C1Ev(b + 0x118);
    _ZN14Class_00043F40C1Ev(b + 0x124);
    func_0002E110((s32)(b + 4));
    *self = 0;
    if (__builtin_expect((*self = func_0002E144(path, b + 4)) != 0, 0)) {
        goto fail;
    }
    if (__builtin_expect((*self = func_00029694(self)) != 0, 0)) {
        goto fail;
    }
    func_0002E3B8((s32 *)(b + 4), b + 0x130);
    if (sce_paf_private_memcmp(b + 0x130, D_00043BFC, 4) != 0 &&
        sce_paf_private_memcmp(b + 0x130, D_00043C04, 4) != 0) {
        *self = 3;
        goto fail;
    }
    s32 count;
    if (__builtin_expect((*self = func_0002E3F8(b + 4, &count)) != 0, 0)) {
        goto fail;
    }
    for (s32 i = 0; i < count; i++) {
        u8 *p = (u8 *)::operator new(0x310);
        func_0002A9DC(p + 0x2F8);
        _ZN14Class_00043828C1Ev((s32)(p + 0x304));
        if ((*self = func_0002E408(b + 4, i, p)) != 0) {
            if (__builtin_expect(p != 0, 0)) {
                func_000291A0((s32)p);
                ::operator delete(p);
            }
            goto fail;
        }
        if ((*self = func_00029320(self, p)) != 0) {
            if (__builtin_expect(p != 0, 0)) {
                func_000291A0((s32)p);
                ::operator delete(p);
            }
            goto fail;
        }
        func_0002A9F4((PsLL *)(b + 0x118), (s32)p);
    }
    *self = 0;
    return;
fail:
    func_00029BB8((s32)self);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000290C4", func_00029768);

INCLUDE_ASM("nonmatchings/video_plugin_000290C4", func_00029910);
#endif

extern "C" s32 func_0002AAC8(PsLL *, s32);

extern "C" s32 func_00029AB8(s32 t) {
    PsLL *arr = (PsLL *)(t + 0x124);
    s32 i = arr->count - 1;
    for (; i >= 0; i--) {
        void *p = (void *)((s32 (*)(PsLL *, s32))func_0002AA78)(arr, i);
        if (p != 0) { func_0002A108((s32)p); operator delete(p); }
        func_0002AAC8(arr, i);
    }
}

s32 func_00029B38(s32 arg0) {
    s32 temp_a1;
    s32 var_s1;
    s32 var_v0;
    void *temp_s2;
    void *temp_v0;

    temp_s2 = arg0 + 0x118;
    var_v0 = M2C_FIELD(temp_s2, s32 *, 4);
    var_s1 = var_v0 - 1;
    if (var_s1 >= 0) {
        do {
            temp_v0 = func_00024EC0(temp_s2, var_s1);
            if (temp_v0 != NULL) {
                func_000291A0(temp_v0);
                operator delete((void *) (temp_v0));
            }
            temp_a1 = var_s1;
            var_s1 -= 1;
            var_v0 = func_0002AB98(temp_s2, temp_a1);
        } while (var_s1 >= 0);
    }
    return var_v0;
}

void func_00029BB8(s32 arg0) {
    func_0002E304(arg0 + 4);
    func_00029AB8(arg0);
    func_00029B38(arg0);
    func_00029630(arg0);
}

void func_00029BF8(s32 arg0) {
    func_00029BB8(arg0);
    func_0002A9CC(arg0 + 0x124);
    func_0002A9A4(arg0 + 0x118);
    func_0002A97C(arg0 + 0x10C);
}

void func_00029C38(s32 arg0) {
    func_00029BB8(arg0);
    func_0002A9CC(arg0 + 0x124);
    func_0002A9A4(arg0 + 0x118);
    func_0002A97C(arg0 + 0x10C);
}

extern "C" s32 *func_00029CE8(s32 t, s32 name);
extern "C" s32 *func_0002A194(s32 a, s32 b);
extern "C" s32 func_0002AC68(PsLL *l, s32 v);

extern "C" s32 *func_00029C78(s32 a0, s32 a1) {
    s32 *r = func_00029CE8(a0, a1);
    if (r != 0) return r;
    r = func_0002A194(a1, a0 + 4);
    if (r == 0) return 0;
    func_0002AC68((PsLL *)(a0 + 0x124), (s32)r);
    return r;
}

extern "C" s32 sce_paf_private_memcmp(const void *, const void *, u32);

extern "C" s32 *func_00029CE8(s32 t, s32 name) {
    PsLL *arr = (PsLL *)(t + 0x124);
    s32 i;
    s32 *r;
    for (i = 0; i < arr->count; i++) {
        r = (s32 *)((s32 (*)(PsLL *, s32))func_0002AA78)(arr, i);
        if (sce_paf_private_memcmp((char *)r + 0x2C, (void *)name, 5) == 0) return r;
    }
    return 0;
}

void func_00029D74(s32 arg0) {
    s32 **temp_s1;
    s32 temp_a1;
    s32 var_a1;
    s32 var_s0;

    temp_s1 = arg0 + 0x10;
    var_s0 = M2C_FIELD(temp_s1, s32 *, 4) - 1;
    var_a1 = var_s0;
    if (var_s0 >= 0) {
        do {
            operator delete((void *) (func_00025E5C(temp_s1, var_a1)));
            temp_a1 = var_s0;
            var_s0 -= 1;
            func_0002ACFC(temp_s1, temp_a1);
            var_a1 = var_s0;
        } while (var_s0 >= 0);
    }
    func_0002ACEC(temp_s1);
}

s32 func_00029DDC(s32 arg0) {
    s32 **arr = (s32 **) (arg0 + 0x10);
    s32 i;
    for (i = (s32) arr[1] - 1; i >= 0; i--) {
        operator delete(func_00025E5C(arr, i));
        func_0002ACFC(arr, i);
    }
    func_0002ACEC(arr);
}

s32 func_00029E44(s32 arg0, s32 *arg1) {
    *arg1 = sce_paf_private_atoi((char *)(arg0 + 0x4C));
    return 0;
}

void func_00029E74(s32 arg0, s32 arg1) {
    void *sp0;
    sce_paf_private_memcpy(&sp0, arg1, 4);
}

void func_00029E94(void) {

}

void func_00029E9C(void) {

}

void func_00029EA4(void) {

}

#if FW_VERSION == 100
struct R2F23C_29EAC {
    s32 lo;
    s32 hi;
};

extern "C" {
    R2F23C_29EAC func_0002F23C(s32);
    s32 func_0002F268(s32, u32 *);
}

extern "C" void func_00029EAC(void *self, void **a1) {
    u32 out;
    s32 i = 0;
    void *tbl = *a1;
    if (*(s32 *)((u8 *)tbl + 8) > 0) {
        u32 *p = &out;
        do {
            R2F23C_29EAC r;
            r = func_0002F23C(func_0002F224(tbl, i));
            func_0002F268(func_0002F224(*a1, i), p);
            i++;
            tbl = *a1;
        } while (i < *(s32 *)((u8 *)tbl + 8));
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000290C4", func_00029EAC);
#endif

s32 func_00029F40(s32 *a) { s32 r = ((s32 (*)(s32 *))func_0002EAE0)(a + 1); *a = r; if (r) return r; return 0; }

#if FW_VERSION == 100
struct PsLL;
extern "C" {
    s32 func_0002EC84(void *, s32, void *);
    s32 func_0002ADCC(PsLL *, s32);
}

extern "C" s32 func_00029F7C(void *arg0, void *arg1) {
    s32 *self = (s32 *)arg0;
    u8 *a1 = (u8 *)arg1;
    if ((*self = ((s32 (*)(void *))func_0002EB70)(self + 3)) != 0) {
        goto done;
    }
    s32 count;
    if ((*self = func_0002EBC0(self + 3, &count)) != 0) {
        goto done;
    }
    for (s32 i = 0; i < count; i++) {
        void *p = ::operator new(0x14);
        if ((*self = func_0002EC84(self + 3, i, p)) != 0) {
            ::operator delete(p);
            return *self;
        }
        func_0002ADCC((PsLL *)(a1 + 0x10), (s32)p);
    }
done:
    return *self;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000290C4", func_00029F7C);
#endif

s32 func_0002A050(s32 arg0) {
    s32 temp_a1;
    s32 var_a1;
    s32 var_s1;
    s32 var_v0;
    void **temp_v0;
    void *temp_s2;

    temp_s2 = arg0 + 0x20;
    var_v0 = M2C_FIELD(temp_s2, s32 *, 4);
    var_s1 = var_v0 - 1;
    if (var_s1 >= 0) {
        var_a1 = var_s1;
        do {
            temp_v0 = func_00025EAC(temp_s2, var_a1);
            if (temp_v0 != NULL) {
                func_0002F328(M2C_FIELD(*(void **)(temp_v0), s32 *, 4));
                operator delete((void *) (*temp_v0));
                operator delete((void *) (temp_v0));
            }
            temp_a1 = var_s1;
            var_s1 -= 1;
            var_v0 = func_0002AE50(temp_s2, temp_a1);
            var_a1 = var_s1;
        } while (var_s1 >= 0);
    }
    return var_v0;
}

void func_0002A0D8(s32 arg0) {
    func_0002A138(arg0);
    func_0002AF20(arg0 + 0x20);
}

void func_0002A108(s32 arg0) {
    func_0002A138(arg0);
    func_0002AF20(arg0 + 0x20);
}

s32 func_0002A138(s32 arg0) {
    s32 temp_s0;
    s32 var_v0;

    func_0002EAA0(arg0 + 4);
    var_v0 = func_0002A050(arg0);
    temp_s0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_s0 != 0) {
        func_00029DDC(temp_s0);
        var_v0 = _ZdlPv((void *) temp_s0);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    return var_v0;
}

extern "C" void func_0002A43C(void *, void *, void *);

extern "C" s32 *func_0002A194(s32 a, s32 b) {
    s32 *t = (s32 *)operator new(0x54);
    func_0002A43C(t, (void *)a, (void *)b);
    s32 *o = t;
    if (o == 0) return 0;
    if (*o != 0) {
        func_0002A108((s32)o);
        operator delete(o);
        o = 0;
    }
    return o;
}

s32 func_0002A20C(void *arg0, u32 arg1) {
    M2C_FIELD(arg0, u32 *, 0x18) = (u32) (arg1 >> 0xB);
    return 0;
}

extern "C" s32 func_0002E8CC(...);
extern "C" s32 func_0002EA60_a(...) __asm__("func_0002EA60");
extern "C" s32 func_0002EB28_a(...) __asm__("func_0002EB28");
#if FW_VERSION != 100
extern "C" s32 func_00029F7C(...);
#endif
extern "C" s32 func_0002EE78(...);
extern "C" s32 func_0002EF04(...);
extern "C" s32 func_0002EFD8(...);
extern "C" void func_0002AF60_a(...) __asm__("func_0002AF60");
extern "C" s32 sce_paf_private_memcmp(const void *, const void *, u32);
extern const char D_00043BFC[];
extern const char D_00043C04[];

extern "C" void func_0002A21C(void *arg0, void *arg1, void *arg2) {
    s32 a, b, c, d;
    s32 r;
    void *q;
    void *n;
    void *p;
    s32 i;
    new ((void *) ((s32) (arg0 + 0x20))) Class_00043F20();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    d = 0;
    sce_paf_private_memcpy((u8 *) arg0 + 0x2C, arg1, 5);
    M2C_FIELD(arg0, u8 *, 0x31) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    r = func_0002E8CC(arg1, arg2, (u8 *) arg0 + 4, &a, &b);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    r = func_0002EA60_a((u8 *) arg0 + 4, (u8 *) arg0 + 0x4C);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    if (sce_paf_private_memcmp((u8 *) arg0 + 0x4C, D_00043BFC, 4) != 0 &&
        sce_paf_private_memcmp((u8 *) arg0 + 0x4C, D_00043C04, 4) != 0) {
        M2C_FIELD(arg0, s32 *, 0) = 3;
        goto fail;
    }
    r = func_0002EB28_a((u8 *) arg0 + 4, (u8 *) arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    p = operator new(0x1C);
    new ((void *) ((s32) ((u8 *) p + 0x10))) Class_00043F30();
    M2C_FIELD(arg0, void **, 0x1C) = p;
    r = func_00029F7C(arg0, p);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    r = func_0002EE78((u8 *) arg0 + 4, &c, a, b);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    r = func_0002EF04(&d, c, a, b);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    for (i = 0; i < c; i++) {
        q = operator new(0xC);
        r = func_0002EFD8((u8 *) arg0 + 4, i, d, a, b, q);
        M2C_FIELD(arg0, s32 *, 0) = r;
        if (r != 0) {
            operator delete(q);
            goto fail;
        }
        if (M2C_FIELD(q, s32 *, 8) > 0) {
            n = operator new(4);
            M2C_FIELD(n, void **, 0) = q;
            func_0002AF60_a((u8 *) arg0 + 0x20, n);
        } else {
            operator delete(q);
        }
    }
    goto done;
fail:
    func_0002A138((s32) arg0);
done:
    func_0002EFB8(d);
    func_0002DFC8((s32 *) b);
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

extern "C" void func_0002A43C(void *arg0, void *arg1, void *arg2) {
    s32 a, b, c, d;
    s32 r;
    void *q;
    void *n;
    void *p;
    s32 i;
    new ((void *) ((s32) (arg0 + 0x20))) Class_00043F20();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    d = 0;
    sce_paf_private_memcpy((u8 *) arg0 + 0x2C, arg1, 5);
    M2C_FIELD(arg0, u8 *, 0x31) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    r = func_0002E8CC(arg1, arg2, (u8 *) arg0 + 4, &a, &b);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    r = func_0002EA60_a((u8 *) arg0 + 4, (u8 *) arg0 + 0x4C);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    if (sce_paf_private_memcmp((u8 *) arg0 + 0x4C, D_00043BFC, 4) != 0 &&
        sce_paf_private_memcmp((u8 *) arg0 + 0x4C, D_00043C04, 4) != 0) {
        M2C_FIELD(arg0, s32 *, 0) = 3;
        goto fail;
    }
    r = func_0002EB28_a((u8 *) arg0 + 4, (u8 *) arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    p = operator new(0x1C);
    new ((void *) ((s32) ((u8 *) p + 0x10))) Class_00043F30();
    M2C_FIELD(arg0, void **, 0x1C) = p;
    r = func_00029F7C(arg0, p);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    r = func_0002EE78((u8 *) arg0 + 4, &c, a, b);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    r = func_0002EF04(&d, c, a, b);
    M2C_FIELD(arg0, s32 *, 0) = r;
    if (r != 0) goto fail;
    for (i = 0; i < c; i++) {
        q = operator new(0xC);
        r = func_0002EFD8((u8 *) arg0 + 4, i, d, a, b, q);
        M2C_FIELD(arg0, s32 *, 0) = r;
        if (r != 0) {
            operator delete(q);
            goto fail;
        }
        if (M2C_FIELD(q, s32 *, 8) > 0) {
            n = operator new(4);
            M2C_FIELD(n, void **, 0) = q;
            func_0002AF60_a((u8 *) arg0 + 0x20, n);
        } else {
            operator delete(q);
        }
    }
    goto done;
fail:
    func_0002A138((s32) arg0);
done:
    func_0002EFB8(d);
    func_0002DFC8((s32 *) b);
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

void func_0002A65C(s32 **arg0) {
    *arg0 = &D_00043F70;
}

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043BFC);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043C04);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043C3C);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043C60);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043D00);

struct Node_2A66C {
    void *v;
    Node_2A66C *next;
};
struct List_2A66C {
    void *vptr;
    s32 count;
    Node_2A66C *head;
};
extern const char D_00043D00[];

extern "C" M2C_UNK func_0002A66C(s32 **self_, s32 i) {
    List_2A66C *self = (List_2A66C *) self_;
    if (i < 0 || i >= self->count) {
        func_0002C76C((M2C_UNK *) D_00043D00, (M2C_UNK *) &D_00043C3C, 0x53, (M2C_UNK *) &D_00043C60);
        return 0;
    }
    Node_2A66C *n = self->head;
    Node_2A66C *c = n->next;
    Node_2A66C *p = n;
    void *v;
    if (i == 0) {
        v = n->v;
        delete n;
        self->head = c;
    } else {
        i--;
        while (i > 0) {
            i--;
            p = c;
            c = c->next;
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    self->count--;
    return (M2C_UNK) v;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000290C4", func_0002A66C);
#endif

extern "C" s32 func_0002A73C(PsLL *l, s32 v) {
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
    l->count = q + 1;
    return q;
}

void *func_0002A7C0(void *arg0, s32 arg1) {
    void **temp_v0;
    void *var_v0;

    temp_v0 = func_0002AFE4((u8 *)arg0, arg1);
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = TMpsInfo*]", &D_00043C3C, 0x7E, &D_00043C60);
        var_v0 = NULL;
    }
    return var_v0;
}

extern char s_0002A810b[] __asm__("D_00043C3C");
extern char s_0002A810c[] __asm__("D_00043C60");
extern "C" s32 func_0002A810_a(PsLL *, s32) __asm__("func_0002A810");

extern "C" s32 func_0002A810_a(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) "T CItemList<T>::Remove(int) [with T = TMpsInfo*]", (s32 *) s_0002A810b, 0x53, (s32 *) s_0002A810c);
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

extern "C" s32 func_0002A8E0(PsLL *l, s32 v) {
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
    l->count = q + 1;
    return q;
}

Class_00043F60::Class_00043F60() : unk4(0), unk8(0) {
}

void func_0002A97C(s32 **arg0) {
    *arg0 = &D_00043F60;
}

Class_00043F50::Class_00043F50() : unk4(0), unk8(0) {
}

void func_0002A9A4(s32 **arg0) {
    *arg0 = &D_00043F50;
}

Class_00043F40::Class_00043F40() : unk4(0), unk8(0) {
}

void func_0002A9CC(s32 **arg0) {
    *arg0 = &D_00043F40;
}

void func_0002A9DC(void *arg0) {
    M2C_FIELD(arg0, s32 **, 0) = &D_00043F70;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

extern "C" s32 func_0002A9F4(PsLL *l, s32 v) {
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
    l->count = q + 1;
    return q;
}

s32 func_0002AA78(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = func_0002B02C_a();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = TClip*]", &D_00043C3C, 0x7E, &D_00043C60);
        var_v0 = 0;
    }
    return var_v0;
}

extern char s_0002AAC8b[] __asm__("D_00043C3C");
extern char s_0002AAC8c[] __asm__("D_00043C60");
extern "C" s32 func_0002AAC8(PsLL *, s32);

extern "C" s32 func_0002AAC8(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) "T CItemList<T>::Remove(int) [with T = TClip*]", (s32 *) s_0002AAC8b, 0x53, (s32 *) s_0002AAC8c);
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

extern char s_0002AB98b[] __asm__("D_00043C3C");
extern char s_0002AB98c[] __asm__("D_00043C60");
extern "C" s32 func_0002AB98_a(PsLL *, s32) __asm__("func_0002AB98");

extern "C" s32 func_0002AB98_a(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) "T CItemList<T>::Remove(int) [with T = TPlayList*]", (s32 *) s_0002AB98b, 0x53, (s32 *) s_0002AB98c);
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

extern "C" s32 func_0002AC68(PsLL *l, s32 v) {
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
    l->count = q + 1;
    return q;
}

void func_0002ACEC(s32 **arg0) {
    *arg0 = &D_00043F30;
}

extern char s_0002ACFCb[] __asm__("D_00043C3C");
extern char s_0002ACFCc[] __asm__("D_00043C60");
extern "C" s32 func_0002ACFC_a(PsLL *, s32) __asm__("func_0002ACFC");

extern "C" s32 func_0002ACFC_a(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) "T CItemList<T>::Remove(int) [with T = sceUmdvSequenceInfo_Stream*]", (s32 *) s_0002ACFCb, 0x53, (s32 *) s_0002ACFCc);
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

extern "C" s32 func_0002ADCC(PsLL *l, s32 v) {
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
    l->count = q + 1;
    return q;
}

extern char s_0002AE50b[] __asm__("D_00043C3C");
extern char s_0002AE50c[] __asm__("D_00043C60");
extern const char D_00043EE4[60] = "T CItemList<T>::Remove(int) [with T = TEpMap*]";
extern "C" s32 func_0002AE50_a(PsLL *, s32) __asm__("func_0002AE50");

extern "C" s32 func_0002AE50_a(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) D_00043EE4, (s32 *) s_0002AE50b, 0x53, (s32 *) s_0002AE50c);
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

void func_0002AF20(s32 **arg0) {
    *arg0 = &D_00043F20;
}

Class_00043F20::Class_00043F20() : unk4(0), unk8(0) {
}

Class_00043F30::Class_00043F30() : unk4(0), unk8(0) {
}

extern "C" s32 func_0002AF60(PsLL *l, s32 v) {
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
    l->count = q + 1;
    return q;
}

extern "C" void **func_0002AFE4(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[1]; return n; } return 0; }

s32 func_0002B02C(s32 arg0, s32 arg1) {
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

void func_0002B074(s32 **arg0) {
    *arg0 = &D_00043F70;
    operator delete((void *) (arg0));
}

Class_00043F60::~Class_00043F60() {
}

Class_00043F50::~Class_00043F50() {
}

Class_00043F40::~Class_00043F40() {
}

Class_00043F30::~Class_00043F30() {
}

Class_00043F20::~Class_00043F20() {
}

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F20);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F30);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F40);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F50);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F60);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F70);
#endif
