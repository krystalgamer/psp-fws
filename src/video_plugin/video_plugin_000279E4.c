/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
void func_000279E4(s32 arg0) {
    D_00045B94 = arg0;
}

void func_000279F0(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_000279E4", D_00043A60);

INCLUDE_RODATA("nonmatchings/video_plugin_000279E4", D_00043A98);

INCLUDE_RODATA("nonmatchings/video_plugin_000279E4", D_00043AA0);

INCLUDE_RODATA("nonmatchings/video_plugin_000279E4", D_00043AB0);

INCLUDE_RODATA("nonmatchings/video_plugin_000279E4", D_00043AC0);

INCLUDE_RODATA("nonmatchings/video_plugin_000279E4", D_00043AD0);
#endif

#if FW_VERSION < 201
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
    void *Acquire() {
        mtx.Lock();
        void *item;
        if (count < cap) {
            item = (void *)data[count++];
        } else {
            item = NULL;
        }
        mtx.Unlock();
        return item;
    }
    void Release(void *item) {
        mtx.Lock();
        Remove((s32)item);
        mtx.Unlock();
    }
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

struct VidInfo_28068 {
    u8 p0;
    u8 b1;
    u8 b2;
    u8 b3;
    s32 w[8];
#if FW_VERSION >= 150
    u8 pad_m24_150[8];
#endif
    s32 m24;
    s32 m28;
    s32 w2c[3];
};
struct VidPicture;
class MsvPlayer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 Accept(MsvItem *it);
    virtual VidPicture *Next();
    virtual s32 Start(s32 *out);
    u8 pad4[0x3C + LAYOUT_103_P4];
    MsvSink *sink;
    CMutex m44;
#if FW_VERSION >= 150
    CMutex mListLock;
#endif
    u8 pad4C[4];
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
    VidInfo_28068 cur;
    VidInfo_28068 info;
    s32 mF0;
    s32 mF4;
    MsvItem *mF8;
    s32 mFC;
    MsvItem *head;
    MsvItem **tail;
    u8 pad108[0x38 + LAYOUT_150_M16];
    MsvQueue q;
    void Method_279F8(u32 cmd, s32 a2, s32 a3, MsvItem *item);
    s32 Method_27EE4();
    s32 Method_28068(VidInfo_28068 *info);
    s32 Method_28594(MsvItem *item);
};

extern "C" s32 func_00028594(MsvPlayer *, MsvItem *);
#endif

#if FW_VERSION == 100
void MsvPlayer::Method_279F8(u32 cmd, s32 a2, s32 a3, MsvItem *item) {
    switch (cmd) {
    case 4: {
        this->m44.Lock();
        if ((a2 | a3) != 0) {
            if (a2 != 0) {
                this->mF0 = a2 * 2;
            } else {
                this->mF0 = 0;
            }
            if (a3 != 0) {
                this->mF4 = a3 * 2;
            } else {
                this->mF4 = 0;
            }
            this->mF8 = item;
            this->mFC = item->m10;
        }
        if (this->b7D != 0 && !item->b1) {
            this->m44.Unlock();
            return;
        }
        if (item->b1) {
            if (this->m50 == 0) {
                this->m50 = 1;
                MsvQueue *q0 = &this->q;
                q0->count = 0;
            }
        } else if (this->m50 == 0) {
            this->m44.Unlock();
            return;
        }
        MsvQueue *q = &this->q;
        if (!q->Full() && this->head == 0 && item->b1 && this->m70 == 0) {
            this->info.m28 = item->m28;
            this->Start(&this->m6C);
            u32 f = item->flags;
            this->m70 = this->m6C;
            item->flags = f | 1;
        } else {
            item->flags &= ~1;
        }
        if (q->Full()) {
            *this->tail = item;
            this->tail = &item->next;
            item->next = 0;
        } else if (this->m70 > 0) {
            *this->tail = item;
            this->tail = &item->next;
            item->next = 0;
            do {
                if (q->Full()) {
                    break;
                }
                s32 n = this->Next();
                if (n == 0) {
                    break;
                }
                func_00028594(this, (MsvItem *)n);
                if (this->m50 == 0) {
                    this->Start(0);
                }
            } while (this->m70 > 0);
        } else {
            if (this->mF8 == item && this->mFC == item->m10) {
                this->m60 = this->mF0;
                this->m68 = this->mF4;
                this->mF8 = 0;
            }
            if (!this->Accept(item)) {
                this->sink->Put(item);
            }
        }
        this->m44.Unlock();
        break;
    }
    case 5: {
        this->m44.Lock();
        MsvQueue *q = &this->q;
        this->q.mtx.Lock();
        q->Remove(a2);
        q->mtx.Unlock();
        while (1) {
            MsvItem *it = this->head;
            if (it != 0 && it->NotDone() && it->b1) {
                this->Start(&this->m6C);
                it = this->head;
                s32 v = this->m6C;
                u32 f = it->flags;
                this->m70 = v;
                it->flags = f | 1;
            }
            if (q->Full()) {
                break;
            }
            if (this->m70 > 0) {
                s32 n = this->Next();
                if (n != 0) {
                    func_00028594(this, (MsvItem *)n);
                    if (this->m50 == 0) {
                        this->Start(0);
                    }
                }
                break;
            }
            if (it == 0) {
                break;
            }
            this->head = it->next;
            if (this->head == 0) {
                this->tail = &this->head;
            }
            if (this->b7D != 0 && !it->b1) {
                this->sink->Put(it);
            } else {
                if (this->mF8 == it && this->mFC == it->m10) {
                    this->m60 = this->mF0;
                    this->m68 = this->mF4;
                    this->mF8 = 0;
                }
                if (!this->Accept(it)) {
                    this->sink->Put(it);
                }
            }
        }
        this->m44.Unlock();
        break;
    }
    case 0:
    default:
        break;
    }
}

