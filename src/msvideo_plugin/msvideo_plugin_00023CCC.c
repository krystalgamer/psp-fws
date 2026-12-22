/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
void func_00023CCC(s32 arg0) {
    D_0004E520 = arg0;
}

void func_00023CD8(s32 arg0) {

}

struct MsvInfo {
    u8 p0;
    u8 b1;
    u8 b2;
    u8 b3;
    s32 w[8];
    s32 m24;
    s32 m28;
    s32 w2c[3];
};

struct MsvItem {
    u8 p0;
    bool b1;
    u8 b2;
    bool b3;
    u8 pad4[0x8];
    s32 mC;
    s32 m10;
    u8 pad14[0x10];
    s32 m24;
    s32 m28;
    union {
        u32 flags;
        u8 done;
    };
    u8 pad30[4];
    MsvItem *next;
    bool NotDone() const { return !(done & 1); }
};

struct MsvQueue {
    s32 *data;
    u8 pad4[4];
    volatile unsigned long count;
    volatile u32 cap;
    s32 m10;
    u8 pad14[4];
    CMutex mtx;
    void Remove(s32 val) {
        for (u32 i = 0; i < count; i++) {
            if (data[i] == val) {
                s32 v = data[i];
                u32 n = count;
                count--;
                u32 c = count;
                data[i] = data[n - 1];
                data[c] = v;
                break;
            }
        }
    }
    bool Full() const { return count >= cap; }
};

class MsvSink {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual s32 Put(MsvItem *it);
};

class MsvPlayer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 Accept(MsvItem *it);
    virtual s32 Next();
    virtual s32 Start(s32 *out);
    u8 pad4[0x3C];
    MsvSink *sink;
    u8 m44[0xC];
    s32 m50;
    s32 m54;
    s32 m58;
    s32 m5C;
    u32 m60;
    u8 b64;
    u8 pad64b[3];
    s32 m68;
    s32 m6C;
    s32 m70;
    s32 m74;
    u32 m78;
    bool b7C;
    bool b7D;
    u8 pad7E[2];
    MsvInfo cur;
    MsvInfo info;
    s32 mF0;
    s32 mF4;
    MsvItem *mF8;
    s32 mFC;
    MsvItem *head;
    MsvItem **tail;
    u8 pad108[0x38];
    MsvQueue q;
};

extern "C" s32 func_0002487C(MsvPlayer *, s32);

extern "C" void func_00023CE0(MsvPlayer *self, u32 cmd, s32 a2, s32 a3, MsvItem *item) {
    switch (cmd) {
    case 4: {
        ((CMutex *)self->m44)->Lock();
        if ((a2 | a3) != 0) {
            if (a2 != 0) {
                self->mF0 = a2 * 2;
            } else {
                self->mF0 = 0;
            }
            if (a3 != 0) {
                self->mF4 = a3 * 2;
            } else {
                self->mF4 = 0;
            }
            self->mF8 = item;
            self->mFC = item->m10;
        }
        if (self->b7D != 0 && !item->b1) {
            ((CMutex *)self->m44)->Unlock();
            return;
        }
        if (item->b1) {
            if (self->m50 == 0) {
                self->m50 = 1;
                MsvQueue *q0 = &self->q;
                q0->count = 0;
            }
        } else if (self->m50 == 0) {
            ((CMutex *)self->m44)->Unlock();
            return;
        }
        MsvQueue *q = &self->q;
        if (!q->Full() && self->head == 0 && item->b1 && self->m70 == 0) {
            self->info.m28 = item->m28;
            self->Start(&self->m6C);
            u32 f = item->flags;
            self->m70 = self->m6C;
            item->flags = f | 1;
        } else {
            item->flags &= ~1;
        }
        if (q->Full()) {
            *self->tail = item;
            self->tail = &item->next;
            item->next = 0;
        } else if (self->m70 > 0) {
            *self->tail = item;
            self->tail = &item->next;
            item->next = 0;
            do {
                if (q->Full()) {
                    break;
                }
                s32 n = self->Next();
                if (n == 0) {
                    break;
                }
                func_0002487C(self, n);
                if (self->m50 == 0) {
                    self->Start(0);
                }
            } while (self->m70 > 0);
        } else {
            if (self->mF8 == item && self->mFC == item->m10) {
                self->m60 = self->mF0;
                self->m68 = self->mF4;
                self->mF8 = 0;
            }
            if (!self->Accept(item)) {
                self->sink->Put(item);
            }
        }
        ((CMutex *)self->m44)->Unlock();
        break;
    }
    case 5: {
        ((CMutex *)self->m44)->Lock();
        MsvQueue *q = &self->q;
        self->q.mtx.Lock();
        q->Remove(a2);
        q->mtx.Unlock();
        while (1) {
            MsvItem *it = self->head;
            if (it != 0 && it->NotDone() && it->b1) {
                self->Start(&self->m6C);
                it = self->head;
                s32 v = self->m6C;
                u32 f = it->flags;
                self->m70 = v;
                it->flags = f | 1;
            }
            if (q->Full()) {
                break;
            }
            if (self->m70 > 0) {
                s32 n = self->Next();
                if (n != 0) {
                    func_0002487C(self, n);
                    if (self->m50 == 0) {
                        self->Start(0);
                    }
                }
                break;
            }
            if (it == 0) {
                break;
            }
            self->head = it->next;
            if (self->head == 0) {
                self->tail = &self->head;
            }
            if (self->b7D != 0 && !it->b1) {
                self->sink->Put(it);
            } else {
                if (self->mF8 == it && self->mFC == it->m10) {
                    self->m60 = self->mF0;
                    self->m68 = self->mF4;
                    self->mF8 = 0;
                }
                if (!self->Accept(it)) {
                    self->sink->Put(it);
                }
            }
        }
        ((CMutex *)self->m44)->Unlock();
        break;
    }
    case 0:
    default:
        break;
    }
}

