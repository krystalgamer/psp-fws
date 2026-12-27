/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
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

#if FW_VERSION < 201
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

#if FW_VERSION < 150
s32 func_0001BAB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_strncpy(arg1, arg3, arg2 - 1);
    ((s8 *)(arg2 + arg0))[3] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001BAB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sce_paf_private_strncpy(arg1, arg3, arg2 - 1);
    ((s8 *)arg1)[arg2 - 1] = 0;
    return 0;
}
#endif

#if FW_VERSION < 150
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
    func_0001D6A8((MusicPlayerObj *)arg0, 0);
    func_0001C918((MusicPlayerObj *)arg0, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BB04);
#endif

#if FW_VERSION < 150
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
    func_0001D6A8((MusicPlayerObj *)arg0, 0);
    func_0001C918((MusicPlayerObj *)arg0, 1);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BB90);

void func_0001BC1C(s32 **arg0) {
    *arg0 = &D_00061248;
    func_0001BCE8();
}

void func_0001BC54(s32 **arg0) {
    *arg0 = &D_00061248;
    func_0001BCE8();
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BC8C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BB90);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BC1C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BC54);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BC8C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D3A8);

void func_0001D3D0(s32 **arg0) {
    *arg0 = &D_0005D078;
    func_0001BCE8();
}

void func_0001BC1C(s32 **arg0) {
    *arg0 = &D_0005D078;
    func_0001BCE8();
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION == 100
Class_0005D078::~Class_0005D078() {
    func_0001BCE8();
    func_0001D1B0((MusicMainObj *)((s32) this));
}
#endif

#if FW_VERSION < 201
void func_0001BCCC(s32 arg0) {
    func_0001E6FC();
}

s32 func_0001BCE8(void) {
    return func_0001E7E0();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BD04);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C398);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C408);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BD04);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C4A8);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C518);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BD04);
#endif

#if FW_VERSION < 201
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
struct Obj1BE08 : MusicPlayerObj {
    s32 Method_1BD04();
    s32 Method_1BE08(s32 arg1, s32 *arg2, u8 arg3, s32 arg4, u8 arg5);
};
#endif

#if FW_VERSION == 100
s32 Obj1BE08::Method_1BD04() {
    unk14 = 1;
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
#endif

#if FW_VERSION < 150
void func_0000166C(MusicPlayerObj *arg0) {
    arg0->unk14 = 0;
    ((void (*)(void *)) func_0001E880)(arg0);
    arg0->unk08 = 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BE08);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
s32 Obj1BE08::Method_1BE08(s32 arg1, s32 *arg2, u8 arg3, s32 arg4, u8 arg5) {
    if (__builtin_expect(this->unk14 == 0, 0)) {
        return 0x80040A00;
    }
    if (arg3 == 0) {
        arg1 = func_0001D144(this);
    }
    arg1 = func_00016418(this->unk04, (struct Node35 *)arg1);
    s32 idx = 0;
    func_00017CF0(this->unk04, arg1);
    Entry1BE08 *arr = 0;
    s32 r = func_0001C1A0(this, &idx, arg1, arg4, &arr);
    if (r != 0) {
        func_00017D0C(this->unk04, arg1);
        return r;
    }
    s32 extra = 0;
    func_00017D0C(this->unk04, this->unk08);
    this->unk08 = arg1;
    s32 count = func_000165FC(this->unk04, arg1);
    if (arg5 != 0) {
        D_00061FDA = 1;
        func_0001EBC8();
    } else {
        D_00061FDA = 0;
    }
    s32 sel = arr[idx].f08;
    func_0001EA14((s32) arr, count, 0);
    func_0001C66C(this);
    func_0001D1B0((MusicMainObj *)((s32) this));
    this->unk0C = (s32)arr;
    Item1BE08 *it = (Item1BE08 *) func_00016774(this->unk04, this->unk08, sel);
    if (it != 0) {
        void *nm = it->f10 ? it->f10 : &it->f14;
        if (sce_paf_private_memcmp((s32) &this->unk15, (s32) nm, 0x401) == 0) {
            extra = this->unk418;
        } else {
            extra = 0;
        }
        func_0001D6A8(this, 0);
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

#if FW_VERSION < 201
extern "C" s32 func_000165FC(s32, s32);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001BFE4);
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C1A0);
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 152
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
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001C370(struct Obj1C1A0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((MusicVer201 *)arg0)->unk08;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_v1 = func_000164F0(((MusicMainObj *)arg0)->unk04, (struct Node34 *)temp_v0);
    }
    return var_v1;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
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

#if FW_VERSION == 152
s32 func_0001C410(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EB4C(0, 0);
    }
    return var_v1;
}

