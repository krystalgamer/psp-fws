/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000331B4);

s32 func_00033750(s32 arg0) {
    struct Unk_func_00033750_temp_s0 *temp_s0;
    struct Unk_func_00033750_temp_s0_2 *temp_s0_2;
    void *temp_v1;
    void *temp_v1_2;
    struct Unk_func_00033750_var_a0 *var_a0;
    struct Unk_func_00033750_var_a0_2 *var_a0_2;

    temp_s0 = arg0 + 0xB4;
    func_000250D4((VideoStateObj *)(arg0 + 0xC4));
    var_a0 = temp_s0->unk4;
    if (var_a0 != NULL) {
        do {
            temp_v1 = var_a0->unk0;
            var_a0->unk8 = 0;
            var_a0->unk0 = (void *) temp_s0->unk8;
            temp_s0->unk8 = var_a0;
            var_a0 = temp_v1;
        } while (temp_v1 != NULL);
    }
    temp_s0->unk4 = NULL;
    temp_s0_2 = arg0 + 0x2C8;
    func_000250F0((VideoStateObj *)((s32) ((u8 *)temp_s0 + 0x10)));
    func_000250D4((VideoStateObj *)(arg0 + 0x2D8));
    var_a0_2 = temp_s0_2->unk4;
    if (var_a0_2 != NULL) {
        do {
            temp_v1_2 = var_a0_2->unk0;
            var_a0_2->unk8 = 0;
            var_a0_2->unk0 = (void *) temp_s0_2->unk8;
            temp_s0_2->unk8 = var_a0_2;
            var_a0_2 = temp_v1_2;
        } while (temp_v1_2 != NULL);
    }
    temp_s0_2->unk4 = NULL;
    func_000250F0((VideoStateObj *)((s32) ((u8 *)temp_s0_2 + 0x10)));
    return 0;
}

s32 func_000337FC(struct Unk_func_000337FC_0 *arg0) {
    func_00030974(arg0->unkA8, arg0->unkAC);
    return 0;
}

s32 func_00033820(struct Unk_func_00033820_0 *arg0) {
    func_000309A8(arg0->unkA8);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00033840);
#endif

#if FW_VERSION < 201
extern "C" void func_000247F4(u8 *a0, s32);
struct Q3470C;
extern "C" s32 func_0003470C(struct Q3470C *, s32);

struct Msg_338E8 {
    s32 a;
    s32 b;
    s32 c;
};

struct Self_338E8 {
    u8 pad0[0x2C];
    u8 m2C[0x210 + LAYOUT_103_P4];
    u8 m23C[0x155 + LAYOUT_103_M200 + LAYOUT_103_M4];
    bool flag;
    s32 Method_338E8(s32 a1, s32 a2, s32 a3);
};