void func_0002415C(s32 a, s32 b, s32 c, s32 *d) {
    func_000242AC(a, d[0], d[1], d[2]);
}

extern "C" s32 func_00024184(s32 a0);
s32 func_00024184(s32 a0) {
    ((CMutex *)(a0 + 0x44))->Lock();
    *(u8 *)(a0 + 0x4C) = 1;
    ((CMutex *)(a0 + 0x44))->Unlock();
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000241CC(MsvPlayer *self) {
    ((CMutex *)self->m44)->Lock();
    self->b7D = true;
    self->m78 = 0xBBB;
    self->m74 = 4;
    self->tail = &self->head;
    MsvQueue *q = &self->q;
    q->count = 0;
    self->m50 = 0;
    self->b7C = false;
    self->m60 = 0;
    self->m68 = 0;
    self->m54 = 0;
    self->m58 = 0;
    self->m70 = 0;
    self->head = 0;
    self->Start(0);
    ((CMutex *)self->m44)->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00023CCC", func_000241CC);
#endif

s32 func_00024268(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x14)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

// symbol: func_000242AC

extern "C" s32 func_000242AC(s32 self_raw, s32 a1, s32 a2, s32 a3) {
    MsvQueOwner_18700 *self = (MsvQueOwner_18700 *)self_raw;
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    self->que.Push(&msg);
    return 0;
}

// symbol: func_000242E8

extern "C" s32 func_000242E8(s32 self_raw, s32 a1) {
    MsvQueOwner_18700 *self = (MsvQueOwner_18700 *)self_raw;
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    self->que.Push(&msg);
    return 0;
}

s32 func_00024324(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0001D340((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x18, (s32) arg0);
    return 0;
}

extern "C" s32 sceMpegAvcDecode(s32, s32, s32, s32, s32 *);
extern "C" s32 sceMpegAvcDecodeDetail2(s32, s32 *);
extern "C" s32 func_0002487C(MsvPlayer *, s32);

extern "C" s32 func_00024350(MsvPlayer *self, MsvInfo *info) {
    s32 detail;
    s32 mpeg = info->m28;
    s32 a = info->m24;
    if (!info->b3) {
        self->info = *info;
        if (info->b1) {
            self->b7C = 1;
            self->b7D = 0;
            self->cur = *info;
        }
    }
    s32 ret;
    if (info->b3) {
        ret = self->Start(&self->m6C);
        self->m68 = self->m6C * 0xBBB;
    } else {
        ret = sceMpegAvcDecode(mpeg, a, 0x300, 0, &self->m6C);
    }
    self->m70 = self->m6C;
    if (ret != 0) {
        ret = sceMpegAvcDecodeDetail2(mpeg, &detail);
    } else if (self->m6C > 0) {
        s32 next = self->Next();
        if (next == 0) {
            return -1;
        }
        func_0002487C(self, next);
        if (self->m50 == 0) {
            self->Start(0);
        }
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00023CCC", func_00024508);

#if FW_VERSION == 100
extern "C" s32 sceMpegAvcDecodeStop(s32, s32, s32, s32 *);
extern "C" s32 func_00024810(char *a0, s32 *a1) {
    s32 r = 0;
    s32 out = 0;
    if (*(u8 *)(a0 + 0x4C)) {
        s32 h = *(s32 *)(a0 + 0xE0);
        if (__builtin_expect(h != 0, 1)) {
            r = sceMpegAvcDecodeStop(h, 0, 0, &out);
            if (r) r = 0x302;
        }
        if (a1) *a1 = out;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00023CCC", func_00024810);
#endif

extern "C" void func_000247F4(void *, s32);

extern "C" s32 func_0002487C(MsvPlayer *self, s32 arg) {
    MsvItem *item = (MsvItem *)arg;
    s32 ret = 1;
    if (self->b64) {
        if (self->m60 < self->m78) {
            item->mC = self->cur.w[2];
            item->p0 = 1;
            self->m60 = 0;
            self->b64 = 0;
        } else {
            MsvQueue *q = &self->q;
            q->mtx.Lock();
            q->Remove(arg);
            q->mtx.Unlock();
            self->m60 -= self->m78;
            ret = 0;
        }
    }
    if (self->b64) return ret;
    if (self->m68 != 0) {
        if (self->m68 <= self->m78) {
            self->m50 = 0;
            self->m68 = 0;
            self->sink->v20();
            self->head = 0;
            item->b1 = 1;
            self->tail = &self->head;
        } else {
            self->m68 -= self->m78;
        }
    }
    func_000247F4((u8 *)self + 0x160, arg);
    return ret;
}
#endif