s32 func_0001CBC0(MusicVer201 *arg0) {
    s32 var_a2;

    var_a2 = 0x80040A01;
    if (arg0->unk08 != 0) {
        var_a2 = 0;
        if (D_0006637C != 3) {
            var_a2 = func_0001EB4C(0, 0);
        }
    }
    return var_a2;
}

s32 func_0001C44C(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EBC8();
    }
    return var_v1;
}

s32 func_0001C480(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EC08();
    }
    return var_v1;
}

s32 func_0001C4B4(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EC48();
    }
    return var_v1;
}

s32 func_0001C4E8(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EC88(0, 0);
    }
    return var_v1;
}

s32 func_0001C524(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED60(0xA);
    }
    return var_v1;
}

s32 func_0001C55C(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED60(-0xA);
    }
    return var_v1;
}

s32 func_0001C594(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED04(0);
    }
    return var_v1;
}

s32 func_0001C5CC(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED04(1);
    }
    return var_v1;
}

s32 func_0001C604(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EDBC();
    }
    return var_v1;
}

s32 func_0001C638(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EDFC();
    }
    return var_v1;
}

void func_0001C66C(MusicPlayerObj *arg0) {
    func_0001C7C4((struct Obj_1C7C4 *)arg0, func_0001C7B4(arg0));
    func_0001EE3C();
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CE68);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CF38);

s32 func_0001C7B4(MusicPlayerObj *arg0) {
    return arg0->unk10 & ~8;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C7C4);

s32 func_0001C8A8(MusicPlayerObj *arg0) {
    return (arg0->unk10 >> 1) & 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D114);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C8B8);

s32 func_0001C918(MusicPlayerObj *obj, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = obj->unk10 & ~8;
    obj->unk10 = temp_v0;
    var_v1 = temp_v0;
    if (arg1 & 0xFF) {
        var_v1 = temp_v0 | 8;
    }
    obj->unk10 = var_v1;
    func_0001C7C4((struct Obj_1C7C4 *)obj, func_0001C7B4(obj));
    return 0;
}

s32 func_0001C970(MusicPlayerObj *arg0) {
    return (arg0->unk10 >> 3) & 1;
}

s32 func_0001C980(s32 arg0, s32 arg1) {
    D_00061FD4 = arg1;
    return 0;
}

s32 func_0001C990(s32 arg0, s32 arg1) {
    D_00061FC4 = arg1;
    return 0;
}

s32 func_0001C9A0(s32 arg0, s32 arg1) {
    D_00061FC8 = arg1;
    return 0;
}

s32 func_0001C9B0(s32 arg0, s32 arg1) {
    D_00061FCC = arg1;
    return 0;
}

s32 func_0001C9C0(s32 arg0, s32 arg1) {
    D_00061FD0 = arg1;
    return 0;
}

void func_0001C9D0(void) {
    func_0001E9D4();
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C9EC);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D510);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D5F0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D718);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CE3C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CEF0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CFA0);

void func_0001D038(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    func_00016728(arg0->unk04, func_0001689C(arg0->unk04, arg1), arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D07C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D0D4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D144);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D1F4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D31C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001DD30);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D56C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001DFD0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E0B8);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E360);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001DBF0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EA10);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EA5C);

