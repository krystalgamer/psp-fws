/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[201]: -Os */
/* cflags: -O2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 201
s32 func_00032F68(struct Unk_func_00032F68_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 2;
    if (arg0->unk548 != 0) {
        var_v1 = (func_00035A24(arg0->unkAC, arg1) == 0) ? 0 : 5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
// symbol: func_00032F9C
#endif

#if FW_VERSION < 201
s32 MsvQueOwner_32F68::Post_00032F9C(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    if (enabled == 0) {
        return -1;
    }
    msg.type = 2;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00032F9C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000285A0(s32 arg0) {
#if FW_VERSION == 100
    if (*(s32 *)(arg0 + 0x36C) == 0) return -1;
    if (((s32 (*)(s32))func_00035A24)(*(s32 *)(arg0 + 0x94)) != 0) return -1;
#else
    if (*(s32 *)(arg0 + 0x2A4) == 0) return -1;
    if (((s32 (*)(s32))func_00035A24)(*(s32 *)(arg0 + 0x98)) != 0) return -1;
#endif
    return 0;
}

s32 MsvQueOwner_32F68::Post_000285D4(s32 a1) {
    CMsg msg;

    if (enabled == 0) {
        return -1;
    }
    msg.type = 5;
    msg.arg0 = a1;
    que.Push(&msg);
    return 0;
}

s32 MsvQueOwner_32F68::Post_00032FEC(s32 a1) {
    CMsg msg;

    if (enabled == 0) {
        return -1;
    }
    msg.type = 6;
    msg.arg0 = a1;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00032FEC);
#endif

#if FW_VERSION < 201
s32 MsvQueOwner_32F68::Post_00033030() {
    CMsg msg;
    s32 a;
    s32 b;

    if (enabled == 0) {
        return -1;
    }
    v20(&a, &b);
    msg.type = 3;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00033030);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00033090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_000330CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_032F68", func_00033114);

s32 func_00033158(struct Unk_func_00033158_0 *arg0) {
    func_00034C48(arg0->unkAC);
    return 0;
}

s32 func_00033178(struct Unk_func_00033178_0 *arg0) {
    func_000354AC(arg0->unkAC);
    return 0;
}

void func_00033198(struct Unk_func_00033178_0 *arg0) {
    func_00033178(arg0);
}
#endif

#if FW_VERSION < 201
s32 MsvQueOwner_32F68::Post_00033090() {
    CMsg msg;

    if (enabled == 0) {
        return -1;
    }
    msg.type = 4;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 MsvQueOwner_32F68::Post_000330CC(s32 a1, s32 a2) {
    CMsg msg;

    if (enabled == 0) {
        return -1;
    }
    msg.type = 8;
    msg.arg0 = a1;
    msg.arg1 = a2;
    que.Push(&msg);
    return 0;
}

s32 MsvQueOwner_32F68::Post_00033114(s32 a1) {
    CMsg msg;

    if (enabled == 0) {
        return -1;
    }
    msg.type = 7;
    msg.arg0 = a1;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002B7E4(Class_00049058 *arg0) {
    func_000296D0((Obj2A8E4 *) arg0->reader);
    return 0;
}

s32 func_0002B804(Class_00049058 *arg0, s32 arg1, s32 arg2) {
    func_0002CFE4((struct Obj29B9C *) arg0->reader, arg1, arg2);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0002B824(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return func_0002B804((Class_00049058 *) arg0, arg1, arg2);
}

extern "C" {
s32 func_000345E4(MsvPoolQueue *, u32 size, u32 head, u32 tag, u32 delay, void **item, void **buf, void **req);
s32 func_0002A2D8(MsvReader *, MsvVideoSample *);
s32 func_00035D10(MsvReader *, MsvAudioSample *);
s32 func_000357D0(MsvReader *, s32 mode, u32 speed);
}

static inline s32 CountFree(MsvPoolQueue *q) {
    func_000250D4((VideoStateObj *) q->mtx);
    s32 n = 0;
    for (MsvPoolNode *node = q->free; node != NULL; node = node->next) {
        n++;
    }
    func_000250F0((VideoStateObj *) q->mtx);
    return n;
}

/* fills the free slots of both queues: asks the reader for the next samples and sends the read requests */
s32 Class_00049058::Method_287E0() {
    MsvVideoSample v;
    MsvAudioSample a;
    MsvVideoItem *video;
    void *buf;
    MsvReadReq *req;
    MsvAudioItem *audio;
    MsvReadReq *areq;
    MsvMp4Head *head;
    s32 seeked = 0;
    s32 ret;
    s32 size;
    s32 total;
    s32 delay;

    while (CountFree(&q0) != 0) {
        if ((ret = func_0002A2D8(reader, &v)) == 6) {
            break;
        }
        if (v.mode == AV_TRICK_3 && v.f38 == 1) {
            seeked = 1;
            func_0002CD60((struct Obj29B9C *) reader, v.time);
            func_0002B804(this, 0, 1);
            continue;
        }
        if (!first) {
            total = v.size + 0x40;
            size = v.size;
        } else {
            head = (MsvMp4Head *) func_0002A704(reader);
            total = v.size + head->size + 0x40;
            size = v.size + head->size;
        }
        s32 skip = first ? head->size : 0;
        delay = 0;
        if (v.sync) {
            delay = func_0002D9F4((VideoStateObj *) reader) - v.time;
        }
        func_000345E4(&q0, total, skip, v.f14, delay, (void **) &video, &buf, (void **) &req);
        if (first) {
            sce_paf_private_memcpy(buf, head, head->size);
            first = false;
        }
        /* this store order was found by a search */
        video->b0 = v.f18 != 0;
        video->sync = v.sync;
        video->time = v.time;
        video->last = v.last != 0;
        video->au->size = size;
        video->f10 = v.f34;
        video->mode = v.mode;
        video->b3 = false;
        video->speed = v.speed;
        video->au->buf = (u8 *) buf;
        video->f14 = 1;
        video->f0C = 0;
        if (v.mode == AV_TRICK_2 && v.f3C == 1) {
            video->f0C = 2;
            func_000357D0(reader, 0, 1);
            video->speed = AV_SPEED_1;
            video->mode = AV_TRICK_NONE;
        }
        if (seeked) {
            video->f0C = 1;
            seeked = 0;
        }
        req->fd = v.fd;
        req->buf = (u8 *) buf + skip;
        req->offset = v.offset;
        req->size = v.size;
        ((s32 (*)(Class_00049058 *, MsvReadReq *))func_00028784)(this, req);
    }
    while (CountFree(&q1) != 0) {
        if ((ret = func_00035D10(reader, &a)) == 6) {
            break;
        }
        total = a.size + 0x40;
        delay = 0;
        if (a.sync) {
            delay = func_0002D9FC((VideoStateObj *) reader) - a.time;
        }
        func_000345E4(&q1, total, 0, a.f14, delay, (void **) &audio, &buf, (void **) &areq);
        audio->sync = a.sync != 0;
        audio->au->buf = (u8 *) buf;
        audio->au->size = a.size;
        audio->time = a.time;
        audio->f08 = a.f30;
        areq->fd = a.fd;
        areq->offset = a.offset;
        areq->size = a.size;
        areq->buf = (u8 *) buf;
        ((s32 (*)(Class_00049058 *, MsvReadReq *))func_00028784)(this, areq);
    }
    return 0;
}

