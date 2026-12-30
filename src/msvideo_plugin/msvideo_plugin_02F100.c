/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[150,152]: -O2 */
/* cflags[100,103]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 201
void func_0002F100(struct Unk_func_0002F100_0 *arg0) {
    arg0->unk33E = 0;
    arg0->unk33C = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F10C);

void func_0002F1FC(s32 arg0) {
    ((Class_00064E08 *) (arg0 - 0x3C))->Class_00064E08::~Class_00064E08();
}

void func_0002F218(s32 arg0) {
    _ZN14Class_00064E08D0Ev(arg0 - 0x3C);
}
#endif

#if FW_VERSION < 201
extern "C" s32 D_00048EF0;
extern "C" void func_000238C0(void *a0);
#endif

#if FW_VERSION == 100
void Class_00048EF0::InitC2() {
    func_000238C0(this);
    *(s32 *)this = (s32)&D_00048EF0;
    *(s32 *)((char *)this + 0x38) = (s32)&D_00048EF0 + 0x2C;
    *(s32 *)((char *)this + 0x174) = 2;
    *(s32 *)((char *)this + 0x178) = 2;
}

void Class_00048EF0::InitC1() {
    func_000238C0(this);
    *(s32 *)this = (s32)&D_00048EF0;
    *(s32 *)((char *)this + 0x38) = (s32)&D_00048EF0 + 0x2C;
    *(s32 *)((char *)this + 0x174) = 2;
    *(s32 *)((char *)this + 0x178) = 2;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00048EF0::Class_00048EF0() {
    this->f174 = 2;
    this->f178 = 2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F234);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F27C);
#endif

#if FW_VERSION < 201
Class_00048EF0::~Class_00048EF0() {
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN17Class_00048EF0_b2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN17Class_00048EF0_b2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN17Class_00048EF0_b2D0Ev);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000383A8(s32, s32, s32 *, s32);
#endif

#if FW_VERSION == 100
s32 MsvPlayer2::Method_25F04(MsvInfo *info) {
    s32 f28 = info->m28;
    s32 f24 = info->m24;
    s32 sp;
    if (info->b3 == 0) {
        this->info = *info;
        if (info->b1 != 0) {
            this->b7C = 1;
            this->b7D = 0;
            this->cur = *info;
        }
    }
    s32 ret;
    s32 cnt;
    if (info->b3 != 0) {
        ret = this->Start(&this->m6C);
        cnt = this->m6C;
        this->m68 = cnt * this->f174 * 0xBBB;
    } else {
        sp = 0;
        ret = func_000383A8(f28, f24, &sp, 0);
        if (ret == 0) {
            this->m6C = 1;
            cnt = 1;
        } else {
            this->m6C = 0;
            cnt = 0;
        }
    }
    this->m70 = cnt;
    if (ret == 0 && __builtin_expect(cnt > 0, 1)) {
        VidPicture *x = this->Next();
        if (x == 0) {
            return -1;
        }
        SubmitItem(x);
        if (this->m50 == 0) {
            this->Start(NULL);
        }
    } else {
        return ret;
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_00025F04);
#endif

#if FW_VERSION == 100
/* the picture just decoded, as a VidPicture for the output side */

VidPicture *MsvPlayer2::Next() {
    AvcPicture frame;
    s32 idx = m6C - m70;
    AvcDecoder *decoder = (AvcDecoder *)info.m28;
    m70--;
    if (b7C) {
        u32 rate = 1;                   /* also the constant for b64: variable reused, reproduces the original source */
        b7C = false;
        m54 = cur.unk20;
        b64 = rate;
        rate = func_00028D38(sink) >> 16;
        if (rate >= 20) {
            m74 = 0;
            f178 = 2;
        } else if (rate >= 10) {
            f178 = 4;
            m74 = 3;
        }
        m78 = f178 * 0xBBB;
    } else {
        m54 = info.unk20;
    }
    if (info.unk04 == AV_TRICK_2 || info.unk04 == AV_TRICK_3) {
        f174 = 2;
    } else if (info.unk04 == AV_TRICK_NONE) {
        f174 = f178;
    }
    VidPicture *pic = (VidPicture *)q.Acquire();
    if (pic == NULL) {
        return NULL;
    }
    if (func_000384CC(decoder, &frame) != 0) {
        q.Release(pic);
        return NULL;
    }
    /* extra temporaries: the members are read before anything is stored.
     * The store order below was found by a search. */
    AvTrickMode mode = info.unk04;
    s32 fields = f174;
    s32 unk20 = m74;
    s32 time = m54;
    pic->fields = fields;
    pic->unk20 = unk20;
    pic->time = time;
    pic->detail = frame.detail;
    pic->width = frame.width;
    pic->height = frame.height;
    pic->idx = idx;
    pic->unk10 = info.unk10;
    pic->unk04 = mode;
    pic->unk08 = info.unk08;
    pic->unk14 = 1;
    pic->b0 = false;
    pic->b1 = false;
    pic->unk18 = 0;
    return pic;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_000260C0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_02F100", D_00064E08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F364);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F56C);
#endif

#if FW_VERSION < 201
s32 func_0002F954(MsvPafWorker *arg0, s32 *arg1) {
    s32 var_v0;

    var_v0 = func_0002B638(arg0->unkBaseA8);
    if (var_v0 != 0) {
        var_v0 = 0x302;
    }
    if (arg1 != NULL) {
        *arg1 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F954);
#endif

#if FW_VERSION < 201
/* the thunks _ZThn56_ (1.00) / _ZThn60_N14Class_00048EF0D1Ev/D0Ev (linkonce, after the unit's functions) */
#endif

#if FW_VERSION == 201
void func_0002F994(s32 arg0) {
    ((Class_00048EF0_b2 *) (arg0 - 0x3C))->Class_00048EF0_b2::~Class_00048EF0_b2();
}

void func_0002F9B0(s32 arg0) {
    _ZN17Class_00048EF0_b2D0Ev(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F9CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002FA90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN14Class_00065000D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN14Class_00065000D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN14Class_00065000D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002FDF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_02F100", D_00064F38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_000300C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0003041C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_000304A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_00030534);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_000305F0);

void func_00030648(s32 arg0) {
    ((Class_00065000 *) (arg0 - 0x3C))->Class_00065000::~Class_00065000();
}

void func_00030664(s32 arg0) {
    _ZN14Class_00065000D0Ev(arg0 - 0x3C);
}
#endif
