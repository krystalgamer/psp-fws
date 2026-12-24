/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" char *sce_paf_private_strchr(const char *s, int c);

s32 func_0001BA00(s32 arg0, const char *s) {
    s32 r = 0;
    if (__builtin_expect(s != 0, 1)) {
        r = 1;
        if (__builtin_expect(sce_paf_private_strchr(s, 0x3A) == 0, 0)) {
            r = *s == '/';
        }
    }
    return r;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" s32 func_0001BA54(char *arg0) {
    s32 r = 1;
    if (*(s32 *)(arg0 + 0x408) == 0) {
        s32 t = (s32)::operator new[](0x401);
        *(s32 *)(arg0 + 0x408) = t;
        r = 0;
        if (t != 0) {
            sce_paf_private_memset((void *)t, 0, 0x401);
            r = 1;
        }
    }
    return r;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
s32 func_0001BAB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_strncpy(arg1, arg3, arg2 - 1);
    ((s8 *)(arg2 + arg0))[3] = 0;
    return 0;
}

extern "C" void func_0001BB04(char *arg0, s32 arg1) {
    *(s32 *)(arg0 + 4) = arg1;
    *(s32 **)arg0 = &D_0005D078;
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s8 *)(arg0 + 0x14) = 0;
    func_0001BCCC((s32)arg0);
    *(s32 *)&D_00061FC0 = 0;
    D_00061FC4 = 0;
    D_00061FC8 = 0;
    D_00061FCC = 0;
    D_00061FD0 = 0;
    D_00061FD4 = 0;
    func_0001D6A8(arg0, 0);
    func_0001C918((MusicMainObj *)arg0, 1);
}

extern "C" void func_0001BB90(char *arg0, s32 arg1) {
    *(s32 *)(arg0 + 4) = arg1;
    *(s32 **)arg0 = &D_0005D078;
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s8 *)(arg0 + 0x14) = 0;
    func_0001BCCC((s32)arg0);
    *(s32 *)&D_00061FC0 = 0;
    D_00061FC4 = 0;
    D_00061FC8 = 0;
    D_00061FCC = 0;
    D_00061FD0 = 0;
    D_00061FD4 = 0;
    func_0001D6A8(arg0, 0);
    func_0001C918((MusicMainObj *)arg0, 1);
}

Class_0005D078::~Class_0005D078() {
    func_0001BCE8();
    func_0001D1B0((MusicMainObj *)((s32) this));
}

void func_0001BCCC(s32 arg0) {
    func_0001E6FC();
}

s32 func_0001BCE8(void) {
    return func_0001E7E0();
}

extern "C" {
    void func_0001DBF0(void);
    extern u8 D_00061FD8, D_00061FD9, D_00061FDA, D_00061FDB, D_00061FDC, D_00061FDD, D_00061FDE;
    extern s32 D_00061FE0, D_00061FE4, D_00061FE8, D_00061FEC, D_00061FF0, D_00061FF4, D_0006201C, D_0006204C;
}

struct Entry1BE08 {
    void *f00;
    s32 f04;
    s32 f08;
};
struct Obj1BE08 {
    void *vt;
    s32 f04;
    s32 f08;
    Entry1BE08 *f0C;
    s32 f10;
    u8 f14;
    u8 f15[0x401];
    u8 pad416[2];
    s32 f418;
    s32 Method_1BD04();
    s32 Method_1BE08(s32 arg1, s32 *arg2, u8 arg3, s32 arg4, u8 arg5);
};

s32 Obj1BE08::Method_1BD04() {
    f14 = 1;
    s32 r = func_0001E840();
    func_0001E978((s32) func_0001DF68);
    func_0001E8C0((s32) func_0001DBF0);
    func_0001E91C((s32) func_0001DFA4);
    D_00061FD8 = 0;
    D_00061FD9 = 0;
    D_00061FDA = 0;
    D_00061FDB = 0;
    D_00061FDC = 0;
    D_00061FDD = 0;
    D_00061FDE = 0;
    D_00061FE0 = 0;
    D_00061FE4 = 5;
    D_00061FE8 = 4;
    D_00061FEC = 4;
    D_00061FF0 = 0;
    D_00061FF4 = 2;
    D_0006201C = 0;
    D_0006204C = 0;
    return r;
}

void func_0000166C(MusicPlayerObj *arg0) {
    arg0->unk14 = 0;
    ((void (*)(void *)) func_0001E880)(arg0);
    arg0->unk08 = 0;
}