void func_0001EAB4(s32 arg0) {
    func_0002CF18(arg0 + 0x128, 0, 0, 0, 0, 0, 0);
    func_0001EB4C_v152(arg0, 0);
}

void func_0001EB00(s32 arg0) {
    func_0002CF18(arg0 + 0x128, 0, 0, 0, 0, 0, 0);
    func_0001EB4C_v152(arg0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EB4C_v152);

s32 func_0001EC24(MusicMainObj *arg0) {
    return arg0->unk04;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EC2C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001ED84);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EE3C_v152);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EEA0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EF80);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EFE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F044);

s32 func_0001F1AC(MusicMainObj *arg0, s32 arg1) {
    arg0->unk04 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F1B8);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F2C0);

void func_0001F340(void) {
    func_0001F2C0(1, 0xFFFF);
}

void func_0001F360(void) {
    func_0001F2C0(0, 0xFFFF);
}

s32 func_0001DFEC(s32 arg0) {
    return ((1 << arg0) - 1) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E000);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E064);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E0C8);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F4C0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E1A8);

Class_0005D138::~Class_0005D138() {
}

M2C_UNK *func_0001E318(void) {
    return (M2C_UNK *)&D_00062058;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E42C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F590);

void func_0001F5C4(void) {
    vshIoDevctl(&D_00061254, 0x01E080D4, 0, 0, 0, 0);
}

void func_0001F5FC_v152(void) {
    vshIoDevctl(&D_00061254, 0x01E000D5, 0, 0, 0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F634);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F69C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F6A8);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F71C_v152);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F77C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F7E4);

void func_0001F820(MusicThreadCtrl *arg0) {
    arg0->unk05 = 0;
    func_0001F85C((s32) arg0);
}

void func_0001F840(void) {

}

void func_0001F848(void) {

}

u8 func_0001E47C(void *arg0) {
    return *(volatile u8 *) ((u8 *) arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F85C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F870);

s32 func_0001F910(MusicMainObj *arg0) {
    return arg0->unk08;
}

s32 func_0001F918(MusicMainObj *arg0) {
    return arg0->unk0C;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F920);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F960);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E554);

void func_0001E5D0(void) {
    func_0001E554(1, 0xFFFF);
}

void func_0001E5F0(void) {
    func_0001E554(0, 0xFFFF);
}

s32 func_0001E610(void) {
    func_0001F144();
    return 0;
}

void func_0001E62C(u8 *buf, s32 val, s32 *off, s32 n) {
    for (n--; n >= 0; n--) {
        buf[*off] = val >> (n * 8);
        (*off)++;
    }
}

s32 func_0001E668(void) {
    return (D_00062094 != 0) ? 0 : 0x5002;
}

void func_0001E680(void) {
    if (sceKernelDeleteEventFlag(D_00062090) == 0) {
        D_00062090 = -1;
    }
    if (sceKernelTerminateDeleteThread(D_0006208C) == 0) {
        D_0006208C = -1;
    }
    if (sceKernelDeleteMbx(D_00062088) == 0) {
        D_00062088 = -1;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001BA00", D_00061248);

INCLUDE_RODATA("nonmatchings/music_plugin_0001BA00", D_00061254);

INCLUDE_RODATA("nonmatchings/music_plugin_0001BA00", D_0005D138);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E6FC);
#endif

#if FW_VERSION == 150
s32 func_0001C410(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EB4C(0, 0);
    }
    return var_v1;
}

s32 func_0001CCDC(MusicVer201 *arg0) {
    s32 var_a2;

    var_a2 = 0x80040A01;
    if (arg0->unk08 != 0) {
        var_a2 = 0;
        if (D_000669FC != 3) {
            var_a2 = func_0001EB4C(0, 0);
        }
    }
    return var_a2;
}

s32 func_0001C44C(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EBC8();
    }
    return var_v1;
}