s32 func_0002BBCC(Class_00049058 *arg0) {
    MsvPoolQueue *temp_s0;
    MsvPoolQueue *temp_s0_2;
    MsvPoolNode *temp_v1;
    MsvPoolNode *temp_v1_2;
    MsvPoolNode *var_a0;
    MsvPoolNode *var_a0_2;

    temp_s0 = &arg0->q0;
    func_000250D4((VideoStateObj *) temp_s0->mtx);
    var_a0 = temp_s0->used;
    if (var_a0 != NULL) {
        do {
            temp_v1 = var_a0->next;
            var_a0->unk08 = 0;
            var_a0->next = temp_s0->free;
            temp_s0->free = var_a0;
            var_a0 = temp_v1;
        } while (temp_v1 != NULL);
    }
    temp_s0->used = NULL;
    temp_s0_2 = &arg0->q1;
    func_000250F0((VideoStateObj *) temp_s0->mtx);
    func_000250D4((VideoStateObj *) temp_s0_2->mtx);
    var_a0_2 = temp_s0_2->used;
    if (var_a0_2 != NULL) {
        do {
            temp_v1_2 = var_a0_2->next;
            var_a0_2->unk08 = 0;
            var_a0_2->next = temp_s0_2->free;
            temp_s0_2->free = var_a0_2;
            var_a0_2 = temp_v1_2;
        } while (temp_v1_2 != NULL);
    }
    temp_s0_2->used = NULL;
    func_000250F0((VideoStateObj *) temp_s0_2->mtx);
    return 0;
}

