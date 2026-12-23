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

extern "C" s32 func_0001BD04(u8 *self) {
    *(u8 *) (self + 0x14) = 1;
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

void func_0000166C(void *arg0) {
    ((MusicPlayerObj *)arg0)->unk14 = 0;
    ((void (*)(void *)) func_0001E880)(arg0);
    ((MusicPlayerObj *)arg0)->unk08 = 0;
}

struct Item1BE08 {
    u8 pad0[0x10];
    void *f10;
    u8 f14;
};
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
    s32 Method_1BE08(s32 arg1, s32 *arg2, u8 arg3, s32 arg4, u8 arg5);
};
extern "C" {
s32 func_0001D144(void *);
s32 func_00016418(s32, struct Node35 *x);
void func_00017CF0(s32, s32);
void func_00017D0C(s32, s32);
s32 func_000165FC(s32, s32);
s32 func_0001C1A0(s32, s32, s32, s32, s32);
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
    s32 r = func_0001C1A0((s32) this, (s32) &idx, arg1, arg4, (s32) &arr);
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
