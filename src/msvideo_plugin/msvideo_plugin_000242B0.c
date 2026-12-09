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
struct Msg_242B0 { void *w[4]; };
struct Ev_242B0 {
    u32 f0;
    s32 id;
    void Clear(s32 pat) { func_00025324(id, pat); }
    void Wait(s32 pat, s32 mode, u32 *out) { func_0002534C(id, pat, mode, out); }
};
struct Q_242B0 {
    u32 f0;
    s32 head;
    Ev_242B0 ev;
    Msg_242B0 *buf;
    s32 tail;
    s32 cap;
    u8 mtx[4];
};
extern "C" s32 func_000242B0(Q_242B0 *self, Msg_242B0 *out) {
    s32 got = 0;
    Ev_242B0 *ev = &self->ev;
    while (!got) {
        func_000250D4((s32)self->mtx);
        ev->Clear(-4);
        s32 h = self->head;
        if (h != self->tail) {
            s32 next = h + 1;
            self->head = next;
            *out = self->buf[h];
            got = 1;
            if (next >= self->cap) self->head = 0;
        }
        func_000250F0((s32)self->mtx);
        if (!got) {
            u32 dummy = 0;
            ev->Wait(3, 0x11, &dummy);
        }
    }
    return got;
}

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
