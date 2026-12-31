/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
void func_000238A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00023318(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_00064C88[];
extern char D_00064C98[];
extern char D_00064CA8[];
extern char D_00064CB8[];
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000238A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00023318(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}
#endif

#if FW_VERSION < 201
Class_00064CE0::Class_00064CE0()
    : Class_00064400((s32) D_00064C98, (s32) D_00064C88),
      m44(D_00064CA8),
      m140((char *) m108, 1, 0x38),
      m160(D_00064CB8) {
    f78 = 0xBBB;
    f104 = &f100;
    f7D = 1;
    f74 = 4;
    f4C = 0;
    f50 = 0;
    f7C = 0;
    f60 = 0;
    f68 = 0;
    f54 = 0;
    f58 = 0;
    f5C = 0;
    f6C = 0;
    f70 = 0;
    f100 = 0;
    f3C = 0;
    sce_paf_private_memset(m80, 0, 0x38);
    sce_paf_private_memset(mB8, 0, 0x38);
}
#endif

#if FW_VERSION == 100
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

Class_00064CE0::~Class_00064CE0() {
}

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

void func_00023CCC(s32 arg0) {
    D_0004E520 = arg0;
}

void func_00023CD8(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00048C68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00048C70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00048CA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00048CB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00048CC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064BB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064C88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064CA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064CB8);

void MsvPlayer::Method_23CE0(u32 cmd, s32 a2, s32 a3, MsvItem *item) {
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
                VidPicture *n = this->Next();
                if (n == 0) {
                    break;
                }
                SubmitItem(n);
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
                VidPicture *n = this->Next();
                if (n != 0) {
                    SubmitItem(n);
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

void func_0002415C(s32 a, s32 b, s32 c, s32 *d) {
    func_000242AC(a, d[0], d[1], d[2]);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00024184(MsvQueOwner_18700 *a0);
#endif

#if FW_VERSION == 100
s32 func_00024184(MsvQueOwner_18700 *a0) {
    a0->mutex.Lock();
    *((u8 *)a0 + 0x4C) = 1;
    a0->mutex.Unlock();
    return 0;
}

s32 MsvPlayer::Method_241CC() {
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

s32 func_00024268(MsvWorkerC *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}

// symbol: func_000242AC

s32 MsvQueOwner_18700::Post_000242AC(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000242E8

s32 MsvQueOwner_18700::Post_000242E8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00024324(MsvWorkerC *arg0, s32 arg1) {
    arg0->owner = arg1;
    func_0001D340((s32) ((u8 *) arg0 + PAF_BASE_SIZE), arg1 + 0x18, (s32) arg0);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceMpegAvcDecode(s32, s32, s32, s32, s32 *);
#endif

#if FW_VERSION == 100
s32 MsvPlayer::Method_24350(MsvInfo *info) {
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
        SubmitItem(next);
        if (this->m50 == 0) {
            this->Start(0);
        }
    }
    return ret;
}

// symbol: func_00024508

VidPicture *MsvPlayer::Next() {
    AvcDetail detail;
    AvcDetail2 *detail2;
    s32 idx = m6C - m70;
    s32 mpeg = info.m28;
    m70--;
    if (b7C) {
        b64 = true;
        m54 = cur.unk20;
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
    const long fields[7] = { 2, 2, 2, 2, 2, 3, 3 };
    pic->detail = (long)detail2;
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
    /* the order of these stores was found by a search */
    pic->time = m54;
    pic->width = detail.width;
    pic->height = detail.height;
    pic->unk10 = info.unk10;
    pic->idx = idx;
    pic->unk04 = info.unk04;
    pic->unk08 = info.unk08;
    pic->unk14 = info.unk18;
    m78 = pic->fields * 0xBBB;
    pic->b0 = 0;
    pic->unk18 = info.unk1C;
    pic->b1 = 0;
    return pic;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceMpegAvcDecodeStop(s32, s32, s32, s32 *);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
extern "C" void func_000247F4(u8 *a0, s32);
#endif

#if FW_VERSION == 100
s32 MsvPlayer::SubmitItem(VidPicture *item) {
    MsvPlayer *self = this;
    s32 ret = 1;
    if (self->b64) {
        if (self->m60 < self->m78) {
            item->unk0C = self->cur.unk0C;
            item->b0 = 1;
            self->m60 = 0;
            self->b64 = 0;
        } else {
            MsvQueue *q = &self->q;
            q->mtx.Lock();
            q->Remove((s32)item);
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
    func_000247F4((u8 *)self + 0x160, (s32)item);
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00064CE0::~Class_00064CE0() {
}

void func_00023CCC(s32 arg0) {
    D_0004E520 = arg0;
}

void func_00023CD8(s32 arg0) {

}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
void MsvPlayer::Method_23CE0(u32 cmd, s32 a2, s32 a3, MsvItem *item) {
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
                VidPicture *n = this->Next();
                if (n == 0) {
                    break;
                }
                SubmitItem(n);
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
                VidPicture *n = this->Next();
                if (n != 0) {
                    SubmitItem(n);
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_000238A4", func_00023CE0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002415C(s32 a, s32 b, s32 c, s32 *d) {
    func_000242AC(a, d[0], d[1], d[2]);
}

s32 func_00024184(MsvQueOwner_18700 *a0) {
    a0->mutex.Lock();
    *((u8 *)a0 + 0x50) = 1;
    a0->mutex.Unlock();
    return 0;
}

s32 MsvPlayer::Method_241CC() {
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
#endif

#if FW_VERSION == 152
s32 func_00024268(MsvWorkerC *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00024268(MsvWorkerC *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 MsvQueOwner_18700::Post_000242AC(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

s32 MsvQueOwner_18700::Post_000242E8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00024324(MsvWorkerC *arg0, s32 arg1) {
    arg0->owner = arg1;
    func_0001D340((s32) ((u8 *) arg0 + PAF_BASE_SIZE), arg1 + 0x18, (s32) arg0);
    return 0;
}

s32 MsvPlayer::Method_24350(MsvInfo *info) {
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
        SubmitItem(next);
        if (this->m50 == 0) {
            this->Start(0);
        }
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000238A4", func_00024508);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" s32 func_00024810(char *a0, s32 *a1) {
    s32 r = 0;
    s32 out = 0;
    if (*(u8 *)(a0 + 0x50)) {
        s32 h = *(s32 *)(a0 + 0xE4);
        if (__builtin_expect(h != 0, 1)) {
            r = sceMpegAvcDecodeStop(h, 0, 0, &out);
            if (r) r = 0x302;
        }
        if (a1) *a1 = out;
    }
    return r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_000238A4", func_00024810);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_000238A4", func_00027628);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_000238A4", func_00026AB0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* _ZThn60_N14Class_00064CE0D1Ev / D0Ev emitted automatically by ~Class_00064CE0() */

/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064C88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064CA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064CB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00048D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064CE0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064D20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064D34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00064D88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_0004B788);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_00048E5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_0004B7D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_0004B7DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_0004B7F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_0004B838);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_0004B870);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000238A4", D_0004B87C);
#endif
