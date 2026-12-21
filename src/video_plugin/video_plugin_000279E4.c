/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");
#if FW_VERSION == 100
void func_000279E4(s32 arg0) {
    D_00045B94 = arg0;
}

void func_000279F0(s32 arg0) {

}

struct MsvItem {
    u8 p0;
    bool b1;
    u8 pad2[0xA];
    s32 mC;
    s32 m10;
    u8 pad14[0x14];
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
    u8 pad7E[0xE];
    s32 m8C;
    u8 pad90[0x50];
    s32 mE0;
    u8 padE4[0xC];
    s32 mF0;
    s32 mF4;
    MsvItem *mF8;
    s32 mFC;
    MsvItem *head;
    MsvItem **tail;
    u8 pad108[0x38];
    MsvQueue q;
};

extern "C" s32 func_00028594(MsvPlayer *, s32);

extern "C" void func_000279F8(MsvPlayer *self, u32 cmd, s32 a2, s32 a3, MsvItem *item) {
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
            self->mE0 = item->m28;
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
                func_00028594(self, n);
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
                    func_00028594(self, n);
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

s32 func_00027E74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p = (s32 *)arg3;
    return ((VidQueOwner_14 *)arg0)->Post_00027FC4(p[0], p[1], p[2]);
}

#if FW_VERSION == 100
extern "C" s32 func_00027E9C(s32 a0);
s32 func_00027E9C(s32 a0) {
    s32 o = a0 + 0x44;
    func_0002C600_a(o);
    *(u8 *)(a0 + 0x4C) = 1;
    func_0002C61C_a(o);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_00027E9C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00027EE4(MsvPlayer *self) {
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
INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_00027EE4);
#endif

s32 func_00027F80(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_0002C600(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    func_0002C61C(temp_s1);
    return 0;
}

// symbol: func_00027FC4

s32 VidQueOwner_14::Post_00027FC4(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_00028000

s32 VidQueOwner_14::Post_00028000(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_0002803C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_0002B9C0((s32) (arg0 + 0x38), arg1 + 0x18, (s32) arg0);
    return 0;
}

#if FW_VERSION == 100
struct VidInfo_28068 {
    u8 p0;
    u8 b1;
    u8 b2;
    u8 b3;
    s32 w[8];
    s32 m24;
    s32 m28;
    s32 w2c[3];
};
class VidPlayer_28068 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 v6();
    virtual s32 Next();
    virtual s32 Start(s32 *out);
    u8 pad4[0x4C];
    s32 m50;
    u8 pad54[0x14];
    s32 m68;
    s32 m6C;
    s32 m70;
    u8 pad74[8];
    u8 b7C;
    u8 b7D;
    u8 pad7E[2];
    VidInfo_28068 cur;
    VidInfo_28068 info;
};
struct MsvPlayer;
extern "C" s32 sceMpegAvcDecode(s32, s32, s32, s32, s32 *);
extern "C" s32 sceMpegAvcDecodeDetail2(s32, s32 *);
extern "C" s32 func_00028594(MsvPlayer *, s32);

extern "C" s32 func_00028068(VidPlayer_28068 *self, VidInfo_28068 *info) {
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
        func_00028594((MsvPlayer *)self, next);
        if (self->m50 == 0) {
            self->Start(0);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_00028068);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_00028220);

#if FW_VERSION == 100
extern "C" s32 sceMpegAvcDecodeStop(s32, s32, s32, s32 *);
extern "C" s32 func_00028528(char *a0, s32 *a1) {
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
INCLUDE_ASM("nonmatchings/video_plugin_000279E4", func_00028528);
#endif

extern "C" void func_0002BF9C(void *, s32);

extern "C" s32 func_00028594(MsvPlayer *self, s32 arg) {
    MsvItem *item = (MsvItem *)arg;
    s32 ret = 1;
    if (self->b64) {
        if (self->m60 < self->m78) {
            item->mC = self->m8C;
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
    func_0002BF9C((u8 *)self + 0x160, arg);
    return ret;
}
#endif
