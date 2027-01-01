/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
void func_000222C4(s32 arg0, s32 arg1, s32 arg2) {
    ((void (*)(s32, s32, s32)) func_00021ADC)(arg0 - PAF_BASE_SIZE, arg1, arg2);
}
#endif

#if FW_VERSION < 201
extern char D_00064B60[]; /* TODO type */
extern char D_00064B70[]; /* TODO type */
extern char D_00064B80[]; /* TODO type */
extern char D_00064B90[]; /* TODO type */
#endif

#if FW_VERSION == 100
Class_00048C70::Class_00048C70()
    : Class_00064400((s32) D_00064B70, (s32) D_00064B60),
      m48(D_00064B80),
      m74(D_00064B90) {
    unk60 = &unk5C;
    unk68 = &unk64;
    unk50 = 0;
    unk54 = 0;
    unk5C = 0;
    unk64 = 0;
    unk6C = 0;
    unk70 = 0;
    unk3C = 0;
}

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

Class_00048C70::~Class_00048C70() {
}

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

void func_00022594(s32 arg0) {
    D_0004E518 = arg0;
}

void func_000225A0(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B90);

/* an item for the second queue arrived */
inline void Class_00048C70::AddNode(AvSyncNode *node) {
    m48.Lock();
    if (unk6C != NULL && node->unk00 >= unk6C->unk1C) {
        if (unk70 != NULL) {
            m44->Post_000251DC((s32)unk70);
        }
        unk70 = node;
        m48.Unlock();
        return;
    }
    *unk68 = node;
    unk68 = &node->next;
    node->next = NULL;
    m48.Unlock();
}

// symbol: func_000225A8