s32 func_0001C480(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EC08();
    }
    return var_v1;
}

s32 func_0001C4B4(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EC48();
    }
    return var_v1;
}

s32 func_0001C4E8(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EC88(0, 0);
    }
    return var_v1;
}

s32 func_0001C524(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED60(0xA);
    }
    return var_v1;
}

s32 func_0001C55C(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED60(-0xA);
    }
    return var_v1;
}

s32 func_0001C594(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED04(0);
    }
    return var_v1;
}

s32 func_0001C5CC(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED04(1);
    }
    return var_v1;
}

s32 func_0001C604(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EDBC();
    }
    return var_v1;
}

s32 func_0001C638(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EDFC();
    }
    return var_v1;
}

void func_0001C66C(MusicPlayerObj *arg0) {
    func_0001C7C4((struct Obj_1C7C4 *)arg0, func_0001C7B4(arg0));
    func_0001EE3C();
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CF84);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D054);

s32 func_0001C7B4(MusicPlayerObj *arg0) {
    return arg0->unk10 & ~8;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C7C4);

s32 func_0001C8A8(MusicPlayerObj *arg0) {
    return (arg0->unk10 >> 1) & 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D230);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C8B8);

s32 func_0001C918(MusicPlayerObj *obj, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = obj->unk10 & ~8;
    obj->unk10 = temp_v0;
    var_v1 = temp_v0;
    if (arg1 & 0xFF) {
        var_v1 = temp_v0 | 8;
    }
    obj->unk10 = var_v1;
    func_0001C7C4((struct Obj_1C7C4 *)obj, func_0001C7B4(obj));
    return 0;
}

s32 func_0001C970(MusicPlayerObj *arg0) {
    return (arg0->unk10 >> 3) & 1;
}

s32 func_0001C980(s32 arg0, s32 arg1) {
    D_00061FD4 = arg1;
    return 0;
}

s32 func_0001C990(s32 arg0, s32 arg1) {
    D_00061FC4 = arg1;
    return 0;
}

s32 func_0001C9A0(s32 arg0, s32 arg1) {
    D_00061FC8 = arg1;
    return 0;
}

s32 func_0001C9B0(s32 arg0, s32 arg1) {
    D_00061FCC = arg1;
    return 0;
}

s32 func_0001C9C0(s32 arg0, s32 arg1) {
    D_00061FD0 = arg1;
    return 0;
}

void func_0001C9D0(void) {
    func_0001E9D4();
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C9EC);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CBE0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D718);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D84C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CE3C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CEF0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CFA0);

void func_0001D038(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    func_00016728(arg0->unk04, func_0001689C(arg0->unk04, arg1), arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D07C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D0D4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D144);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D1F4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D31C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001DE68);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D56C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E108);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E1F0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E498);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001DBF0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EB48);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EB94);

void func_0001EBEC(s32 arg0) {
    func_0002D1C0(arg0 + 0x128, 0, 0, 0, 0, 0, 0);
    func_0001EC84(arg0, 0);
}

void func_0001EC38(s32 arg0) {
    func_0002D1C0(arg0 + 0x128, 0, 0, 0, 0, 0, 0);
    func_0001EC84(arg0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EC84);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001ED5C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001ED64);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EEBC);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EF74);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EFD8);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F0B8);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F11C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F17C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F2E8_v150);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F2F4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F400);

void func_0001F480(void) {
    func_0001F400(1, 0xFFFF);
}

void func_0001F4A0(void) {
    func_0001F400(0, 0xFFFF);
}

s32 func_0001DFEC(s32 arg0) {
    return ((1 << arg0) - 1) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E000);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E064);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E0C8);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F600);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E1A8);

Class_0005D138::~Class_0005D138() {
}

s32 *func_0001E318(void) {
    return (s32 *)&D_00062058;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E42C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F6D0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F704);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F73C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F774);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F7DC);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F7E8_v150);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F85C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F8BC);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F924);

