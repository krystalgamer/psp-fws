/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");
#if FW_VERSION == 100
void func_00026F7C(s32 arg0) {
    D_00045B90 = arg0;
}

void func_00026F88(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_000439F8);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043A0C);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043A20);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043A34);

#if FW_VERSION == 100
struct Node50_26F90 {
    u8 pad0[0x10];
    Node50_26F90 *next;
};
struct Sink40_26F90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Put(Node50_26F90 *);
};
struct Q_26F90 {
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
struct Obj26F90 {
    u8 pad0[0x40];
    Sink40_26F90 *sink;
    u8 mtx[0xC];
    Node50_26F90 *head;
    Node50_26F90 **tail;
    u8 pad58[0x188];
    Q_26F90 q;
};
extern "C" s32 func_000272D0(Obj26F90 *, Node50_26F90 *);

extern "C" void func_00026F90(Obj26F90 *self, u32 cmd, Node50_26F90 *item) {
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
            func_000272D0(self, item);
            self->sink->Put(item);
        }
        ((CMutex *)self->mtx)->Unlock();
        break;
    case 5:
        ((CMutex *)self->mtx)->Lock();
        self->q.Remove((s32)item);
        if (self->head != 0) {
            Node50_26F90 *n = self->head;
            self->head = n->next;
            if (self->head == 0) {
                self->tail = &self->head;
            }
            func_000272D0(self, n);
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
extern "C" const u32 D_00043A40_pad[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00026F90);
#endif

void func_0002714C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002722C(arg0, arg3);
}

s32 func_00027168(u8 *a) { u8 *p = a + 0x44; ((void (*)(u8 *))func_0002C600)(p); a[0x4C] = 1; ((void (*)(u8 *))func_0002C61C)(p); return 0; }

// symbol: func_000271B0

s32 VidQueOwner_14::Post_000271B0() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_000271E8(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_0002C600(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    func_0002C61C(temp_s1);
    return 0;
}

// symbol: func_0002722C

s32 VidQueOwner_14::Post_0002722C(s32 a1) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00027268

s32 VidQueOwner_14::Post_00027268(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_000272A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_0002B9C0((s32) (arg0 + 0x38), arg1 + 0x40, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_000272D0);
#endif
