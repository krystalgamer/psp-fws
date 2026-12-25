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
void func_00028A14(s32 arg0) {
    D_00045B98 = arg0;
}

void func_00028A20(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043A60);



INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043A98);


INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043AA0);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043AB0);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043AC0);


INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043AD0);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043ADC);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B00);



INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B38);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B48);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B58);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B68);



INCLUDE_ASM("nonmatchings/video_plugin_00028A14", func_00028A28);

s32 func_00028BE0(s32 a, s32 b, s32 c, s32 d) { if (c == 1) func_00028F68(a, d); else if (c == 2) func_00028FA4(a, d); }

#if FW_VERSION == 100
struct VidDemuxWorker {
    u8 pad0[0x48];
    CMutex mutex;
};

extern "C" s32 func_00027E9C(s32);
extern "C" s32 func_00028C2C(VidDemuxWorker *a0) {
    s32 r;
    a0->mutex.Lock();
    *((u8 *)a0 + 0x50) = 1;
    r = func_00027E9C(*(s32 *)((u8 *)a0 + 0x40));
    if (r == 0) {
        r = func_00027168(*(u8 **)((u8 *)a0 + 0x44));
    }
    a0->mutex.Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00028A14", func_00028C2C);
#endif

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

s32 func_00028CD4(u8 *a) { u8 *p = a + 0x48; ((void (*)(u8 *))func_0002C600)(p); *(s32 *)(a + 0x54) = 1; ((void (*)(u8 *))func_0002C61C)(p); return 0; }


s32 func_00028D1C(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + 0x48);
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk50 = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}


#if FW_VERSION == 100
extern "C" s32 func_00028D60(s32 a0, u8 a1);
s32 func_00028D60(s32 a0, u8 a1) {
    s32 o = a0 + 0x48;
    func_0002C600((VideoStateObj *)(o));
    *(u8 *)(a0 + 0x58) = a1;
    func_0002C61C((VideoStateObj *)(o));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00028A14", func_00028D60);
#endif


#if FW_VERSION == 100
struct VidNode5C_28DB0 {
    u32 unk0;
    u32 unk4;
    u8 pad8[0x14];
    u32 unk1C;
    u8 pad20[0x14];
    VidNode5C_28DB0 *next;
};
struct VidNode64_28DB0 {
    u32 unk0;
    u32 unk4;
    u8 pad8[0xB8];
    VidNode64_28DB0 *next;
};
struct VidSyncOut_28DB0;
struct VidSync_28DB0 {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    CMutex mtx;
    u8 pad50[8];
    bool unk58;
    u8 pad59[3];
    VidNode5C_28DB0 *head5C;
    VidNode5C_28DB0 **tail5C;
    VidNode64_28DB0 *head64;
    VidNode64_28DB0 **tail64;
    VidNode5C_28DB0 *cur6C;
    VidNode64_28DB0 *cur70;
    s32 Method_28DB0(VidSyncOut_28DB0 *out);
};
struct VidSyncOut_28DB0 {
    VidNode5C_28DB0 *a;
    VidNode64_28DB0 *b;
};
extern "C" s32 func_00028000(s32, VidNode5C_28DB0 *);
extern "C" s32 func_00027268(s32, VidNode64_28DB0 *);
s32 VidSync_28DB0::Method_28DB0(VidSyncOut_28DB0 *out) {
    this->mtx.Lock();
    if (this->head5C == 0) {
        this->mtx.Unlock();
        return 3;
    }
    if (this->cur6C != 0) {
        func_00028000(this->unk40, this->cur6C);
        this->cur6C = 0;
    }
    VidNode5C_28DB0 *n = this->head5C;
    this->cur6C = n;
    this->head5C = n->next;
    if (this->head5C == 0) {
        this->tail5C = &this->head5C;
    }
    if (this->cur6C->unk4 != 0) {
        while (this->cur70 != 0 && this->head64 != 0) {
            func_00027268(this->unk44, this->cur70);
            VidNode64_28DB0 *m = this->head64;
            this->cur70 = m;
            this->head64 = m->next;
            if (this->head64 == 0) {
                this->tail64 = &this->head64;
            }
        }
    } else {
        if (this->head64 != 0 && this->head64->unk0 <= this->cur6C->unk1C) {
            if (this->cur70 != 0) {
                func_00027268(this->unk44, this->cur70);
            }
            VidNode64_28DB0 *m = this->head64;
            this->cur70 = m;
            this->head64 = m->next;
            if (this->head64 == 0) {
                this->tail64 = &this->head64;
            }
        }
    }
    if (this->cur70 != 0 && this->cur70->unk4 < this->cur6C->unk1C) {
        func_00027268(this->unk44, this->cur70);
        this->cur70 = 0;
    }
    out->a = this->cur6C;
    if (this->unk58) {
        out->b = this->cur70;
    } else {
        out->b = 0;
    }
    this->mtx.Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00028A14", func_00028DB0);
#endif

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

#if FW_VERSION == 100
extern "C" s32 func_00028FE0(VidDemuxWorker *a0);
s32 func_00028FE0(VidDemuxWorker *a0) {
    a0->mutex.Lock();
    if (*(s32 *)((u8 *)a0 + 0x6C) != 0) {
        ((VidQueOwner_14 *)*(s32 *)((u8 *)a0 + 0x40))->Post_00028000(*(s32 *)((u8 *)a0 + 0x6C));
        *(s32 *)((u8 *)a0 + 0x6C) = 0;
    }
    a0->mutex.Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00028A14", func_00028FE0);
#endif

void func_0002903C(s32 a, s32 b) { VideoStateObj *obj = (VideoStateObj *)a;  s32 c = a + 0x38; obj->unk40 = b; func_0002B9C0(c, b + 0x160, 1); }


void func_00029064(s32 a, s32 b) { VideoStateObj *obj = (VideoStateObj *)a;  s32 c = a + 0x38; obj->unk44 = b; func_0002B9C0(c, b + 0x200, 2); }
#endif
