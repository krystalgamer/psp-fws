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
void func_00024EF0(s32 arg0) {
    D_0004E524 = arg0;
}

void func_00024EFC(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00048C70);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00048CA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00048CB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00048CC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064BB8);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064C88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064CA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064CB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00048D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064CE0);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064D20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064D34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064D5C);

#if FW_VERSION == 100
struct Node50_24F04 {
    u8 pad0[0x10];
    Node50_24F04 *next;
};
struct Sink40_24F04 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Put(Node50_24F04 *);
};
struct Q_24F04 {
    s32 *data;
    u8 pad4[4];
    volatile u32 count;
    volatile u32 cap;
    s32 m10;
    u8 pad14[4];
    u8 mtx[0x10];
    void Remove(s32 val) {
        ((CMutex *)mtx)->Lock();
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
        ((CMutex *)mtx)->Unlock();
    }
    bool Full() const { return count >= cap; }
    void Clear() { count = 0; }
};
struct Obj24F04 {
    u8 pad0[0x40];
    Sink40_24F04 *sink;
    u8 mtx[0xC];
    Node50_24F04 *head;
    Node50_24F04 **tail;
    u8 pad58[0x188];
    Q_24F04 q;
};
extern "C" s32 func_00025244(Obj24F04 *, Node50_24F04 *);

extern "C" void func_00024F04(Obj24F04 *self, u32 cmd, Node50_24F04 *item) {
    switch (cmd) {
    case 2:
        ((CMutex *)self->mtx)->Lock();
        self->q.Clear();
        ((CMutex *)self->mtx)->Unlock();
        break;
    case 4:
        ((CMutex *)self->mtx)->Lock();
        if (self->q.Full()) {
            *self->tail = item;
            self->tail = &item->next;
            item->next = 0;
        } else {
            func_00025244(self, item);
            self->sink->Put(item);
        }
        ((CMutex *)self->mtx)->Unlock();
        break;
    case 5:
        ((CMutex *)self->mtx)->Lock();
        self->q.Remove((s32)item);
        if (self->head != 0) {
            Node50_24F04 *n = self->head;
            self->head = n->next;
            if (self->head == 0) {
                self->tail = &self->head;
            }
            func_00025244(self, n);
            self->sink->Put(n);
        }
        ((CMutex *)self->mtx)->Unlock();
        break;
    case 0:
    case 1:
    case 3:
    default:
        break;
    }
}
extern "C" const u32 D_00048E18[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024EF0", func_00024F04);
#endif

void func_000250C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000251A0(arg0, arg3);
}

#if FW_VERSION == 100
extern "C" s32 func_000250DC(s32 a0);
s32 func_000250DC(s32 a0) {
    ((CMutex *)(a0 + 0x44))->Lock();
    *(u8 *)(a0 + 0x4C) = 1;
    ((CMutex *)(a0 + 0x44))->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024EF0", func_000250DC);
#endif

// symbol: func_00025124

s32 MsvQueOwner_18700::Post_00025124() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_0002515C_v100(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_000250D4(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    func_000250F0(temp_s1);
    return 0;
}

// symbol: func_000251A0

s32 MsvQueOwner_18700::Post_000251A0(s32 a1) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_000251DC

s32 MsvQueOwner_18700::Post_000251DC(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00025218(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_0001D340((s32) (arg0 + 0x38), arg1 + 0x40, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024EF0", func_00025244);
#endif
