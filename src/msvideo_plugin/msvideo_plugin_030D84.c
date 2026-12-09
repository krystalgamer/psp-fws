/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[103]: -Os */
/* cflags[100]: -O2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00030D84(s32 arg0) {
    sce_paf_private_free(M2C_FIELD(arg0, void **, 4));
    sce_paf_private_free((void *) arg0);
    return 0;
}

s32 func_00030DB8(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return 0;
}

struct S30DC4 { s32 a, b, c, d; };
struct O30DC4 { u8 pad[4]; S30DC4 *slots; s32 st; };

extern "C" s32 func_00030DC4(O30DC4 *o, s32 a, s32 b, s32 c, s32 d) {
    S30DC4 *p = o->slots;
    S30DC4 *end = p + 8;
    for (; p < end; p++) {
        if (p->d == 0) {
            p->b = b;
            p->c = c;
            p->d = d;
            p->a = a;
            o->st = 2;
            return 0;
        }
    }
    o->st = 1;
    return 1;
}

s32 func_00030E24(struct Unk_func_00030E24_0 *arg0, s32 *arg1) {
    *arg1 = arg0->unk8;
    return 0;
}

struct Ent30E34 {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};

struct Self30E34 {
    s32 f00;
    Ent30E34 *f04;
    s32 f08;
    u8 f0C;
};

extern "C" void func_00030FE8(Ent30E34 *);
extern "C" s32 func_00013AF0(s32, s32, s32);
extern "C" s32 func_00018BB0(s32, s32, s32);

extern "C" s32 func_00030E34(s32 a0) {
    Self30E34 *self = (Self30E34 *)a0;
    Ent30E34 *p = self->f04;
    Ent30E34 *end = p + 8;
    if (!self->f0C) {
        func_00030FE8(p);
    }
    while ((p->f0C != 0) & (p < end)) {
        s32 st = 1;
        if (!self->f0C) {
            st = 3;
            if (func_00013AF0(p->f00, p->f04, 0) == 0) {
                st = 0;
                if (func_00018BB0(p->f0C, p->f08, p->f00) != p->f08) {
                    st = 3;
                }
            }
        }
        s32 id = p->f0C;
        p->f0C = 0;
        ((s32 (*)(s32, s32, s32))func_00026E18)(self->f00, id, st);
        p++;
    }
    self->f08 = 0;
    return 0;
}

s32 func_00030F2C(struct Unk_func_00030F2C_0 *arg0) {
    arg0->unkC = 1;
    return 0;
}

s32 func_00030F3C(struct Unk_func_00030F3C_0 *arg0) {
    arg0->unkC = 0;
    return 0;
}

void func_00026C18(u32 arg0) {
    u32 temp_v1;
    u32 var_a0;

    var_a0 = arg0;
    temp_v1 = var_a0 + (0x80 + LAYOUT_103_M48);
    if (var_a0 < temp_v1) {
        do {
            M2C_FIELD(var_a0, s32 *, 0xC) = 0;
            var_a0 += 0x10;
        } while (var_a0 < temp_v1);
    }
}

s32 func_00030F74(s32 *arg0, s32 *arg1) {
    s32 d = arg0[0] - arg1[0];
    if (d != 0) {
        return d;
    }
    return arg0[1] - arg1[1];
}
#endif
