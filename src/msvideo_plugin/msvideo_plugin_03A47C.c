/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[150]: -Os */
/* cflags[103]: -Os */
/* cflags[100]: -O2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 280
#if FW_VERSION == 100
extern "C" s32 func_0003DE90(s32, u32, s32, s32, s32, s32);

struct Obj3A47C {
    u8 pad0[0x178];
    s32 unk178;
    s32 unk17C;
    s32 unk180;
};

extern "C" s32 func_0003A47C(s32 a0_, s32 a1_, s32 a2_, s32 a3, s32 a4, s32 a5_) {
    Obj3A47C *a0 = (Obj3A47C *)a0_;
    u32 a1 = (u32)a1_;
    s32 *a2 = (s32 *)a2_;
    s32 *a5 = (s32 *)a5_;
    if (a3 == 0 && a1 == 0) {
        return 0x2005;
    }
    if (a3 == 0) {
        a1--;
    }
    s32 r = func_0003DE90((s32)&a0->unk178, a1, (s32)a2, a4, (s32)a5, 1);
    if (r == 7) {
        return 0x2003;
    }
    if (r != 0) {
        if (r == 0x1018 || r == 0x1019 || r == 0x101B) {
            return 8;
        }
        return r;
    }
    if (a3 == 0) {
        (*a5)++;
    }
    (*a2)++;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A47C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0004CD8C(s32, u32, s32, s32, s32, s32);

struct Obj3A540 {
    u8 pad0[0x178];
    s32 unk178;
};

extern "C" s32 func_0003A540(s32 a0_, s32 a1_, s32 a2, s32 a3_, s32 a4) {
    Obj3A540 *a0 = (Obj3A540 *)a0_;
    u32 a1 = (u32)a1_;
    s32 *a3 = (s32 *)a3_;
    if (a1 == 0) {
        return 0x2009;
    }
    if (a1 == 1 && a2 == 0) {
        return 0x2008;
    }
    s32 r = func_0004CD8C((s32)&a0->unk178, a1 - 1, a2, (s32)a3, a4, 1);
    if (r == 7) {
        return 0x2003;
    }
    if (r == 0x1018 || r == 0x1019 || r == 0x101B) {
        return 8;
    }
    if (r == 0) {
        (*a3)++;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A540);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003DF58(s32, u32, s32, s32, s32);
extern "C" s32 func_0003522C(s32, s32, s32);

struct Sub3A5D8 {
    u8 pad0[0x20];
    s32 unk20;
};

extern "C" s32 func_0003A5D8(s32 a0_, s32 a1_, s32 a2, s32 a3_) {
    Obj3A47C *a0 = (Obj3A47C *)a0_;
    u32 a1 = (u32)a1_;
    Sub3A5D8 *a3 = (Sub3A5D8 *)a3_;
    if (a1 == 0) {
        return 0x2009;
    }
    s32 r = func_0003DF58((s32)&a0->unk178, a1 - 1, a2, (s32)a3, 1);
    if (r == 0) {
        if (func_0003522C((s32)&a0->unk180, a3->unk20, (s32)&a3->unk20) != 0) {
            return 0x2003;
        }
        return 0;
    }
    if (r == 7) {
        return 0x2003;
    }
    if (r == 0x1018 || r == 0x1019 || r == 0x101B) {
        return 8;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A5D8);
#endif
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A674);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_00022C84);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_00022CF0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_00022DC8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A674);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct Sub_2D800 {
    void *p0;
};
struct Obj_2D800 {
    u8 pad0[8];
    u32 cnt8;
    u8 padC[0xD8];
    Sub_2D800 *pE4;
};
struct Trk_2D800 {
    u8 pad0[0x290];
    void *p290;
};

extern "C" s32 func_0002D800(Obj_2D800 **arg0) {
    if ((*arg0)->pE4 != 0) {
        if ((*arg0)->pE4->p0 != 0) {
            func_00041C08((*arg0)->pE4->p0);
        }
        func_00041C08((*arg0)->pE4);
    }
    u32 n = (*arg0)->cnt8;
    for (u32 i = 0; i < n; i++) {
        Trk_2D800 *t = (Trk_2D800 *) func_00042278((s32) *arg0, i);
        if (t != 0 && t->p290 != 0) {
            func_00041C08(t->p290);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0002D800);
#endif

#if FW_VERSION == 100
struct Obj2D8C0Item {
    u8 pad[0x2A4];
    s32 p2A4;
};

struct Obj2D8C0Inner {
    u8 pad0[8];
    u32 w8;
    u8 padC[0xF0];
    s32 pFC;
};

struct Obj2D8C0 {
    Obj2D8C0Inner *p0;
};

extern "C" void func_0002D8C0(Obj2D8C0 *self) {
    if (self != 0 && self->p0 != 0 && self->p0->pFC != 0) {
        func_00041C08(self->p0->pFC);
        u32 n = self->p0->w8;
        for (u32 i = 0; i < n; i++) {
            Obj2D8C0Item *it = (Obj2D8C0Item *)func_00042278((s32)self->p0, i);
            if (it->p2A4 != 0) {
                func_00041C08(it->p2A4);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0002D8C0);
#endif
#endif

#if FW_VERSION == 100
s32 func_0002D964(s32 a0, s32 *a1, s32 *a2) {
    s32 r = 0x2003;
    s32 v = func_0003E62C((void *)(a0 + 0x178), a1, a2);
    if (v == 0) *a1 = *a1 + 1;
    if (v != 7) r = v;
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0002D964);
#endif

#if FW_VERSION < 152
s32 func_0002D9B4(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_0004A140((struct Obj4A140 *)(arg0 + 0x178));
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = 8;
        if ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) {
            var_a1 = temp_v0;
        }
    }
    return var_a1;
}
#endif

#if FW_VERSION == 152
s32 func_0002D9B4(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_0004A140((struct Obj4A140 *)(arg0 + 0x178));
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) ? temp_v0 : 8;
    }
    return var_a1;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0002DA04);
#endif

#if FW_VERSION == 201
s32 func_0003A674(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_v0;

    temp_v0 = func_0004CFA0(arg0 + 0x174);
    if (temp_v0 == 0) {
        if (*arg2 != 0) {
            *arg1 += 1;
        }
    }
    return ((temp_v0 ^ 7) != 0) ? temp_v0 : 0x2003;
}

s32 func_0003A6D4(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_0004A140((struct Obj4A140 *)(arg0 + 0x174));
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) ? temp_v0 : 8;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A720);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_00022E2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A7B0);
#endif

#if FW_VERSION < 280
#if FW_VERSION == 100
struct P0_3AC0C {
    u8 pad0[0xF8];
    void *pF8;
};
struct P4_3AC0C {
    s32 w0;
    u32 w4;
    u8 pad8[0xC];
    s32 w14;
};
struct S_3AC0C {
    P0_3AC0C *p0;
    P4_3AC0C *p4;
};
extern "C" void func_0002BB0C(void *);

extern "C" s32 func_0003AC0C(s32 arg0_raw, s32 arg1_raw) {
    S_3AC0C *arg0 = (S_3AC0C *) arg0_raw;
    u32 *arg1 = (u32 *) arg1_raw;
    if (arg0->p4->w14 == 0) {
        return 2;
    }
    if (arg0->p0 != 0) {
        func_0002BB0C(arg0);
    }
    arg0->p0 = (P0_3AC0C *) func_00041908(0x100);
    if (arg0->p0 == 0) {
        return 1;
    }
    arg0->p0->pF8 = arg0;
    func_00041C80((s32) arg0->p0, 3, (VideoStateObj *)(arg0->p4));
    *arg1 = arg0->p4->w4;
    if (*arg1 & 0xE0000000) {
        func_0002BB0C(arg0);
        arg0 = 0;
        if ((s32) *arg1 < 0) return 2;
        if (*arg1 & 0x40000000) return 1;
        if (*arg1 & 0x20000000) return 0x2001;
    }
    if (*arg1 & 0xB) {
        func_0002BB0C(arg0);
        return 0x2003;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003AC0C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003AD1C(s32 arg0_raw, s32 mode, s32 arg2_raw) {
    S_3AC0C *arg0 = (S_3AC0C *) arg0_raw;
    u32 *arg2 = (u32 *) arg2_raw;
    if (arg0->p4->w14 == 0) {
        return 2;
    }
    if (arg0->p0 != 0) {
        func_0002BB0C(arg0);
    }
    arg0->p0 = (P0_3AC0C *) func_00041908(0x100);
    if (arg0->p0 == 0) {
        return 1;
    }
    arg0->p0->pF8 = arg0;
    func_00041C80((s32) arg0->p0, mode, (VideoStateObj *)(arg0->p4));
    *arg2 = arg0->p4->w4;
    if (*arg2 & 0xE0000000) {
        func_0002BB0C(arg0);
        arg0 = 0;
        if ((s32) *arg2 < 0) return 2;
        if (*arg2 & 0x40000000) return 1;
        if (*arg2 & 0x20000000) return 0x2001;
    }
    if (*arg2 & 0xB) {
        func_0002BB0C(arg0);
        return 0x2003;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003AD1C);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0002DF2C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003AE38);
#endif

#if FW_VERSION == 201
s32 func_0003AE38(void **arg0, s32 *arg1, s32 *arg2) {
    s32 var_a3;
    struct Unk_func_0003AE38_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_a3 = 0x2003;
    if (temp_a0->unkD4 != 0) {
        var_a3 = 0;
        *arg1 = temp_a0->unkDC;
        *arg2 = temp_a0->unkE0;
    }
    return var_a3;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003AE64);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002DFB4(void **arg0, s32 *arg1) {
    s32 var_v1;
    struct Unk_func_0003AEC0_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unkC != 0) {
        var_v1 = 0;
        *arg1 = temp_a0->unk20;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_0002DFD8(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_00043A14(*arg0, arg1, 1);
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) ? temp_v0 : 8;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002DFD8(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_00043A14(*arg0, arg1, 1);
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = 8;
        if ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) {
            var_a1 = temp_v0;
        }
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002E02C(void **arg0, u16 *arg1) {
    s32 var_v1;
    void *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (((VideoStateObj *)temp_a0)->unk00 != 0) {
        var_v1 = 0;
        *arg1 = (u16)((VideoStateObj *)temp_a0)->unk08;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003AF58);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0003AF58(void **arg0, s32 arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_a2;
    u32 temp_v1;
    void *temp_a0;

    temp_v1 = arg1 & 0xFFFF;
    var_a2 = 0x200B;
    if (temp_v1 != 0) {
        temp_a0 = *arg0;
        var_a2 = 0x2003;
        if (((VideoStateObj *)temp_a0)->unk00 != 0) {
            var_a2 = 0x200B;
            if ((u32) ((VideoStateObj *)temp_a0)->unk08 >= temp_v1) {
                temp_v0 = func_00042278((s32) temp_a0, temp_v1 - 1);
                var_a2 = 0x2003;
                if (temp_v0 != 0) {
                    *arg2 = temp_v0;
                    var_a2 = 0;
                }
            }
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003AEC0(void **arg0, s32 *arg1) {
    s32 var_v1;
    struct Unk_func_0003AEC0_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unkC != 0) {
        var_v1 = 0;
        *arg1 = temp_a0->unk20;
    }
    return var_v1;
}

s32 func_0003AEE4(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_00043A14(*arg0, arg1, 1);
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) ? temp_v0 : 8;
    }
    return var_a1;
}

s32 func_0003AF34(void **arg0, u16 *arg1) {
    s32 var_v1;
    struct Unk_func_0003AF34_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unk0 != 0) {
        var_v1 = 0;
        *arg1 = temp_a0->unk8;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_000237AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_00023838);
#endif
