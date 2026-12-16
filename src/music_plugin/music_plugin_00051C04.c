/* cflags[100]: -O2 -fno-merge-constants */
/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00051C04(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 36) = arg1;
}

s32 func_00051C0C(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50(arg0 + 0x2C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}

struct AudioBufVObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3();
};
struct AudioBufCb {
    virtual void v0();
    virtual void v1();
    virtual void v2(s32);
};
struct AudioBufElem {
    s32 f00, f04, f08;
    float ts;
    u8 pad10[0x18];
};
struct AudioBufQueue {
    s32 f00, f04, f08, f0C;
    u8 *f10;
    volatile s32 f14, f18;
    AudioBufVObj *f1C;
    AudioBufVObj *f20;
    AudioBufCb *f24;
    s32 f28;
    volatile s32 lock2C;
};
extern "C" void func_00051C58(AudioBufQueue *self) {
    func_0002DC5C(&self->lock2C);
    *(volatile s32 *) &self->f28 = -1;
    self->f18 = 0;
    self->f14 = -1;
    func_0002DC98((s32) &self->lock2C);
}

u32 func_00051CA4(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x14) >> 0x1F;
}

u32 func_00051CB4(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x14) >> 0x1F;
}

s32 func_00051CC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

extern "C" s32 func_00051CCC(AudioBufQueue *self, void **out) {
    if (self->f0C == 0 || self->f10 == 0) {
        return 4;
    }
    if (self->f1C == 0 || self->f20 == 0) {
    fail:
        *out = 0;
        return -1;
    }
    func_0002DC5C(&self->lock2C);
    if (self->f18 < 0) {
        func_0002DC98((s32) &self->lock2C);
        *out = 0;
        self->f20->v3();
        return 0x42;
    }
    if (self->f18 < self->f08) {
        *out = self->f10 + self->f18 * 0x28;
        func_0002DC98((s32) &self->lock2C);
        return 0;
    }
    func_0002DC98((s32) &self->lock2C);
    goto fail;
}

extern "C" s32 func_00051DC4(AudioBufQueue *self, AudioBufElem *ptr) {
    if (ptr == 0) {
        return 0xF1;
    }
    if (self->f0C == 0 || self->f10 == 0) {
        return 4;
    }
    if (self->f1C == 0 || self->f20 == 0) {
        return -1;
    }
    if (self->f18 >= self->f08) {
        return -1;
    }
    u32 diff = (u32) ((u8 *) ptr - self->f10);
    if (diff % 0x28 != 0) {
        return 0xF1;
    }
    s32 idx = ptr - (AudioBufElem *) self->f10;
    if (idx >= self->f08) {
        return 0xF1;
    }
    func_0002DC5C(&self->lock2C);
    if (idx != self->f18) {
        func_0002DC98((s32) &self->lock2C);
        return 0x44;
    }
    if (self->f08 == idx + 1) {
        if (self->f14 == 0) {
            self->f18 = -1;
        } else {
            self->f18 = 0;
            if (self->f14 < 0) {
                self->f14 = idx;
            }
        }
    } else if (self->f14 == idx + 1) {
        self->f18 = -1;
    } else {
        self->f18 = self->f18 + 1;
        if (self->f14 < 0) {
            self->f14 = idx;
        }
    }
    func_0002DC98((s32) &self->lock2C);
    self->f20->v2();
    if (self->f24 != 0) {
        if (self->f28 < 0) {
            self->f24->v2((s32) ptr->ts);
        } else if ((float) (self->f28 / 1000) != ptr->ts / 1000.0f) {
            self->f24->v2((s32) ptr->ts);
        }
    }
    self->f28 = (s32) ptr->ts;
    return 0;
}

extern const u32 D_00060CE0[2] = { 0, 0 };

extern "C" s32 func_00051FE4(AudioBufQueue *self, void **out) {
    if (self->f0C == 0 || self->f10 == 0) {
        return 4;
    }
    if (self->f1C == 0 || self->f20 == 0) {
        return -1;
    }
    func_0002DC5C(&self->lock2C);
    if (self->f14 < 0) {
        func_0002DC98((s32) &self->lock2C);
        *out = 0;
        return 0x43;
    }
    if (self->f14 < self->f08) {
        *out = self->f10 + self->f14 * 0x28;
        func_0002DC98((s32) &self->lock2C);
        return 0;
    }
    func_0002DC98((s32) &self->lock2C);
    *out = 0;
    self->f1C->v3();
    return -1;
}

