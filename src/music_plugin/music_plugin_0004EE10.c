/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_0004EE10(void *arg0, s32 arg1) {
    ((MusicMainObj *)arg0)->unk08.s = arg1;
}

s32 func_0004EE18(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50(arg0 + (0x34 + LAYOUT_150_P12)) != 0) {
        if (((MusicMainObj *)arg0)->unk14 != 0) {
            if (((MusicMainObj *)arg0)->unk18.s != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}

extern "C" s32 func_0004EE64(void *arg0) {
    s32 t = func_000302B0(((MusicMainObj *)arg0)->unk28);
    if (t == 0) {
        goto ok;
    }
    if (t == 0x0A1FAFFD) {
        return 4;
    }
    if (t != 0x0A1FAFFF) {
        return -1;
    }
ok:
    D_00063134 = (s32) arg0;
    return 0;
}

s32 func_0004EEC0(void *arg0) {
    s32 t = func_00030354(((MusicMainObj *)arg0)->unk28);
    if (t != 0) {
        if (t != 0x0A1FAFFF) {
            return -1;
        }
    }
    D_00063134 = 0;
    return 0;
}

void func_0004EF00(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x2C + LAYOUT_152_P12)) = arg1;
}

s32 func_0004EF08(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x30 + LAYOUT_152_P12));
}

extern "C" void func_00030618(s32);

s32 func_0004EF10(s32 self_) {
    Class_000609C0_2 *self = (Class_000609C0_2 *)self_;
    func_0002DC5C((volatile s32 *)&self->unk34);
    self->f30 = -1;
    self->f20 = 0;
    self->f1C = -1;
    func_00030618(self->f28);
    func_0002DC98((s32)&self->unk34);
}

s32 func_0004EF64(s32 arg0) {
    return (s32) ((u32) ~M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_150_P4)) >> 0x1F);
}

s32 func_0004EF74(s32 arg0) {
    return (s32) ((u32) ~M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_150_P4)) >> 0x1F);
}