void Class_00048C70::vf4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
    switch (type) {
    case 0:
    case 1:
    case 3:
    case 4:
    default:
        break;
    case 2:
        m48.Lock();
        m40->Method_241CC();
        m44->Post_00025124();
        unk54 = 0;
        unk60 = &unk5C;
        unk68 = &unk64;
        unk5C = NULL;
        unk64 = NULL;
        unk6C = NULL;
        unk70 = NULL;
        m48.Unlock();
        break;
    case 5: {
        /* queue the picture, or give it back while pictures are being skipped */
        AvPicNode *pic = (AvPicNode *)arg0;
        m48.Lock();
        if (pic->unk00) {
            unk54 = 0;
        }
        if (unk54 != 0 && !pic->unk01) {
            unk54--;
            m40->Post_000242E8((s32)pic);
            m48.Unlock();
            break;
        }
        *unk60 = pic;
        unk60 = &pic->next;
        pic->next = NULL;
        m48.Unlock();
        if (unk5C == pic) {
            AvPicEvent event = { pic->unk1C, pic->unk24, pic->unk10, pic->unk04, pic->unk00 };
            m74.Method_247F4((s32)&event);
        }
        break;
    }
    case 6:
        AddNode((AvSyncNode *)arg0);
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000222C4(s32 arg0, s32 arg1, s32 arg2) {
    ((void (*)(s32, s32, s32)) func_00021ADC)(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

Class_00048C70::Class_00048C70()
    : Class_00064400((s32) D_00064B70, (s32) D_00064B60),
      m48(D_00064B80),
      m74(D_00064B90) {
    unk60 = &unk5C;
    unk68 = &unk64;
    unk59 = true;
    unk50 = 0;
    unk54 = 0;
    unk5C = 0;
    unk64 = 0;
    unk6C = 0;
    unk70 = 0;
    unk3C = 0;
}

Class_00048C70::~Class_00048C70() {
}

void func_00022594(s32 arg0) {
    D_0004E518 = arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00025280(MsvList68 *arg0) {
    MsvNodeC0 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B90);
#endif

#if FW_VERSION == 103
void func_00024708(MsvList68 *arg0) {
    MsvNodeC0 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064B90);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* an item for the second queue arrived */
inline void Class_00048C70::AddNode(AvSyncNode *node) {
    m48.Lock();
    *unk68 = node;
    unk68 = &node->next;
    node->next = NULL;
    m48.Unlock();
}

/* queue the picture, or give it back while pictures are being skipped */
inline __attribute__((always_inline)) void Class_00048C70::AddPicture(AvPicNode *pic) {
    m48.Lock();
    if (pic->unk00) {
        unk54 = 0;
        unk59 = false;
    } else if (unk59) {
        m48.Unlock();
        return;
    }
    if (unk54 != 0 && !pic->unk01) {
        unk54--;
        m40->Post_000242E8((s32)pic);
        m48.Unlock();
        return;
    }
    *unk60 = pic;
    unk60 = &pic->next;
    pic->next = NULL;
    m48.Unlock();
    if (unk5C == pic) {
        AvPicEvent event = { pic->unk1C, pic->unk24, pic->unk10, pic->unk04, pic->unk00 };
        m74.Method_247F4((s32)&event);
    }
}

void Class_00048C70::vf4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
    switch (type) {
    case 0:
    case 1:
    case 3:
    case 4:
    default:
        break;
    case 2:
        m48.Lock();
        m40->Method_241CC();
        m44->Post_00025124();
        unk54 = 0;
        unk60 = &unk5C;
        unk68 = &unk64;
        unk59 = true;
        unk5C = NULL;
        unk64 = NULL;
        unk6C = NULL;
        unk70 = NULL;
        m48.Unlock();
        break;
    case 5:
        AddPicture((AvPicNode *)arg0);
        break;
    case 6:
        AddNode((AvSyncNode *)arg0);
        break;
    }
}

/* the header (offset to top, RTTI) of the vtable D_00048C70 */
extern const s32 D_00048C68_h[2] = {0, 0};
#endif

#if FW_VERSION < 201
void func_00022760(MsvQueOwner_18700 *arg0_, s32 arg1, s32 arg2, s32 arg3) {
    switch (arg2) {
    case 2:
        arg0_->Post_00022B24(arg3);
        break;
    case 1:
        arg0_->Post_00022AE8(arg3);
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct MsvDemuxWorker {
    u8 pad0[0x4C];
    CMutex mutex;
};
#endif

#if FW_VERSION == 100
struct MsvDemuxWorker {
    u8 pad0[0x48];
    CMutex mutex;
};
#endif

#if FW_VERSION < 201
extern "C" s32 func_00024184(s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00027EBC(s32);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00027344(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000250DC(s32);

extern "C" s32 func_000227AC(MsvDemuxWorker *a0) {
    s32 r;
    a0->mutex.Lock();
    *((u8 *)a0 + 0x50) = 1;
    r = func_00024184(*(s32 *)((u8 *)a0 + 0x40));
    if (r == 0) {
        r = func_000250DC(*(s32 *)((u8 *)a0 + 0x44));
    }
    a0->mutex.Unlock();
    return r;
}

// symbol: func_0002281C

s32 MsvQueOwner_18700::Post_0002281C() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00022854(MsvDemuxWorker *a0);
#endif

#if FW_VERSION == 100
s32 func_00022854(MsvDemuxWorker *a0) {
    a0->mutex.Lock();
    *(s32 *)((u8 *)a0 + 0x54) = 1;
    a0->mutex.Unlock();
    return 0;
}

s32 func_0002289C(MsvWorkerB *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag18 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000228E0(s32 a0, u8 a1);
#endif

#if FW_VERSION == 100
s32 func_000228E0(s32 a0, u8 a1) {
    s32 o = a0 + 0x48;
    func_000250D4((VideoStateObj *)(o));
    *(u8 *)(a0 + 0x58) = a1;
    func_000250F0((VideoStateObj *)(o));
    return 0;
}

s32 Class_00048C70::Method_22930(AvSyncOut *out) {
    m48.Lock();
    if (unk5C == 0) {
        m48.Unlock();
        return 3;
    }
    if (unk6C != 0) {
        m40->Post_000242E8((s32)unk6C);
        unk6C = 0;
    }
    AvPicNode *n = unk5C;
    unk6C = n;
    unk5C = n->next;
    if (unk5C == 0) {
        unk60 = &unk5C;
    }
    if (unk6C->unk04 != 0) {
        while (unk70 != 0 && unk64 != 0) {
            m44->Post_000251DC((s32)unk70);
            AvSyncNode *m = unk64;
            unk70 = m;
            unk64 = m->next;
            if (unk64 == 0) {
                unk68 = &unk64;
            }
        }
    } else {
        if (unk64 != 0 && unk64->unk00 <= unk6C->unk1C) {
            if (unk70 != 0) {
                m44->Post_000251DC((s32)unk70);
            }
            AvSyncNode *m = unk64;
            unk70 = m;
            unk64 = m->next;
            if (unk64 == 0) {
                unk68 = &unk64;
            }
        }
    }
    if (unk70 != 0 && unk70->unk04 < unk6C->unk1C) {
        m44->Post_000251DC((s32)unk70);
        unk70 = 0;
    }
    out->pic = unk6C;
    if (unk58) {
        out->node = unk70;
    } else {
        out->node = 0;
    }
    m48.Unlock();
    return 0;
}

// symbol: func_00022AE8

s32 MsvQueOwner_18700::Post_00022AE8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00022B24

s32 MsvQueOwner_18700::Post_00022B24(s32 a1) {
    CMsg msg;

    msg.type = 6;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00022B60(MsvDemuxWorker *a0);
#endif

#if FW_VERSION == 100
s32 func_00022B60(MsvDemuxWorker *a0) {
    a0->mutex.Lock();
    s32 t = *(s32 *)((u8 *)a0 + 0x6C);
    if (t != 0) {
        ((MsvQueOwner_18700 *)*(s32 *)((u8 *)a0 + 0x40))->Post_000242E8(t);
        *(s32 *)((u8 *)a0 + 0x6C) = 0;
    }
    a0->mutex.Unlock();
    return 0;
}

void func_00022BBC(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x40) = arg1;
    func_0001D340(a, arg1 + 0x160, 1);
}

void func_00022BE4(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x44) = arg1;
    func_0001D340(a, arg1 + 0x200, 2);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_000227AC(MsvDemuxWorker *a0) {
    s32 r;
    a0->mutex.Lock();
    *((u8 *)a0 + 0x54) = 1;
    r = func_00024184(*(s32 *)((u8 *)a0 + 0x44));
    if (r == 0) {
#if FW_VERSION >= 150
        r = func_00027EBC(*(s32 *)((u8 *)a0 + 0x48));
#else
        r = func_00027344(*(s32 *)((u8 *)a0 + 0x48));
#endif
    }
    a0->mutex.Unlock();
    return r;
}

s32 MsvQueOwner_18700::Post_0002281C() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00022854(MsvDemuxWorker *a0) {
    a0->mutex.Lock();
    *(s32 *)((u8 *)a0 + 0x58) = 1;
    a0->mutex.Unlock();
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0002289C(MsvWorkerB *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->flag18 = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002289C(MsvWorkerB *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag18 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000228E0(s32 a0, u8 a1) {
    s32 o = a0 + 0x4C;
    func_000250D4((VideoStateObj *)(o));
    *(u8 *)(a0 + 0x5C) = a1;
    func_000250F0((VideoStateObj *)(o));
    return 0;
}

s32 Class_00048C70::Method_22930(AvSyncOut *out) {
    m48.Lock();
    if (unk5C == 0) {
        m48.Unlock();
        return 3;
    }
    if (unk6C != 0) {
        m40->Post_000242E8((s32)unk6C);
        unk6C = 0;
    }
    unk6C = unk5C;
    unk5C = unk6C->next;
    if (unk5C == 0) {
        unk60 = &unk5C;
    }
    if (unk6C->unk04 != 0) {
        if (unk70 != 0) {
            m44->Post_000251DC((s32)unk70);
            unk70 = 0;
        }
        while (unk64 != 0) {
            AvSyncNode *m = unk64;
            unk64 = m->next;
            m44->Post_000251DC((s32)m);
            if (unk64 == 0) {
                unk68 = &unk64;
            }
        }
    } else {
        while (unk64 != 0 && unk64->unk04 <= unk6C->unk1C) {
            AvSyncNode *m = unk64;
            unk64 = m->next;
            m44->Post_000251DC((s32)m);
            if (unk64 == 0) {
                unk68 = &unk64;
                break;
            }
        }
    }
    if (unk64 != 0 && unk64->unk00 <= unk6C->unk1C) {
        if (unk70 != 0) {
            m44->Post_000251DC((s32)unk70);
        }
        unk70 = unk64;
        unk64 = unk70->next;
        if (unk64 == 0) {
            unk68 = &unk64;
        }
    }
    if (unk70 != 0 && unk70->unk04 < unk6C->unk1C) {
        m44->Post_000251DC((s32)unk70);
        unk70 = 0;
    }
    out->pic = unk6C;
    if (unk58) {
        out->node = unk70;
    } else {
        out->node = 0;
    }
    m48.Unlock();
    return 0;
}

s32 MsvQueOwner_18700::Post_00022AE8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 MsvQueOwner_18700::Post_00022B24(s32 a1) {
    CMsg msg;

    msg.type = 6;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00022B60(MsvDemuxWorker *a0) {
    a0->mutex.Lock();
    s32 t = *(s32 *)((u8 *)a0 + 0x70);
    if (t != 0) {
        ((MsvQueOwner_18700 *)*(s32 *)((u8 *)a0 + 0x44))->Post_000242E8(t);
        *(s32 *)((u8 *)a0 + 0x70) = 0;
    }
    a0->mutex.Unlock();
    return 0;
}

void func_00022BBC(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x3C;
    *(s32 *)(arg0 + 0x44) = arg1;
    func_0001D340(a, arg1 + 0x164, 1);
}

void func_00022BE4(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x3C;
    *(s32 *)(arg0 + 0x48) = arg1;
    func_0001D340(a, arg1 + 0x204, 2);
}

/* _ZThn60_N14Class_00048C70D1Ev / D0Ev emitted automatically by ~Class_00048C70() */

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

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00048C70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00048CA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00048CB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00048CC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000222C4", D_00064BB8);
#endif
