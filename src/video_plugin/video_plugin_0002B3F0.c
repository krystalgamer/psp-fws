/* cflags: -O2 -ffunction-sections */
/* cflags[100,103,150,152]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION < 201
Class_00043F98::~Class_00043F98() {
    if (this->buf) {
        delete[] this->buf;
    }
    ((Class_00044158 *) ((s32) ((u8 *) this + 0x1C)))->Class_00044158::~Class_00044158();
    this->vptr8 = (void *) &D_00043FA8;
    func_0002C9E4(this->evfId);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
inline void CEvent::Clear(s32 pattern) { func_0002CA3C(id, pattern); }

inline void CEvent::Wait(s32 pattern, s32 mode, u32 *out) { func_0002CA68(id, pattern, mode, out); }

s32 CMsgQue::Pop(CMsg *msg) {
    s32 got = 0;
    CEvent *ev = &this->ev;
    while (!got) {
        this->mtx.Lock();
        ev->Clear(-4);
        s32 h = this->head;
        if (h != this->tail) {
            s32 next = h + 1;
            this->head = next;
            *msg = this->buf[h];
            got = 1;
            if (next >= this->cap) this->head = 0;
        }
        this->mtx.Unlock();
        if (!got) {
            u32 dummy = 0;
            ev->Wait(3, 0x11, &dummy);
        }
    }
    return got;
}
#endif