void func_0001F960(MusicThreadCtrl *arg0) {
    arg0->unk05 = 0;
    func_0001F99C((s32) arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F980);

void func_0001F988(void) {

}

u8 func_0001E47C(void *arg0) {
    return *(volatile u8 *) ((u8 *) arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F99C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F9B0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FA50);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FA58);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FA60);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FAA0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E554);

void func_0001E5D0(void) {
    func_0001E554(1, 0xFFFF);
}

void func_0001E5F0(void) {
    func_0001E554(0, 0xFFFF);
}

s32 func_0001E610(void) {
    func_0001F144();
    return 0;
}

void func_0001E62C(u8 *buf, s32 val, s32 *off, s32 n) {
    for (n--; n >= 0; n--) {
        buf[*off] = val >> (n * 8);
        (*off)++;
    }
}

s32 func_0001E668(void) {
    return -(D_00062094 == 0) & 0x5002;
}

void func_0001E680(void) {
    if (sceKernelDeleteEventFlag(D_00062090) == 0) {
        D_00062090 = -1;
    }
    if (sceKernelTerminateDeleteThread(D_0006208C) == 0) {
        D_0006208C = -1;
    }
    if (sceKernelDeleteMbx(D_00062088) == 0) {
        D_00062088 = -1;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001BA00", D_000618B0);

INCLUDE_RODATA("nonmatchings/music_plugin_0001BA00", D_000618BC);

INCLUDE_RODATA("nonmatchings/music_plugin_0001BA00", D_0005D138);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E6FC);
#endif

#if FW_VERSION == 103
s32 func_0001C410(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EB4C(0, 0);
    }
    return var_v1;
}

s32 func_0001DC88(MusicVer201 *arg0) {
    s32 var_a2;

    var_a2 = 0x80040A01;
    if (arg0->unk08 != 0) {
        var_a2 = 0;
        if (D_00064CFC != 3) {
            var_a2 = func_0001EB4C(0, 0);
        }
    }
    return var_a2;
}

s32 func_0001C44C(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EBC8();
    }
    return var_v1;
}

s32 func_0001C480(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EC08();
    }
    return var_v1;
}

s32 func_0001C4B4(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EC48();
    }
    return var_v1;
}

s32 func_0001C4E8(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EC88(0, 0);
    }
    return var_v1;
}

s32 func_0001C524(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED60(0xA);
    }
    return var_v1;
}

s32 func_0001C55C(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED60(-0xA);
    }
    return var_v1;
}

s32 func_0001C594(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED04(0);
    }
    return var_v1;
}

s32 func_0001C5CC(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001ED04(1);
    }
    return var_v1;
}

s32 func_0001C604(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EDBC();
    }
    return var_v1;
}

s32 func_0001C638(MusicPlayerObj *arg0) {
    s32 var_v1;

    var_v1 = 0x80040A01;
    if (__builtin_expect(arg0->unk08 != 0, 1)) {
        var_v1 = func_0001EDFC();
    }
    return var_v1;
}

void func_0001C66C(MusicPlayerObj *arg0) {
    func_0001C7C4((struct Obj_1C7C4 *)arg0, func_0001C7B4(arg0));
    func_0001EE3C();
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001DF30);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001DFE8);

s32 func_0001C7B4(MusicPlayerObj *arg0) {
    return arg0->unk10 & ~8;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C7C4);

s32 func_0001C8A8(MusicPlayerObj *arg0) {
    return (arg0->unk10 >> 1) & 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E1A4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C8B8);

s32 func_0001C918(MusicPlayerObj *obj, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = obj->unk10 & ~8;
    obj->unk10 = temp_v0;
    var_v1 = temp_v0;
    if (arg1 & 0xFF) {
        var_v1 = temp_v0 | 8;
    }
    obj->unk10 = var_v1;
    func_0001C7C4((struct Obj_1C7C4 *)obj, func_0001C7B4(obj));
    return 0;
}

