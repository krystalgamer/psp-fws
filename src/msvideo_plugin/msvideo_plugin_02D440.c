/* cflags[100]: -O2 */
/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
struct Entry2D440 {
    s32 f0;
    s32 f4;
};

struct SubE4_2D440 {
    Entry2D440 *arr;
    u16 count;
};

struct Trk2D440 {
    u8 pad0[0x90];
    u32 f90;
    u8 pad94[0x1FC];
    s32 *f290;
};

struct Obj2D440 {
    s32 f0;
    s32 f4;
    u32 f8;
    s32 fC;
    u8 pad10[0x14];
    u32 f24;
    u8 pad28[0xBC];
    SubE4_2D440 *fE4;
};

extern "C" void *func_00041908(s32);

extern "C" s32 func_0002D440(Obj2D440 **arg0, u32 arg1, u32 arg2, u16 *arg3) {
    u32 total = 1;
    u32 i;
    Obj2D440 *o = *arg0;
    if (o->fC == 0) {
        return 0x2003;
    }
    if (arg2 < arg1 || arg2 > o->f24) {
        return 0x2004;
    }
    SubE4_2D440 *e4 = o->fE4;
    if (e4 == 0) {
        return 7;
    }
    for (i = 0; i < o->f8; i++) {
        Trk2D440 *t = (Trk2D440 *) func_00042278((s32) *arg0, i);
        if (t != 0) {
            if (t->f290 == 0) {
                return 7;
            }
            if (t->f90 == 0) {
                total++;
            } else {
                total += t->f90;
            }
        }
        o = *arg0;
    }
    total++;
    if (e4->arr != 0) {
        func_00041C08(e4->arr);
    }
    e4->arr = (Entry2D440 *) func_00041908(total * 8);
    if (e4->arr == 0) {
        return 1;
    }
    if (func_00042FEC(*arg0, e4->arr, total, arg1, arg2) != 0) {
        return 0x2003;
    }
    for (i = 0; i < total; i++) {
        if (e4->arr[i].f4 == 0) {
            *arg3 = i;
            e4->count = i;
            return 0;
        }
    }
    return 0x2003;
}

extern "C" s32 func_0003528C(void);
s32 func_0003A460_d(void) __asm__("func_0003A460");

s32 func_0003A460_d(void) {
    s32 t = func_0003528C();
    if (t != 0) return t; return 0;
}
#endif
