/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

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
extern "C" s32 func_0001C088(s32, s32, s32);
extern "C" Item1C1A0 *func_0001C3A4(MusicMainObj *, s32, s32);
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
    *a1 = func_0001C088((s32)this, a2, (s32)a3);
    if (__builtin_expect(*a1 == -2, 0)) {
        return 0x80040A02;
    }
    *a4 = new Entry1C1A0[n];
    Entry1C1A0 *p = *a4;
    s32 bad = 0;
    s32 val = -1;
    for (s32 i = 0; i < n; i++, p++) {
        Item1C1A0 *item = func_0001C3A4((MusicMainObj *)((s32)this), i, a2);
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

s32 func_0001C370(void *arg0) {
    Obj1C1A0 *self = (Obj1C1A0 *)arg0;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = self->f08;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_v1 = func_000164F0(self->f04, temp_v0);
    }
    return var_v1;
}
#endif
