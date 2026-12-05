/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004B930(u8 *a, s32 b) {
    if (func_0004AD0C(b)) {
        sce_paf_private_memcpy(a, (void *)b, 10);
        a[10] = 1;
        return 1;
    }
    if (!func_0004AD44(b)) {
        return 0;
    }
    sce_paf_private_memcpy(a, (void *)b, 10);
    a[10] = 1;
    return 1;
}

s32 func_0004B9C0(void *arg0) {
    return func_0004AD6C(arg0);
}

s8 func_0004B9DC(void *arg0) {
    __asm__ volatile("");
    return ((s8 (*)(void *))func_0004AD84)(arg0);
}

void func_0004B9F8(s32 arg0) {
    func_0004AD8C(arg0);
}

void func_0004BA14(void *arg0) {
    func_0004B074(func_0004B9DC(arg0));
}

void func_0004BA38(void *arg0) {
    func_0004B080(func_0004B9DC(arg0));
}

void func_0004BA5C(void *arg0) {
    func_0004B08C(func_0004B9DC(arg0));
}

s32 func_0004BA80(void *arg0) {
    return func_0004B098(func_0004B9C0(arg0));
}

s32 func_0004BAA4(void *arg0) {
    return func_0004B0A4(func_0004B9C0(arg0));
}

s32 func_0004BAC8(void *arg0) {
    return func_0004B204(func_0004B9C0(arg0));
}

Class_000608F0::Class_000608F0() : unk4(0xFF), unk8(-1) {
    func_00041A6C((u8 *) this + 0xC);
    M2C_FIELD(this, s32 *, 0x14) = 0;
    M2C_FIELD(this, s32 *, 0x18) = 0;
    M2C_FIELD(this, s32 *, 0x1C) = 0;

}

Class_000608F0::Class_000608F0(s32 arg1, s32 arg2, s32 arg3) : unk4(0xFF), unk8(-1) {
    func_00041A6C((u8 *) this + 0xC);
    M2C_FIELD(this, s32 *, 0x14) = arg1;
    M2C_FIELD(this, s32 *, 0x18) = arg2;
    M2C_FIELD(this, s32 *, 0x1C) = arg3;

}

Class_000608F0::~Class_000608F0() {
    func_00041A80((s32) ((u8 *) (u8 *) this + 0xC));
}

s32 func_0004BD00(s32 arg0) {
    return arg0 + 4;
}

s32 func_0004BD08(s32 arg0) {
    return arg0 + 8;
}

s32 func_0004BD10(s32 arg0) {
    return arg0 + 0xC;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B930", func_0004BD18);

void func_0004BF34(s32 *arg0) {
    *arg0 = 0;
}

void func_0004BF3C(s32 *arg0) {
    *arg0 = 0;
}

void func_0004BF44(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void func_0004BF4C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void func_0004BF54(void) {

}

void func_0004BF5C(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_0004B930", func_0004BF64);

Class_00060900::Class_00060900() {
}

Class_00060900::~Class_00060900() {
}

void func_0004C1D0(s32 *arg0) {
    arg0[0] = (s32) &D_00060928;
    arg0[1] = 0xFF;
    arg0[9] = -1;
    arg0[10] = 0xFF;
    arg0[11] = 0;
    arg0[12] = 0;
    arg0[13] = 0;
}

void func_0004C200(s32 *arg0) {
    arg0[0] = (s32) &D_00060928;
    arg0[1] = 0xFF;
    arg0[9] = -1;
    arg0[10] = 0xFF;
    arg0[11] = 0;
    arg0[12] = 0;
    arg0[13] = 0;
}

void func_0004C230(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (s32) &D_00060928;
    arg0[1] = 0xFF;
    arg0[9] = -1;
    arg0[10] = 0xFF;
    arg0[11] = 0;
    arg0[12] = arg1;
    arg0[13] = arg2;
}

void func_0004C260(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (s32) &D_00060928;
    arg0[1] = 0xFF;
    arg0[9] = -1;
    arg0[10] = 0xFF;
    arg0[11] = 0;
    arg0[12] = arg1;
    arg0[13] = arg2;
}
#endif