s32 func_0001C970(MusicPlayerObj *arg0) {
    return (arg0->unk10 >> 3) & 1;
}

s32 func_0001C980(s32 arg0, s32 arg1) {
    D_00061FD4 = arg1;
    return 0;
}

s32 func_0001C990(s32 arg0, s32 arg1) {
    D_00061FC4 = arg1;
    return 0;
}

s32 func_0001C9A0(s32 arg0, s32 arg1) {
    D_00061FC8 = arg1;
    return 0;
}

s32 func_0001C9B0(s32 arg0, s32 arg1) {
    D_00061FCC = arg1;
    return 0;
}

s32 func_0001C9C0(s32 arg0, s32 arg1) {
    D_00061FD0 = arg1;
    return 0;
}

void func_0001C9D0(void) {
    func_0001E9D4();
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001C9EC);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CBE0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CCB0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CD80);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CE3C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CEF0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001CFA0);

void func_0001D038(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    func_00016728(arg0->unk04, func_0001689C(arg0->unk04, arg1), arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D07C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D0D4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D144);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D1F4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D31C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D378);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D56C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001EF94);

s32 func_0001D6A8(MusicPlayerObj *arg0, s32 arg1) {
    if (((arg0->unk41C == arg1) | (arg1 == 0)) != 0) {
        arg0->unk15 = 0;
        arg0->unk418 = 0;
        arg0->unk41C = 0;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001F0A0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001D94C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001DBF0);

INCLUDE_RODATA("nonmatchings/music_plugin_0001BA00", D_0005D078);

INCLUDE_RODATA("nonmatchings/music_plugin_0001BA00", D_0005FD84);

s32 func_0001DF68(s32 arg0) {
    s32 sp[4];
    sp[0] = sceKernelSuspendDispatchThread();
    D_00061FEC = arg0;
    sceKernelResumeDispatchThread(sp[0]);
    return 0;
}

s32 func_0001DFA4(s32 arg0) {
    s32 sp[4];
    sp[0] = sceKernelSuspendDispatchThread();
    D_00061FF0 = arg0;
    D_00061FD9 = 1;
    sceKernelResumeDispatchThread(sp[0]);
    return 0;
}

s32 func_0001DFEC(s32 arg0) {
    return ((1 << arg0) - 1) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E000);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E064);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E0C8);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FB84);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E1A8);

Class_0005D138::~Class_0005D138() {
}

s32 *func_0001E318(void) {
    return (s32 *)&D_00062058;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E42C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FC54);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FC88);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FCC0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FCF8);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FD60_v103);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FD6C);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FDE0);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FE40);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FEA8);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FEE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FF04);

void func_0001FF0C(void) {

}

u8 func_0001E47C(void *arg0) {
    return *(volatile u8 *) ((u8 *) arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FF20);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FF34);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FFD4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FFDC);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001FFE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_00020024);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E554);

void func_0001E5D0(void) {
    func_0001E554(1, 0xFFFF);
}

void func_0001E5F0(void) {
    func_0001E554(0, 0xFFFF);
}

s32 func_0001E610(void) {
    return func_0001F144();
}

void func_0001E62C(u8 *buf, s32 val, s32 *off, s32 n) {
    for (n--; n >= 0; n--) {
        buf[*off] = val >> (n * 8);
        (*off)++;
    }
}

s32 func_0001E668(void) {
    return -(D_00062094 == 0) & 0x5002;
}

void func_0001E680(void) {
    if (sceKernelDeleteEventFlag(D_00062090) == 0) {
        D_00062090 = -1;
    }
    if (sceKernelTerminateDeleteThread(D_0006208C) == 0) {
        D_0006208C = -1;
    }
    if (sceKernelDeleteMbx(D_00062088) == 0) {
        D_00062088 = -1;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001BA00", D_0005D138);

INCLUDE_ASM("nonmatchings/music_plugin_0001BA00", func_0001E6FC);
#endif