extern "C" s32 func_000520D8(AudioBufQueue *self, AudioBufElem *ptr) {
    if (self->f0C == 0 || self->f10 == 0) {
        return 4;
    }
    if (self->f1C == 0 || self->f20 == 0) {
        return -1;
    }
    if (self->f14 >= self->f08) {
        return -1;
    }
    u32 diff = (u32) ((u8 *) ptr - self->f10);
    if (diff % 0x28 != 0) {
        return 0xF1;
    }
    s32 idx = ptr - (AudioBufElem *) self->f10;
    if (idx >= self->f08) {
        return 0xF1;
    }
    func_0002DC5C(&self->lock2C);
    if (idx != self->f14) {
        func_0002DC98((s32) &self->lock2C);
        return 0x44;
    }
    if (self->f08 == idx + 1) {
        if (self->f18 == 0) {
            self->f14 = -1;
        } else {
            self->f14 = 0;
            if (self->f18 < 0) {
                self->f18 = idx;
            }
        }
    } else if (self->f18 == idx + 1) {
        self->f14 = -1;
    } else {
        self->f14 = self->f14 + 1;
        if (self->f18 < 0) {
            self->f18 = idx;
        }
    }
    func_0002DC98((s32) &self->lock2C);
    self->f1C->v2();
    return 0;
}

Class_00060D20::Class_00060D20() {
}

Class_00060D20::~Class_00060D20() {
}

Class_00060D58::Class_00060D58() {
}

Class_00060D58::~Class_00060D58() {
}

Class_00060D70::Class_00060D70() {
}

Class_00060D70::~Class_00060D70() {
}

Class_00060D88::Class_00060D88() {
}

Class_00060D88::~Class_00060D88() {
}

void func_000523F0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void func_00052408(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void func_00052420(void) {

}

void func_00052428(s32 arg0) {

}

struct Msg52430 {
    void *a;
    void *b;
    u16 c;
    u16 d;
};
struct Ring52430 {
    Msg52430 *buf;
    s32 cap;
    volatile s32 head;
    volatile s32 tail;
};
extern "C" s32 func_00052430(Ring52430 *self, Msg52430 msg) {
    if (self->tail < 0) {
        return 0x42;
    }
    self->buf[self->tail].a = msg.a;
    self->buf[self->tail].b = msg.b;
    self->buf[self->tail].c = msg.c;
    self->buf[self->tail].d = msg.d;
    if (self->head < 0) {
        self->head = self->tail;
    }
    if (self->cap == self->tail + 1) {
        if (self->head == 0) {
            self->tail = -1;
        } else {
            self->tail = 0;
        }
    } else if (self->head == self->tail + 1) {
        self->tail = -1;
    } else {
        self->tail = self->tail + 1;
    }
    return 0;
}

extern "C" s32 func_00052538(Ring52430 *self, Msg52430 *out) {
    if (self->head < 0) {
        return 0x43;
    }
    out->a = self->buf[self->head].a;
    out->b = self->buf[self->head].b;
    out->c = self->buf[self->head].c;
    out->d = self->buf[self->head].d;
    self->buf[self->head].a = (void *) 0x20000;
    self->buf[self->head].b = (void *) -1;
    self->buf[self->head].c = 0;
    self->buf[self->head].d = 0xFFFF;
    if (self->tail < 0) {
        self->tail = self->head;
    }
    if (self->cap == self->head + 1) {
        if (self->tail == 0) {
            self->head = -1;
        } else {
            self->head = 0;
        }
    } else if (self->tail == self->head + 1) {
        self->head = -1;
    } else {
        self->head = self->head + 1;
    }
    return 0;
}

extern "C" void _ZN14Class_0005E098C1EPKc(void *, const char *);
extern char D_00060DB0[];
extern char D_00060DD4[];
extern char D_00060DF8[];
extern char D_00060E20[];

struct Obj526A0 {
    void *vt0;
    void *vt4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 sema28[8];
    u8 evf30[8];
    u16 unk38;
    u16 pad3A;
    s32 unk3C;
    char *str40_buf;
    s32 str40_len;
    u8 pad48[0x14];
    char *str5C_buf;
    s32 str5C_len;
    s32 unk64;
    u16 unk68;
    u16 pad6A;
    u8 buf6C[0xC0];
    u8 obj12C[0x14];
    u8 evf140[8];
    u8 sema148[8];
    volatile u8 unk150;
    u8 pad151[3];
    s32 unk154;
};

static inline void init_526A0(Obj526A0 *self) {
    s32 unused[2];
    _ZN14Class_00061208C2Ev((s32 **)self);
    _ZN14Class_00061220C2Ev((s32 **)&self->vt4);
    self->vt0 = (u8 *)&D_00060EB8;
    self->vt4 = (u8 *)&D_00060EB8 + 0x18;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 1;
    _ZN14Class_0005E098C1EPKc(self->sema28, D_00060DB0);
    _ZN14Class_0005E088C1EPv(self->evf30, D_00060DD4);
    self->unk38 = 0;
    self->unk3C = 0x10000;
    self->str40_buf = &PRX_ZERO;
    self->str40_len = 0;
    self->str5C_buf = &PRX_ZERO;
    self->str5C_len = 0;
    self->unk68 = 0;
    func_00052408(self->obj12C, (s32)self->buf6C, 0x10);
    _ZN14Class_0005E088C1EPv(self->evf140, D_00060DF8);
    _ZN14Class_0005E098C1EPKc(self->sema148, D_00060E20);
    self->unk150 = 0;
    self->unk154 = -1;
}

extern "C" void func_000526A0(Obj526A0 *self) {
    init_526A0(self);
}

extern "C" void func_00052784(Obj526A0 *self) {
    init_526A0(self);
}

extern char D_00060E48[];
extern u16 D_00061CBE, D_00061CC4, D_00061CC8, D_00061CCA, D_00061CCC, D_00061CD0;
extern "C" void func_0002DCD4(const char *, void *, void *, s32, void *, s32, s32);

struct VObj52868 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(void *);
};