s32 func_0002BC78(Class_00049058 *arg0) {
    func_00030974(arg0->unk90, (s32)arg0->reader);
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0002B804(Class_00049058 *arg0, s32 arg1, s32 arg2);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002B824(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return func_0002B804((Class_00049058 *) arg0, arg1, arg2);
}
#endif

#if FW_VERSION == 150
extern "C" {
s32 func_000345E4(MsvPoolQueue *, u32 size, u32 head, u32 tag, u32 delay, void **item, void **buf, void **req);
s32 func_0002A2D8(MsvReader *, MsvVideoSample *);
s32 func_00035D10(MsvReader *, MsvAudioSample *);
s32 func_000357D0(MsvReader *, s32 mode, u32 speed);
}

static inline s32 CountFree(MsvPoolQueue *q) {
    func_000250D4((VideoStateObj *) q->mtx);
    s32 n = 0;
    for (MsvPoolNode *node = q->free; node != NULL; node = node->next) {
        n++;
    }
    func_000250F0((VideoStateObj *) q->mtx);
    return n;
}

/* fills the free slots of both queues: asks the reader for the next samples and sends the read requests */
s32 Class_00049058::Method_287E0() {
    MsvVideoSample v;
    MsvAudioSample a;
    MsvVideoItem *video;
    void *buf;
    MsvReadReq *req;
    MsvAudioItem *audio;
    MsvReadReq *areq;
    MsvMp4Head *head;
    s32 seeked = 0;
    s32 ret;
    s32 size;
    s32 total;
    s32 delay;

    while (CountFree(&q0) != 0) {
        if ((ret = func_0002A2D8(reader, &v)) == 6) {
            break;
        }
        if (v.mode == AV_TRICK_3 && v.f38 == 1) {
            seeked = 1;
            func_0002CD60((struct Obj29B9C *) reader, v.time);
            func_0002B804(this, 0, 1);
            continue;
        }
        if (!first) {
            total = v.size + 0x40;
            size = v.size;
        } else {
            head = (MsvMp4Head *) func_0002A704(reader);
            total = v.size + head->size + 0x40;
            size = v.size + head->size;
        }
        s32 skip = first ? head->size : 0;
        delay = 0;
        if (v.sync) {
            delay = func_0002D9F4((VideoStateObj *) reader) - v.time;
        }
        func_000345E4(&q0, total, skip, v.f14, delay, (void **) &video, &buf, (void **) &req);
        if (first) {
            sce_paf_private_memcpy(buf, head, head->size);
            first = false;
        }
        /* this store order was found by a search */
        video->b0 = v.f18 != 0;
        video->sync = v.sync;
        video->time = v.time;
        video->last = v.last != 0;
        video->au->size = size;
        video->f10 = v.f34;
        video->mode = v.mode;
        video->b3 = false;
        video->speed = v.speed;
        video->au->buf = (u8 *) buf;
        video->f14 = 1;
        video->f0C = 0;
        if (v.mode == AV_TRICK_2 && v.f3C == 1) {
            video->f0C = 2;
            func_000357D0(reader, 0, 1);
            video->speed = AV_SPEED_1;
            video->mode = AV_TRICK_NONE;
        }
        if (seeked) {
            video->f0C = 1;
            seeked = 0;
        }
        req->fd = v.fd;
        req->buf = (u8 *) buf + skip;
        req->offset = v.offset;
        req->size = v.size;
        ((s32 (*)(Class_00049058 *, MsvReadReq *))func_00028784)(this, req);
    }
    while (CountFree(&q1) != 0) {
        if ((ret = func_00035D10(reader, &a)) == 6) {
            break;
        }
        total = a.size + 0x40;
        delay = 0;
        if (a.sync) {
            delay = func_0002D9FC((VideoStateObj *) reader) - a.time;
        }
        func_000345E4(&q1, total, 0, a.f14, delay, (void **) &audio, &buf, (void **) &areq);
        audio->sync = a.sync != 0;
        audio->au->buf = (u8 *) buf;
        audio->au->size = a.size;
        audio->time = a.time;
        audio->f08 = a.f30;
        areq->fd = a.fd;
        areq->offset = a.offset;
        areq->size = a.size;
        areq->buf = (u8 *) buf;
        ((s32 (*)(Class_00049058 *, MsvReadReq *))func_00028784)(this, areq);
    }
    return 0;
}

s32 func_0002BBCC(Class_00049058 *arg0) {
    MsvPoolQueue *temp_s0;
    MsvPoolQueue *temp_s0_2;
    MsvPoolNode *temp_v1;
    MsvPoolNode *temp_v1_2;
    MsvPoolNode *var_a0;
    MsvPoolNode *var_a0_2;

    temp_s0 = &arg0->q0;
    func_000250D4((VideoStateObj *) temp_s0->mtx);
    var_a0 = temp_s0->used;
    if (var_a0 != NULL) {
        do {
            temp_v1 = var_a0->next;
            var_a0->unk08 = 0;
            var_a0->next = temp_s0->free;
            temp_s0->free = var_a0;
            var_a0 = temp_v1;
        } while (temp_v1 != NULL);
    }
    temp_s0->used = NULL;
    temp_s0_2 = &arg0->q1;
    func_000250F0((VideoStateObj *) temp_s0->mtx);
    func_000250D4((VideoStateObj *) temp_s0_2->mtx);
    var_a0_2 = temp_s0_2->used;
    if (var_a0_2 != NULL) {
        do {
            temp_v1_2 = var_a0_2->next;
            var_a0_2->unk08 = 0;
            var_a0_2->next = temp_s0_2->free;
            temp_s0_2->free = var_a0_2;
            var_a0_2 = temp_v1_2;
        } while (temp_v1_2 != NULL);
    }
    temp_s0_2->used = NULL;
    func_000250F0((VideoStateObj *) temp_s0_2->mtx);
    return 0;
}

s32 func_0002BC78(Class_00049058 *arg0) {
    func_00030974(arg0->unk90, (s32)arg0->reader);
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" {
s32 func_000345E4(MsvPoolQueue *, u32 size, u32 head, u32 tag, u32 delay, void **item, void **buf, void **req);
s32 func_0002A2D8(MsvReader *, MsvVideoSample *);
s32 func_00035D10(MsvReader *, MsvAudioSample *);
s32 func_000357D0(MsvReader *, s32 mode, u32 speed);
}

static inline s32 CountFree(MsvPoolQueue *q) {
    func_000250D4((VideoStateObj *) q->mtx);
    s32 n = 0;
    for (MsvPoolNode *node = q->free; node != NULL; node = node->next) {
        n++;
    }
    func_000250F0((VideoStateObj *) q->mtx);
    return n;
}

/* fills the free slots of both queues: asks the reader for the next samples and sends the read requests */
s32 Class_00049058::Method_287E0() {
    MsvVideoSample v;
    MsvAudioSample a;
    MsvVideoItem *video;
    void *buf;
    MsvReadReq *req;
    MsvAudioItem *audio;
    MsvReadReq *areq;
    MsvMp4Head *head;
    s32 seeked = 0;
    s32 ret;
    s32 size;
    s32 total;
    s32 delay;

    while (CountFree(&q0) != 0) {
        if ((ret = func_0002A2D8(reader, &v)) == 6) {
            break;
        }
        if (v.mode == AV_TRICK_3 && v.f38 == 1) {
            seeked = 1;
            func_0002C1E8((struct Obj29B9C *) reader, v.time);
            func_0002B804(this, 0, 1);
            continue;
        }
        if (!first) {
            total = v.size + 0x40;
            size = v.size;
        } else {
            head = (MsvMp4Head *) func_0002A704(reader);
            total = v.size + head->size + 0x40;
            size = v.size + head->size;
        }
        s32 skip = first ? head->size : 0;
        delay = 0;
        if (v.sync) {
            delay = func_0002D9F4((VideoStateObj *) reader) - v.time;
        }
        func_000345E4(&q0, total, skip, v.f14, delay, (void **) &video, &buf, (void **) &req);
        if (first) {
            sce_paf_private_memcpy(buf, head, head->size);
            first = false;
        }
        /* this store order was found by a search */
        video->b0 = v.f18 != 0;
        video->sync = v.sync;
        video->time = v.time;
        video->last = v.last != 0;
        video->au->size = size;
        video->f10 = v.f34;
        video->mode = v.mode;
        video->b3 = false;
        video->speed = v.speed;
        video->au->buf = (u8 *) buf;
        video->f14 = 1;
        video->f0C = 0;
        if (v.mode == AV_TRICK_2 && v.f3C == 1) {
            video->f0C = 2;
            func_000357D0(reader, 0, 1);
            video->speed = AV_SPEED_1;
            video->mode = AV_TRICK_NONE;
        }
        if (seeked) {
            video->f0C = 1;
            seeked = 0;
        }
        req->fd = v.fd;
        req->buf = (u8 *) buf + skip;
        req->offset = v.offset;
        req->size = v.size;
        ((s32 (*)(Class_00049058 *, MsvReadReq *))func_00028784)(this, req);
    }
    while (CountFree(&q1) != 0) {
        if ((ret = func_00035D10(reader, &a)) == 6) {
            break;
        }
        total = a.size + 0x40;
        delay = 0;
        if (a.sync) {
            delay = func_0002D9FC((VideoStateObj *) reader) - a.time;
        }
        func_000345E4(&q1, total, 0, a.f14, delay, (void **) &audio, &buf, (void **) &areq);
        audio->sync = a.sync != 0;
        audio->au->buf = (u8 *) buf;
        audio->au->size = a.size;
        audio->time = a.time;
        audio->f08 = a.f30;
        areq->fd = a.fd;
        areq->offset = a.offset;
        areq->size = a.size;
        areq->buf = (u8 *) buf;
        ((s32 (*)(Class_00049058 *, MsvReadReq *))func_00028784)(this, areq);
    }
    return 0;
}

s32 func_0002B054(Class_00049058 *arg0) {
    MsvPoolQueue *temp_s0;
    MsvPoolQueue *temp_s0_2;
    MsvPoolNode *temp_v1;
    MsvPoolNode *temp_v1_2;
    MsvPoolNode *var_a0;
    MsvPoolNode *var_a0_2;

    temp_s0 = &arg0->q0;
    func_000250D4((VideoStateObj *) temp_s0->mtx);
    var_a0 = temp_s0->used;
    if (var_a0 != NULL) {
        do {
            temp_v1 = var_a0->next;
            var_a0->unk08 = 0;
            var_a0->next = temp_s0->free;
            temp_s0->free = var_a0;
            var_a0 = temp_v1;
        } while (temp_v1 != NULL);
    }
    temp_s0->used = NULL;
    temp_s0_2 = &arg0->q1;
    func_000250F0((VideoStateObj *) temp_s0->mtx);
    func_000250D4((VideoStateObj *) temp_s0_2->mtx);
    var_a0_2 = temp_s0_2->used;
    if (var_a0_2 != NULL) {
        do {
            temp_v1_2 = var_a0_2->next;
            var_a0_2->unk08 = 0;
            var_a0_2->next = temp_s0_2->free;
            temp_s0_2->free = var_a0_2;
            var_a0_2 = temp_v1_2;
        } while (temp_v1_2 != NULL);
    }
    temp_s0_2->used = NULL;
    func_000250F0((VideoStateObj *) temp_s0_2->mtx);
    return 0;
}

s32 func_0002B100(Class_00049058 *arg0) {
    func_00030974(arg0->unk90, (s32)arg0->reader);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00028784(Class_00049058 *arg0) {
    func_000296D0((Obj2A8E4 *) arg0->reader);
    return 0;
}

s32 func_000287A4(Class_00049058 *arg0, s32 arg1, s32 arg2) {
    func_00029D80((struct Obj29B9C *) arg0->reader, arg1, arg2);
    return 0;
}

s32 func_000287C4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return func_000287A4((Class_00049058 *) arg0, arg1, arg2);
}

extern "C" {
s32 func_000345E4(MsvPoolQueue *, u32 size, u32 head, u32 tag, u32 delay, void **item, void **buf, void **req);
s32 func_00029B9C(MsvReader *, u32 time);
s32 func_0002A2D8(MsvReader *, MsvVideoSample *);
s32 func_00035D10(MsvReader *, MsvAudioSample *);
s32 func_000357D0(MsvReader *, s32 mode, u32 speed);
}

static inline s32 CountFree(MsvPoolQueue *q) {
    func_000250D4((VideoStateObj *) q->mtx);
    s32 n = 0;
    for (MsvPoolNode *node = q->free; node != NULL; node = node->next) {
        n++;
    }
    func_000250F0((VideoStateObj *) q->mtx);
    return n;
}

/* fills the free slots of both queues: asks the reader for the next samples and sends the read requests */
s32 Class_00049058::Method_287E0() {
    MsvVideoSample v;
    MsvAudioSample a;
    MsvVideoItem *video;
    void *buf;
    MsvReadReq *req;
    MsvAudioItem *audio;
    MsvReadReq *areq;
    MsvMp4Head *head;
    s32 seeked = 0;
    s32 ret;
    s32 size;
    s32 total;
    s32 delay;

    while (CountFree(&q0) != 0) {
        if ((ret = func_0002A2D8(reader, &v)) == 6) {
            break;
        }
        if (v.mode == AV_TRICK_3 && v.f38 == 1) {
            seeked = 1;
            func_00029B9C(reader, v.time);
            func_000287A4(this, 0, 1);
            continue;
        }
        if (!first) {
            total = v.size + 0x40;
            size = v.size;
        } else {
            head = (MsvMp4Head *) func_0002A704(reader);
            total = v.size + head->size + 0x40;
            size = v.size + head->size;
        }
        s32 skip = first ? head->size : 0;
        delay = 0;
        if (v.sync) {
            delay = func_00035F10((MsvMediaInfo *) reader) - v.time;
        }
        func_000345E4(&q0, total, skip, v.f14, delay, (void **) &video, &buf, (void **) &req);
        if (first) {
            sce_paf_private_memcpy(buf, head, head->size);
            first = false;
        }
        /* this store order was found by a search */
        video->b0 = v.f18 != 0;
        video->sync = v.sync;
        video->time = v.time;
        video->last = v.last != 0;
        video->au->size = size;
        video->f10 = v.f34;
        video->mode = v.mode;
        video->b3 = false;
        video->speed = v.speed;
        video->au->buf = (u8 *) buf;
        video->f14 = 1;
        video->f0C = 0;
        if (v.mode == AV_TRICK_2 && v.f3C == 1) {
            video->f0C = 2;
            func_000357D0(reader, 0, 1);
            video->speed = AV_SPEED_1;
            video->mode = AV_TRICK_NONE;
        }
        if (seeked) {
            video->f0C = 1;
            seeked = 0;
        }
        req->fd = v.fd;
        req->buf = (u8 *) buf + skip;
        req->offset = v.offset;
        req->size = v.size;
        func_00028C3C(this, req);
    }
    while (CountFree(&q1) != 0) {
        if ((ret = func_00035D10(reader, &a)) == 6) {
            break;
        }
        total = a.size + 0x40;
        delay = 0;
        if (a.sync) {
            delay = func_00035F10((MsvMediaInfo *) reader) - a.time;
        }
        func_000345E4(&q1, total, 0, a.f14, delay, (void **) &audio, &buf, (void **) &areq);
        audio->sync = a.sync != 0;
        audio->au->buf = (u8 *) buf;
        audio->au->size = a.size;
        audio->time = a.time;
        audio->f08 = a.f30;
        areq->fd = a.fd;
        areq->offset = a.offset;
        areq->size = a.size;
        areq->buf = (u8 *) buf;
        func_00028C3C(this, areq);
    }
    return 0;
}

s32 func_00028B6C(Class_00049058 *arg0) {
    MsvPoolQueue *temp_s0;
    MsvPoolQueue *temp_s0_2;
    MsvPoolNode *temp_v1;
    MsvPoolNode *temp_v1_2;
    MsvPoolNode *var_a0;
    MsvPoolNode *var_a0_2;

    temp_s0 = &arg0->q0;
    func_000250D4((VideoStateObj *) temp_s0->mtx);
    var_a0 = temp_s0->used;
    if (var_a0 != NULL) {
        do {
            temp_v1 = var_a0->next;
            var_a0->unk08 = 0;
            var_a0->next = temp_s0->free;
            temp_s0->free = var_a0;
            var_a0 = temp_v1;
        } while (temp_v1 != NULL);
    }
    temp_s0->used = NULL;
    temp_s0_2 = &arg0->q1;
    func_000250F0((VideoStateObj *) temp_s0->mtx);
    func_000250D4((VideoStateObj *) temp_s0_2->mtx);
    var_a0_2 = temp_s0_2->used;
    if (var_a0_2 != NULL) {
        do {
            temp_v1_2 = var_a0_2->next;
            var_a0_2->unk08 = 0;
            var_a0_2->next = temp_s0_2->free;
            temp_s0_2->free = var_a0_2;
            var_a0_2 = temp_v1_2;
        } while (temp_v1_2 != NULL);
    }
    temp_s0_2->used = NULL;
    func_000250F0((VideoStateObj *) temp_s0_2->mtx);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00028784(VideoStateObj *arg0) {
    func_000309A8(arg0->unk94);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00028C18(Class_00049058 *arg0) {
    func_00030974(arg0->unk90, (s32) arg0->reader);
    return 0;
}

s32 func_00028C3C(Class_00049058 *arg0, MsvReadReq *req) {
    ((MsvQueOwner_30680 *) arg0->unk90)->Post_000309A8((s32) req);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_000247F4(u8 *a0, s32);
extern "C" s32 func_0003470C(void *, s32);

struct Msg_28C5C {
    s32 a;
    s32 b;
    s32 c;
};

struct Self_28C5C {
    u8 pad0[0x18];
    u8 m18[0x84 + LAYOUT_103_P4];
    u8 m9C[0x2F5 + LAYOUT_103_M200 + LAYOUT_103_M4];
    bool flag;
    s32 Method_28C5C(s32 a1, s32 a2, s32 a3);
};

s32 Self_28C5C::Method_28C5C(s32 a1, s32 a2, s32 a3) {
    Msg_28C5C msg;
    msg.a = a2;
    msg.b = a3;
    msg.c = a1;
    u8 *m18 = this->m18;
    if (this->flag) {
        func_000247F4((s32)m18, (s32)&msg);
    } else {
        func_0003470C(this->m9C, a1);
    }
    return 0;
}
#endif