#if FW_VERSION == 100
struct Entry_4EF84 { u8 d[0x28]; };
struct S_4EF84 {
    u8 pad0[0x10];
    s32 w10;
    s32 w14;
    Entry_4EF84 *w18;
    s32 w1C;
    volatile s32 w20;
    s32 w24;
    u8 pad28[0xC];
    volatile s32 lock34;
};
s32 func_0004EF84(s32 self_i, s32 out_i) {
    S_4EF84 *self = (S_4EF84 *) self_i;
    Entry_4EF84 **out = (Entry_4EF84 **) out_i;
    if (self->w14 == 0 || self->w18 == 0) {
        return 4;
    }
    if (self->w24 == 0) {
        *out = 0;
        return -1;
    }
    func_0002DC5C(&self->lock34);
    if (self->w20 < 0) {
        func_0002DC98((s32) &self->lock34);
        *out = 0;
        return 0x42;
    }
    if (self->w20 >= self->w10) {
        func_0002DC98((s32) &self->lock34);
        *out = 0;
        return -1;
    }
    *out = &self->w18[self->w20];
    func_0002DC98((s32) &self->lock34);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004EE10", func_0004EF84);
#endif

#if FW_VERSION == 100
struct Listener4F050 {
    virtual void v0();
    virtual void v4();
    virtual void v8(s32);
};
struct Buf4F050 {
    s32 data;    /* 0x0 */
    s32 unk4;
    s32 samples; /* 0x8 */
    float time;  /* 0xC */
    s32 unk10;
    s32 rate;    /* 0x14 */
    u8 pad18[0x10];
};
struct Self4F050 {
    u8 pad0[0x10];
    s32 count;   /* 0x10 */
    s32 unk14;   /* 0x14 */
    Buf4F050 *bufs; /* 0x18 */
    volatile s32 head;    /* 0x1C */
    volatile s32 tail;    /* 0x20 */
    s32 active;  /* 0x24 */
    s32 ch;      /* 0x28 */
    Listener4F050 *listener; /* 0x2C */
    s32 lastTime; /* 0x30 */
    s32 lock;    /* 0x34 */
};
extern "C" {
s32 func_000304BC(s32, s32, s32, s32, s32);
void func_0004E784(void);
}
extern "C" s32 func_0004F050(s32 self_, s32 buf_) {
    Self4F050 *self = (Self4F050 *) self_;
    Buf4F050 *buf = (Buf4F050 *) buf_;
    if (buf == 0) {
        return 0xF1;
    }
    if (self->unk14 == 0 || self->bufs == 0) {
        return 4;
    }
    if (self->active == 0) {
        return -1;
    }
    if (self->tail >= self->count) {
        return -1;
    }
    u32 diff = (u8 *) buf - (u8 *) self->bufs;
    if (diff % sizeof(Buf4F050) != 0) {
        return 0xF1;
    }
    s32 idx = (s32) (buf - self->bufs);
    if (idx >= self->count) {
        return 0xF1;
    }
    func_0002DC5C((volatile s32 *) &self->lock);
    if (idx != self->tail) {
        func_0002DC98((s32) &self->lock);
        return 0x44;
    }
    if (self->count == idx + 1) {
        if (self->head == 0) {
            self->tail = -1;
        } else {
            self->tail = 0;
            if (self->head < 0) {
                self->head = idx;
            }
        }
    } else if (self->head == idx + 1) {
        self->tail = -1;
    } else {
        self->tail++;
        if (self->head < 0) {
            self->head = idx;
        }
    }
    func_0002DC98((s32) &self->lock);
    s32 rate = buf->rate;
    s32 samples = buf->samples;
    s32 data = buf->data;
    s32 r = func_000304BC(self->ch, rate, samples, data, (s32) func_0004E784);
    if (r != 0) {
        if (r != 0x0A1FAFFA) {
            return -1;
        }
    }
    if (self->listener != 0) {
        if (self->lastTime < 0) {
            self->listener->v8((s32) buf->time);
        } else if (self->lastTime / 1000 != (s32) buf->time / 1000) {
            self->listener->v8((s32) buf->time);
        }
    }
    self->lastTime = (s32) buf->time;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004EE10", func_0004F050);
#endif

#if FW_VERSION == 100
struct Cb_4F27C {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual s32 vC();
};
struct S_4F27C {
    u8 pad0[0x10];
    s32 w10;
    s32 w14;
    Entry_4EF84 *w18;
    volatile s32 w1C;
    s32 w20;
    Cb_4F27C *w24;
    u8 pad28[0xC];
    volatile s32 lock34;
};
s32 func_0004F27C(s32 self_i, s32 out_i) {
    S_4F27C *self = (S_4F27C *) self_i;
    Entry_4EF84 **out = (Entry_4EF84 **) out_i;
    if (self->w14 == 0 || self->w18 == 0) {
        return 4;
    }
    if (self->w24 == 0) {
        return -1;
    }
    func_0002DC5C(&self->lock34);
    if (self->w1C < 0) {
        func_0002DC98((s32) &self->lock34);
        *out = 0;
        return 0x43;
    }
    if (self->w1C >= self->w10) {
        func_0002DC98((s32) &self->lock34);
        *out = 0;
        self->w24->vC();
        return -1;
    }
    *out = &self->w18[self->w1C];
    func_0002DC98((s32) &self->lock34);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004EE10", func_0004F27C);
#endif

struct Item_4F36C {
    s32 id;
    u8 pad4[0x24];
};
struct S_4F36C {
    void **vt;
    u8 pad4[0xC];
    s32 count;
    u8 pad14[4];
    Item_4F36C *items;
    volatile s32 cur;
};

extern "C" s32 func_0004F36C(S_4F36C *self, s32 key) {
    if (self->cur < 0) {
        return 0;
    }
    if (self->items[self->cur].id != key) {
        for (s32 i = 0; i < self->count; i++) {
        }
        return 0x8300;
    }
    s32 r = ((s32 (*)(S_4F36C *, Item_4F36C *)) self->vt[0x38 / 4])(self, &self->items[self->cur]);
    if (r != 0) {
        return 0x8300;
    }
    return 0;
}

#if FW_VERSION == 100
struct Cb4F410 {
    virtual void v0(); virtual void v4();
    virtual void v8(s32, void *, s32);
};
struct Sem4F410 {
    virtual void v0(); virtual void v4();
    virtual void Signal();
};
struct Elem4F410 {
    u8 data[40];
};
struct Self4F410 {
    u8 pad0[8];
    Cb4F410 *cb;
    s32 padC;
    s32 count;
    void *unk14;
    Elem4F410 *elems;
    volatile s32 head;
    volatile s32 tail;
    Sem4F410 *sem;
    u8 pad28[0x34 - 0x28];
    volatile s32 lock;
};
extern "C" s32 func_0004F410(s32 self_, s32 elem_) {
    Self4F410 *self = (Self4F410 *) self_;
    Elem4F410 *elem = (Elem4F410 *) elem_;
    if (self->unk14 == 0 || self->elems == 0) {
        return 4;
    }
    if (self->sem == 0) {
        return -1;
    }
    if (self->head >= self->count) {
        return -1;
    }
    u32 diff = (u32) elem - (u32) self->elems;
    if (diff % 40 != 0) {
        return 0xF1;
    }
    s32 idx = elem - self->elems;
    if (idx >= self->count) {
        return 0xF1;
    }
    func_0002DC5C(&self->lock);
    if (idx != self->head) {
        func_0002DC98((s32) &self->lock);
        return 0x44;
    }
    if (self->count == idx + 1) {
        if (self->tail == 0) {
            self->head = -1;
        } else {
            self->head = 0;
            if (self->tail < 0) {
                self->tail = idx;
            }
        }
    } else if (self->tail == idx + 1) {
        self->head = -1;
    } else {
        self->head++;
        if (self->tail < 0) {
            self->tail = idx;
        }
    }
    if (self->head < 0 && self->cb != 0) {
        self->cb->v8(3, self, 0);
    }
    func_0002DC98((s32) &self->lock);
    self->sem->Signal();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004EE10", func_0004F410);
#endif

#endif
