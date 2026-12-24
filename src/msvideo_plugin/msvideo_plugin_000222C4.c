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

#if FW_VERSION == 100
extern char D_00064B60[]; /* TODO type */
extern char D_00064B70[]; /* TODO type */
extern "C" void x__ZN14Class_00064400C2Eii(...) __asm__("_ZN14Class_00064400C2Eii");
extern char D_00048C70[]; /* TODO type */
extern char D_00064B80[]; /* TODO type */
extern char D_00064B90[]; /* TODO type */

extern "C" void func_000222E0(char *p) {
    x__ZN14Class_00064400C2Eii(p, D_00064B70, D_00064B60);
    char *vt = D_00048C70;
    *(char **) (p + 0x38) = vt + 0x20;
    *(char **) p = vt;
    func_00025184(p + 0x48, D_00064B80);
    func_0002515C(p + 0x74, D_00064B90);
    *(char **) (p + 0x74) = (char *) &D_00064AD8;
    func_0004188C((IntrusiveListHead *)(p + 0x7C));
    *(char **) (p + 0x60) = p + 0x5C;
    *(char **) (p + 0x68) = p + 0x64;
    *(u8 *) (p + 0x50) = 0;
    *(s32 *) (p + 0x54) = 0;
    *(s32 *) (p + 0x5C) = 0;
    *(s32 *) (p + 0x64) = 0;
    *(s32 *) (p + 0x6C) = 0;
    *(s32 *) (p + 0x70) = 0;
    *(s32 *) (p + 0x3C) = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000222C4", func_000222E0);
#endif

#if FW_VERSION == 100
extern char D_00064B60[]; /* TODO type */
extern char D_00064B70[]; /* TODO type */
extern "C" void x__ZN14Class_00064400C2Eii(...) __asm__("_ZN14Class_00064400C2Eii");
extern char D_00048C70[]; /* TODO type */
extern char D_00064B80[]; /* TODO type */
extern char D_00064B90[]; /* TODO type */

extern "C" void func_00022388(char *p) {
    x__ZN14Class_00064400C2Eii(p, D_00064B70, D_00064B60);
    char *vt = D_00048C70;
    *(char **) (p + 0x38) = vt + 0x20;
    *(char **) p = vt;
    func_00025184(p + 0x48, D_00064B80);
    func_0002515C(p + 0x74, D_00064B90);
    *(char **) (p + 0x74) = (char *) &D_00064AD8;
    func_0004188C((IntrusiveListHead *)(p + 0x7C));
    *(char **) (p + 0x60) = p + 0x5C;
    *(char **) (p + 0x68) = p + 0x64;
    *(u8 *) (p + 0x50) = 0;
    *(s32 *) (p + 0x54) = 0;
    *(s32 *) (p + 0x5C) = 0;
    *(s32 *) (p + 0x64) = 0;
    *(s32 *) (p + 0x6C) = 0;
    *(s32 *) (p + 0x70) = 0;
    *(s32 *) (p + 0x3C) = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000222C4", func_00022388);
#endif
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
Class_00048C70::~Class_00048C70() {
}

#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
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

INCLUDE_ASM("nonmatchings/msvideo_plugin_000222C4", func_000225A8);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000222C4", func_00022760);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00024184(s32);
extern "C" s32 func_000250DC(s32);
extern "C" s32 func_000227AC(char *a0) {
    s32 r;
    ((CMutex *)(a0 + 0x48))->Lock();
    *(u8 *)(a0 + 0x50) = 1;
    r = func_00024184(*(s32 *)(a0 + 0x40));
    if (r == 0) {
        r = func_000250DC(*(s32 *)(a0 + 0x44));
    }
    ((CMutex *)(a0 + 0x48))->Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000222C4", func_000227AC);
#endif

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

#if FW_VERSION == 100
extern "C" s32 func_00022854(s32 a0);
s32 func_00022854(s32 a0) {
    ((CMutex *)(a0 + 0x48))->Lock();
    *(s32 *)(a0 + 0x54) = 1;
    ((CMutex *)(a0 + 0x48))->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000222C4", func_00022854);
#endif

s32 func_0002289C(MsvWorkerB *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag18 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000228E0(s32 a0, u8 a1);
s32 func_000228E0(s32 a0, u8 a1) {
    s32 o = a0 + 0x48;
    func_000250D4((VideoStateObj *)(o));
    *(u8 *)(a0 + 0x58) = a1;
    func_000250F0((VideoStateObj *)(o));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000222C4", func_000228E0);
#endif

struct MsvNode5C_22930 {
    u32 unk0;
    u32 unk4;
    u8 pad8[0x14];
    u32 unk1C;
    u8 pad20[0x14];
    MsvNode5C_22930 *next;
};
struct MsvNode64_22930 {
    u32 unk0;
    u32 unk4;
    u8 pad8[0xB8];
    MsvNode64_22930 *next;
};
struct MsvSyncOut_22930;
struct MsvSync_22930 {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    CMutex mtx;
    u8 pad50[8];
    bool unk58;
    u8 pad59[3];
    MsvNode5C_22930 *head5C;
    MsvNode5C_22930 **tail5C;
    MsvNode64_22930 *head64;
    MsvNode64_22930 **tail64;
    MsvNode5C_22930 *cur6C;
    MsvNode64_22930 *cur70;
    s32 Method_22930(MsvSyncOut_22930 *out);
};
struct MsvSyncOut_22930 {
    MsvNode5C_22930 *a;
    MsvNode64_22930 *b;
};
extern "C" s32 func_000242E8(s32, MsvNode5C_22930 *);
extern "C" s32 func_000251DC(s32, MsvNode64_22930 *);
s32 MsvSync_22930::Method_22930(MsvSyncOut_22930 *out) {
    this->mtx.Lock();
    if (this->head5C == 0) {
        this->mtx.Unlock();
        return 3;
    }
    if (this->cur6C != 0) {
        func_000242E8(this->unk40, this->cur6C);
        this->cur6C = 0;
    }
    MsvNode5C_22930 *n = this->head5C;
    this->cur6C = n;
    this->head5C = n->next;
    if (this->head5C == 0) {
        this->tail5C = &this->head5C;
    }
    if (this->cur6C->unk4 != 0) {
        while (this->cur70 != 0 && this->head64 != 0) {
            func_000251DC(this->unk44, this->cur70);
            MsvNode64_22930 *m = this->head64;
            this->cur70 = m;
            this->head64 = m->next;
            if (this->head64 == 0) {
                this->tail64 = &this->head64;
            }
        }
    } else {
        if (this->head64 != 0 && this->head64->unk0 <= this->cur6C->unk1C) {
            if (this->cur70 != 0) {
                func_000251DC(this->unk44, this->cur70);
            }
            MsvNode64_22930 *m = this->head64;
            this->cur70 = m;
            this->head64 = m->next;
            if (this->head64 == 0) {
                this->tail64 = &this->head64;
            }
        }
    }
    if (this->cur70 != 0 && this->cur70->unk4 < this->cur6C->unk1C) {
        func_000251DC(this->unk44, this->cur70);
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

#if FW_VERSION == 100
extern "C" s32 func_00022B60(s32 a0);
s32 func_00022B60(s32 a0) {
    ((CMutex *)(a0 + 0x48))->Lock();
    s32 t = *(s32 *)(a0 + 0x6C);
    if (t != 0) {
        ((MsvQueOwner_18700 *)*(s32 *)(a0 + 0x40))->Post_000242E8(t);
        *(s32 *)(a0 + 0x6C) = 0;
    }
    ((CMutex *)(a0 + 0x48))->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000222C4", func_00022B60);
#endif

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