s32 Self_338E8::Method_338E8(s32 a1, s32 a2, s32 a3) {
    Msg_338E8 msg;
    msg.a = a2;
    msg.b = a3;
    msg.c = a1;
    u8 *m2C = this->m2C;
    if (this->flag) {
        func_000247F4((s32) m2C, (s32) &msg);
    } else {
        func_0003470C((struct Q3470C *)this->m23C, a1);
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000338E8);
#endif

#if FW_VERSION < 201
s32 func_00028D04(void) {
    return 0;
}

extern "C" void func_000247F4(u8 *a0, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00033944(s32 arg0) {
    s32 x = *(s32 *) (arg0 + 0x36C);
    func_000247F4(arg0 + 0x3A8, (s32) &x);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00033944(u8 *a0) {
    s32 tmp = *(s32 *)(a0 + 0x2A4);
    func_000247F4(a0 + 0x2E0, &tmp);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00033944);
#endif

#if FW_VERSION < 201
u32 func_00028D38(MsvSink *sink) {
#if FW_VERSION >= 103
    return func_0002D9E4(sink->unk94);
#else
    return func_00035F00(sink->unk94);
#endif
}
#endif

#if FW_VERSION < 152
s32 func_00028D54(void *arg0) {
    s32 temp_s2;
    void *temp_s1;

    temp_s1 = arg0 + (0x394 + LAYOUT_103_M200);
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    temp_s2 = ((MsvWorker36C *)arg0)->unk36C;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return temp_s2;
}
#endif

#if FW_VERSION == 152
s32 func_00028D54(void *arg0) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = arg0 + 0x2CC;
    func_000250D4((VideoStateObj *)(temp_s1));
    temp_s2 = ((MsvWorker2A4 *)arg0)->unk2A4;
    func_000250F0((VideoStateObj *)(temp_s1));
    return temp_s2;
}
#endif

#if FW_VERSION == 201
void func_00033970(struct Unk_func_00033970_0 *arg0) {
    func_00035F00(arg0->unkAC);
}

s32 func_0003398C(struct Unk_func_0003398C_0 *arg0) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = (u8 *)arg0 + 0x5F4;
    func_000250D4((VideoStateObj *)(temp_s1));
    temp_s2 = arg0->unk548;
    func_000250F0((VideoStateObj *)(temp_s1));
    return temp_s2;
}
#endif

#if FW_VERSION < 201
// symbol: func_000339D8

s32 MsvQueOwner_32F68::Post_000339D8(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = a1;
    msg.arg1 = a2;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000339D8);
#endif

#if FW_VERSION < 201
// symbol: func_00033A10

s32 MsvQueOwner_32F68::Post_00033A10(s32 a1) {
    CMsg msg;

    msg.type = 10;
    msg.arg0 = a1;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00033A10);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Obj2BE6C { u8 pad00[0x68]; CMsgQue que; };

extern "C" s32 func_0002BE6C(Obj2BE6C *o) {
    CMsg msg;
    msg.type = 11;
    o->que.Push(&msg);
    return 0;
}

s32 func_0002BE98(VideoStateObj *arg0) {
    return func_0002DA34((Track2DA34 *)arg0->unk98) == 1;
}

s32 func_0002BEBC(VideoStateObj *arg0) {
    return func_0002DA90((Track2DA34 *)arg0->unk98) == 1;
}
#endif

#if FW_VERSION == 103
s32 func_0002B368(VideoStateObj *arg0) {
    return func_0002A754((VideoStateObj *)(arg0->unk98)) == 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0002BEE0(VideoStateObj *arg0) {
    return func_0002A754((VideoStateObj *)(arg0->unk98)) == 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00028E0C(VideoStateObj *arg0) {
    return func_0002D9F4((void *)arg0->unk98);
}
#endif

#if FW_VERSION == 100
void func_00028E0C(VideoStateObj *arg0) {
    ((Class_00049058 *) ((u8 *)arg0 - 0x8C))->Class_00049058::~Class_00049058();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002BF20(s32 arg0) {
    ((Class_00049058_2 *) (arg0 - 0x90))->Class_00049058_2::~Class_00049058_2();
}

void func_00028E28(s32 arg0) {
    ((Class_00049058_2 *) (arg0 - 0x54))->Class_00049058_2::~Class_00049058_2();
}
#endif

#if FW_VERSION == 100
void func_00028E28(s32 arg0) {
    ((Class_00049058 *) (arg0 - 0x54))->Class_00049058::~Class_00049058();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00028E44(s32 arg0) {
    _ZN16Class_00049058_2D0Ev(arg0 - (PAF_BASE_SIZE + 0x54));
}
#endif

#if FW_VERSION == 100
void func_00028E44(s32 arg0) {
    _ZN14Class_00049058D0Ev(arg0 - (PAF_BASE_SIZE + 0x54));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00028E60(s32 arg0) {
    _ZN16Class_00049058_2D0Ev(arg0 - 0x54);
}
#endif

#if FW_VERSION == 100
void func_00028E60(s32 arg0) {
    _ZN14Class_00049058D0Ev(arg0 - 0x54);
}
#endif

#if FW_VERSION < 201
void func_00028E7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00027A40(arg0 - 0x54, arg1, arg2, arg3, arg4);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00033A44);

s32 func_00033A70(struct Unk_func_00033A70_0 *arg0) {
    return func_00035F50(arg0->unkAC) == 1;
}

s32 func_00033A94(struct Unk_func_00033A94_0 *arg0) {
    return func_00035FAC(arg0->unkAC) == 1;
}

s32 func_00033AB8(struct Unk_func_00033AB8_0 *arg0) {
    return func_00035FA4((MsvSampleHdr *)arg0->unkAC) == 1;
}

void func_00033ADC(struct Unk_func_00033ADC_0 *arg0) {
    func_00035F10((MsvMediaInfo *)arg0->unkAC);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00033AF8);

s32 func_00033C28(struct Unk_func_00033C28_0 *arg0) {
    s32 var_a0;
    struct Unk_func_00033C28_temp_v1 *temp_v1;

    temp_v1 = arg0->unk61C;
    var_a0 = 0;
    if (temp_v1->unk8 != 0) {
        var_a0 = temp_v1->unk9 != 0;
    }
    return var_a0;
}

s32 func_00033C48(void) {
    return ~func_00033C7C() != 0;
}

s32 func_00033C6C(struct Unk_func_00033C6C_0 *arg0) {
    return ~arg0->unk618 != 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00033C7C);

s32 func_00033C84(struct Unk_func_00033C84_0 *arg0) {
    return arg0->unk618;
}

void func_00033C8C(struct Unk_func_00033C8C_0 *arg0, s32 arg1) {
    arg0->unk614 = arg1;
}

void func_00033C94(struct Unk_func_00033C94_0 *arg0, s32 arg1) {
    arg0->unk618 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00033C9C);

s32 func_00033D24(struct Unk_func_00033D24_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_000371A0(arg0->unkAC, 1, arg1) == 0) {
        var_v1 = 1;
        *arg1 += 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00033D70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00033DB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00033E20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00033F60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_0003409C);

void func_000341C0(struct Unk_func_000341C0_0 *arg0) {
    func_00035F40((MsvSampleHdr *)arg0->unkAC);
}

void func_000341DC(s32 arg0) {
    func_00031978(arg0 - 0xA4);
}

void func_000341F8(s32 arg0) {
    func_00031978(arg0 - 0x68);
}

void func_00034214(s32 arg0) {
    func_00031BD8(arg0 - 0xA4);
}

void func_00034230(s32 arg0) {
    func_00031BD8(arg0 - 0x68);
}

void func_0003424C(s32 arg0) {
    func_00032094(arg0 - 0x68);
}
#endif

#if FW_VERSION < 201
extern "C" extern M2C_UNK D_00049100;

struct Obj_00049100 {
    void *vt;
    Cx_00064AD8 m04;
    u8 p10[0x18 - 0x04 - sizeof(Cx_00064AD8)];
    Cx_00064AD8 m18;
    u8 p24[0x2C - 0x18 - sizeof(Cx_00064AD8)];
    Cx_00064AD8 m2C;
    u8 p38[0x40 - 0x2C - sizeof(Cx_00064AD8)];
    Cx_00064AD8 m40;
    void Method_34268();
    void Method_3432C();
};

void Obj_00049100::Method_34268() {
    this->vt = &D_00049100;
    this->m40.Cx_00064AD8::~Cx_00064AD8();
    this->m2C.Cx_00064AD8::~Cx_00064AD8();
    this->m18.Cx_00064AD8::~Cx_00064AD8();
    this->m04.Cx_00064AD8::~Cx_00064AD8();
}

void Obj_00049100::Method_3432C() {
    this->vt = &D_00049100;
    this->m40.Cx_00064AD8::~Cx_00064AD8();
    this->m2C.Cx_00064AD8::~Cx_00064AD8();
    this->m18.Cx_00064AD8::~Cx_00064AD8();
    this->m04.Cx_00064AD8::~Cx_00064AD8();
    ::operator delete(this);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00034268);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_0003432C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002C10C(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00028FF8(void) {
    return 0;
}

s32 func_00029000(void) {
    return 0;
}

s32 func_00029008(void) {
    return 0;
}

s32 func_00029010(void) {
    return 0;
}

s32 func_00029018(void) {
    return 0;
}

s32 func_00029020(void) {
    return 0;
}

s32 func_00029028(void) {
    return 0;
}

s32 func_00029030(void) {
    return 0;
}

s32 func_00029038(void) {
    return 0;
}

s32 func_00029040(void) {
    return 0;
}

s32 func_00029048(void) {
    return 0;
}

s32 func_00029050(void) {
    return 0;
}

s32 func_00029058(void) {
    return 0;
}

s32 func_00029060(void) {
    return 0;
}

s32 func_00029068(void) {
    return 0;
}

s32 func_00029070(void) {
    return 0;
}

s32 func_00029078(void) {
    return 0;
}

s32 func_00029080(void) {
    return 0;
}

s32 func_00029088(void) {
    return 0;
}

s32 func_00029090(void) {
    return 0;
}

s32 func_00029098(void) {
    return 0;
}

s32 func_000290A0(void) {
    return 0;
}

s32 func_000290A8(void) {
    return 0;
}

s32 func_000290B0(void) {
    return 0;
}
#endif

#if FW_VERSION == 201
void func_000343F8(void) {
}

s32 func_00034400(void) {
    return 0;
}

s32 func_00034408(void) {
    return 0;
}

s32 func_00034410(void) {
    return 0;
}

s32 func_00034418(void) {
    return 0;
}

s32 func_00034420(void) {
    return 0;
}

s32 func_00034428(void) {
    return 0;
}

s32 func_00034430(void) {
    return 0;
}

s32 func_00034438(void) {
    return 0;
}

s32 func_00034440(void) {
    return 0;
}

s32 func_00034448(void) {
    return 0;
}

s32 func_00034450(void) {
    return 0;
}

s32 func_00034458(void) {
    return 0;
}

s32 func_00034460(void) {
    return 0;
}

s32 func_00034468(void) {
    return 0;
}

s32 func_00034470(void) {
    return 0;
}

s32 func_00034478(void) {
    return 0;
}

s32 func_00034480(void) {
    return 0;
}

s32 func_00034488(void) {
    return 0;
}

s32 func_00034490(void) {
    return 0;
}

s32 func_00034498(void) {
    return 0;
}

s32 func_000344A0(void) {
    return 0;
}

s32 func_000344A8(void) {
    return 0;
}

s32 func_000344B0(void) {
    return 0;
}

s32 func_000344B8(void) {
    return 0;
}

s32 func_000344C0(void) {
    return 0;
}

s32 func_000344C8(void) {
    return 0;
}

s32 func_000344D0(void) {
    return 0;
}

s32 func_000344D8(void) {
    return 0;
}

s32 func_000344E0(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
struct Lock344E8 { s32 w0; s32 w4; };
struct BufNode344E8 {
    BufNode344E8 *next;
    s32 w4;
    s32 w8;
    u8 *buf;
    s32 w10, w14, w18, w1C, w20;
};
struct Pool344E8 {
    BufNode344E8 *nodes;
    BufNode344E8 *used;
    BufNode344E8 *freeList;
    s32 wC;
    Lock344E8 lock;
    s32 count;
    u8 *rawBuf;
    void Method_344E8(s32 count, s32 stride);
};

void Pool344E8::Method_344E8(s32 count, s32 stride) {
    new (&this->lock) Class_000644E8();
    this->count = count;
    this->nodes = new BufNode344E8[count];
    this->rawBuf = new u8[stride * this->count + 0x40];
    u8 *p = (u8 *)(((u32)this->rawBuf + 0x3F) & ~0x3FU);
    for (s32 i = 0; i < this->count; i++) {
        if (i == this->count - 1) {
            this->nodes[i].next = 0;
        } else {
            this->nodes[i].next = &this->nodes[i + 1];
        }
        this->nodes[i].w8 = 0;
        this->nodes[i].buf = p;
        p += stride;
    }
    this->freeList = this->nodes;
    this->used = 0;
    this->wC = 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000344E8);
#endif

#if FW_VERSION < 201
struct Node345E4 {
    void *next;
    void *m04;
    void *m08;
    u32 m0C;
    void *m10;
    void *m14;
    void *m18;
    void *m1C;
    void *m20;
};
struct Q345E4 {
    u32 m00;
    Node345E4 *used;
    Node345E4 *free;
    u32 m0C;
    u32 lock;
    s32 Method_345E4(u32 a1, u32 a2, u32 a3, u32 a4, void **out5, void **out6, void **out7);
};

s32 Q345E4::Method_345E4(u32 a1, u32 a2, u32 a3, u32 a4, void **out5, void **out6, void **out7) {
    func_000250D4((VideoStateObj *) &this->lock);
    Node345E4 *n = this->free;
    if (n == NULL) {
        func_000250F0((VideoStateObj *)((s32) &this->lock));
        return 1;
    }
    this->free = (Node345E4 *) n->next;
    if (this->used == NULL) {
        this->used = n;
    } else {
        Node345E4 *cur = this->used;
        while (cur->next != NULL) {
            cur = (Node345E4 *) cur->next;
        }
        cur->next = n;
    }
    u32 base = n->m0C;
    void *v20 = n->m20;
    void *v04 = n->m04;
    *out6 = (void *) base;
    n->m08 = (void *) 1;
    *out5 = v04;
    *out7 = v20;
    n->m10 = (void *) a1;
    n->m14 = (void *) (base + a2);
    n->m18 = (void *) a3;
    n->m1C = (void *) a4;
    n->next = NULL;
    func_000250F0((VideoStateObj *)((s32) &this->lock));
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000345E4);
#endif

#if FW_VERSION < 201
struct Node3470C {
    Node3470C *next;
    s32 m04;
    u32 m08;
    u32 m0C, m10, m14;
    u32 m18;
    u32 m1C;
};
struct Q3470C {
    u32 m00;
    Node3470C *used;
    Node3470C *free;
    u32 m0C;
    u32 lock;
    s32 Method_3484C(u32 *out1, u32 *out2, u32 *out3);
};

extern "C" s32 func_0003470C(Q3470C *obj, s32 key) {
    func_000250D4((VideoStateObj *)((s32)&obj->lock));
    Node3470C *prev = NULL;
    Node3470C *head = obj->used;
    Node3470C *n = head;
    s32 found = 0;
    while (n != NULL) {
        if (n->m04 == key) {
            found = 1;
            break;
        }
        prev = (prev == NULL) ? head : n;
        n = n->next;
    }
    if (!found) {
        func_000250F0((VideoStateObj *)((s32)&obj->lock));
        return 1;
    }
    if (prev == NULL) {
        if (n->next == NULL) {
            obj->used = NULL;
        } else {
            obj->used = n->next;
        }
    } else {
        prev->next = n->next;
    }
    n->m08 = 0;
    n->next = obj->free;
    obj->free = n;
    func_000250F0((VideoStateObj *)((s32)&obj->lock));
    return 0;
}

struct NO347C4 { NO347C4 *w0; u8 p[4]; s32 w8; };
struct O347C4 { u8 p[4]; NO347C4 *w4; u8 q[4]; s32 wC; s32 w10; };
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_0003470C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000347C4(O347C4 *o) {
    s32 l = (s32)o + 0x10;
    func_000250D4((VideoStateObj *)(l));
    s32 n = 0;
    NO347C4 *node = o->w4;
    while (node != 0) {
        n++;
        if (node->w8 != 2) break;
        if (n >= o->wC) {
            func_000250F0((VideoStateObj *)(l));
            return 1;
        }
        node = node->w0;
    }
    func_000250F0((VideoStateObj *)(l));
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000347C4);
#endif

#if FW_VERSION < 201
s32 Q3470C::Method_3484C(u32 *out1, u32 *out2, u32 *out3) {
    func_000250D4((VideoStateObj *)&this->lock);
    Node3470C *n = this->used;
    while (n != NULL) {
        if (n->m08 == 2) {
            u32 v1 = (u32)n->m04;
            u32 v2 = n->m18;
            u32 v3 = n->m1C;
            *out1 = v1;
            *out2 = v2;
            *out3 = v3;
            func_000250F0((VideoStateObj *)((s32)&this->lock));
            return 1;
        }
        if (n->m08 < 2) {
            break;
        }
        n = n->next;
    }
    func_000250F0((VideoStateObj *)((s32)&this->lock));
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_0003484C);
#endif

#if FW_VERSION < 201
s32 func_000294D8(s32 **arg0) {
    s32 *temp_v0;
    s32 var_v1;

    var_v1 = 1;
    if (arg0 != NULL) {
        temp_v0 = sce_paf_private_malloc(sizeof(MsvReader));
        *arg0 = temp_v0;
        var_v1 = 2;
        if (temp_v0 != NULL) {
            func_0002A8E4((Obj2A8E4 *)temp_v0);
            var_v1 = 0;
        }
    }
    return var_v1;
}

s32 func_0002952C(void *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if (arg0 != NULL) {
        sce_paf_private_free(arg0);
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00034904);

s32 func_000349A0(s32 **arg0) {
    s32 *temp_v0;
    s32 var_v1;

    var_v1 = 1;
    if (arg0 != NULL) {
        temp_v0 = sce_paf_private_malloc(0x1DC);
        *arg0 = temp_v0;
        var_v1 = 2;
        if (temp_v0 != NULL) {
            func_00036148(temp_v0);
            var_v1 = 0;
        }
    }
    return var_v1;
}

s32 func_000349F4(void *arg0) {
    s32 var_v0;

    var_v0 = 1;
    if (arg0 != NULL) {
        func_000377BC(arg0 + 0x1B8);
        func_000378F0(arg0 + 0x1C4);
        sce_paf_private_free(arg0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
struct Ctx34A3C : public Obj2A8E4 {
    s32 Method_34A3C(const char *path);
};
extern "C" s32 func_00013974(const char *, s32 *);
extern "C" s32 func_00038890(Ctx34A3C *);
extern "C" s32 func_0002BAE0(VideoStateObj *, s32);
#endif

#if FW_VERSION == 100
s32 Ctx34A3C::Method_34A3C(const char *path) {
    if (this == NULL || path == NULL) {
        return 1;
    }
    if (sce_paf_private_strlen((s32)path) == 0) {
        return 1;
    }
    func_000296D0(this);
    func_0002A8E4(this);
    u32 aInfo[8];
    u32 vInfo[12];
    s32 fd;
    u32 v54, v58, v5C;
    if (func_00013974(path, &fd) != 0) {
        this->w194 = -1;
        return 1;
    }
    this->w194 = fd;
    if (func_00038890(this) != 0) goto err1;
    if (func_0002BAE0((VideoStateObj *) this->mp4, this->w194) != 0) goto err1;
    if (func_0002C304((VideoStateObj *)(this->mp4), (s32)&v54) != 0) goto err1;
    if (func_0002C18C((s32 *)this->mp4, 0x4D534E56, (s32 *)&v58) != 0) goto err1;
    if (v58 != 1) goto err5;
    if (((s32 (*)(void *, u32 *))func_0002CACC)(this->mp4, &v5C) != 0) goto err1;
    if (v5C != 0) goto err5;
    if (((s32 (*)(void *, u32, u32 *))func_0002CA94)(this->mp4, 1, vInfo) != 0) goto err1;
    if (__builtin_expect(vInfo[1] != 0x6D703476, 0)) goto err5;
    this->m5C = vInfo[6];
    if (((s32 (*)(void *, u32, u32 *))func_0002CA5C)(this->mp4, 1, aInfo) != 0) goto err1;
    if (aInfo[1] != 0x6D703461) goto err5;
    return 0;
err5:
    func_000296D0(this);
    return 5;
err1:
    func_000296D0(this);
    return 1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00034A3C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000389A4(s32 a0);
extern "C" s32 func_00018954(s32 a0);
#endif

#if FW_VERSION == 100
s32 func_000296D0(Obj2A8E4 *arg0) {
    s32 t;
    if (arg0 == NULL) {
        return 1;
    }
    if (arg0->mp4 != 0) {
        func_000389A4((s32)arg0->mp4);
    }
    t = arg0->w194;
    arg0->mp4 = 0;
    if (t >= 0) {
        if (func_00018954(t) != 0) {
            return 1;
        }
    }
    arg0->w194 = -1;
    return 0;
}
#endif

#if FW_VERSION < 201
struct Obj2E84C;
extern "C" s32 func_0002E84C(Obj2E84C *o);
struct Obj34D10 : public MsvReadState {
    s32 Method_34D10();
};

struct VidDesc34D10 {
    u32 codec0;
    u32 esds4;
    u16 width8;
    u16 heightA;
    u32 wC;
    u32 w10;
    u8 pad14[0xC];
};

struct AudDesc34D10 {
    u32 codec0;
    void *esds4;
    u16 ch8;
    u16 padA;
    u32 rateC;
};

struct EsdsInfo34D10 {
    u8 pad0[0x10];
    u32 len10;
    u8 pad14[0xC];
};

extern "C" s32 func_00039508(void *, u32, void **);
extern "C" s32 func_000367D8(s32, s32, s32, u32 *, u32 *, u32 *, u32 *);
extern "C" s32 sce_paf_private_memcmp(const void *, const void *, u32);
#endif

#if FW_VERSION == 100
s32 Obj34D10::Method_34D10() {
    u16 numTracks[8];
    TrackInfo trackInfo;
    VidDesc34D10 vidDesc;
    AudDesc34D10 audDesc;
    EsdsInfo34D10 esdsInfo;
    u8 vosBuf[0x100];
    u8 pat[0x10];
    s32 tmp190;
    u32 rawDur;
    void *track;
    u32 sampleCount;
    u32 tmp1A0;
    u32 handler;
    void *stsd;
    u32 esdsFlag;
    u32 descCount;

    if (this == 0) {
        return 1;
    }
    if (this->fd < 0) {
        return 1;
    }
    if (func_0002C2CC((VideoStateObj *)(this->mode.f0), (s32)&tmp190, 2) != 0) {
        return 1;
    }
    if (func_0002C154((s32 *)this->mode.f0) != 0) {
        return 1;
    }
    if (func_0002C3E4((s32 *)this->mode.f0, (s32 *)&this->mode.f4) != 0) {
        return 1;
    }
    if (func_0002C41C((s32 *)this->mode.f0, (s32)&rawDur) != 0) {
        return 1;
    }
    if (func_00038A08(rawDur, this->mode.f4, 90000, (s32)&this->mode.f8) != 0) {
        return 1;
    }
    if (func_0002C454((void **)this->mode.f0, numTracks) != 0) {
        return 1;
    }

    s32 hasVid;
    s32 hasAud;
    hasAud = 0;
    hasVid = 0;
    for (u16 idx = 1; idx <= numTracks[0]; idx++) {
        if (func_00039508(this->mode.f0, idx, &track) != 0) {
            return 1;
        }
        if (func_0002C85C((MsvFile3BAD0 *)track, &sampleCount, &tmp1A0, 5) != 0) {
            return 1;
        }
        if (sampleCount != 1) {
            continue;
        }
        if (func_0002C678((s32)track, (s32 *)&handler) != 0) {
            return 1;
        }
        if (((s32 (*)(void *, s32, void **))func_0002C728)(track, 1, &stsd) != 0) {
            return 1;
        }
        if (handler == 0x76696465) {
            if (hasVid != 0) {
                return 5;
            }
            hasVid = 1;
            this->video.table = track;
            if (func_0002C500((struct Track3B020 *)track, &trackInfo) != 0) {
                return 1;
            }
            if (trackInfo.w8 != 1) {
                return 5;
            }
            if (func_0002C754((s32)stsd, (s32)&vidDesc) != 0) {
                return 1;
            }
            if (vidDesc.codec0 != 0x6D703476) {
                return 5;
            }
            this->video.width = vidDesc.width8;
            this->video.w3C = vidDesc.wC;
            this->video.height = vidDesc.heightA;
            this->video.w40 = vidDesc.w10;
            if (func_0002C804((s32)vidDesc.esds4, (s32)&esdsFlag) != 0) {
                return 1;
            }
            if (esdsFlag != 0) {
                return 5;
            }
            if (((s32 (*)(void *, u32 *))func_0002C6FC)(this->video.table, &descCount) != 0) {
                return 1;
            }
            if (descCount >= 2) {
                return 5;
            }
            if (((s32 (*)(void *, u32 *))func_0002C6A4)(this->video.table, &this->video.last) != 0) {
                return 1;
            }
            if (func_0002C620((s32)this->video.table, (s32 *)&this->video.timescale) != 0) {
                return 1;
            }
            if (func_0002CB04((s32)stsd, (s32)&esdsInfo) != 0) {
                return 1;
            }
            if (func_0002CB30((s32)stsd, (s32)vosBuf) != 0) {
                return 1;
            }
            sce_paf_private_memset(pat, 0, 4);
            pat[2] = 1;
            u32 vosLen = 0;
            for (u8 *p = vosBuf; p <= vosBuf + esdsInfo.len10 - 4; p++) {
                if (sce_paf_private_memcmp(p, pat, 4) == 0) {
                    vosLen = esdsInfo.len10 - (u32)(p - vosBuf);
                    sce_paf_private_memcpy(this->vos, p, vosLen);
                    this->vosLen = vosLen;
                    break;
                }
            }
            if (vosLen == 0) {
                return 5;
            }
        } else if (handler == 0x736F756E) {
            if (hasAud != 0) {
                return 5;
            }
            hasAud = 1;
            this->audio.table = track;
            if (func_0002C500((struct Track3B020 *)track, &trackInfo) != 0) {
                return 1;
            }
            if (trackInfo.w8 != 1) {
                return 5;
            }
            if (func_0002C780((s32)stsd, (s32)&audDesc) != 0) {
                return 1;
            }
            if (audDesc.codec0 != 0x6D703461) {
                return 5;
            }
            this->audio.channels = audDesc.ch8;
            this->audio.rate = audDesc.rateC;
            if (func_0002C804((s32)audDesc.esds4, (s32)&esdsFlag) != 0) {
                return 1;
            }
            if (esdsFlag != 0) {
                return 5;
            }
            if (((s32 (*)(void *, u32 *))func_0002C6FC)(this->audio.table, &descCount) != 0) {
                return 1;
            }
            if (descCount >= 2) {
                return 5;
            }
            if (((s32 (*)(void *, u32 *))func_0002C6A4)(this->audio.table, &this->audio.last) != 0) {
                return 1;
            }
            if (func_0002C620((s32)this->audio.table, (s32 *)&this->audio.timescale) != 0) {
                return 1;
            }
        }
    }

    return func_000367D8(0, this->mode.f4, (s32)this->video.table, 0, &this->video.fC, 0, 0) != 0;
}
#endif

#if FW_VERSION < 201
struct Obj29B9C : public MsvReadState {
    s32 Method_29B9C(u32 ts);
};
extern "C" s32 func_000367D8(s32, s32, s32, u32 *, u32 *, u32 *, u32 *);
extern "C" s32 func_0002B070(s32, s32, s32, s32, s32, u32 *, u32 *);
extern "C" void func_0002B158(s32 *, s32 *);
#endif

#if FW_VERSION == 100
s32 Obj29B9C::Method_29B9C(u32 ts) {
    if (this == NULL) {
        return 1;
    }
    if (this->fd < 0) {
        return 1;
    }
    MsvReadMode s18;
    MsvReadTrack s48;
    MsvReadAudio s30;
    u32 spA0, spA4, spA8;
    sce_paf_private_memcpy(&s18, &this->mode, sizeof(s18));
    sce_paf_private_memcpy(&s48, &this->video, sizeof(s48));
    sce_paf_private_memcpy(&s30, &this->audio, sizeof(s30));
    if (func_000367D8(ts, s18.f4, (s32)s48.table, &spA0, &s48.next.sync, &s48.next.time, &spA4) != 0) {
        return 1;
    }
    if (spA4 != 0) {
        s48.f28 = 0;
        s48.next.sample = s48.next.sync;
    } else {
        if (func_00036E44((s32)s48.table, s48.next.sync, 0, &s48.next.sample, &spA8) != 0) {
            return 1;
        }
        s48.f28 = 0;
        s48.next.time -= spA8;
        s48.next.sync = s48.next.sample;
    }
    if (func_0002B070(s48.next.time, s48.timescale, s18.f4, (s32)s30.table, s30.timescale, &s30.next.sync, &s30.next.time) != 0) {
        return 1;
    }
    s30.next.sample = s30.next.sync;
    s48.playing = 1;
    s30.playing = 1;
    if (s18.mode == 2 || s18.mode == 3) {
        s48.h34 = 4;
    }
    s48.f30 = 0;
    ((void (*)(void *, void *)) func_0002B158)(&s18, &s48);
    sce_paf_private_memcpy(&s48.cur, &s48.next, 0xC);
    sce_paf_private_memcpy(&s30.cur, &s30.next, 0xC);
    sce_paf_private_memcpy(&this->mode, &s18, sizeof(s18));
    sce_paf_private_memcpy(&this->video, &s48, sizeof(s48));
    sce_paf_private_memcpy(&this->audio, &s30, sizeof(s30));
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" {
#if FW_VERSION == 103
s32 func_0002D41C(MsvReadMode *, MsvReadTrack *, s32);
#elif FW_VERSION >= 150
s32 func_0002DF94(MsvReadMode *, MsvReadTrack *, s32);
#else
s32 func_0002AC40(MsvReadMode *, MsvReadTrack *, s32);
#endif
s32 func_000361F4(s32, s32, s32);
s32 func_00036294(MsvReadMode *, MsvReadTrack *, s32);
s32 func_00036254(s32, MsvReadTrack *, s32);
s32 func_00036BD4(MsvReadMode *, MsvReadTrack *, long *);
s32 func_000368D4(s32, s32, s32, s32, s32 *, s32 *);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00029D80(struct Obj29B9C *obj, s32 mode, s32 arg2_) {
    u32 arg2 = (u32)arg2_;
    if (obj == NULL) {
        return 1;
    }
    if (obj->fd < 0) {
        return 1;
    }
    if (__builtin_expect((s32)obj->mode.mode == mode, 0)) {
        if (obj->mode.speed == arg2) {
            return 0;
        }
        obj->mode.speed = (AvTrickSpeed)arg2;
        return 0;
    }
    u32 info[12];
    MsvReadMode s18;
    MsvReadTrack s48;
    MsvReadAudio s30;
    sce_paf_private_memcpy(&s18, &obj->mode, sizeof(s18));
    sce_paf_private_memcpy(&s48, &obj->video, sizeof(s48));
    sce_paf_private_memcpy(&s30, &obj->audio, sizeof(s30));
    s32 r = func_00036EF0((s32)s48.table, s48.cur.sample, 0, (s32)info);
    if (r != 0) {
        return 1;
    }
    s32 oldMode = (s32)obj->mode.mode;
    s18.speed = (AvTrickSpeed)arg2;
    s48.h34 = 0;
    s48.f30 = 0;
    s18.mode = (AvTrickMode)mode;
    switch (oldMode) {
    case 0:
        switch (mode) {
        case 0:
            break;
        case 2:
            if (func_00036294((MsvReadMode *)&s18, (MsvReadTrack *)&s48, (s32)info[2]) != 0) {
                return 1;
            }
            break;
        case 3:
            s48.playing = 1;
            s30.playing = 1;
            if (func_0002AC40((MsvReadMode *)&s18, (MsvReadTrack *)&s48, (s32)info[2]) != 0) {
                return 1;
            }
            break;
        }
        break;
    case 2:
        switch (mode) {
        case 0: {
            r = func_000368D4((s32)s48.cur.sample, (s32)s48.cur.time, (s32)s48.table, 1, (s32 *)&s48.next.sync, (s32 *)&s48.next.time);
            if (r == 0x2008) {
                r = func_000368D4((s32)s48.cur.sample, (s32)s48.cur.time, (s32)s48.table, 0, (s32 *)&s48.next.sync, (s32 *)&s48.next.time);
            }
            if (r != 0) {
                return 1;
            }
            if (func_0002B070(s48.next.time, s48.timescale, s18.f4, (s32)s30.table, s30.timescale, &s30.next.sync, &s30.next.time) != 0) {
                return 1;
            }
            s48.next.sample = s48.next.sync;
            s30.next.sample = s30.next.sync;
            break;
        }
        case 2:
            break;
        case 3:
            s48.playing = 1;
            s30.playing = 1;
            if (func_0002AC40((MsvReadMode *)&s18, (MsvReadTrack *)&s48, (s32)info[2]) != 0) {
                return 1;
            }
            break;
        }
        break;
    case 3:
        switch (mode) {
        case 0:
            s48.playing = 1;
            s30.playing = 1;
            r = func_000368D4((s32)s48.cur.sample, (s32)s48.cur.time, (s32)s48.table, 1, (s32 *)&s48.next.sync, (s32 *)&s48.next.time);
            if (r != 0) {
                return 1;
            }
            if (func_0002B070(s48.next.time, s48.timescale, s18.f4, (s32)s30.table, s30.timescale, &s30.next.sync, &s30.next.time) != 0) {
                return 1;
            }
            s48.next.sample = s48.next.sync;
            s30.next.sample = s30.next.sync;
            break;
        case 2:
            s48.playing = 1;
            s30.playing = 1;
            if (func_00036294((MsvReadMode *)&s18, (MsvReadTrack *)&s48, (s32)info[2]) != 0) {
                return 1;
            }
            break;
        case 3:
            break;
        }
        break;
    }
    ((void (*)(void *, void *)) func_0002B158)(&s18, &s48);
    sce_paf_private_memcpy(&obj->mode, &s18, sizeof(s18));
    sce_paf_private_memcpy(&obj->video, &s48, sizeof(s48));
    sce_paf_private_memcpy(&obj->audio, &s30, sizeof(s30));
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00034C48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00034D10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00035228);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000354AC);
#endif

#if FW_VERSION < 201
struct Blk18_357D0 {
    u32 w[3];
    s32 mode;
    u32 param;
    u32 w5;
};
struct Obj357D0 : public MsvReadState {
    s32 Method_357D0(s32 mode, u32 param);
};
#endif

#if FW_VERSION == 100
s32 Obj357D0::Method_357D0(s32 mode, u32 param) {
    if (this == NULL) {
        return 1;
    }
    if (this->fd < 0) {
        return 1;
    }
    if (this->mode.mode == mode) {
        if (this->mode.speed == param) {
            return 0;
        }
        this->mode.speed = (AvTrickSpeed)param;
        return 0;
    }
    u32 info[12];
    MsvReadMode s18;
    MsvReadTrack s48;
    MsvReadAudio s30;
    sce_paf_private_memcpy(&s18, &this->mode, sizeof(s18));
    sce_paf_private_memcpy(&s48, &this->video, sizeof(s48));
    sce_paf_private_memcpy(&s30, &this->audio, sizeof(s30));
    if (func_00036EF0((s32)s48.table, s48.cur.sample, 0, (s32)info) != 0) {
        return 0;
    }
    s18.speed = (AvTrickSpeed)param;
    s48.h34 = 0;
    s48.f30 = 0;
    s18.mode = (AvTrickMode)mode;
    switch (this->mode.mode) {
    case 0:
        switch (mode) {
        case 0:
            break;
        case 2:
            break;
        case 3:
            s48.playing = 1;
            s30.playing = 1;
            break;
        }
        break;
    case 2:
        switch (mode) {
        case 0:
            if (func_0002B070(s48.next.time, s48.timescale, s18.f4, (s32)s30.table, s30.timescale, &s30.next.sync, &s30.next.time) != 0) {
                return 1;
            }
            s30.next.sample = s30.next.sync;
            break;
        case 2:
            break;
        case 3:
            s48.playing = 1;
            s30.playing = 1;
            break;
        }
        break;
    case 3:
        switch (mode) {
        case 0:
            s48.playing = 1;
            s30.playing = 1;
            s48.next.sample = s48.cur.sample + 1;
            s48.next.time = s48.cur.time + info[2];
            if (func_0002B070(s48.next.time, s48.timescale, s18.f4, (s32)s30.table, s30.timescale, &s30.next.sync, &s30.next.time) != 0) {
                return 1;
            }
            s30.next.sample = s30.next.sync;
            break;
        case 2:
            s48.playing = 1;
            s30.playing = 1;
            break;
        case 3:
            break;
        }
        break;
    }
    sce_paf_private_memcpy(&this->mode, &s18, sizeof(s18));
    sce_paf_private_memcpy(&this->video, &s48, sizeof(s48));
    sce_paf_private_memcpy(&this->audio, &s30, sizeof(s30));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Ctx34A3C::Method_34A3C(const char *path) {
    if (this == NULL || path == NULL) {
        return 1;
    }
    if (sce_paf_private_strlen((s32)path) == 0) {
        return 1;
    }
    func_000296D0(this);
    func_0002A8E4(this);
    u32 aInfo[8];
    u32 vInfo[12];
    s32 fd;
    u32 v54, v58, v5C;
    if (func_00013974(path, &fd) != 0) {
        this->w194 = -1;
        return 1;
    }
    this->w194 = fd;
    this->w1AC_103 = func_00013974(path, &fd) != 0 ? this->w194 : fd;
    if (func_00038890(this) != 0) goto err1;
    if (func_0002BAE0((VideoStateObj *) this->mp4, this->w194) != 0) goto err1;
    if (func_0002C304((VideoStateObj *)(this->mp4), (s32)&v54) != 0) goto err1;
    if (func_0002C18C((s32 *)this->mp4, 0x4D534E56, (s32 *)&v58) != 0) goto err1;
    if (v58 != 1) goto err5;
    if (((s32 (*)(void *, u32 *))func_0002CACC)(this->mp4, &v5C) != 0) goto err1;
    if (v5C != 0) goto err5;
    if (((s32 (*)(void *, u32, u32 *))func_0002CA94)(this->mp4, 1, vInfo) != 0) goto err1;
    if (__builtin_expect(vInfo[1] != 0x6D703476, 0)) goto err5;
    this->m5C = vInfo[6];
    if (((s32 (*)(void *, u32, u32 *))func_0002CA5C)(this->mp4, 1, aInfo) != 0) goto err1;
    if (aInfo[1] != 0x6D703461) goto err5;
    return 0;
err5:
    func_000296D0(this);
    return 5;
err1:
    func_000296D0(this);
    return 1;
}

struct Obj296D0 { s32 unk0; u8 pad04[0x1A4]; s32 fd1A8; s32 fd1AC; };

s32 func_000296D0(Obj2A8E4 *arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (((Obj296D0 *)arg0)->unk0 != 0) {
        ((void (*)(s32))func_000389A4)(((Obj296D0 *)arg0)->unk0);
    }
    ((Obj296D0 *)arg0)->unk0 = 0;
    if (((Obj296D0 *)arg0)->fd1A8 >= 0 && func_00018954(((Obj296D0 *)arg0)->fd1A8) != 0) {
        return 1;
    }
    if (((Obj296D0 *)arg0)->fd1AC >= 0 && ((Obj296D0 *)arg0)->fd1AC != ((Obj296D0 *)arg0)->fd1A8 && func_00018954(((Obj296D0 *)arg0)->fd1AC) != 0) {
        return 1;
    }
    ((Obj296D0 *)arg0)->fd1A8 = -1;
    ((Obj296D0 *)arg0)->fd1AC = -1;
    return 0;
}

s32 Obj34D10::Method_34D10() {
    u16 numTracks[8];
    TrackInfo trackInfo;
    VidDesc34D10 vidDesc;
    AudDesc34D10 audDesc;
    EsdsInfo34D10 esdsInfo;
    u8 vosBuf[0x100];
    u8 pat[0x10];
    s32 tmp190;
    u32 rawDur;
    void *track;
    u32 sampleCount;
    u32 tmp1A0;
    u32 handler;
    void *stsd;
    u32 esdsFlag;
    u32 descCount;
    s32 res;

    if (this == 0) {
        return 1;
    }
    if (this->fd < 0) {
        return 1;
    }
    if (func_0002C2CC((VideoStateObj *)(this->mode.f0), (s32)&tmp190, 2) != 0) {
        return 1;
    }
    if (func_0002C154((s32 *)this->mode.f0) != 0) {
        return 1;
    }
    if (func_0002C3E4((s32 *)this->mode.f0, (s32 *)&this->mode.f4) != 0) {
        return 1;
    }
    if (func_0002C41C((s32 *)this->mode.f0, (s32)&rawDur) != 0) {
        return 1;
    }
    if (func_00038A08(rawDur, this->mode.f4, 90000, (s32)&this->mode.f8) != 0) {
        return 1;
    }
    if (func_0002C454((void **)this->mode.f0, numTracks) != 0) {
        return 1;
    }

    s32 hasVid;
    s32 hasAud;
    hasAud = 0;
    hasVid = 0;
    for (u16 idx = 1; idx <= numTracks[0]; idx++) {
        if (func_00039508(this->mode.f0, idx, &track) != 0) {
            return 1;
        }
        if (func_0002C85C((MsvFile3BAD0 *)track, &sampleCount, &tmp1A0, 5) != 0) {
            return 1;
        }
        if (sampleCount != 1) {
            continue;
        }
        if (func_0002C678((s32)track, (s32 *)&handler) != 0) {
            return 1;
        }
        if (((s32 (*)(void *, s32, void **))func_0002C728)(track, 1, &stsd) != 0) {
            return 1;
        }
        if (handler == 0x76696465) {
            if (hasVid != 0) {
                return 5;
            }
            hasVid = 1;
            this->video.table = track;
            if (func_0002C500((struct Track3B020 *)track, &trackInfo) != 0) {
                return 1;
            }
            if (trackInfo.w8 != 1) {
                return 5;
            }
            if (func_00038A08(trackInfo.w4, this->mode.f4, 90000, (s32)&this->video.unk08_103) != 0) {
                return 1;
            }
            if (func_0002C754((s32)stsd, (s32)&vidDesc) != 0) {
                return 1;
            }
            if (vidDesc.codec0 != 0x6D703476) {
                return 5;
            }
            this->video.width = vidDesc.width8;
            this->video.w3C = vidDesc.wC;
            this->video.height = vidDesc.heightA;
            this->video.w40 = vidDesc.w10;
            if (func_0002C804((s32)vidDesc.esds4, (s32)&esdsFlag) != 0) {
                return 1;
            }
            if (esdsFlag != 0) {
                return 5;
            }
            if (((s32 (*)(void *, u32 *))func_0002C6FC)(this->video.table, &descCount) != 0) {
                return 1;
            }
            if (descCount >= 2) {
                return 5;
            }
            res = ((s32 (*)(void *, u32 *))func_0002C6A4)(this->video.table, &this->video.last);
            D_00081288 = this->video.last;
            if (res != 0) {
                return 1;
            }
            if (func_0002C620((s32)this->video.table, (s32 *)&this->video.timescale) != 0) {
                return 1;
            }
            if (func_0002CB04((s32)stsd, (s32)&esdsInfo) != 0) {
                return 1;
            }
            if (func_0002CB30((s32)stsd, (s32)vosBuf) != 0) {
                return 1;
            }
            sce_paf_private_memset(pat, 0, 4);
            pat[2] = 1;
            u32 vosLen = 0;
            for (u8 *p = vosBuf; p <= vosBuf + esdsInfo.len10 - 4; p++) {
                if (sce_paf_private_memcmp(p, pat, 4) == 0) {
                    vosLen = esdsInfo.len10 - (u32)(p - vosBuf);
                    sce_paf_private_memcpy(this->vos, p, vosLen);
                    this->vosLen = vosLen;
                    break;
                }
            }
            if (vosLen == 0) {
                return 5;
            }
        } else if (handler == 0x736F756E) {
            if (hasAud != 0) {
                return 5;
            }
            hasAud = 1;
            this->audio.table = track;
            if (func_0002C500((struct Track3B020 *)track, &trackInfo) != 0) {
                return 1;
            }
            if (trackInfo.w8 != 1) {
                return 5;
            }
            if (func_00038A08(trackInfo.w4, this->mode.f4, 90000, (s32)&this->audio.unk08_103) != 0) {
                return 1;
            }
            if (func_0002C780((s32)stsd, (s32)&audDesc) != 0) {
                return 1;
            }
            if (audDesc.codec0 != 0x6D703461) {
                return 5;
            }
            this->audio.channels = audDesc.ch8;
            this->audio.rate = audDesc.rateC;
            if (func_0002C804((s32)audDesc.esds4, (s32)&esdsFlag) != 0) {
                return 1;
            }
            if (esdsFlag != 0) {
                return 5;
            }
            if (((s32 (*)(void *, u32 *))func_0002C6FC)(this->audio.table, &descCount) != 0) {
                return 1;
            }
            if (descCount >= 2) {
                return 5;
            }
            if (((s32 (*)(void *, u32 *))func_0002C6A4)(this->audio.table, &this->audio.last) != 0) {
                return 1;
            }
            if (func_0002C620((s32)this->audio.table, (s32 *)&this->audio.timescale) != 0) {
                return 1;
            }
        }
    }

    if (func_000367D8(0, this->mode.f4, (s32)this->video.table, 0, &this->video.fC, 0, 0) != 0) {
        return 1;
    }
    res = func_0002E84C((Obj2E84C *)&this->video);
    return res != 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0002D8B8(s32, s32, s32, s32, s32, u32 *, u32 *);

extern "C" s32 func_0002C1E8(struct Obj29B9C *obj, u32 ts) {
    if (obj == NULL) {
        return 1;
    }
    if (obj->fd < 0) {
        return 1;
    }
    MsvReadMode mode;
    MsvReadTrack video;
    MsvReadAudio audio;
    u32 sample;
    u32 sync;
    u32 delta;
    sce_paf_private_memcpy(&mode, &obj->mode, sizeof(mode));
    sce_paf_private_memcpy(&video, &obj->video, sizeof(video));
    sce_paf_private_memcpy(&audio, &obj->audio, sizeof(audio));
    s32 r = func_000367D8(ts, mode.f4, (s32)video.table, &sample, &video.next.sync, &video.next.time, &sync);
    if (r == 0x2004) {
        r = func_000367D8(video.unk08_103, mode.f4, (s32)video.table, &sample, &video.next.sync, &video.next.time, &sync);
    }
    if (r != 0) {
        return 1;
    }
    if (sync != 0) {
        video.f28 = 0;
        video.next.sample = video.next.sync;
    } else {
        if (func_00036E44((s32)video.table, video.next.sync, 0, &video.next.sample, &delta) != 0) {
            return 1;
        }
        video.f28 = 0;
        video.next.time -= delta;
        video.next.sync = video.next.sample;
    }
    /* not closer than 10 samples to the end */
    u32 next = video.next.sample;
    if (next > obj->video.last - 10) {
        do {
            if (func_00036E44((s32)video.table, next, 0, &video.next.sample, &delta) != 0) {
                return 1;
            }
            video.next.time -= delta;
            next = video.next.sample;
        } while (next > obj->video.last - 10);
        video.next.sync = next;
    }
    if (func_0002D8B8(video.next.time, video.timescale, mode.f4, (s32)audio.table, audio.timescale, &audio.next.sync, &audio.next.time) != 0) {
        return 1;
    }
    audio.next.sample = audio.next.sync;
    video.playing = 1;
    audio.playing = 1;
    if (mode.mode == AV_TRICK_2 || mode.mode == AV_TRICK_3) {
        video.h34 = 4;
    }
    video.f30 = 0;
    if (obj->video.next.sample != video.next.sample) {
        ((void (*)(MsvReadMode *, MsvReadTrack *))func_0002DAB4)(&mode, &video);
    }
    sce_paf_private_memcpy(&video.cur, &video.next, sizeof(video.cur));
    sce_paf_private_memcpy(&audio.cur, &audio.next, sizeof(audio.cur));
    sce_paf_private_memcpy(&obj->mode, &mode, sizeof(mode));
    sce_paf_private_memcpy(&obj->video, &video, sizeof(video));
    sce_paf_private_memcpy(&obj->audio, &audio, sizeof(audio));
    return 0;
}

extern "C" s32 func_0002D8B8(s32, s32, s32, s32, s32, u32 *, u32 *);

extern "C" s32 func_0002CFE4(struct Obj29B9C *obj, s32 mode, s32 speed) {
    if (obj == NULL) {
        return 1;
    }
    if (obj->fd < 0) {
        return 1;
    }
    if (obj->mode.mode == mode && obj->mode.speed == speed) {
        return 0;
    }
    if (obj->video.cur.sample >= obj->video.unk14_103 && mode == AV_TRICK_2) {
        return 1;
    }
    if (obj->mode.mode == mode) {
        obj->mode.speed = (AvTrickSpeed)speed;
        return 0;
    }
    u32 info[12];
    MsvReadMode md;
    MsvReadTrack video;
    MsvReadAudio audio;
    s32 r;
    sce_paf_private_memcpy(&md, &obj->mode, sizeof(md));
    sce_paf_private_memcpy(&video, &obj->video, sizeof(video));
    sce_paf_private_memcpy(&audio, &obj->audio, sizeof(audio));
    if (func_00036EF0((s32)video.table, video.cur.sample, 0, (s32)info) != 0) {
        return 1;
    }
    md.speed = (AvTrickSpeed)speed;
    video.h34 = 0;
    video.f30 = 0;
    md.mode = (AvTrickMode)mode;
    switch (obj->mode.mode) {
    case AV_TRICK_NONE:
        switch (mode) {
        case AV_TRICK_NONE:
            break;
        case AV_TRICK_2:
            if (func_00036294(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        case AV_TRICK_3:
            video.playing = 1;
            audio.playing = 1;
            video.f50 = 1;
            video.f54 = 1;
            if (func_0002D41C(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        }
        break;
    case AV_TRICK_2:
        switch (mode) {
        case AV_TRICK_NONE:
            r = func_000368D4(video.cur.sample, video.cur.time, (s32)video.table, 1, (s32 *)&video.next.sync, (s32 *)&video.next.time);
            if (r == 0x2008) {
                r = func_000368D4(video.cur.sample, video.cur.time, (s32)video.table, 0, (s32 *)&video.next.sync, (s32 *)&video.next.time);
            }
            if (r != 0) {
                return 1;
            }
            if (func_0002D8B8(video.next.time, video.timescale, md.f4, (s32)audio.table, audio.timescale, &audio.next.sync, &audio.next.time) != 0) {
                return 1;
            }
            video.next.sample = video.next.sync;
            audio.next.sample = audio.next.sync;
            break;
        case AV_TRICK_2:
            break;
        case AV_TRICK_3:
            video.playing = 1;
            audio.playing = 1;
            video.f50 = 1;
            video.f54 = 1;
            if (func_0002D41C(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        }
        break;
    case AV_TRICK_3:
        switch (mode) {
        case AV_TRICK_NONE:
            video.playing = 1;
            audio.playing = 1;
            r = func_000368D4(video.cur.sample, video.cur.time, (s32)video.table, 1, (s32 *)&video.next.sync, (s32 *)&video.next.time);
            if (r != 0) {
                return 1;
            }
            if (func_0002D8B8(video.next.time, video.timescale, md.f4, (s32)audio.table, audio.timescale, &audio.next.sync, &audio.next.time) != 0) {
                return 1;
            }
            video.next.sample = video.next.sync;
            audio.next.sample = audio.next.sync;
            break;
        case AV_TRICK_2:
            video.playing = 1;
            audio.playing = 1;
            if (func_00036294(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        case AV_TRICK_3:
            break;
        }
        break;
    }
    if (obj->video.next.sample != video.next.sample) {
        ((void (*)(MsvReadMode *, MsvReadTrack *))func_0002DAB4)(&md, &video);
    }
    sce_paf_private_memcpy(&obj->mode, &md, sizeof(md));
    sce_paf_private_memcpy(&obj->video, &video, sizeof(video));
    sce_paf_private_memcpy(&obj->audio, &audio, sizeof(audio));
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0002E430(s32, s32, s32, s32, s32, u32 *, u32 *);

extern "C" s32 func_0002CD60(struct Obj29B9C *obj, u32 ts) {
    if (obj == NULL) {
        return 1;
    }
    if (obj->fd < 0) {
        return 1;
    }
    MsvReadMode mode;
    MsvReadTrack video;
    MsvReadAudio audio;
    u32 sample;
    u32 sync;
    u32 delta;
    sce_paf_private_memcpy(&mode, &obj->mode, sizeof(mode));
    sce_paf_private_memcpy(&video, &obj->video, sizeof(video));
    sce_paf_private_memcpy(&audio, &obj->audio, sizeof(audio));
    s32 r = func_000367D8(ts, mode.f4, (s32)video.table, &sample, &video.next.sync, &video.next.time, &sync);
    if (r == 0x2004) {
        r = func_000367D8(video.unk08_103, mode.f4, (s32)video.table, &sample, &video.next.sync, &video.next.time, &sync);
    }
    if (r != 0) {
        return 1;
    }
    if (sync != 0) {
        video.f28 = 0;
        video.next.sample = video.next.sync;
    } else {
        if (func_00036E44((s32)video.table, video.next.sync, 0, &video.next.sample, &delta) != 0) {
            return 1;
        }
        video.f28 = 0;
        video.next.time -= delta;
        video.next.sync = video.next.sample;
    }
    /* not closer than 10 samples to the end */
    u32 next = video.next.sample;
    if (next > obj->video.last - 10) {
        do {
            if (func_00036E44((s32)video.table, next, 0, &video.next.sample, &delta) != 0) {
                return 1;
            }
            video.next.time -= delta;
            next = video.next.sample;
        } while (next > obj->video.last - 10);
        video.next.sync = next;
    }
    if (func_0002E430(video.next.time, video.timescale, mode.f4, (s32)audio.table, audio.timescale, &audio.next.sync, &audio.next.time) != 0) {
        return 1;
    }
    audio.next.sample = audio.next.sync;
    video.playing = 1;
    audio.playing = 1;
    if (mode.mode == AV_TRICK_2 || mode.mode == AV_TRICK_3) {
        video.h34 = 4;
    }
    video.f30 = 0;
    if (obj->video.next.sample != video.next.sample) {
        ((void (*)(MsvReadMode *, MsvReadTrack *))func_0002E62C)(&mode, &video);
    }
    sce_paf_private_memcpy(&video.cur, &video.next, sizeof(video.cur));
    sce_paf_private_memcpy(&audio.cur, &audio.next, sizeof(audio.cur));
    sce_paf_private_memcpy(&obj->mode, &mode, sizeof(mode));
    sce_paf_private_memcpy(&obj->video, &video, sizeof(video));
    sce_paf_private_memcpy(&obj->audio, &audio, sizeof(audio));
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002E430(s32, s32, s32, s32, s32, u32 *, u32 *);

extern "C" s32 func_0002CD60(struct Obj29B9C *obj, u32 ts) {
    if (obj == NULL) {
        return 1;
    }
    if (obj->fd < 0) {
        return 1;
    }
    MsvReadMode mode;
    MsvReadTrack video;
    MsvReadAudio audio;
    u32 sample;
    u32 sync;
    u32 delta;
    sce_paf_private_memcpy(&mode, &obj->mode, sizeof(mode));
    sce_paf_private_memcpy(&video, &obj->video, sizeof(video));
    sce_paf_private_memcpy(&audio, &obj->audio, sizeof(audio));
    s32 r = func_000367D8(ts, mode.f4, (s32)video.table, &sample, &video.next.sync, &video.next.time, &sync);
    if (r == 0x2004) {
        r = func_000367D8(video.unk08_103, mode.f4, (s32)video.table, &sample, &video.next.sync, &video.next.time, &sync);
    }
    if (r != 0) {
        return 1;
    }
    if (sync != 0) {
        video.f28 = 0;
        video.next.sample = video.next.sync;
    } else {
        if (func_00036E44((s32)video.table, video.next.sync, 0, &video.next.sample, &delta) != 0) {
            return 1;
        }
        video.f28 = 0;
        video.next.time -= delta;
        video.next.sync = video.next.sample;
    }
    /* not closer than 10 samples to the end */
    u32 next = video.next.sample;
    if (next > obj->video.last - 10) {
        do {
            if (func_00036E44((s32)video.table, next, 0, &video.next.sample, &delta) != 0) {
                return 1;
            }
            video.next.time -= delta;
            next = video.next.sample;
        } while (next > obj->video.last - 10);
        video.next.sync = next;
    }
    if (func_0002E430(video.next.time, video.timescale, mode.f4, (s32)audio.table, audio.timescale, &audio.next.sync, &audio.next.time) != 0) {
        return 1;
    }
    audio.next.sample = audio.next.sync;
    video.playing = 1;
    audio.playing = 1;
    if (mode.mode == AV_TRICK_2 || mode.mode == AV_TRICK_3) {
        video.h34 = 4;
    }
    video.f30 = 0;
    if (obj->video.next.sample != video.next.sample) {
        ((void (*)(MsvReadMode *, MsvReadTrack *))func_0002E62C)(&mode, &video);
    }
    sce_paf_private_memcpy(&video.cur, &video.next, sizeof(video.cur));
    sce_paf_private_memcpy(&audio.cur, &audio.next, sizeof(audio.cur));
    sce_paf_private_memcpy(&obj->mode, &mode, sizeof(mode));
    sce_paf_private_memcpy(&obj->video, &video, sizeof(video));
    sce_paf_private_memcpy(&obj->audio, &audio, sizeof(audio));
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0002E430(s32, s32, s32, s32, s32, u32 *, u32 *);

extern "C" s32 func_0002CFE4(struct Obj29B9C *obj, s32 mode, s32 speed) {
    if (obj == NULL) {
        return 1;
    }
    if (obj->fd < 0) {
        return 1;
    }
    if (obj->mode.mode == mode && obj->mode.speed == speed) {
        return 0;
    }
    if (obj->video.cur.sample >= obj->video.unk14_103 && mode == AV_TRICK_2) {
        return 1;
    }
    if (obj->mode.mode == mode) {
        obj->mode.speed = (AvTrickSpeed)speed;
        return 0;
    }
    u32 info[12];
    MsvReadMode md;
    MsvReadTrack video;
    MsvReadAudio audio;
    s32 r;
    sce_paf_private_memcpy(&md, &obj->mode, sizeof(md));
    sce_paf_private_memcpy(&video, &obj->video, sizeof(video));
    sce_paf_private_memcpy(&audio, &obj->audio, sizeof(audio));
    if (func_00036EF0((s32)video.table, video.cur.sample, 0, (s32)info) != 0) {
        return 1;
    }
    md.speed = (AvTrickSpeed)speed;
    video.h34 = 0;
    video.f30 = 0;
    md.mode = (AvTrickMode)mode;
    switch (obj->mode.mode) {
    case AV_TRICK_NONE:
        switch (mode) {
        case AV_TRICK_NONE:
            break;
        case AV_TRICK_2:
            if (func_00036294(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        case AV_TRICK_3:
            video.playing = 1;
            audio.playing = 1;
            video.f50 = 1;
            video.f54 = 1;
            if (func_0002DF94(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        }
        break;
    case AV_TRICK_2:
        switch (mode) {
        case AV_TRICK_NONE:
            r = func_000368D4(video.cur.sample, video.cur.time, (s32)video.table, 1, (s32 *)&video.next.sync, (s32 *)&video.next.time);
            if (r == 0x2008) {
                r = func_000368D4(video.cur.sample, video.cur.time, (s32)video.table, 0, (s32 *)&video.next.sync, (s32 *)&video.next.time);
            }
            if (r != 0) {
                return 1;
            }
            if (func_0002E430(video.next.time, video.timescale, md.f4, (s32)audio.table, audio.timescale, &audio.next.sync, &audio.next.time) != 0) {
                return 1;
            }
            video.next.sample = video.next.sync;
            audio.next.sample = audio.next.sync;
            break;
        case AV_TRICK_2:
            break;
        case AV_TRICK_3:
            video.playing = 1;
            audio.playing = 1;
            video.f50 = 1;
            video.f54 = 1;
            if (func_0002DF94(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        }
        break;
    case AV_TRICK_3:
        switch (mode) {
        case AV_TRICK_NONE:
            video.playing = 1;
            audio.playing = 1;
            r = func_000368D4(video.cur.sample, video.cur.time, (s32)video.table, 1, (s32 *)&video.next.sync, (s32 *)&video.next.time);
            if (r != 0) {
                return 1;
            }
            if (func_0002E430(video.next.time, video.timescale, md.f4, (s32)audio.table, audio.timescale, &audio.next.sync, &audio.next.time) != 0) {
                return 1;
            }
            video.next.sample = video.next.sync;
            audio.next.sample = audio.next.sync;
            break;
        case AV_TRICK_2:
            video.playing = 1;
            audio.playing = 1;
            if (func_00036294(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        case AV_TRICK_3:
            break;
        }
        break;
    }
    if (obj->video.next.sample != video.next.sample) {
        ((void (*)(MsvReadMode *, MsvReadTrack *))func_0002E62C)(&md, &video);
    }
    sce_paf_private_memcpy(&obj->mode, &md, sizeof(md));
    sce_paf_private_memcpy(&obj->video, &video, sizeof(video));
    sce_paf_private_memcpy(&obj->audio, &audio, sizeof(audio));
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002E430(s32, s32, s32, s32, s32, u32 *, u32 *);

extern "C" s32 func_0002CFE4(struct Obj29B9C *obj, s32 mode, s32 speed) {
    if (obj == NULL) {
        return 1;
    }
    if (obj->fd < 0) {
        return 1;
    }
    if (obj->mode.mode == mode && obj->mode.speed == speed) {
        return 0;
    }
    if (obj->video.cur.sample >= obj->video.unk14_103 && mode == AV_TRICK_2) {
        return 1;
    }
    if (obj->mode.mode == mode) {
        obj->mode.speed = (AvTrickSpeed)speed;
        return 0;
    }
    u32 info[12];
    MsvReadMode md;
    MsvReadTrack video;
    MsvReadAudio audio;
    s32 r;
    sce_paf_private_memcpy(&md, &obj->mode, sizeof(md));
    sce_paf_private_memcpy(&video, &obj->video, sizeof(video));
    sce_paf_private_memcpy(&audio, &obj->audio, sizeof(audio));
    if (func_00036EF0((s32)video.table, video.cur.sample, 0, (s32)info) != 0) {
        return 1;
    }
    md.speed = (AvTrickSpeed)speed;
    video.h34 = 0;
    video.f30 = 0;
    md.mode = (AvTrickMode)mode;
    switch (obj->mode.mode) {
    case AV_TRICK_NONE:
        switch (mode) {
        case AV_TRICK_NONE:
            break;
        case AV_TRICK_2:
            if (func_00036294(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        case AV_TRICK_3:
            video.playing = 1;
            audio.playing = 1;
            video.f50 = 1;
            video.f54 = 1;
            if (func_0002DF94(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        }
        break;
    case AV_TRICK_2:
        switch (mode) {
        case AV_TRICK_NONE:
            r = func_000368D4(video.cur.sample, video.cur.time, (s32)video.table, 1, (s32 *)&video.next.sync, (s32 *)&video.next.time);
            if (r == 0x2008) {
                r = func_000368D4(video.cur.sample, video.cur.time, (s32)video.table, 0, (s32 *)&video.next.sync, (s32 *)&video.next.time);
            }
            if (r != 0) {
                return 1;
            }
            if (func_0002E430(video.next.time, video.timescale, md.f4, (s32)audio.table, audio.timescale, &audio.next.sync, &audio.next.time) != 0) {
                return 1;
            }
            video.next.sample = video.next.sync;
            audio.next.sample = audio.next.sync;
            break;
        case AV_TRICK_2:
            break;
        case AV_TRICK_3:
            video.playing = 1;
            audio.playing = 1;
            video.f50 = 1;
            video.f54 = 1;
            if (func_0002DF94(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        }
        break;
    case AV_TRICK_3:
        switch (mode) {
        case AV_TRICK_NONE:
            video.playing = 1;
            audio.playing = 1;
            r = func_000368D4(video.cur.sample, video.cur.time, (s32)video.table, 1, (s32 *)&video.next.sync, (s32 *)&video.next.time);
            if (r != 0) {
                return 1;
            }
            if (func_0002E430(video.next.time, video.timescale, md.f4, (s32)audio.table, audio.timescale, &audio.next.sync, &audio.next.time) != 0) {
                return 1;
            }
            video.next.sample = video.next.sync;
            audio.next.sample = audio.next.sync;
            break;
        case AV_TRICK_2:
            video.playing = 1;
            audio.playing = 1;
            if (func_00036294(&md, &video, info[2]) != 0) {
                return 1;
            }
            break;
        case AV_TRICK_3:
            break;
        }
        break;
    }
    if (obj->video.next.sample != video.next.sample) {
        ((void (*)(MsvReadMode *, MsvReadTrack *))func_0002E62C)(&md, &video);
    }
    sce_paf_private_memcpy(&obj->mode, &md, sizeof(md));
    sce_paf_private_memcpy(&obj->video, &video, sizeof(video));
    sce_paf_private_memcpy(&obj->audio, &audio, sizeof(audio));
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Obj357D0::Method_357D0(s32 mode, u32 param) {
    if (this == NULL) {
        return 1;
    }
    if (this->fd < 0) {
        return 1;
    }
    if (this->mode.mode == mode) {
        if (this->mode.speed == param) {
            return 0;
        }
        this->mode.speed = (AvTrickSpeed)param;
        return 0;
    }
    u32 info[12];
    MsvReadMode s18;
    MsvReadTrack s48;
    MsvReadAudio s30;
    sce_paf_private_memcpy(&s18, &this->mode, sizeof(s18));
    sce_paf_private_memcpy(&s48, &this->video, sizeof(s48));
    sce_paf_private_memcpy(&s30, &this->audio, sizeof(s30));
    if (func_00036EF0((s32)s48.table, s48.cur.sample, 0, (s32)info) != 0) {
        return 0;
    }
    s18.speed = (AvTrickSpeed)param;
    s48.h34 = 0;
    s48.f30 = 0;
    s18.mode = (AvTrickMode)mode;
    switch (this->mode.mode) {
    case 0:
        switch (mode) {
        case 0:
            break;
        case 2:
            break;
        case 3:
            s48.playing = 1;
            s30.playing = 1;
            s48.f50 = 1;
            s48.f54 = 1;
            break;
        }
        break;
    case 2:
        switch (mode) {
        case 0:
            if (func_0002E430(s48.next.time, s48.timescale, s18.f4, (s32)s30.table, s30.timescale, &s30.next.sync, &s30.next.time) != 0) {
                return 1;
            }
            s30.next.sample = s30.next.sync;
            break;
        case 2:
            break;
        case 3:
            s48.playing = 1;
            s30.playing = 1;
            s48.f50 = 1;
            s48.f54 = 1;
            break;
        }
        break;
    case 3:
        switch (mode) {
        case 0:
            s48.playing = 1;
            s30.playing = 1;
            s48.next.sample = s48.cur.sample + 1;
            s48.next.time = s48.cur.time + info[2];
            if (func_0002E430(s48.next.time, s48.timescale, s18.f4, (s32)s30.table, s30.timescale, &s30.next.sync, &s30.next.time) != 0) {
                return 1;
            }
            s30.next.sample = s30.next.sync;
            break;
        case 2:
            s48.playing = 1;
            s30.playing = 1;
            break;
        case 3:
            break;
        }
        break;
    }
    sce_paf_private_memcpy(&this->mode, &s18, sizeof(s18));
    sce_paf_private_memcpy(&this->video, &s48, sizeof(s48));
    sce_paf_private_memcpy(&this->audio, &s30, sizeof(s30));
    return 0;
}
#endif

#if FW_VERSION == 103
s32 Obj357D0::Method_357D0(s32 mode, u32 param) {
    if (this == NULL) {
        return 1;
    }
    if (this->fd < 0) {
        return 1;
    }
    if (this->mode.mode == mode) {
        if (this->mode.speed == param) {
            return 0;
        }
        this->mode.speed = (AvTrickSpeed)param;
        return 0;
    }
    u32 info[12];
    MsvReadMode s18;
    MsvReadTrack s48;
    MsvReadAudio s30;
    sce_paf_private_memcpy(&s18, &this->mode, sizeof(s18));
    sce_paf_private_memcpy(&s48, &this->video, sizeof(s48));
    sce_paf_private_memcpy(&s30, &this->audio, sizeof(s30));
    if (func_00036EF0((s32)s48.table, s48.cur.sample, 0, (s32)info) != 0) {
        return 0;
    }
    s18.speed = (AvTrickSpeed)param;
    s48.h34 = 0;
    s48.f30 = 0;
    s18.mode = (AvTrickMode)mode;
    switch (this->mode.mode) {
    case 0:
        switch (mode) {
        case 0:
            break;
        case 2:
            break;
        case 3:
            s48.playing = 1;
            s30.playing = 1;
            s48.f50 = 1;
            s48.f54 = 1;
            break;
        }
        break;
    case 2:
        switch (mode) {
        case 0:
            if (func_0002D8B8(s48.next.time, s48.timescale, s18.f4, (s32)s30.table, s30.timescale, &s30.next.sync, &s30.next.time) != 0) {
                return 1;
            }
            s30.next.sample = s30.next.sync;
            break;
        case 2:
            break;
        case 3:
            s48.playing = 1;
            s30.playing = 1;
            s48.f50 = 1;
            s48.f54 = 1;
            break;
        }
        break;
    case 3:
        switch (mode) {
        case 0:
            s48.playing = 1;
            s30.playing = 1;
            s48.next.sample = s48.cur.sample + 1;
            s48.next.time = s48.cur.time + info[2];
            if (func_0002D8B8(s48.next.time, s48.timescale, s18.f4, (s32)s30.table, s30.timescale, &s30.next.sync, &s30.next.time) != 0) {
                return 1;
            }
            s30.next.sample = s30.next.sync;
            break;
        case 2:
            s48.playing = 1;
            s30.playing = 1;
            break;
        case 3:
            break;
        }
        break;
    }
    sce_paf_private_memcpy(&this->mode, &s18, sizeof(s18));
    sce_paf_private_memcpy(&this->video, &s48, sizeof(s48));
    sce_paf_private_memcpy(&this->audio, &s30, sizeof(s30));
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000357D0);
#endif

#if FW_VERSION < 201
s32 func_00035A24(u8 *a0, s32 *a1, s32 *a2) {
    s32 r = 1;
    if (a0 == 0 || a1 == 0) { } else if (a2 != 0 && ((MsvReader *)a0)->fd >= 0) { register s32 y __asm__("$2") = *(s32 *)(a0 + 0xC); register s32 x __asm__("$3") = *(s32 *)(a0 + 0x10); r = 0; *a2 = x; *a1 = y; } /* stand-in */ /* stand-in */
    return r;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00035A24);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002A2D8(MsvReader *reader, MsvVideoSample *out) {
    s32 info[12];
    MsvReadMode mode;
    MsvReadTrack track;
    s32 ret;

    if (reader == NULL || out == NULL) {
        return 1;
    }
    if (reader->fd < 0) {
        return 1;
    }
    if (reader->video.playing == 0) {
        return 6;
    }
    sce_paf_private_memcpy(&mode, &reader->mode, sizeof(mode));
    sce_paf_private_memcpy(&track, &reader->video, sizeof(track));
    sce_paf_private_memcpy(&track.cur, &track.next, sizeof(track.cur));
    ret = func_00036EF0((s32) track.table, track.cur.sample, 0, (s32) info);
    if (__builtin_expect(ret != 0, 0)) {
        return 1;
    }
    out->size = info[0];
    out->offset = info[1];
    out->duration = info[2];
    out->sample = track.cur.sample;
    out->f14 = track.f28 < 0 ? 0 : track.f28;
    out->f18 = 1;
    out->sync = track.cur.sync == track.cur.sample;
    out->last = 0;
    out->mode = mode.mode;
    out->speed = mode.speed;
    out->fd = reader->fd;
    out->f34 = mode.f14;
    if (func_00038A08(track.cur.time, track.timescale, 90000, (s32) &out->time) != 0) {
        return 1;
    }
    out->f3C = 0;
    out->f38 = 0;
    if (mode.mode == AV_TRICK_2) {
        if (func_00036BD4(&mode, &track, &out->f3C) != 0) {
            return 1;
        }
        ret = func_00036294(&mode, &track, info[2]);
    } else if (mode.mode == AV_TRICK_3) {
        out->f38 = track.fC == track.cur.sample;
#if FW_VERSION == 103
        ret = func_0002D41C(&mode, &track, info[2]);
#elif FW_VERSION >= 150
        ret = func_0002DF94(&mode, &track, info[2]);
#else
        ret = func_0002AC40(&mode, &track, info[2]);
#endif
    } else {
        ret = func_00036254((s32) &mode, &track, info[2]);
    }
    if (ret == 0) {
#if FW_VERSION >= 103
        if (track.playing == 0) {
            if (mode.mode != AV_TRICK_3) {
                out->last = 1;
            }
        } else if (track.next.sample == track.next.sync) {
#if FW_VERSION == 103
            ((void (*)(void *, void *))func_0002DAB4)(&mode, &track);
#else
            ((void (*)(void *, void *))func_0002E62C)(&mode, &track);
#endif
        }
#else
        if (track.playing == 0 && mode.mode != AV_TRICK_3) {
            out->last = 1;
        }
        if (track.next.sample == track.next.sync) {
            func_0002B158((s32 *) &mode, (s32 *) &track);
        }
#endif
    }
    sce_paf_private_memcpy(&reader->mode, &mode, sizeof(mode));
    sce_paf_private_memcpy(&reader->video, &track, sizeof(track));
    return ret != 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00035A68);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00035D10(MsvReader *reader, MsvAudioSample *out) {
    s32 info[12];
    MsvReadMode mode;
    MsvAudioTrack track;

    if (reader == NULL || out == NULL) {
        return 1;
    }
#if FW_VERSION >= 103
    if (reader->audioFd < 0) {
#else
    if (reader->fd < 0) {
#endif
        return 1;
    }
    if (reader->mode.mode != AV_TRICK_NONE) {
        return 6;
    }
    if (reader->audio.playing == 0) {
        return 6;
    }
    sce_paf_private_memcpy(&mode, &reader->mode, sizeof(mode));
    sce_paf_private_memcpy(&track, &reader->audio, sizeof(track));
    sce_paf_private_memcpy(&track.cur, &track.next, sizeof(track.cur));
    sce_paf_private_memset(out, 0, sizeof(*out));
    if (func_00036EF0((s32) track.table, track.cur.sample, 0, (s32) info) != 0) {
        return 1;
    }
    out->sample = track.cur.sample;
    out->size = info[0];
    out->offset = info[1];
    out->duration = info[2];
    out->codec = 0x6D703461;
    out->f14 = 0;
    out->sync = track.cur.sync == track.cur.sample;
    out->last = track.last == track.cur.sample;
    out->mode = mode.mode;
    out->speed = mode.speed;
#if FW_VERSION >= 103
    out->fd = reader->audioFd;
#else
    out->fd = reader->fd;
#endif
    out->f30 = mode.f14;
    if (func_00038A08(track.cur.time, track.timescale, 90000, (s32) &out->time) != 0) {
        return 1;
    }
    if (out->last == 1) {
        track.playing = 0;
    } else if (mode.mode != AV_TRICK_2) {
        if (mode.mode != AV_TRICK_3) {
            track.next.time += info[2];
            track.next.sample++;
        }
    }
    sce_paf_private_memcpy(&reader->mode, &mode, sizeof(mode));
    sce_paf_private_memcpy(&reader->audio, &track, sizeof(track));
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00035D10);
#endif

#if FW_VERSION < 152
void *func_0002A704(void *arg0) {
    void *var_v1;

    var_v1 = NULL;
    if (((MsvWorker152 *)arg0)->unk190 != 0) {
        var_v1 = arg0 + (0x90 + LAYOUT_103_P20);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
void *func_0002A704(void *arg0) {
    return (((MsvWorker2A4 *)arg0)->unk1A4 == 0) ? NULL : (arg0 + 0xA4);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002D9E4(VideoStateObj *arg0) {
    return arg0->unk64;
}

s32 func_0002D9EC(VideoStateObj *arg0) {
    return arg0->unk08;
}

s32 func_0002D9F4(VideoStateObj *arg0) {
    return arg0->unk20;
}

s32 func_0002D9FC(VideoStateObj *arg0) {
    return arg0->unk78;
}
#endif

#if FW_VERSION == 152
s16 func_0002D940(MsvSampleHdr *arg0) {
    return arg0->unk58;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s16 func_0002DA04_v150(MsvSampleHdr *arg0) {
    return arg0->unk58;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s16 func_0002DA0C(MsvSampleHdr *arg0) {
    return arg0->unk56;
}
#endif

#if FW_VERSION == 201
void *func_00035EF0(struct Unk_func_00035EF0_0 *arg0) {
    return (arg0->unk1AC == 0) ? NULL : ((u8 *)arg0 + 0xAC);
}
#endif

#if FW_VERSION < 201
s32 func_00035F00(VideoStateObj *arg0) {
    return arg0->unk5C;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00035F00);

s32 func_00035F08(struct Unk_func_00035F08_0 *arg0) {
    return arg0->unk8;
}
#endif

#if FW_VERSION < 201
s32 func_00035F10(MsvMediaInfo *arg0) {
    return arg0->unk08_88;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00035F10);

s32 func_00035F18(struct Unk_func_00035F18_0 *arg0) {
    return arg0->unk7C;
}

s16 func_00035F20(struct Unk_func_00035F20_0 *arg0) {
    return arg0->unk58;
}

s16 func_00035F28(struct Unk_func_00035F28_0 *arg0) {
    return arg0->unk56;
}

s32 func_00035F30(struct Unk_func_00035F30_0 *arg0) {
    return arg0->unk5C;
}

s32 func_00035F38(struct Unk_func_00035F38_0 *arg0) {
    return arg0->unk60;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00035F40);
#endif

#if FW_VERSION < 201
s32 func_00035F40(MsvSampleHdr *arg0) {
#if FW_VERSION == 100
    return (s32) arg0->unk50;
#else
    return *(s32 *)((u8 *)arg0 + 0xA0);
#endif
}
#endif

#if FW_VERSION == 201
u16 func_00035F48(struct Unk_func_00035F48_0 *arg0) {
    return arg0->unkA0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00035F50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00035FA4);
#endif

#if FW_VERSION < 201
s32 func_00035FA4(MsvSampleHdr *arg0) {
#if FW_VERSION == 100
    return (s32) arg0->unk4E;
#else
    return (s32) *(u16 *)((u8 *)arg0 + 0x9C);
#endif
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002DA34(Track2DA34 *o) {
    s32 a, b;
    if (func_00036E44(o->unk18, o->unk34, 0, &a, &b) != 0) {
        return 1;
    }
    return a == o->unk28;
}
#endif

#if FW_VERSION == 100
s32 func_0002A73C(VideoStateObj *arg0) {
    return arg0->unk54;
}

s32 func_0002A744(VideoStateObj *arg0) {
    return arg0->unk58;
}

s32 func_0002A74C(VideoStateObj *arg0) {
    return arg0->unk8C;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002A754(VideoStateObj *arg0) {
    return arg0->unk6C;
}
#endif

#if FW_VERSION == 100
s32 func_0002A754(VideoStateObj *arg0) {
    return (s32) ((MsvSampleHdr *)arg0)->unk88;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00035FAC);
#endif

#if FW_VERSION < 201
struct Blk18_35FC0 { u32 w[6]; };
struct Obj35FC0 : public MsvReadState {
    s32 Method_35FC0();
};
#endif

#if FW_VERSION == 100
s32 Obj35FC0::Method_35FC0() {
    if (this == NULL || this->fd < 0) {
        return 1;
    }
    u32 tmp0[12];
    MsvReadMode s18;
    MsvReadTrack s48;
    MsvReadAudio s30;
    u32 spD0;
    sce_paf_private_memcpy(&s18, &this->mode, sizeof(s18));
    sce_paf_private_memcpy(&s48, &this->video, sizeof(s48));
    sce_paf_private_memcpy(&s30, &this->audio, sizeof(s30));
    s48.next.sample = s48.last;
    s48.next.sync = s48.last;
    s30.next.sample = s30.last;
    s30.next.sync = s30.last;
    s48.playing = 0;
    s30.playing = 0;
    if (((s32 (*)(u32, u32 *))func_0002C64C)((s32)s48.table, &spD0) != 0) return 1;
    if (func_00036EF0((s32)s48.table, s48.last, 0, (s32)tmp0) != 0) return 1;
    s48.next.time = spD0 - tmp0[2];
    if (((s32 (*)(u32, u32 *))func_0002C64C)((s32)s30.table, &spD0) != 0) return 1;
    if (func_00036EF0((s32)s30.table, s30.last, 0, (s32)tmp0) != 0) return 1;
    s18.speed = AV_SPEED_1;
    s18.mode = AV_TRICK_NONE;
    s30.next.time = spD0 - tmp0[2];
    sce_paf_private_memcpy(&this->mode, &s18, sizeof(s18));
    sce_paf_private_memcpy(&this->video, &s48, sizeof(s48));
    sce_paf_private_memcpy(&this->audio, &s30, sizeof(s30));
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00035FC0);
#endif

#if FW_VERSION == 100
extern "C" void func_0002A8E4(Obj2A8E4 *s) {
    sce_paf_private_memset(s, 0, 0x198);
    s->w10 = 1;
    s->w14 = 0;
    s->w28 = 1;
    s->w2C = 1;
    s->w34 = 1;
    s->w38 = 1;
    s->w44 = 1;
    s->w48 = 0;
    s->w6C = 1;
    s->w70 = 1;
    s->w78 = 1;
    s->w7C = 1;
    s->w84 = 1;
    s->w194 = -1;
    s->w0C = 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00036148);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00038A08(s32, s32, s32, s32);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002DA90(Track2DA34 *o) {
    if (o->unk34 < o->unk2C) {
        return 0;
    }
    return 1;
}

s32 Obj35FC0::Method_35FC0() {
    if (this == NULL || this->fd < 0) {
        return 1;
    }
    u32 tmp0[12];
    MsvReadMode s18;
    MsvReadTrack s48;
    MsvReadAudio s30;
    u32 spD0;
    sce_paf_private_memcpy(&s18, &this->mode, sizeof(s18));
    sce_paf_private_memcpy(&s48, &this->video, sizeof(s48));
    sce_paf_private_memcpy(&s30, &this->audio, sizeof(s30));
    s48.next.sample = s48.last;
    s48.next.sync = s48.last;
    s30.next.sample = s30.last;
    s30.next.sync = s30.last;
    s48.playing = 0;
    s30.playing = 0;
    if (((s32 (*)(u32, u32 *))func_0002C64C)((s32)s48.table, &spD0) != 0) return 1;
    if (func_00036EF0((s32)s48.table, s48.last, 0, (s32)tmp0) != 0) return 1;
    s48.next.time = spD0 - tmp0[2];
    if (((s32 (*)(u32, u32 *))func_0002C64C)((s32)s30.table, &spD0) != 0) return 1;
    if (func_00036EF0((s32)s30.table, s30.last, 0, (s32)tmp0) != 0) return 1;
    s18.speed = AV_SPEED_1;
    s18.mode = AV_TRICK_NONE;
    s30.next.time = spD0 - tmp0[2];
    sce_paf_private_memcpy(&this->mode, &s18, sizeof(s18));
    sce_paf_private_memcpy(&this->video, &s48, sizeof(s48));
    sce_paf_private_memcpy(&this->audio, &s30, sizeof(s30));
    return 0;
}

extern "C" void func_0002A8E4(Obj2A8E4 *s) {
    sce_paf_private_memset(s, 0, sizeof(Obj2A8E4));
    s->w0C = 0;
    s->w10 = 1;
    s->w194 = -1;
    s->w1AC_103 = -1;
    s->w14 = 0;
    s->w28 = 1;
    s->w2C = 1;
    s->w34 = 1;
    s->w38 = 1;
    s->w44 = 1;
    s->w48 = 0;
    s->w6C = 1;
    s->w70 = 1;
    s->w78 = 1;
    s->w7C = 1;
    s->w84 = 1;
    s->w68_103 = 0;
    s->w6C_103 = 1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000361F4(s32 arg0, s32 arg1, s32 arg2) {
    s32 dur;
    if (arg0 == 1) {
        dur = 90000;
    } else if (arg0 == 2) {
        dur = 450000;
    } else if (arg0 == 3) {
        dur = 1350000;
    } else {
        dur = 90000;
    }
    s32 r = func_00038A08(dur, 90000, arg1, arg2);
    if (r != 0) return r;
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000361F4);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00036254(s32 a0, MsvReadTrack *t, s32 n) {
    if (t->last == t->cur.sample) {
        t->playing = 0;
    } else {
        if (t->f28 > 0) {
            t->f28 = t->f28 - n;
        }
        t->next.time = t->next.time + n;
        t->next.sample = t->next.sample + 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00036254);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00036294(MsvReadMode *arg0, MsvReadTrack *arg1, s32 a2) {
    u32 info[12];
    u32 delta;
    u32 sample;
    u32 flag;
    u32 out3c;
    u32 total_dur;
    u32 sync_sample;
    u32 sync_off;

    if (arg1->h34 == 0 && arg1->f30 == 0) {
        s32 ret = func_000361F4(arg0->speed, arg1->timescale, &delta);
        if (ret != 0) {
            return ret;
        }
        arg1->h34 = 5;
        u32 cur_ts = arg1->cur.time + delta;
        u32 saved_f14 = arg1->cur.sample;
        ret = func_00039020((s32)arg1->table, cur_ts, &sample, 0, &flag, &out3c);
        if (ret != 0) {
            if (ret != 0x2004 && ret != 0x2005) {
                return ret;
            }
            sample = arg1->last;
            ret = func_00036EF0((s32)arg1->table, sample, 0, info);
            if (ret != 0) {
                return ret;
            }
            flag = info[3];
            ret = ((s32 (*)(void *, u32 *))func_0002C64C)(arg1->table, &total_dur);
            if (ret != 0) {
                return ret;
            }
            out3c = 0;
            cur_ts = total_dur - info[2];
        }
        cur_ts -= out3c;
        if (flag != 0) {
            arg1->f28 = 0;
            arg1->next.sync = sample;
            arg1->next.sample = sample;
        } else {
            ret = func_00036E44((s32)arg1->table, sample, 0, &sync_sample, &sync_off);
            if (ret != 0) {
                return ret;
            }
            if (saved_f14 >= sync_sample) {
                if (sample == arg1->last) {
                    arg1->f30 = 1;
                    func_00036254((s32)arg0, arg1, a2);
                    return 0;
                }
                ret = func_00036E44((s32)arg1->table, sample, 1, &sync_sample, &sync_off);
                if (ret == 0x2008) {
                    arg1->f30 = 1;
                    func_00036254((s32)arg0, arg1, a2);
                    return 0;
                }
                if (ret != 0) {
                    return ret;
                }
                cur_ts += sync_off;
            } else {
                cur_ts -= sync_off;
            }
            arg1->next.sample = sync_sample;
            arg1->next.sync = sync_sample;
            arg1->f28 = 0;
        }
        arg1->next.time = cur_ts;
        arg1->h34--;
    } else {
        func_00036254((s32)arg0, arg1, a2);
        if (arg1->f30 == 0 && arg1->next.sync <= arg1->next.sample) {
            arg1->h34--;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00036294);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002AC40(MsvReadMode *a, MsvReadTrack *b, s32 arg2) {
    if (b->h34 != 0) {
        if (b->fC == b->cur.sample) {
            b->playing = 0;
            return 0;
        }
        func_00036254((s32)a, b, arg2);
        if (b->playing == 0) {
            b->playing = 1;
            b->h34 = 0;
            return func_0002AC40(a, b, arg2);
        }
        if (b->next.sync <= b->next.sample) {
            b->h34--;
        }
    } else {
        u32 step;
        u32 nextSample;
        u32 isSync;
        u32 delta;
        u32 targetTime;
        u32 syncSample;
        u32 syncDelta;
        s32 r1 = func_000361F4(a->speed, b->timescale, (s32)&step);
        if (r1 != 0) {
            return r1;
        }
        targetTime = b->cur.time - step;
        u32 lim = (b->cur.sync + 4 < b->cur.sample) ? (b->cur.sample - 4) : b->cur.sync;
        b->h34 = 5;
        s32 r2 = func_00039020((s32)b->table, targetTime, (s32)&nextSample, 1, (s32)&isSync, (s32)&delta);
        if (r2 == 0) {
            targetTime -= delta;
        } else if (r2 == 0x2004 || r2 == 0x2005) {
            r2 = func_000367D8(0, a->f4, (s32)b->table, 0, &nextSample, &targetTime, &isSync);
            if (r2 != 0) {
                return r2;
            }
        } else {
            return r2;
        }
        if (isSync != 0) {
            b->f28 = 0;
            b->next.sync = nextSample;
            b->next.sample = nextSample;
        } else {
            s32 r4 = func_00036E44((s32)b->table, nextSample, 1, &syncSample, &syncDelta);
            if (r4 == 0x2008) {
                syncSample = lim;
            } else if (r4 != 0) {
                return r4;
            }
            if (syncSample >= lim) {
                if (b->fC == nextSample) {
                    b->playing = 0;
                    return 0;
                }
                s32 r5 = func_00036E44((s32)b->table, nextSample, 0, &syncSample, &syncDelta);
                if (r5 == 0x2008) {
                    b->playing = 0;
                    return 0;
                }
                if (r5 != 0) {
                    return r5;
                }
                targetTime -= syncDelta;
            } else {
                targetTime += syncDelta;
            }
            b->next.sample = syncSample;
            b->next.sync = syncSample;
            b->f28 = 0;
        }
        b->next.time = targetTime;
        b->h34--;
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000364BC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00038FF4(s32, u32, s32, u32 *);
#endif

#if FW_VERSION == 103
extern "C" s32 func_0002D41C(MsvReadMode *a, MsvReadTrack *b, s32 arg2) {
    if (b->h34 != 0) {
        if (b->fC == b->cur.sample) {
            b->playing = 0;
            return 0;
        }
        func_00036254((s32)a, b, arg2);
        if (b->playing == 0) {
            b->playing = 1;
            b->h34 = 0;
            return func_0002D41C(a, b, arg2);
        }
        if (b->next.sync <= b->next.sample) {
            b->h34--;
        }
    } else {
        u32 step;
        u32 nextSample;
        u32 isSync;
        u32 delta;
        u32 targetTime;
        u32 syncSample;
        u32 syncDelta;
        u32 prev;
        u32 prevDelta;
        s32 last;
        s32 r1 = func_000361F4(a->speed, b->timescale, (s32)&step);
        if (r1 != 0) {
            return r1;
        }
        targetTime = b->cur.time - step;
        u32 lim = (b->cur.sync + 4 < b->cur.sample) ? (b->cur.sample - 4) : b->cur.sync;
        s32 table = (s32)b->table;
        b->h34 = 5;
        s32 r2 = func_00039020(table, targetTime, (s32)&nextSample, 1, (s32)&isSync, (s32)&delta);
        if (r2 == 0) {
            targetTime -= delta;
        } else if (r2 == 0x2004 || r2 == 0x2005) {
            r2 = func_000367D8(0, a->f4, (s32)b->table, 0, &nextSample, &targetTime, &isSync);
            if (r2 != 0) {
                return r2;
            }
        } else {
            return r2;
        }
        if (b->f50 == 1) {
            if (nextSample == b->fC) {
                last = 1;
                b->f54 = 0;
            } else {
                func_00036E44((s32)b->table, nextSample, 0, &prev, &prevDelta);
                if (prev == b->fC) {
                    last = 1;
                    b->f54 = 0;
                } else {
                    last = 0;
                    b->f54 = 1;
                }
            }
        } else {
            last = 0;
        }
        b->f50 = 0;
        if (isSync == 0 || last) {
            s32 r4 = func_00036E44((s32)b->table, nextSample, 1, &syncSample, &syncDelta);
            if (r4 == 0x2008) {
                syncSample = lim;
            } else if (r4 != 0) {
                return r4;
            }
            if (syncSample >= lim && last == 0) {
                if (b->fC == nextSample) {
                    b->playing = 0;
                    return 0;
                }
                s32 r5 = func_00036E44((s32)b->table, nextSample, 0, &syncSample, &syncDelta);
                if (r5 == 0x2008) {
                    b->playing = 0;
                    return 0;
                }
                if (r5 != 0) {
                    return r5;
                }
                targetTime -= syncDelta;
            } else {
                targetTime += syncDelta;
            }
            b->next.sample = syncSample;
            b->next.sync = syncSample;
        } else {
            b->next.sync = nextSample;
            b->next.sample = nextSample;
        }
        b->f28 = 0;
        b->next.time = targetTime;
        b->h34--;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0002DF94(MsvReadMode *a, MsvReadTrack *b, s32 arg2) {
    if (b->h34 != 0) {
        if (b->fC == b->cur.sample) {
            b->playing = 0;
            return 0;
        }
        func_00036254((s32)a, b, arg2);
        if (b->playing == 0) {
            b->playing = 1;
            b->h34 = 0;
            return func_0002DF94(a, b, arg2);
        }
        if (b->next.sync <= b->next.sample) {
            b->h34--;
        }
    } else {
        u32 step;
        u32 nextSample;
        u32 isSync;
        u32 delta;
        u32 targetTime;
        u32 syncSample;
        u32 syncDelta;
        u32 prev;
        u32 prevDelta;
        s32 last;
        s32 r1 = func_000361F4(a->speed, b->timescale, (s32)&step);
        if (r1 != 0) {
            return r1;
        }
        targetTime = b->cur.time - step;
        u32 lim = (b->cur.sync + 4 < b->cur.sample) ? (b->cur.sample - 4) : b->cur.sync;
        s32 table = (s32)b->table;
        b->h34 = 5;
        s32 r2 = func_00039020(table, targetTime, (s32)&nextSample, 1, (s32)&isSync, (s32)&delta);
        if (r2 == 0) {
            targetTime -= delta;
        } else if (r2 == 0x2004 || r2 == 0x2005) {
            r2 = func_000367D8(0, a->f4, (s32)b->table, 0, &nextSample, &targetTime, &isSync);
            if (r2 != 0) {
                return r2;
            }
        } else {
            return r2;
        }
        if (b->f50 == 1) {
            if (nextSample == b->fC) {
                last = 1;
                b->f54 = 0;
            } else {
                func_00036E44((s32)b->table, nextSample, 0, &prev, &prevDelta);
                if (prev == b->fC) {
                    last = 1;
                    b->f54 = 0;
                } else {
                    last = 0;
                    b->f54 = 1;
                }
            }
        } else {
            last = 0;
        }
        b->f50 = 0;
        if (isSync == 0 || last) {
            s32 r4 = func_00036E44((s32)b->table, nextSample, 1, &syncSample, &syncDelta);
            if (r4 == 0x2008) {
                syncSample = lim;
            } else if (r4 != 0) {
                return r4;
            }
            if (syncSample >= lim && last == 0) {
                if (b->fC == nextSample) {
                    b->playing = 0;
                    return 0;
                }
                s32 r5 = func_00036E44((s32)b->table, nextSample, 0, &syncSample, &syncDelta);
                if (r5 == 0x2008) {
                    b->playing = 0;
                    return 0;
                }
                if (r5 != 0) {
                    return r5;
                }
                targetTime -= syncDelta;
            } else {
                targetTime += syncDelta;
            }
            b->next.sample = syncSample;
            b->next.sync = syncSample;
        } else {
            b->next.sync = nextSample;
            b->next.sample = nextSample;
        }
        b->f28 = 0;
        b->next.time = targetTime;
        b->h34--;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000367D8(s32 a0, s32 a1, s32 a2, u32 *out3, u32 *out4, u32 *out5, u32 *out6) {
    u32 v0, v4, v8, vC, v10;
    s32 r = func_00038A08(a0, 90000, a1, (s32)&v0);
    if (r != 0) return r;
    r = func_00038FF4(a2, v0, v0 == 0, &v4);
    if (r != 0) return r;
    r = func_00039020(a2, v4, (s32)&v8, v4 == 0, (s32)&vC, (s32)&v10);
    if (r != 0) return r;
    v4 -= v10;
    if (out3 != 0) *out3 = v0;
    if (out4 != 0) *out4 = v8;
    if (out5 != 0) *out5 = v4;
    if (out6 != 0) *out6 = vC;
    return 0;
}

extern "C" s32 func_000368D4(s32 a0, s32 a1, s32 a2, s32 a3, s32 *out4, s32 *out5) {
    s32 buf[12];
    s32 v30, v34;
    s32 r = func_00036EF0(a2, a0, 0, (s32)buf);
    if (r != 0) return r;
    if (buf[3] == 1) {
        *out5 = a1;
        *out4 = a0;
    } else {
        r = func_00036E44(a2, a0, a3, &v30, &v34);
        if (r != 0) return r;
        *out5 = (a3 == 1) ? (a1 + v34) : (a1 - v34);
        *out4 = v30;
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000367D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000368D4);
#endif

#if FW_VERSION == 103
/* the audio sample shown at time (in 1/90000 s), edit list included */
extern "C" s32 func_0002D8B8(s32 time, s32 scale, s32 f4, s32 track, s32 timescale, u32 *sample, u32 *when) {
    u32 info[12];
    u32 total;
    u32 n;
    u32 dur;
    s32 media;
    s32 rate;
    u32 offset;
    u32 pos;
    u32 cur;
    u32 sync;
    u32 delta;
    s32 r = func_00038A08(time, scale, f4, (s32)&total);
    if (r != 0) {
        return r;
    }
    offset = 0;
    r = ((s32 (*)(s32, u32 *))func_0002C5C8)(track, &n);
    if (r != 0) {
        return r;
    }
    if (n >= 2) {
        pos = 0;
        for (u32 i = 1; i <= n; i++) {
            r = ((s32 (*)(s32, u32, u32 *, s32 *, s32 *))func_0002C5F4)(track, i, &dur, &media, &rate);
            if (r != 0) {
                return r;
            }
            if (media == -1) {
                offset += dur;
            } else {
                if (pos + dur >= total) {
                    break;
                }
                pos += dur;
            }
        }
        r = func_00038A08(offset, f4, timescale, (s32)&offset);
        if (r != 0) {
            return r;
        }
    }
    r = ((s32 (*)(s32, u32, s32, u32 *))func_00038FF4)(track, total, 1, &pos);
    if (r == 0x2007) {
        pos = offset;
    } else if (r != 0) {
        return r;
    }
    r = func_00039020(track, pos, (s32)&cur, 1, (s32)&sync, (s32)&delta);
    if (r != 0) {
        return r;
    }
    r = func_00036EF0(track, cur, 0, (s32)info);
    if (r != 0) {
        return r;
    }
    if (delta != 0) {
        pos += info[2] - delta;
        cur++;
    }
    pos += offset;
    *when = pos;
    *sample = cur;
    return 0;
}

void func_0002DAB4(VideoStateObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk14;
    if (temp_v1 != -1) {
        arg0->unk14 = (s32) (temp_v1 + 1);
        return;
    }
    arg0->unk14 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the audio sample shown at time (in 1/90000 s), edit list included */
extern "C" s32 func_0002E430(s32 time, s32 scale, s32 f4, s32 track, s32 timescale, u32 *sample, u32 *when) {
    u32 info[12];
    u32 total;
    u32 n;
    u32 dur;
    s32 media;
    s32 rate;
    u32 offset;
    u32 pos;
    u32 cur;
    u32 sync;
    u32 delta;
    s32 r = func_00038A08(time, scale, f4, (s32)&total);
    if (r != 0) {
        return r;
    }
    offset = 0;
    r = ((s32 (*)(s32, u32 *))func_0002C5C8)(track, &n);
    if (r != 0) {
        return r;
    }
    if (n >= 2) {
        pos = 0;
        for (u32 i = 1; i <= n; i++) {
            r = ((s32 (*)(s32, u32, u32 *, s32 *, s32 *))func_0002C5F4)(track, i, &dur, &media, &rate);
            if (r != 0) {
                return r;
            }
            if (media == -1) {
                offset += dur;
            } else {
                if (pos + dur >= total) {
                    break;
                }
                pos += dur;
            }
        }
        r = func_00038A08(offset, f4, timescale, (s32)&offset);
        if (r != 0) {
            return r;
        }
    }
    r = ((s32 (*)(s32, u32, s32, u32 *))func_00038FF4)(track, total, 1, &pos);
    if (r == 0x2007) {
        pos = offset;
    } else if (r != 0) {
        return r;
    }
    r = func_00039020(track, pos, (s32)&cur, 1, (s32)&sync, (s32)&delta);
    if (r != 0) {
        return r;
    }
    r = func_00036EF0(track, cur, 0, (s32)info);
    if (r != 0) {
        return r;
    }
    if (delta != 0) {
        pos += info[2] - delta;
        cur++;
    }
    pos += offset;
    *when = pos;
    *sample = cur;
    return 0;
}

void func_0002E62C(VideoStateObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk14;
    if (temp_v1 != -1) {
        arg0->unk14 = (s32) (temp_v1 + 1);
        return;
    }
    arg0->unk14 = 0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002B070(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 *out5, u32 *out6) {
    s32 buf[12];
    u32 v30, v34, v38, v3C, v40;
    s32 r = func_00038A08(a0, a1, a2, (s32)&v30);
    if (r != 0) return r;
    r = func_00038FF4(a3, v30, 1, &v34);
    if (r != 0) return r;
    r = func_00039020(a3, v34, (s32)&v38, 1, (s32)&v3C, (s32)&v40);
    if (r != 0) return r;
    r = func_00036EF0(a3, v38, 0, (s32)buf);
    if (r != 0) return r;
    if (v40 != 0) {
        v34 += (u32)buf[2] - v40;
        v38++;
    }
    *out6 = v34;
    *out5 = v38;
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0002B158(s32 *a0, s32 *a1);
#endif

#if FW_VERSION == 100
void func_0002B158(s32 *a0, s32 *a1) {
    if (a1[4] != a1[7]) {
        s32 x = a0[5];
        if (x == -1) a0[5] = 0;
        else a0[5] = x + 1;
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000369B8);

void func_00036BB4(struct Unk_func_00036BB4_0 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk14;
    if (temp_v1 != -1) {
        arg0->unk14 = (s32) (temp_v1 + 1);
        return;
    }
    arg0->unk14 = 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00036BD4(MsvReadMode *arg0, MsvReadTrack *arg1, long *out) {
    u32 info[12];
    u32 delta;
    u32 sample;
    u32 flag;
    u32 out3c;
    u32 ts;
    s32 ret;
    *out = 0;
    sample = arg1->cur.sample;
    u32 cur_ts = arg1->cur.time;
    if (arg1->cur.sync != arg1->cur.sample) {
        return 0;
    }
    while (sample < arg1->cur.sample + 5 && sample <= arg1->last) {
        ret = func_00036EF0((s32)arg1->table, sample, 0, info);
        if (ret != 0) {
            return ret;
        }
        cur_ts += info[2];
        sample++;
    }
    if (sample == arg1->last) {
        *out = 1;
        return 0;
    }
    ret = func_000361F4(arg0->speed, arg1->timescale, &delta);
    if (ret != 0) {
        return ret;
    }
    cur_ts += delta;
    u32 saved_sample = sample;
    ret = func_00039020((s32)arg1->table, cur_ts, &sample, 0, &flag, &out3c);
    if (ret == 0x2005) {
        sample = arg1->last;
        ret = func_00036EF0((s32)arg1->table, sample, 0, info);
        if (ret != 0) {
            return ret;
        }
        flag = info[3];
    }
    if (ret != 0) {
        return ret;
    }
    if (flag == 1) {
        return 0;
    }
    ret = func_00036E44((s32)arg1->table, sample, 0, &ts, &out3c);
    if (ret != 0) {
        return ret;
    }
    if (saved_sample < ts) {
        return 0;
    }
    if (sample == arg1->last) {
        *out = 1;
        return 0;
    }
    ret = func_00036E44((s32)arg1->table, sample, 1, &ts, &out3c);
    if (ret == 0x2008) {
        *out = 1;
        return 0;
    }
    if (ret != 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00036BD4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Obj2E84C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; };

extern "C" s32 func_0002E84C(Obj2E84C *o) {
    s32 info[12];
    s32 t;
    s32 r = func_00036EF0(o->unk0, o->unkC, 0, (s32)info);
    if (r != 0) {
        return r;
    }
    if (info[3] == 1) {
        o->unk14 = o->unkC;
        return 0;
    }
    r = func_00036E44(o->unk0, o->unkC, 0, &o->unk14, &t);
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00036DCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* steps through the sync samples from `sample` on, until one lies at least 10 samples before the end of the movie;
 * `total` receives the time passed */
extern "C" s32 func_00036E44(s32 arg0, s32 sample, s32 arg2, u32 *next, s32 *total) {
    u32 cur;
    s32 delta;
    s32 ret;
    s32 sum = 0;

    for (;; sample = cur) {
        ret = func_0002F860(arg0, sample, arg2, &cur, &delta);
        if (ret != 0) {
            break;
        }
        sum += delta;
        if (cur + 10 <= D_00081288) {
            break;
        }
    }
    *next = cur;
    *total = sum;
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00036E44);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00036EF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00036F48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00037060);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000371A0);

void func_000371BC(void) {
    func_00036F48();
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000371D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000372E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000374A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000374D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00037508);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_000375A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0331B4", func_00037648);
#endif

#if FW_VERSION == 103
/* steps through the sync samples from `sample` on, until one lies at least 10 samples before the end of the movie;
 * `total` receives the time passed */
extern "C" s32 func_00036E44(s32 arg0, s32 sample, s32 arg2, u32 *next, s32 *total) {
    u32 cur;
    s32 delta;
    s32 ret;
    s32 sum = 0;

    for (;; sample = cur) {
        ret = func_0002F860(arg0, sample, arg2, &cur, &delta);
        if (ret != 0) {
            break;
        }
        sum += delta;
        if (cur + 10 <= D_00081288) {
            break;
        }
    }
    *next = cur;
    *total = sum;
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002ED14(s32, s32, s32, s32);
struct Info36EF0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };

s32 func_00036EF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r = func_0002ED14(arg0, arg1, arg2, arg3);
    if (r != 0) {
        return r;
    }
    if (D_00081288 < (u32)(arg1 + 10)) {
        ((Info36EF0 *)arg3)->unkC = 0;
    }
    return 0;
}
#endif
