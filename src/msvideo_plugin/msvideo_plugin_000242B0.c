/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_000242B0", func_000242B0);

struct Item2B610 { s32 a, b, c, d; };
struct Q2B610 { u8 p0[4]; s32 head; u8 p8[4]; s32 w0C; Item2B610 *buf; s32 tail; s32 cap; CMutex mtx; };
extern "C" s32 func_0002439C(s32 a0, s32 *a1) {
    Q2B610 *q = (Q2B610 *)a0;
    Item2B610 *in = (Item2B610 *)a1;
    q->mtx.Lock();
    s32 r = 0;
    s32 h = q->head;
    s32 nh = h - 1;
    if (nh != q->tail && (h != 0 || q->cap != 1)) {
        q->head = nh;
        r = 1;
        if (nh < 0) q->head = q->cap - 1;
        Item2B610 *e = (Item2B610 *)(q->head * 16 + (s32)q->buf);
        *e = *in;
        func_000252FC(q->w0C, 1);
    }
    q->mtx.Unlock();
    func_00026384(1);
    return r;
}

Class_000643D8::~Class_000643D8() {
    func_000252D4(M2C_FIELD(this, s32 *, 4));
}

void func_0001D0D4(s32 arg0) {

}

Class_00064400::Class_00064400(s32 arg1, s32 arg2) {
    func_000240E8((s32) (((char *)this + 0x14)), 0x10, arg1, arg2);

}
#endif
