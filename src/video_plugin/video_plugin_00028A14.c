/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
/* data-align: 16 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
void func_00028A14(s32 arg0) {
    D_00045B98 = arg0;
}

void func_00028A20(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B00);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B38);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B48);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B58);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B68);

/* an item for the second queue arrived */

inline void Class_00043B98::AddNode(AvSyncNode *node) {
    m48.Lock();
    if (unk6C != NULL && node->unk00 >= unk6C->unk1C) {
        if (unk70 != NULL) {
            m44->Post_00027268((s32)unk70);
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

// symbol: func_00028A28

void Class_00043B98::v4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
    switch (type) {
    case 0:
    case 1:
    case 3:
    case 4:
    default:
        break;
    case 2:
        m48.Lock();
        m40->Method_27EE4();
        m44->Post_000271B0();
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
            m40->Post_00028000((s32)pic);
            m48.Unlock();
            break;
        }
        *unk60 = pic;
        unk60 = &pic->next;
        pic->next = NULL;
        m48.Unlock();
        if (unk5C == pic) {
            AvPicEvent event = { pic->unk1C, pic->unk24, pic->unk10, pic->unk04, pic->unk00 };
            m74.Method_2BF9C((s32)&event);
        }
        break;
    }
    case 6:
        AddNode((AvSyncNode *)arg0);
        break;
    }
}

s32 func_00028BE0(s32 a, s32 b, s32 c, s32 d) { if (c == 1) func_00028F68(a, d); else if (c == 2) func_00028FA4(a, d); }
#endif

#if FW_VERSION < 201
struct VidDemuxWorker {
    u8 pad0[0x48 + LAYOUT_103_P4];
    CMutex mutex;
};

extern "C" s32 func_00027E9C(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00028C2C(VidDemuxWorker *a0) {
    s32 r;
    a0->mutex.Lock();
    *((u8 *)a0 + (0x50 + LAYOUT_103_P4 + LAYOUT_150_P8)) = 1;
    r = func_00027E9C(*(s32 *)((u8 *)a0 + (0x40 + LAYOUT_103_P4)));
    if (r == 0) {
        r = func_00027168(*(u8 **)((u8 *)a0 + (0x44 + LAYOUT_103_P4)));
    }
    a0->mutex.Unlock();
    return r;
}

// symbol: func_00028C9C

s32 VidQueOwner_14::Post_00028C9C() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00028CD4(u8 *a) { u8 *p = a + (0x48 + LAYOUT_103_P4); ((void (*)(u8 *))func_0002C600)(p); *(s32 *)(a + (0x54 + LAYOUT_103_P4 + LAYOUT_150_P8)) = 1; ((void (*)(u8 *))func_0002C61C)(p); return 0; }

s32 func_00028D1C(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + (0x48 + LAYOUT_103_P4));
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk50 = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00028D60(s32 a0, u8 a1);
#endif

#if FW_VERSION == 100
s32 func_00028D60(s32 a0, u8 a1) {
    s32 o = a0 + (0x48 + LAYOUT_103_P4);
    func_0002C600((VideoStateObj *)(o));
    *(u8 *)(a0 + (0x58 + LAYOUT_103_P4 + LAYOUT_150_P8)) = a1;
    func_0002C61C((VideoStateObj *)(o));
    return 0;
}

s32 Class_00043B98::Method_28DB0(AvSyncOut *out) {
    m48.Lock();
    if (unk5C == 0) {
        m48.Unlock();
        return 3;
    }
    if (unk6C != 0) {
        m40->Post_00028000((s32)unk6C);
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
            m44->Post_00027268((s32)unk70);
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
                m44->Post_00027268((s32)unk70);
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
        m44->Post_00027268((s32)unk70);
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

// symbol: func_00028F68

s32 VidQueOwner_14::Post_00028F68(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00028FA4

s32 VidQueOwner_14::Post_00028FA4(s32 a1) {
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
extern "C" s32 func_00028FE0(VidDemuxWorker *a0);
#endif

#if FW_VERSION == 100
s32 func_00028FE0(VidDemuxWorker *a0) {
    a0->mutex.Lock();
    if (*(s32 *)((u8 *)a0 + (0x6C + LAYOUT_103_P4 + LAYOUT_150_M4)) != 0) {
        ((VidQueOwner_14 *)*(s32 *)((u8 *)a0 + (0x40 + LAYOUT_103_P4 + LAYOUT_150_M4)))->Post_00028000(*(s32 *)((u8 *)a0 + (0x6C + LAYOUT_103_P4 + LAYOUT_150_M4)));
        *(s32 *)((u8 *)a0 + (0x6C + LAYOUT_103_P4 + LAYOUT_150_M4)) = 0;
    }
    a0->mutex.Unlock();
    return 0;
}

// symbol: func_0002903C

void Class_00043B98::SetPictureSource(Class_00043B00 *src) {
    s32 observer = (s32)this + PAF_BASE_SIZE;
    m40 = (VidQueOwner_14 *)src;
    func_0002B9C0(observer, (s32)&src->m160, 1);
}

// symbol: func_00029064

void Class_00043B98::SetNodeSource(Class_00043A60 *src) {
    s32 observer = (s32)this + PAF_BASE_SIZE;
    m44 = (VidQueOwner_14 *)src;
    func_0002B9C0(observer, (s32)&src->m200, 2);
}
#endif