s32 func_00027E74(s32 arg0, s32 arg1, s32 arg2, s32 *p) {
    return ((VidQueOwner_14 *)arg0)->Post_00027FC4(p[0], p[1], p[2]);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00027E9C(s32 a0);
#endif

#if FW_VERSION == 100
s32 func_00027E9C(s32 a0) {
    s32 o = a0 + (0x44 + LAYOUT_103_P4);
    func_0002C600((VideoStateObj *)(o));
    *(u8 *)(a0 + (0x4C + LAYOUT_103_P4 + LAYOUT_150_P8)) = 1;
    func_0002C61C((VideoStateObj *)(o));
    return 0;
}

s32 MsvPlayer::Method_27EE4() {
    this->m44.Lock();
    this->b7D = true;
    this->m78 = 0xBBB;
    this->m74 = 4;
    this->tail = &this->head;
    MsvQueue *q = &this->q;
    q->count = 0;
    this->m50 = 0;
    this->b7C = false;
    this->m60 = 0;
    this->m68 = 0;
    this->m54 = 0;
    this->m58 = 0;
    this->m70 = 0;
    this->head = 0;
    this->Start(0);
    this->m44.Unlock();
    return 0;
}

s32 func_00027F80(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + (0x44 + LAYOUT_103_P4));
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk4C = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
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

s32 func_0002803C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk40 = arg1;
    func_0002B9C0((s32) (((u8 *)arg0) + 0x38), arg1 + 0x18, (s32) arg0);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceMpegAvcDecode(s32, s32, s32, s32, s32 *);
struct AvcDetail2;
extern "C" s32 sceMpegAvcDecodeDetail2(s32, AvcDetail2 **);
extern "C" s32 func_00028594(MsvPlayer *, MsvItem *);
#endif

#if FW_VERSION == 100
s32 MsvPlayer::Method_28068(VidInfo_28068 *info) {
    AvcDetail2 *detail;
    s32 mpeg = info->m28;
    s32 a = info->m24;
    if (!info->b3) {
        this->info = *info;
        if (info->b1) {
            this->b7C = 1;
            this->b7D = 0;
            this->cur = *info;
        }
    }
    s32 ret;
    if (info->b3) {
        ret = this->Start(&this->m6C);
        this->m68 = this->m6C * 0xBBB;
    } else {
        ret = sceMpegAvcDecode(mpeg, a, 0x300, 0, &this->m6C);
    }
    this->m70 = this->m6C;
    if (ret != 0) {
        ret = sceMpegAvcDecodeDetail2(mpeg, &detail);
    } else if (this->m6C > 0) {
        VidPicture *next = this->Next();
        if (next == 0) {
            return -1;
        }
        func_00028594(this, (MsvItem *)next);
        if (this->m50 == 0) {
            this->Start(0);
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
/* one decoded picture, handed to the output side (0x34 bytes) */
struct VidPicture {
    u8 b0;
    u8 b1;
    long unk04;
    long unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    long unk18;
    s32 time;
    s32 unk20;
    s32 fields;                 /* display time, in fields */
    u16 width;
    u16 height;
    s32 detail;                 /* AvcDetail2 */
    long idx;
};
/* results of sceMpegAvcDecodeDetail and sceMpegAvcDecodeDetail2 */
struct AvcDetail {
    s32 unk00;
    s32 unk04;
    s32 width;
    s32 height;
    s32 unk10[8];
};
struct AvcPicInfo {
    s32 unk00[8];
    u32 structure : 8;          /* pic_struct */
    s32 GetStructure() const { return structure; }
};
struct AvcPic {
    s32 unk00[9];
    AvcPicInfo *info;
    s32 unk28;
};
struct AvcSeqInfo {
    s32 unk00[8];
    s32 unk20;
};
struct AvcDetail2 {
    s32 unk00[11];
    s32 pics;                   /* AvcPic[] */
    AvcSeqInfo *seq;
};
extern "C" s32 sceMpegAvcDecodeDetail(s32, AvcDetail *);

// symbol: func_00028220
#endif

#if FW_VERSION == 100
VidPicture *MsvPlayer::Next() {
    AvcDetail detail;
    AvcDetail2 *detail2;
    s32 idx = m6C - m70;
    s32 mpeg = info.m28;
    m70--;
    if (b7C) {
        b64 = true;
        m54 = cur.w[7];
        b7C = false;
    } else {
        u32 sum = m78 + m58;
        m54 += sum >> 1;
        m58 = sum & 1;
    }
    VidPicture *pic = (VidPicture *)q.Acquire();
    if (pic == NULL) {
        return NULL;
    }
    if (sceMpegAvcDecodeDetail(mpeg, &detail) != 0) {
        q.Release(pic);
        return NULL;
    }
    if (sceMpegAvcDecodeDetail2(mpeg, &detail2) != 0) {
        q.Release(pic);
        return NULL;
    }
    /* fields shown per pic_struct */
    const s32 fields[7] = { 2, 2, 2, 2, 2, 3, 3 };
    pic->detail = (s32)detail2;
    AvcPic *entry = (AvcPic *)detail2->pics;
    entry += idx;
    AvcPicInfo *picInfo = entry->info;
    s32 rate = detail2->seq->unk20;
    pic->fields = fields[picInfo->structure];
    if (rate == 5005 && picInfo->GetStructure() == 0) {
        pic->fields += m5C++ & 1;
        pic->unk20 = 2;
    } else if (picInfo->structure == 0) {
        pic->unk20 = 0;
    }
    pic->time = m54;
    pic->width = detail.width;
    pic->height = detail.height;
    pic->idx = idx;
    pic->unk10 = info.w[3];
    pic->unk04 = info.w[0];
    pic->unk08 = info.w[1];
    pic->unk14 = info.w[5];
    m78 = pic->fields * 0xBBB;
    pic->unk18 = info.w[6];
    pic->b0 = 0;
    pic->b1 = 0;
    return pic;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceMpegAvcDecodeStop(s32, s32, s32, s32 *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00028528(char *a0, s32 *a1) {
    s32 r = 0;
    s32 out = 0;
    if (*(u8 *)(a0 + (0x4C + LAYOUT_103_P4 + LAYOUT_150_P8))) {
        s32 h = *(s32 *)(a0 + (0xE0 + LAYOUT_103_P4 + LAYOUT_150_P24));
        if (__builtin_expect(h != 0, 1)) {
            r = sceMpegAvcDecodeStop(h, 0, 0, &out);
            if (r) r = 0x302;
        }
        if (a1) *a1 = out;
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0002BF9C(u8 *a0, s32);
#endif

#if FW_VERSION == 100
s32 MsvPlayer::Method_28594(MsvItem *item) {
    s32 ret = 1;
    if (this->b64) {
        if (this->m60 < this->m78) {
            item->mC = this->cur.w[2];
            item->p0 = 1;
            this->m60 = 0;
            this->b64 = 0;
        } else {
            MsvQueue *q = &this->q;
            q->mtx.Lock();
            q->Remove((s32)item);
            q->mtx.Unlock();
            this->m60 -= this->m78;
            ret = 0;
        }
    }
    if (this->b64) return ret;
    if (this->m68 != 0) {
        if (this->m68 <= this->m78) {
            this->m50 = 0;
            this->m68 = 0;
            this->sink->v20();
            this->head = 0;
            item->b1 = 1;
            this->tail = &this->head;
        } else {
            this->m68 -= this->m78;
        }
    }
    func_0002BF9C((u8 *)this + 0x160, (s32)item);
    return ret;
}
#endif
