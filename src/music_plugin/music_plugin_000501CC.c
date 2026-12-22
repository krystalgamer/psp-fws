/* cflags[100]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_000501CC(void *arg0, s32 arg1) {
    ((MusicMainObj *)arg0)->unk3C = arg1;
}

void func_000501D4(void *arg0, s32 arg1) {
    ((MusicMainObj *)arg0)->unk40 = arg1;
}

s32 func_000501DC(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 4U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_0005022C(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 4U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_0005027C(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 2U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_000502CC(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 2U);
    func_0002DC98(temp_s1);
    return 0;
}

struct Cb5031C {
    virtual void v0();
    virtual void v4();
    virtual void v8(s32, void *, s32);
};

struct Src5031C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual s32 v28(void **);
    virtual s32 v2C(void *);
};

struct Sink5031C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual s32 v20(void **);
    virtual s32 v24(void *);
};

struct Self5031C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual s32 v1C();
    virtual s32 v20();
    virtual s32 v24(void *, void *);
    u8 pad4[4];
    u8 unk8[4];
    Cb5031C *cb;
    u8 cond[8];
    s32 lock;
    u8 pad1C[0x20];
    Src5031C *src;
    Sink5031C *sink;
};

extern "C" {
s32 func_0004FED0(void *);
s32 func_0002D9D0(void *, void *, s32, s32);
}

extern "C" s32 func_0005031C(s32 self_) {
    Self5031C *self = (Self5031C *) self_;
    s32 ret;
    if (self->src == 0 || self->sink == 0) {
        return 0xF1;
    }
    ret = self->v1C();
    if (ret != 0) {
        func_0002DC5C((volatile s32 *) &self->lock);
        if (self->cb != 0) {
            self->cb->v8(-1, self->unk8, ret);
        }
        if (func_0004FED0(self->unk8) != 0) {
            func_0002D9D0(self->cond, &self->lock, 1, 0);
        }
        func_0002DC98((s32) &self->lock);
        return ret;
    }
    void *outBuf;
    void *inBuf = 0;
    s32 paused = 0;
    outBuf = 0;
    for (;;) {
        func_0002DC5C((volatile s32 *) &self->lock);
        if (func_0004FED0(self->unk8) == 0) {
            func_0002DC98((s32) &self->lock);
            break;
        }
        if (self->sink->v20(&outBuf) == 0x42) {
            func_0002D9D0(self->cond, &self->lock, 5, 0);
            func_0002DC98((s32) &self->lock);
            continue;
        }
        if (self->src->v28(&inBuf) == 0x43) {
            paused = 1;
            if (self->cb != 0) {
                self->cb->v8(3, self->unk8, 0);
            }
            func_0002D9D0(self->cond, &self->lock, 3, 0);
            func_0002DC98((s32) &self->lock);
            continue;
        }
        if (paused != 0) {
            paused = 0;
            if (self->cb != 0) {
                self->cb->v8(4, self->unk8, 0);
            }
        }
        func_0002DC98((s32) &self->lock);
        ret = self->v24(inBuf, outBuf);
        if (ret != 0) {
            func_0002DC5C((volatile s32 *) &self->lock);
            if (self->cb != 0) {
                self->cb->v8(-1, self->unk8, ret);
            }
            if (func_0004FED0(self->unk8) == 0) {
                func_0002DC98((s32) &self->lock);
                break;
            }
            func_0002D9D0(self->cond, &self->lock, 1, 0);
            func_0002DC98((s32) &self->lock);
            continue;
        }
        ret = self->src->v2C(inBuf);
        if (ret != 0) {
            func_0002DC5C((volatile s32 *) &self->lock);
            if (self->cb != 0) {
                self->cb->v8(-1, self->unk8, ret);
            }
            if (func_0004FED0(self->unk8) == 0) {
                func_0002DC98((s32) &self->lock);
                break;
            }
            func_0002D9D0(self->cond, &self->lock, 3, 0);
            func_0002DC98((s32) &self->lock);
            continue;
        }
        ret = self->sink->v24(outBuf);
        if (ret != 0) {
            func_0002DC5C((volatile s32 *) &self->lock);
            if (self->cb != 0) {
                self->cb->v8(-1, self->unk8, ret);
            }
            if (func_0004FED0(self->unk8) == 0) {
                func_0002DC98((s32) &self->lock);
                break;
            }
            func_0002D9D0(self->cond, &self->lock, 5, 0);
            func_0002DC98((s32) &self->lock);
        }
    }
    ret = self->v20();
    if (ret != 0) {
        return ret;
    }
    return 0;
}
#endif
