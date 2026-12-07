/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
// symbol: func_00030974

s32 MsvQueOwner_30680::Post_00030974(s32 a1) {
    CMsg msg;

    msg.type = 1;
    msg.arg0 = a1;
    que.Push(&msg);
    return 0;
}

// symbol: func_000309A8

s32 MsvQueOwner_30680::Post_000309A8(s32 a1) {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = a1;
    que.Push(&msg);
    return 0;
}

s32 func_000266AC(void *arg0) {
    func_00030CCC(M2C_FIELD(arg0, s32 *, PAF_BASE_SIZE));
    return 0;
}

s32 func_000266CC(void *arg0) {
    func_00030CE8(M2C_FIELD(arg0, s32 *, PAF_BASE_SIZE));
    return 0;
}

s32 func_000266EC(void *arg0) {
    func_00030B34(M2C_FIELD(arg0, s32 *, PAF_BASE_SIZE));
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030974", func_00030A3C);

s32 func_000267C8(s32 arg0) {
    func_00030D84(M2C_FIELD(arg0, s32 *, 0));
    func_000310FC(M2C_FIELD(arg0, s32 *, 4));
    sce_paf_private_free((void *) arg0);
    return 0;
}

extern "C" void func_0003111C_a(s32) __asm__("func_0003111C");

void func_00030B34(s32 arg0) {
    func_0003111C_a(*(s32 *) (arg0 + 4));
}

extern "C" s32 func_00034D10(s32);
struct O30B50 { u8 pad[4]; s32 f4; s32 f8; };

extern "C" s32 func_00030B50(O30B50 *o, s32 x) {
    s32 a = func_00034D10(x);
    s32 b = ((s32 (*)(s32, s32))func_00031128)(o->f4, a);
    s32 r = 4;
    if (b == 0) {
        r = 0;
        if (a == 0) o->f8 = 1;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_030974", func_00030BAC);

s32 func_00026950(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 8);
    return 0;
}

s32 func_00026960(void *arg0) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 8) = 3;
    temp_v0 = func_00030E34(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 8) = 1;
    return temp_v0 != 0;
}

s32 func_00030CCC(s32 arg0) {
    return func_00030F2C((*(void **)(arg0)));
}

s32 func_00030CE8(s32 arg0) {
    return func_00030F3C((*(void **)(arg0)));
}
#endif