static inline void init_52868(Obj526A0 *self, s32 prio, s32 a2, s32 a3, s32 a4, VObj52868 *a5) __attribute__((always_inline));
static inline void init_52868(Obj526A0 *self, s32 prio, s32 a2, s32 a3, s32 a4, VObj52868 *a5) {
    s32 unused[2];
    _ZN14Class_00061208C2Ev((s32 **)self);
    _ZN14Class_00061220C2Ev((s32 **)&self->vt4);
    self->vt0 = (u8 *)&D_00060EB8;
    self->vt4 = (u8 *)&D_00060EB8 + 0x18;
    self->unk8 = a2;
    self->unkC = a3;
    self->unk10 = a4;
    self->unk14 = (s32) a5;
    self->unk18 = (s32) a5;
    self->unk1C = 0;
    self->unk20 = 1;
    _ZN14Class_0005E098C1EPKc(self->sema28, D_00060DB0);
    _ZN14Class_0005E088C1EPv(self->evf30, D_00060DD4);
    self->unk38 = 0;
    self->unk3C = 0x10000;
    self->str40_buf = &PRX_ZERO;
    self->str40_len = 0;
    self->str5C_buf = &PRX_ZERO;
    self->str5C_len = 0;
    self->unk68 = 0;
    func_00052408(self->obj12C, (s32)self->buf6C, 0x10);
    _ZN14Class_0005E088C1EPv(self->evf140, D_00060DF8);
    _ZN14Class_0005E098C1EPKc(self->sema148, D_00060E20);
    self->unk150 = 0;
    self->unk154 = -1;
    if (self->unk14 != 0) {
        ((VObj52868 *) self->unk14)->v6(&self->vt4);
    }
    if (self->unk10 == 0) {
        D_00061CC8 &= ~D_00061CBE;
        D_00061CCA &= ~D_00061CC4;
        D_00061CCC &= ~D_00061CD0;
    }
    Obj526A0 *arg = self;
    func_0002DCD4(D_00060E48, &self->unk24, (void *) func_00052FAC, 4, &arg, prio, 0x8000);
}

extern "C" void func_00052868(Obj526A0 *self, s32 prio, s32 a2, s32 a3, s32 a4, VObj52868 *a5) {
    init_52868(self, prio, a2, a3, a4, a5);
}

extern "C" void func_00052A40(Obj526A0 *self, s32 prio, s32 a2, s32 a3, s32 a4, VObj52868 *a5) {
    init_52868(self, prio, a2, a3, a4, a5);
}
#endif
