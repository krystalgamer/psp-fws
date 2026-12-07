/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_0001B184(void *, void *);
extern "C" void *func_00031E7C(void *, u64);
struct Stat3DA10 {
    u8 pad0[8];
    u64 st_size;
    u8 pad10[0x50];
};
struct Item3DA10 {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};
struct Iter3DA10 {
    Item3DA10 **p;
    s32 pad[2];
    Iter3DA10(Item3DA10 **q) : p(q) {}
    Iter3DA10(const Iter3DA10 &o) : p(o.p) {}
    bool operator!=(const Iter3DA10 &o) const { return p != o.p; }
    Iter3DA10 operator++(int) { Iter3DA10 t(*this); p++; return t; }
    Item3DA10 *operator*() const { return *p; }
};
struct Vec3DA10 {
    Item3DA10 **data;
    s32 count;
    Iter3DA10 begin() { return Iter3DA10(data); }
    Iter3DA10 end() { return Iter3DA10(data + count); }
};
struct Guard3DA10 {
    u8 buf[0x10];
    Guard3DA10(void *p) { func_0001B184(this, p); }
    ~Guard3DA10() { func_0001AE14((s32)this); }
};
struct Obj3DA10 {
    u8 pad0[0x6C];
    Vec3DA10 vec;
};

extern "C" void *func_0003DA10(Obj3DA10 *a0, s32 a1) {
    void *res = 0;
    switch (a1) {
        case 1: {
            Guard3DA10 g(&a0->vec);
            u64 total = 0;
            for (Iter3DA10 it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item3DA10 *item = *it;
                const char *p = item->path10 != 0 ? item->path10 : item->path14;
                Stat3DA10 st;
                if (sceIoGetstat(p, &st) == 0) {
                    total += st.st_size;
                }
            }
            res = operator new(0x18);
            func_00031E7C(res, total);
        } break;
    }
    return res;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003DA10", func_0003DB2C);

INCLUDE_ASM("nonmatchings/music_plugin_0003DA10", func_0003DBC0);

void func_0003DD94(void *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = M2C_FIELD(arg0, void **, 0x10);
    if (var_a0 == NULL) {
        var_a0 = arg0 + 0x14;
    }
    func_00033DB0((s32) var_a0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003DA10", func_0003DDC0);
#endif