struct Item1BE08 {
    u8 pad0[0x10];
    void *f10;
    u8 f14;
};
extern "C" {
s32 func_0001D144(void *);
s32 func_00016418(s32, struct Node35 *x);
void func_00017CF0(s32, s32);
void func_00017D0C(s32, s32);
s32 func_000165FC(s32, s32);
s32 func_0001C1A0(void *, s32 *, s32, s32, void *);
void func_0001D0D4(void *, s32, s32);
extern u8 D_00061FDA;
}
s32 Obj1BE08::Method_1BE08(s32 arg1, s32 *arg2, u8 arg3, s32 arg4, u8 arg5) {
    if (__builtin_expect(this->f14 == 0, 0)) {
        return 0x80040A00;
    }
    if (arg3 == 0) {
        arg1 = func_0001D144(this);
    }
    arg1 = func_00016418(this->f04, arg1);
    s32 idx = 0;
    func_00017CF0(this->f04, arg1);
    Entry1BE08 *arr = 0;
    s32 r = func_0001C1A0(this, &idx, arg1, arg4, &arr);
    if (r != 0) {
        func_00017D0C(this->f04, arg1);
        return r;
    }
    s32 extra = 0;
    func_00017D0C(this->f04, this->f08);
    this->f08 = arg1;
    s32 count = func_000165FC(this->f04, arg1);
    if (arg5 != 0) {
        D_00061FDA = 1;
        func_0001EBC8();
    } else {
        D_00061FDA = 0;
    }
    s32 sel = arr[idx].f08;
    func_0001EA14((s32) arr, count, 0);
    func_0001C66C((s32) this);
    func_0001D1B0((MusicMainObj *)((s32) this));
    this->f0C = arr;
    Item1BE08 *it = (Item1BE08 *) func_00016774(this->f04, this->f08, sel);
    if (it != 0) {
        void *nm = it->f10 ? it->f10 : &it->f14;
        if (sce_paf_private_memcmp((s32) this->f15, (s32) nm, 0x401) == 0) {
            extra = this->f418;
        } else {
            extra = 0;
        }
        func_0001D6A8((char *) this, 0);
        if (__builtin_expect(arg4 != 0, 1)) {
            func_0001D0D4(this, idx, extra);
        }
    }
    if (arg2 != 0) {
        arg2[0] = sel;
        arg2[1] = extra;
        arg2[2] = 5;
    }
    return 0;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" s32 func_000165FC(s32, s32);
extern "C" s32 func_0001BFE4(s32 *arg0, s32 arg1) {
    s32 r;
    s32 t = 0x80040A00;
    if (__builtin_expect(*(u8 *)((u8 *)arg0 + 0x14) == 0, 0)) return t;
    {
        s32 sp[2];
        s32 v = func_00016774(arg0[1], arg0[2], arg1);
        sp[0] = 0;
        r = func_0001C1A0(arg0, &sp[0], arg0[2], v, &sp[1]);
        if (r == 0) {
            s32 a = arg0[1];
            s32 b = arg0[2];
            func_0001EAB0(func_000165FC(a, b), sp[1], sp[0]);
            func_0001D1B0((MusicMainObj *)((s32)arg0));
            arg0[3] = sp[1];
        }
        t = r;
    }
    return t;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" s32 func_0001A80C(struct Self1A80C *obj, s32);
extern "C" s32 func_000166C4(s32);
extern "C" s32 func_0001C3A4(MusicMainObj *, s32, s32);
extern "C" void func_0001A970(s32, s32);
extern "C" s32 func_0001C088(void *arg0, s32 arg1, s32 arg2) {
    s32 n;
    s32 i;
    if (arg2 == 0) {
        s32 r = func_0001C8A8((MusicPlayerObj *)arg0);
        func_0001A80C(arg1, r);
        return -1;
    }
    n = func_000166C4(*(s32 *)((char *)arg0 + 4));
    if (func_0001C8A8((MusicPlayerObj *)arg0) != 0) {
        for (i = 0; i < n; i++) {
            if (arg2 == func_0001C3A4((MusicMainObj *)(arg0), i, arg1)) {
                func_0001A970(arg1, i);
                return 0;
            }
        }
        func_0001A80C(arg1, 1);
        return -2;
    }
    func_0001A80C(arg1, 0);
    for (i = 0; i < n; i++) {
        if (arg2 == func_0001C3A4((MusicMainObj *)(arg0), i, arg1))
            return i;
    }
    return -2;
}

#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
struct Entry1C1A0 {
    void *f00;
    s32 f04;
    s32 f08;
};

struct Item1C1A0 {
    u8 pad0[0x10];
    void *f10;
    u8 f14[4];
};

struct Obj1C1A0 {
    s32 pad0;
    s32 f04;
    s32 f08;
    s32 Method_0001C1A0(s32 *a1, s32 a2, void *a3, Entry1C1A0 **a4);
};

extern "C" s32 func_000165FC(s32, s32);
extern "C" s32 func_0001D1F4(s32, s32);

s32 Obj1C1A0::Method_0001C1A0(s32 *a1, s32 a2, void *a3, Entry1C1A0 **a4) {
    s32 n = func_000165FC(f04, a2);
    if (__builtin_expect(n == 0, 0)) {
        return 0x80040A03;
    }
    s32 err = (a3 != 0) ? func_00017BA8(f04, (s32)a3) : 0;
    if (err != 0) {
        return err;
    }
    *a1 = func_0001C088(this, a2, (s32)a3);
    if (__builtin_expect(*a1 == -2, 0)) {
        return 0x80040A02;
    }
    *a4 = new Entry1C1A0[n];
    Entry1C1A0 *p = *a4;
    s32 bad = 0;
    s32 val = -1;
    for (s32 i = 0; i < n; i++, p++) {
        Item1C1A0 *item = (Item1C1A0 *)func_0001C3A4((MusicMainObj *)((s32)this), i, a2);
        if (*a1 < 0) {
            if (func_00017BA8(f04, (s32)item) != 0) {
                bad++;
            } else {
                *a1 = i;
            }
        }
        void *name = item->f10;
        if (name == 0) name = item->f14;
        p->f00 = name;
        p->f08 = func_0001680C(f04, a2, i);
        if (val == -1) {
            val = func_0001D1F4((s32)this, (s32)item);
        }
        p->f04 = val;
    }
    if (__builtin_expect(n == bad, 0)) {
        delete[] *a4;
        return 0x80040A04;
    }
    return 0;
}

s32 func_0001C370(Obj1C1A0 *obj) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = obj->f08;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_v1 = func_000164F0(obj->f04, (struct Node34 *)temp_v0);
    }
    return var_v1;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" s32 func_000165FC(s32, s32);

extern "C" s32 func_0001C3A4(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    if (__builtin_expect(arg2 != 0, 1)) {
        if (arg1 < func_000165FC(arg0->unk04, arg2)) {
            return func_000167C0(arg0->unk04, arg2, arg1);
        }
    }
    return 0;
}
#endif
