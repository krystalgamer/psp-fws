/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060BC0::~Class_00060BC0() {
}

void func_0005090C(void *arg0, s32 arg1) {
    ((MusicMainObj *)arg0)->unk38 = arg1;
}

s32 func_00050914(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0xC, 4U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_00050964(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0xC, 4U);
    func_0002DC98(temp_s1);
    return 0;
}

struct Cb509B4 {
    virtual void v0();
    virtual void v4();
    virtual void v8(s32, void *, s32);
};
struct Sink509B4 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual s32 v20(void **);
    virtual void v24(void *);
};
struct Self509B4 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual s32 v14();
    virtual s32 v18();
    virtual s32 v1C(void *);
    u8 unk4[4];
    Cb509B4 *cb; /* 0x8 */
    u8 cond[8];  /* 0xC */
    s32 lock;    /* 0x14 */
    u8 pad18[0x20];
    Sink509B4 *sink; /* 0x38 */
};
extern "C" {
s32 func_0004FED0(void *);
s32 func_0002D9D0(void *, void *, s32, s32);
}
extern "C" s32 func_000509B4(s32 self_) {
    Self509B4 *self = (Self509B4 *) self_;
    if (self->sink == 0) {
        return 0xF1;
    }
    s32 err = self->v14();
    if (err != 0) {
        func_0002DC5C((volatile s32 *) &self->lock);
        if (self->cb != 0) {
            self->cb->v8(-1, self->unk4, err);
        }
        if (func_0004FED0(self->unk4) != 0) {
            func_0002D9D0(self->cond, &self->lock, 1, 0);
        }
        func_0002DC98((s32) &self->lock);
        return err;
    }
    void *buf = 0;
    s32 paused = 0;
    for (;;) {
        func_0002DC5C((volatile s32 *) &self->lock);
        if (func_0004FED0(self->unk4) == 0) {
            func_0002DC98((s32) &self->lock);
            err = self->v18();
            if (err != 0) {
                if (self->cb != 0) {
                    self->cb->v8(-1, self->unk4, err);
                }
                return err;
            }
            return 0;
        }
        if (self->sink->v20(&buf) == 0x42) {
            func_0002D9D0(self->cond, &self->lock, 5, 0);
            func_0002DC98((s32) &self->lock);
            continue;
        }
        func_0002DC98((s32) &self->lock);
        err = self->v1C(buf);
        if (err == 0) {
            if (paused != 0) {
                if (self->cb != 0) {
                    self->cb->v8(4, self->unk4, 0);
                }
                paused = 0;
            }
            self->sink->v24(buf);
        } else {
            func_0002DC5C((volatile s32 *) &self->lock);
            if (err == 5) {
                if (paused == 0) {
                    paused = 1;
                    if (self->cb != 0) {
                        self->cb->v8(3, self->unk4, 0);
                    }
                }
            } else {
                if (self->cb != 0) {
                    self->cb->v8(-1, self->unk4, err);
                }
            }
            func_0002D9D0(self->cond, &self->lock, 1, 0);
            func_0002DC98((s32) &self->lock);
        }
    }
}
#endif
