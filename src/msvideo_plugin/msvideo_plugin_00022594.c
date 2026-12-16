/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
void func_00022594(s32 arg0) {
    D_0004E518 = arg0;
}

void func_000225A0(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022594", D_00064B1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022594", D_00064B30);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022594", D_00064B60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022594", D_00064B70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022594", D_00064B80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022594", D_00064B90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022594", func_000225A8);

#if FW_VERSION == 100
extern "C" void func_00022760_v100(MsvQueOwner_18700 *, s32, s32, s32) __asm__("func_00022760");
void func_00022760_v100(MsvQueOwner_18700 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    switch (arg2) {
    case 2:
        arg0->Post_00022B24(arg3);
        break;
    case 1:
        arg0->Post_00022AE8(arg3);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00022594", func_00022760);
#endif

#if FW_VERSION == 100
extern "C" s32 q_a(s32) __asm__("func_00024184");
extern "C" s32 q_b(s32) __asm__("func_000250DC");
extern "C" s32 func_000227AC(s32 b0) {
    char *a0 = (char *)b0;
    s32 r;
    ((CMutex *)(a0 + 0x48))->Lock();
    *(u8 *)(a0 + 0x50) = 1;
    r = q_a(*(s32 *)(a0 + 0x40));
    if (r == 0) {
        r = q_b(*(s32 *)(a0 + 0x44));
    }
    ((CMutex *)(a0 + 0x48))->Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00022594", func_000227AC);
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_00022594", func_00022854);
#endif

s32 func_0002289C(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0x10);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x18)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000228E0(s32 a0, u8 a1);
s32 func_000228E0(s32 a0, u8 a1) {
    s32 o = a0 + 0x48;
    func_000250D4_a(o);
    *(u8 *)(a0 + 0x58) = a1;
    func_000250F0_a(o);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00022594", func_000228E0);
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
struct MsvSync_22930 {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 mtx[0x10];
    bool unk58;
    u8 pad59[3];
    MsvNode5C_22930 *head5C;
    MsvNode5C_22930 **tail5C;
    MsvNode64_22930 *head64;
    MsvNode64_22930 **tail64;
    MsvNode5C_22930 *cur6C;
    MsvNode64_22930 *cur70;
};
struct MsvSyncOut_22930 {
    MsvNode5C_22930 *a;
    MsvNode64_22930 *b;
};
extern "C" s32 func_000242E8(s32, MsvNode5C_22930 *);
extern "C" s32 func_000251DC(s32, MsvNode64_22930 *);
extern "C" s32 func_00022930(MsvSync_22930 *self, MsvSyncOut_22930 *out) {
    ((CMutex *)self->mtx)->Lock();
    if (self->head5C == 0) {
        ((CMutex *)self->mtx)->Unlock();
        return 3;
    }
    if (self->cur6C != 0) {
        func_000242E8(self->unk40, self->cur6C);
        self->cur6C = 0;
    }
    MsvNode5C_22930 *n = self->head5C;
    self->cur6C = n;
    self->head5C = n->next;
    if (self->head5C == 0) {
        self->tail5C = &self->head5C;
    }
    if (self->cur6C->unk4 != 0) {
        while (self->cur70 != 0 && self->head64 != 0) {
            func_000251DC(self->unk44, self->cur70);
            MsvNode64_22930 *m = self->head64;
            self->cur70 = m;
            self->head64 = m->next;
            if (self->head64 == 0) {
                self->tail64 = &self->head64;
            }
        }
    } else {
        if (self->head64 != 0 && self->head64->unk0 <= self->cur6C->unk1C) {
            if (self->cur70 != 0) {
                func_000251DC(self->unk44, self->cur70);
            }
            MsvNode64_22930 *m = self->head64;
            self->cur70 = m;
            self->head64 = m->next;
            if (self->head64 == 0) {
                self->tail64 = &self->head64;
            }
        }
    }
    if (self->cur70 != 0 && self->cur70->unk4 < self->cur6C->unk1C) {
        func_000251DC(self->unk44, self->cur70);
        self->cur70 = 0;
    }
    out->a = self->cur6C;
    if (self->unk58) {
        out->b = self->cur70;
    } else {
        out->b = 0;
    }
    ((CMutex *)self->mtx)->Unlock();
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_00022594", func_00022B60);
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
