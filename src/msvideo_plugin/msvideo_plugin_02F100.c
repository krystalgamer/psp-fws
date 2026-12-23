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

#if FW_VERSION < 250
#if FW_VERSION == 100
extern "C" s32 D_00048EF0;
extern "C" void func_000238C0(void *a0);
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F234);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F27C);
#endif
#endif

#if FW_VERSION < 201
Class_00048EF0::~Class_00048EF0() {
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN17Class_00048EF0_b2D2Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN17Class_00048EF0_b2D1Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN17Class_00048EF0_b2D0Ev);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct Info25F04 {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    u8 pad4[0x20];
    s32 f24;
    s32 f28;
    u8 pad2C[0xC];
};
struct Obj25F04 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual s32 v1C();
    virtual s32 v20(s32 *);
    u8 pad4[0x4C];
    s32 f50;
    u8 pad54[0x14];
    s32 f68;
    s32 f6C;
    s32 f70;
    u8 pad74[8];
    u8 f7C;
    u8 f7D;
    u8 pad7E[2];
    Info25F04 f80;
    Info25F04 fB8;
    u8 padF0[0x84];
    s32 f174;
    s32 Method_25F04(Info25F04 *info);
};
extern "C" s32 func_0002487C(Obj25F04 *, s32);
extern "C" s32 func_000383A8(s32, s32, s32 *, s32);

s32 Obj25F04::Method_25F04(Info25F04 *info) {
    s32 f28 = info->f28;
    s32 f24 = info->f24;
    s32 sp;
    if (info->f3 == 0) {
        this->fB8 = *info;
        if (info->f1 != 0) {
            this->f7C = 1;
            this->f7D = 0;
            this->f80 = *info;
        }
    }
    s32 ret;
    s32 cnt;
    if (info->f3 != 0) {
        ret = this->v20(&this->f6C);
        cnt = this->f6C;
        this->f68 = cnt * this->f174 * 0xBBB;
    } else {
        sp = 0;
        ret = func_000383A8(f28, f24, &sp, 0);
        if (ret == 0) {
            this->f6C = 1;
            cnt = 1;
        } else {
            this->f6C = 0;
            cnt = 0;
        }
    }
    this->f70 = cnt;
    if (ret == 0 && __builtin_expect(cnt > 0, 1)) {
        s32 x = this->v1C();
        if (x == 0) {
            return -1;
        }
        func_0002487C(this, x);
        if (this->f50 == 0) {
            this->v20(NULL);
        }
    } else {
        return ret;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_00025F04);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_000260C0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_02F100", D_00064E08);


INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F364);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F56C);
#endif

#if FW_VERSION < 152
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

#if FW_VERSION >= 152 && FW_VERSION < 250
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
