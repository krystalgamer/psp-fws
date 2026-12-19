/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[103]: -Os */
/* cflags[100]: -O2 */

#if FW_VERSION == 100
#define CLASS_00049058_DEFINED
#endif
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
s32 func_000310BC(s32 **arg0) {
    s32 *temp_v0;
    s32 var_v1;

    temp_v0 = sce_paf_private_malloc(4);
    var_v1 = 2;
    if (temp_v0 != NULL) {
        *arg0 = temp_v0;
        var_v1 = 0;
        *temp_v0 = 0;
    }
    return var_v1;
}

s32 func_000310FC(s32 arg0) {
    sce_paf_private_free((void *) arg0);
    return 0;
}

s32 func_0003111C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return 0;
}

s32 func_00031128(s32 *arg0) {
    return func_00033114(*arg0) != 0;
}

s32 func_00026E18(s32 *arg0) {
    return func_000330CC(*arg0) != 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0310BC", func_00026E38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0310BC", func_00027118);

#if FW_VERSION == 100
class Class_00064400_NV {
public:
    virtual void w0(); virtual void w1(); virtual void w2();
    virtual void w3(); virtual void w4();
    ~Class_00064400_NV();
    u8 pad04[0x34];
};

class Class_00064420_NV {
public:
    virtual void z0(); virtual void z1(); virtual void z2();
    ~Class_00064420_NV();
    u32 unk04;
};

struct Mutex49058 {
    Class_000644E8 m;
    u8 pad04[0x08];
};

class Class_00049100 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual ~Class_00049100() {}
    Cx_00064AD8 c04;
    Cx_00064AD8 c18;
    Cx_00064AD8 c2C;
    Cx_00064AD8 c40;
};

struct SubBuf_49058 {
    u8 *p00;
    u8 pad04[0x0C];
    Mutex49058 lock10;
    u8 *p1C;
    u8 pad20[0x180];
    ~SubBuf_49058() {
        if (p1C != 0) delete[] p1C;
        if (p00 != 0) delete[] p00;
    }
};

struct SubBuf2_49058 {
    u8 *p00;
    u8 pad04[0x0C];
    Mutex49058 lock10;
    u8 *p1C;
    u8 pad20[0x130];
    ~SubBuf2_49058() {
        if (p1C != 0) delete[] p1C;
        if (p00 != 0) delete[] p00;
    }
};

class Class_00049058 : public Class_00049100, public Class_00064400_NV, public Class_00064420_NV {
public:
    virtual ~Class_00049058();
    void *p94;              /* +0x94 */
    u32 pad98;              /* +0x98 */
    SubBuf_49058 buf9C;     /* +0x9C..+0x23C */
    SubBuf2_49058 buf23C;   /* +0x23C..+0x38C */
    u8 *p38C;               /* +0x38C */
    u32 pad390;             /* +0x390 */
    Mutex49058 lock394;     /* +0x394..+0x3A0 */
    u8 pad3A0[0x08];
    Cx_00064AD8 cond3A8;    /* +0x3A8..+0x3BC */
};

Class_00049058::~Class_00049058() {
    func_000250D4((s32)&lock394);
    func_00028B6C((s32)this);
    if (p94 != 0) {
        func_00028784(this);
        func_0002952C(p94);
    }
    if (p38C != 0) {
        delete[] p38C;
    }
    func_000250F0_a((s32)&lock394);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0310BC", _ZN14Class_00049058D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0310BC", _ZN14Class_00049058D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0310BC", _ZN14Class_00049058D0Ev);
#endif

struct S_2797C {
    u8 pad0[0x370];
    u8 sub370[0x1C];
    u8 *p38C;
    s32 pad390;
    s32 lock394;
};
extern "C" s32 func_000381E8(s32, s32, s32);
extern "C" s32 func_00038274(void *, void *, s32, s32, s32, s32, s32);

extern "C" s32 func_0002797C(S_2797C *self) {
    func_000250D4((s32) &self->lock394);
    if (self->p38C != 0) {
        func_000250F0((s32) &self->lock394);
        return -1;
    }
    s32 sz = func_000381E8(0x140, 0xF0, 0x14000);
    u8 *buf = new u8[sz];
    self->p38C = buf;
    if (buf == 0) {
        func_000250F0((s32) &self->lock394);
        return -1;
    }
    if (__builtin_expect(func_00038274(self->sub370, buf, sz, 0x140, 0xF0, 0x14000, 0x200) != 0, 0)) {
        func_000250F0((s32) &self->lock394);
        return -1;
    }
    func_000250F0((s32) &self->lock394);
    return 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065060);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065078);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065084);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0310BC", func_00027A40);

#if FW_VERSION == 100
struct Obj283D8 {
    u8 pad0[0x90];
    s32 f90;
    s32 f94;
    u8 pad98[0x2D4];
    s32 f36C;
    u8 pad370[0x24];
    u8 mtx394[0x20];
};

extern "C" s32 func_00034A3C(s32, const char *);
extern "C" void func_00033944(Obj283D8 *);

extern "C" s32 func_000283D8(Obj283D8 *self, const char *str) {
    func_000250D4((s32)&self->mtx394);
    if (sce_paf_private_strlen((s32)str) == 0) {
        func_000250F0((s32)&self->mtx394);
        return -1;
    }
    if (self->f90 == 0) {
        func_000250F0((s32)&self->mtx394);
        return -1;
    }
    if (func_000294D8((s32 **)&self->f94) != 0) {
        func_000250F0((s32)&self->mtx394);
        return -1;
    }
    if (func_00034A3C(self->f94, str) != 0) {
        func_000250F0((s32)&self->mtx394);
        return -1;
    }
    func_000287A4((void *)self, 0, 1);
    self->f36C = 1;
    func_00033944(self);
    func_000250F0((s32)&self->mtx394);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0310BC", func_000283D8);
#endif

s32 func_00028498(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x58)) == 0) {
        M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x58)) = arg1;
        var_v1 = 0;
    }
    return var_v1;
}

class O284B4 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual s32 v7(s32, s32);
    u8 pad[0x368];
     s32 w36C;
    u8 pad370[0x21];
     bool b391;
};
extern "C" s32 func_00023ED0(void *, void *);

extern "C" s32 func_000284B4(O284B4 *o, s32 a, s32 c) {
    if (o->w36C == 0) return -1;
    o->b391 = 1;
    o->v7(0, 1);
    s32 args[2];
    args[0] = 1;
    args[1] = c;
    func_00023ED0((u8 *)o + 0x68, args);
    return 0;
}

s32 func_0002852C(void *arg0) {
    M2C_FIELD(arg0, s8 *, (0x391 + LAYOUT_103_M200)) = 0;
    return 0;
}

void func_00028538(s32 a, s32 b, s32 c) { func_00032F9C(a, b, c, 0); }
#endif
