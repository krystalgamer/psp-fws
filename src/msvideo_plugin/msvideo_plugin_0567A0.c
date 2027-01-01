/* lang: c++ */

/* compiler[280-352]: 1.9.2 */


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000567A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000568F8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005698C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0005698C(struct Unk_func_0005698C_0 *arg0) {
    if (arg0 != NULL) {
        func_00056C30((u8 *)arg0 + 8);
        func_00056CA0((u8 *)arg0 + 0x4C);
        func_00056D10((u8 *)arg0 + 0x90);
        func_00056D70((u8 *)arg0 + 0xBC);
        func_00056DD0((u8 *)arg0 + 0xE8);
        func_00056E38((u8 *)arg0 + 0x124);
        func_00041C08(arg0->unk160);
        func_00041C08(arg0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000569F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056A4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056AA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056AEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056B34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056B84);

void func_00056BD4(void **arg0, void **arg1) {
    void *temp_s0;
    struct Unk_func_00056BD4_var_v0 *var_v0;

    var_v0 = *arg1;
    if (var_v0 != NULL) {
        do {
            temp_s0 = var_v0->unk1C;
            func_000515F4(arg0, arg1);
            *arg1 = temp_s0;
            var_v0 = temp_s0;
        } while (temp_s0 != NULL);
        *arg1 = NULL;
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056C30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056CA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056D10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056D70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056DD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056E38);

s32 func_00056EA8(struct Unk_func_00056EA8_0 *arg0) {
    return arg0->unk38;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056EB0);

s32 func_00056F4C(struct Unk_func_00056F4C_0 *arg0, s32 arg1) {
    arg0->unk2C = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00056F58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00057000);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00057088);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000571F4);

s32 func_00057234(struct Unk_func_00057234_0 *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0->unk0 != 0) && (arg0->unk18 != 0)) {
        var_v1 = arg0->unk40;
    }
    return var_v1;
}

s32 func_00057254(struct Unk_func_00057254_0 *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0->unk0 != 0) && (arg0->unk18 != 0)) {
        var_v1 = arg0->unk38;
    }
    return var_v1;
}

s32 func_00057274(struct Unk_func_00057274_0 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk14 != 0) {
        var_v1 = arg0->unk24 == 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00057290);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00057290(struct Unk_func_00057290_0 *arg0, s32 *arg1) {
    s32 var_v1;
    struct Unk_func_00057290_temp_a0 *temp_a0;

    var_v1 = 0x2003;
    if (arg0 != NULL) {
        temp_a0 = arg0->unk160;
        var_v1 = 7;
        if (temp_a0 != NULL) {
            var_v1 = 0;
            *arg1 = temp_a0->unk20;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000572B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00057388);

void func_000573D0(struct Unk_func_000573D0_0 *arg0, s32 arg1, s32 arg2) {
    func_00054CF0(arg0->unk18, arg0->unk20, arg1, 0, arg2);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00046038);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00057400);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0005751C(struct Unk_func_0005751C_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = arg0->unk0;
    if (var_v1 != 0) {
        var_v1 = (arg0->unk10 * 8) + 0x10;
        arg0->unk0 = var_v1;
    }
    *arg1 = var_v1;
    return 0;
}

s32 func_00057540(struct Unk_func_00057540_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = arg0->unk0;
    if (var_v1 != 0) {
        var_v1 = (arg0->unk10 * 0xC) + 0x10;
        arg0->unk0 = var_v1;
    }
    *arg1 = var_v1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00057570);

s32 func_000575B4(struct Unk_func_000575B4_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = arg0->unk0;
    if (var_v1 != 0) {
        var_v1 = (arg0->unk10 * 4) + 0x10;
        arg0->unk0 = var_v1;
    }
    *arg1 = var_v1;
    return 0;
}

s32 func_000575D8(struct Unk_func_000575D8_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = arg0->unk0;
    if (var_v1 != 0) {
        var_v1 = (arg0->unk10 * 4) + 0x10;
        arg0->unk0 = var_v1;
    }
    *arg1 = var_v1;
    return 0;
}

s32 func_000575FC(struct Unk_func_000575FC_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = arg0->unk0;
    if (var_v1 != 0) {
        var_v1 = (arg0->unk10 * 8) + 0x10;
        arg0->unk0 = var_v1;
    }
    *arg1 = var_v1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00057620);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00057748);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000577E8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000578C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_000578C4(struct Unk_func_000578C4_0 *arg0, s32 *arg1, s32 *arg2) {
    s32 var_a3;
    struct Unk_func_000578C4_temp_a0 *temp_a0;

    var_a3 = 0x2003;
    if (arg0 != NULL) {
        temp_a0 = arg0->unk160;
        var_a3 = 7;
        if (temp_a0 != NULL) {
            var_a3 = 0;
            *arg1 = temp_a0->unk0;
            *arg2 = temp_a0->unk4;
        }
    }
    return var_a3;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000578F4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004674C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00057AD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00057B50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00057F18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005804C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00058178);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000582C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000583F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000586C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005878C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00058848);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005891C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00058B10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00058F50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000590D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059120);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059170);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000591C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059210);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005926C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059318);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059364);
#endif

#if FW_VERSION < 201
void func_000593B0(u16 arg0, VideoStateObj *arg1) {
    if (arg1->unk08 != 0) {

    } else if (func_00013FA0(arg0 & 0xFFFF, arg1->unk00) != 2) {
        func_00050F1C((struct Unk_func_00050F1C_0 *)arg1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000593B0);
#endif

#if FW_VERSION < 201
extern "C" void func_00040998(s16 a0, s32 *a1);

void func_00040998(s16 a0, s32 *a1) {
    if (a1[2] == 0) {
        if (func_00013FA8(a0, a1[0]) != 2) func_00050F1C((struct Unk_func_00050F1C_0 *)a1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059400);
#endif

#if FW_VERSION < 201
M2C_UNK func_00059450(void * arg0, M2C_UNK arg1, VideoStateObj *arg2) {
    s32 temp_v0;
    s32 var_v1 = 0;
    if (arg2->unk08 == 0) {
        temp_v0 = func_00018ECC((s32)arg0, arg1, arg2->unk00);
        if (temp_v0 != arg1) {
            func_00050F1C((struct Unk_func_00050F1C_0 *)arg2);
        }
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059450);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00048334);
#endif

#if FW_VERSION < 201
void func_00050F1C(struct Unk_func_00050F1C_0 *arg0) {
    arg0->unk8 = 1;
}

extern s32 D_00049300;
struct Ob40A5C { void *vptr; VStr name; u8 p0C[4]; u8 a10[0x3A0]; u8 a3B0[0x708]; u8 *buf; s32 cap; s32 w0AC0; s32 w0AC4;
#if FW_VERSION >= 150
    s32 w0AC8;
#endif
};

extern "C" void func_00040A5C(Ob40A5C *o, const char *s) {
    s32 unused[4];
    VStr *n = &o->name;
    o->vptr = &D_00049300;
    n->len = 0;
    n->buf = &PRX_ZERO;
    n->Assign(s);
#if FW_VERSION >= 150
    o->w0AC8 = -1;
#endif
    o->buf = 0;
    o->cap = 0;
    o->w0AC0 = 0;
    o->w0AC4 = 0;
    sce_paf_private_memset(o->a10, 0, 0x3A0);
    sce_paf_private_memset(o->a3B0, 0, 0x708);
    u8 *b = new u8[0x8000];
    o->buf = b;
    o->cap = 0x400;
}

extern "C" void func_00040AE8(Ob40A5C *o, const char *s) {
    s32 unused[4];
    VStr *n = &o->name;
    o->vptr = &D_00049300;
    n->len = 0;
    n->buf = &PRX_ZERO;
    n->Assign(s);
#if FW_VERSION >= 150
    o->w0AC8 = -1;
#endif
    o->buf = 0;
    o->cap = 0;
    o->w0AC0 = 0;
    o->w0AC4 = 0;
    sce_paf_private_memset(o->a10, 0, 0x3A0);
    sce_paf_private_memset(o->a3B0, 0, 0x708);
    u8 *b = new u8[0x8000];
    o->buf = b;
    o->cap = 0x400;
}
#endif

#if FW_VERSION < 201
struct Dirent_40C6C {
    u32 attr;
    u8 pad04[0x54];
    char name[0x100];
    void *priv;
    u8 pad15C[4];
};
struct Obj_40C6C {
    s32 f00;
    const char *path;
    s32 f08;
    s32 f0C;
    u32 bits[32];
    void Method_40C6C();
};
extern "C" s32 sceIoDopen(const char *);
extern "C" s32 sceIoDread(s32, void *);
extern "C" s32 sceIoDclose(s32);
#endif

#if FW_VERSION == 152
Class_00049300::~Class_00049300() {
    if (this->unkAB8) {
        delete[] this->unkAB8;
    }
    ((Str_000069E4 *) this->pad4)->~Str_000069E4();
}

void Obj_40C6C::Method_40C6C() {
    s32 dfd = sceIoDopen(this->path);
    if (dfd < 0) return;
    Dirent_40C6C dir;
    u8 extra[0x110];
    dir.priv = extra;
    while (sceIoDread(dfd, &dir) > 0) {
        if (dir.attr & 0x1000) {
            s32 n = func_00040D1C(this, dir.name);
            if (n != 0) {
                u32 idx = n - 100;
                this->bits[idx >> 5] |= (1 << (idx & 0x1F));
            }
        }
    }
    sceIoDclose(dfd);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049058);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049100);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000594B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059540);

s32 func_000595A4(struct Unk_func_000595A4_0 *arg0, s32 *arg1) {
    *arg1 = arg0->unk4;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000595B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059650);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000596EC);

s32 func_000599E0(struct Unk_func_000599E0_0 *arg0, u32 arg1) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_s0;
    s32 var_s0_2;

    temp_v1 = arg0->unk10;
    if (arg1 < (u32) ((u32) (temp_v1 + 1) >> 1)) {
        var_a0 = arg0->unk14;
        var_s0 = arg1 - 1;
        if (arg1 != 0) {
            do {
                var_s0 -= 1;
                var_a0 = func_00059C9C(var_a0);
            } while (var_s0 != -1);
        }
    } else {
        var_s0_2 = (temp_v1 - arg1) - 2;
        var_a0 = arg0->unk18;
        if (var_s0_2 != -1) {
            do {
                var_s0_2 -= 1;
                var_a0 = func_00059C8C(var_a0);
            } while (var_s0_2 != -1);
        }
    }
    return var_a0;
}

s32 func_00059A6C(struct Unk_func_00059A6C_0 *arg0) {
    void *sp0;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_00059BB4(arg0->unk0 * arg0->unkC, &sp0);
    var_a1 = temp_v0;
    if (temp_v0 == 0) {
        if (arg0->unk10 == 0) {
            arg0->unk14 = sp0;
            arg0->unk18 = sp0;
        } else {
            func_00059CA4(arg0->unk18, (s32) sp0);
            func_00059C94(sp0, (s32) arg0->unk18);
            arg0->unk18 = sp0;
        }
        arg0->unk10 = (s32) (arg0->unk10 + 1);
        var_a1 = 0;
        arg0->unk8 = (s32) (arg0->unk8 + arg0->unkC);
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059B08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059BB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059C40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059C8C);

void func_00059C94(struct Unk_func_00059C94_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059C9C);

void func_00059CA4(struct Unk_func_00059CA4_0 *arg0, s32 arg1) {
    arg0->unkC = arg1;
}

s32 func_00059CAC(struct Unk_func_00059CAC_0 *arg0, u32 arg1, s32 *arg2) {
    s32 var_v1;

    var_v1 = 0xC;
    if (arg1 < (u32) arg0->unk0) {
        var_v1 = 0;
        *arg2 = arg0->unk4 + arg1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059CD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059D28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059D7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059DF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059E48);

s32 func_00059E88(void *arg0) {
    func_00041C08(arg0);
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00048D44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059EA8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00059EE4(struct Unk_func_00059EE4_0 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unk4;
    if (temp_a1 != -1) {
        arg0->unk0 = temp_a1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059F00);

s32 func_00059F24(struct Unk_func_00059F24_0 *arg0) {
    return arg0->unk4 == 2;
}

s32 func_00059F34(s32 *arg0) {
    return *arg0 == 2;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00059F44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00059F44(s32 *arg0) {
    return *arg0 == 7;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00048DFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00048E04);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00048858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00048898);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000488EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00048A58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000189C8);
#endif

#if FW_VERSION == 201
Class_000657F8::Class_000657F8() {
    s32 temp_v0;

    this->unk790 = -1;
    this->unk780 = 0;
    this->unk784 = 0;
    this->unk788 = 0;
    this->unk78C = 0;
    sce_paf_private_memset((u8 *)this + 4, 0, 0x74);
    sce_paf_private_memset((u8 *)this + 0x78, 0, 0x708);
    temp_v0 = ((s32) operator new[]((unsigned int) (0xD000)));
    this->unk780 = temp_v0;
    this->unk784 = 0x400;

}

Class_000657F8::~Class_000657F8() {
    s32 temp_a1;

    temp_a1 = this->unk780;
    if (temp_a1 == 0) {

    } else {
        operator delete[]((void *) (temp_a1));
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00065454);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0006546C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0004918C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049194);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00065478);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000657B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00018A04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00018B7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00018BB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00018CC4);

void func_00018D38(void) {
    func_00018CC4();
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00018D54);

void func_00018DB0(void) {
    func_00018D54();
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00048EE4);

s32 func_00018ECC(void) {
    return 0;
}

s32 func_00018ED4(void) {
    return 0;
}

s32 func_00018EDC(void) {
    return 0;
}

s32 func_00018EE4(void) {
    return 0;
}

s32 func_00018EEC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004900C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004912C_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00049190);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00052298);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000491D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00049218);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000657D8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079BC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079BD0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079BEC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079BFC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079C18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079C28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079C44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079C54);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079C70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079C80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079CA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079CB4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079CD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004924C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00049370);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079D18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079D50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004944C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00049478);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000494B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00049568);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", _ZN16Class_00062138_2D2Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", _ZN16Class_00061BA0_2D2Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", _ZN16Class_00062138_2D1Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", _ZN16Class_00061BA0_2D1Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", _ZN16Class_00062138_2D0Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", _ZN16Class_00061BA0_2D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000496B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00049724);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000530D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A144);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A1F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00053304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001A3A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A56C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A620);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A6C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A774);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001A454);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A8DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A944);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A9EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004AA10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004AA30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00053B44);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079DA8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AED4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AEE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AEFC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AF10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AF24);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AF38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AF50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AF6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AF84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AFA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AFBC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AFD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007AFF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007B008);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007B00C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007B010_v260);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007B028);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0007B048);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079DC4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079DD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079DEC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079E00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079E14);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079E28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079E40);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079E5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079E7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079E9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079EBC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079ED8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079EF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079F08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079F0C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079F10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079F28);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079F48);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00049FCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A144);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A1F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A254);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001A3A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A56C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A620);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A6C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A774);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001A454);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A8DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A944);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004A9EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004AA10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004AA30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004AAA0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004AB34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004AC90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004ACDC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B444);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004ADA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001AB14);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001AE34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001F924);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001AC04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001ACD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001AE34);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B42C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B54C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B5D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001B35C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B668);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000491AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000491CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000491E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000491F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049200);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0004920C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0004922C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049234);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049244);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049250);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049280);
#endif

#if FW_VERSION == 152
extern const char D_00049288[];

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0004C7F8);

s32 func_00040D1C(void *owner, const char *name) {
    s32 r = 0;
    if (name != NULL) {
        s32 t = func_0005A1D0(owner, name, D_00049288);
        bool x = t != 0;
        bool y = (u32)(t - 100) >= 900;
        r = t;
        if (x & y) r = 0;
    }
    return r;
}

extern "C" u32 func_00040D6C(void *owner, const char *name) {
    if (name == NULL) return 0;
    u32 t = func_0005A1D0(owner, name, "M4V?nnnn.MP4");
    if (t >= 10000) t = 0;
    return t;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A114);
#endif

#if FW_VERSION == 152
extern "C" s32 sce_paf_private_look_ctype_table(int);

extern "C" s32 func_0005A1D0(void *owner, const char *name, const char *pat) {
    if (name == NULL || pat == NULL) {
        return 0;
    }
    const char *p = name;
    s32 num = 0;
    bool err = false;
    const char *q = pat;
    if (sce_paf_private_strlen((s32)p) == sce_paf_private_strlen((s32)q)) {
        char c, pc;
        while ((c = *p++) != 0 && (pc = *q++) != 0) {
            if (pc == '?') {
                if ((sce_paf_private_look_ctype_table(c) & 7) == 0) {
                    err = true;
                    break;
                }
                if ((sce_paf_private_look_ctype_table(c) & 3) != 0) {
                    if (!(sce_paf_private_look_ctype_table(c) & 1)) {
                        err = true;
                    }
                }
            } else if (pc == 'n') {
                if ((sce_paf_private_look_ctype_table(c) & 4) != 0) {
                    num = num * 10 + (c - '0');
                } else {
                    err = true;
                }
            } else if (__builtin_expect(pc != c, 0)) {
                err = true;
            }
            if (err) {
                break;
            }
        }
    }
    return err ? 0 : num;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A1D0);
#endif

#if FW_VERSION == 152
struct DirEntry40F20 {
    u8 type;
    u8 ch;
    u16 dir_num;
    u16 idx;
    u16 num;
    u32 unk8;
    u8 pad[0x10];
    u32 unk1C;
};


struct DirCtx40F20 {
    u32 unk0;
    const char *base_path;
    u8 pad[0xAB0];
    DirEntry40F20 *entries;
    u32 unkABC;
    u32 count;
    s32 Method_40F20(s32 dir_num, u32 skip);
    char *FormatPath(u32 idx, char *out, u32 out_len);
    s32 Method_41828(u32 idx, u32 *out);
};

extern "C" {
extern char D_0008128C[];
s32 sce_paf_private_sprintf(char *, const char *, ...);
}

s32 DirCtx40F20::Method_40F20(s32 dir_num, u32 skip) {
    struct {
        u32 mode;
        u8 stat_rest[0x54];
        char d_name[0x100];
        void *d_private;
        u32 dummy;
    } dir;
    u8 priv[0x110];

    if (this->entries == 0) {
        return 0;
    }
    sce_paf_private_sprintf(D_0008128C, "%s/%03dMNV01", this->base_path, dir_num);
    s32 dfd = sceIoDopen(D_0008128C);
    s32 count = 0;
    if (dfd >= 0) {
        dir.d_private = priv;
        while (sceIoDread(dfd, &dir) > 0 && this->count < 0x400) {
            if ((dir.mode & 0x2000) != 0) {
                s32 num = func_00040D6C(this, dir.d_name);
                if (num != 0) {
                    if (skip == 0) {
                        DirEntry40F20 *e = &this->entries[this->count];
                        e->type = 1;
                        e->idx = count++;
                        e->num = num;
                        e->dir_num = dir_num;
                        e->ch = dir.d_name[3];
                        e->unk1C = 0;
                        this->count++;
                    } else {
                        skip--;
                    }
                }
            }
        }
        sceIoDclose(dfd);
    }
    return count;
}

extern char PRX_ZERO;

struct VAlloc4105C {
    ~VAlloc4105C() {}
};


struct Str4105C {
    Str_000069E4 s;
    Str4105C(const VAlloc4105C & = VAlloc4105C()) { s.buf = &PRX_ZERO; s.len = 0; }
    Str4105C(const Str4105C &o) {
        s.buf = &PRX_ZERO;
        s.len = 0;
        (VStr &)s = (const VStr &)o.s;
    }
    Str4105C &operator=(const Str4105C &o) {
        (VStr &)s = (const VStr &)o.s;
        return *this;
    }
    Str4105C &Append(const char *src) {
        return *(Str4105C *)&s.Append(src, sce_paf_private_strlen(src));
    }
    Str4105C operator+(const char *src) const {
        return Str4105C(*this).Append(src);
    }
    const char *c_str() const { return s.buf; }
};

struct Entry4105C {
    u8 b0;
    u8 ch1;
    u16 dir2;
    u16 pad4;
    u16 file6;
    u8 pad8[0x18];
};

struct Obj4105C {
    u32 pad0;
    Str4105C baseStr4;
    u8 padC[4];
    s32 bitmap10[0x2AA];
    Entry4105C *entriesAB8;
    u32 padABC;
    u32 wAC0;
    u32 countAC4;
    s32 wAC8;
};

struct IoStat4105C {
    u32 mode;
    u32 attr;
    s32 size_lo;
    s32 size_hi;
    u8 pad10[0x20];
    u16 m_year;
    u16 m_month;
    u16 m_day;
    u16 m_hour;
    u16 m_min;
    u16 m_sec;
    u8 pad3C[0x24];
};

extern "C" void func_00040C6C(void *);
extern "C" s32 sceIoGetstat(const char *, void *);
extern "C" void sce_paf_private_qsort(void *, u32, u32, s32 (*)(void *, void *));
extern char D_0008144C[];
extern "C" s32 Job_isCanceled(void *);
extern "C" s32 func_00044A74(Ent44FDC *a, Ent44FDC *b);

extern "C" s32 func_0004105C(Obj4105C *obj, void *job) {
    func_00040C6C(obj);
    obj->wAC8 = -1;
    obj->wAC0 = 0;
    obj->countAC4 = 0;
    for (u32 dir = 100; dir < 1000; dir++) {
        if (job != 0 && Job_isCanceled(job) != 0) {
            return 0;
        }
        u32 bit = dir - 100;
        u32 mask = 1u << (bit & 31);
        if ((obj->bitmap10[bit >> 5] & mask) != 0) {
            obj->countAC4 += ((DirCtx40F20 *) obj)->Method_40F20(dir, 0);
        }
    }

    Str4105C path;
    s32 fileSize = 0;
    for (u32 i = 0; i < obj->countAC4; i++) {
        if (job != 0 && Job_isCanceled(job) != 0) {
            return 0;
        }
        sce_paf_private_sprintf(D_0008144C, "%03dMNV01/M4V%c%04d.MP4", obj->entriesAB8[i].dir2, obj->entriesAB8[i].ch1, obj->entriesAB8[i].file6);
        path = (Str4105C(obj->baseStr4) + "/") + D_0008144C;
        IoStat4105C st;
        if (sceIoGetstat(path.c_str(), &st) == 0) {
            fileSize = st.size_lo;
            func_000415B4((Obj415B4 *) obj, i, st.m_year, st.m_month, st.m_day, st.m_hour, st.m_min, st.m_sec);
        }
        func_000416AC((MsvChapterList *) obj, i, fileSize);
    }
    sce_paf_private_qsort(obj->entriesAB8, obj->countAC4, 0x20, (s32 (*)(void *, void *)) func_00044A74);
    return 1;
}

extern "C" void func_00044988(Obj44FDC *o) {
    u32 i;

    if (D_00081A8C.valid) {
        for (i = 0; i < o->found; i++) {
            Ent44FDC *e = &o->ents[i];
            if (e->dir == D_00081A8C.ent.dir && e->num == D_00081A8C.ent.num && e->kind == D_00081A8C.ent.kind
                && e->unk1C == D_00081A8C.ent.unk1C && e->unk8 == D_00081A8C.ent.unk8 && e->unkC == D_00081A8C.ent.unkC
                && e->year == D_00081A8C.ent.year && e->day == D_00081A8C.ent.day && e->hour == D_00081A8C.ent.hour
                && e->min == D_00081A8C.ent.min && e->sec == D_00081A8C.ent.sec) {
                o->cur = i;
                break;
            }
        }
        if (i >= o->found) {
            D_00081A8C.valid = 0;
        }
    }
}

/* sort order of the movies: directory, file number, kind */
extern "C" s32 func_00044A74(Ent44FDC *a, Ent44FDC *b) {
    if (a && b) {
        if (a->dir < b->dir) return -1;
        if (a->dir > b->dir) return 1;
        if (a->num < b->num) return -1;
        if (a->num > b->num) return 1;
        if (a->kind < b->kind) return -1;
        if (a->kind > b->kind) return 1;
    }
    return 0;
}

extern "C" {
extern char D_00052D5C[];
s32 sce_paf_private_sprintf(char *, const char *, ...);
s32 sceIoDopen(const char *);
s32 sceIoDclose(s32);
}

extern char PRX_ZERO;

extern char D_0008144C[];

extern "C" {
extern char D_0008144C[];
s32 sce_paf_private_sprintf(char *, const char *, ...);
}

char *DirCtx40F20::FormatPath(u32 idx, char *out, u32 out_len) {
    if (out != 0 && idx < count) {
        DirEntry40F20 *e = (DirEntry40F20 *) ((idx << 5) + (u32) entries);
        sce_paf_private_sprintf(D_0008144C, "%03dMNV01/M4V%c%04d", e->dir_num, e->ch, e->num);
        if ((u32) sce_paf_private_strlen((s32) D_0008144C) < out_len) {
            sce_paf_private_strcpy(out, D_0008144C);
            goto done;
        }
    }
    out = 0;
done:
    return out;
}

extern "C" s32 sce_paf_private_swprintf(s32, s32, s32, s32, s32);

extern char D_00065948[];

extern "C" void func_00041454(MsvChapterList *arg0, u32 arg1, s16 *arg2, s32 arg3);

void func_00041454(MsvChapterList *arg0, u32 arg1, s16 *arg2, s32 arg3) {
    MsvChapterEntry *temp_v0;
    if (arg2 != NULL) {
        if (arg1 >= arg0->count) {
            *arg2 = 0;
        } else {
            temp_v0 = (MsvChapterEntry *)((arg1 << 5) + (u32) arg0->entries);
            sce_paf_private_swprintf((s32) arg2, arg3, (s32) D_00065948, (s32) temp_v0->id, (s32) temp_v0->num);
        }
    }
}

extern "C" s32 func_000414B8(s32 a0, u32 a1) {
    s32 r = 0;
    if (a1 < *(u32 *)(a0 + 0xAC0)) {
        *(u8 *)(*(s32 *)(a0 + 0xAB8) + a1 * 32) = 2;
        r = 1;
        *(s32 *)(a0 + 0xAC4) = *(s32 *)(a0 + 0xAC4) - 1;
    }
    return r;
}

void func_000414F8(u8 *arg0, u32 arg1, s32 arg2) {
    if (arg1 < *(u32 *) (arg0 + 0xAC0)) {
        *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) &= 0xF;
        if (arg2 == 1) {
            *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) |= 0x10;
        } else if (__builtin_expect(arg2 != 0, 0)) {
            *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) |= 0x20;
        }
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A348);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A40C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A48C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A4D4);
#endif

#if FW_VERSION == 152
extern "C" s32 func_0005A548(T5A *t, u32 i) {
    s32 r = 2;
    if (i < t->cnt) {
        s32 f = t->tab[i].f & 0xF0;
        r = 1;
        if (f != 0x10) {
            r = 0;
            if (f > 0x10) goto two;
            if (f != 0) {
two:
                r = 2;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A548);
#endif

#if FW_VERSION == 152
struct Ent415B4 { s32 unk00[5]; s16 unk14; u8 unk16; u8 unk17; u8 unk18; u8 unk19; u8 unk1A; u8 pad1B; s32 flags; };
struct Obj415B4 { u8 pad00[0xAB8]; Ent415B4 *ents; s32 unkABC; u32 count; };

extern "C" void func_000415B4(Obj415B4 *o, u32 idx, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    if (idx < o->count) {
        o->ents[idx].unk14 = a2;
        o->ents[idx].unk16 = a3;
        o->ents[idx].unk17 = a4;
        o->ents[idx].unk18 = a5;
        o->ents[idx].unk19 = a6;
        o->ents[idx].unk1A = a7;
        o->ents[idx].flags |= 4;
    }
}

void func_00041618(MsvChapterList *arg0_, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    MsvChapterEntry *temp_v0;

    if (arg1 < arg0_->count) {
        temp_v0 = (MsvChapterEntry *)((arg1 << 5) + (u32)arg0_->entries);
        temp_v0->pts90k = (s32) (((((arg2 * 0x3C) + arg3) * 0x3C) + arg4) * 0x15F90);
        temp_v0->flags = (s32) (temp_v0->flags | 2);
    }
}

void func_00041678(MsvChapterList *arg0_, u32 arg1, s32 arg2) {
    MsvChapterEntry *temp_v1;

    if (arg1 < arg0_->count) {
        temp_v1 = (MsvChapterEntry *)((arg1 << 5) + (u32)arg0_->entries);
        temp_v1->pts90k = arg2;
        temp_v1->flags = (s32) (temp_v1->flags | 2);
    }
}

void func_000416AC(MsvChapterList *arg0_, u32 arg1, s32 arg2) {
    MsvChapterEntry *temp_v1;

    if (arg1 < arg0_->count) {
        temp_v1 = (MsvChapterEntry *)((arg1 << 5) + (u32)arg0_->entries);
        temp_v1->unk08 = arg2;
        temp_v1->flags = (s32) (temp_v1->flags | 1);
    }
}

s32 func_000416E0(MsvChapterList *arg0_, u32 arg1, s32 * arg2, s32 * arg3, s32 * arg4, s32 * arg5, s32 * arg6, s32 * arg7) {
    MsvChapterEntry *temp_v1;

    if (arg1 < arg0_->count) {
        temp_v1 = (MsvChapterEntry *)((arg1 << 5) + (u32)arg0_->entries);
        if (temp_v1->flags & 4) {
            if (arg2 != NULL) {
                *arg2 = (s32) temp_v1->year;
            }
            if (arg3 != NULL) {
                *arg3 = (s32) temp_v1->month;
            }
            if (arg4 != NULL) {
                *arg4 = (s32) temp_v1->day;
            }
            if (arg5 != NULL) {
                *arg5 = (s32) temp_v1->hour;
            }
            if (arg6 != NULL) {
                *arg6 = (s32) temp_v1->minute;
            }
            if (arg7 != NULL) {
                *arg7 = (s32) temp_v1->second;
            }
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A5A0);

void func_0005A618(struct Unk_func_0005A618_0 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    struct Unk_func_0005A618_temp_v0 *temp_v0;

    if (arg1 < (u32) arg0->unk788) {
        temp_v0 = (arg1 * 0x34) + arg0->unk780;
        temp_v0->unkC = (s32) (((((arg2 * 0x3C) + arg3) * 0x3C) + arg4) * 0x15F90);
        temp_v0->unk30 = (s32) (temp_v0->unk30 | 2);
    }
}

void func_0005A684(struct Unk_func_0005A684_0 *arg0, u32 arg1, s32 arg2) {
    struct Unk_func_0005A684_temp_v0 *temp_v0;

    if (arg1 < (u32) arg0->unk788) {
        temp_v0 = (arg1 * 0x34) + arg0->unk780;
        temp_v0->unkC = arg2;
        temp_v0->unk30 = (s32) (temp_v0->unk30 | 2);
    }
}

void func_0005A6BC(struct Unk_func_0005A6BC_0 *arg0, u32 arg1, s32 arg2) {
    struct Unk_func_0005A6BC_temp_v0 *temp_v0;

    if (arg1 < (u32) arg0->unk788) {
        temp_v0 = (arg1 * 0x34) + arg0->unk780;
        temp_v0->unk8 = arg2;
        temp_v0->unk30 = (s32) (temp_v0->unk30 | 1);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A6F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A748);

void func_0005A79C(struct Unk_func_0005A79C_0 *arg0, u32 arg1, s32 arg2) {
    struct Unk_func_0005A79C_temp_v0 *temp_v0;

    if (arg1 < (u32) arg0->unk788) {
        temp_v0 = (arg1 * 0x34) + arg0->unk780;
        temp_v0->unk2C = arg2;
        temp_v0->unk30 = (s32) (temp_v0->unk30 | 0x40);
    }
}

s32 func_0005A7D4(struct Unk_func_0005A7D4_0 *arg0, u32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    struct Unk_func_0005A7D4_temp_a0 *temp_a0;

    if (arg1 < (u32) arg0->unk788) {
        temp_a0 = (arg1 * 0x34) + arg0->unk780;
        if (temp_a0->unk30 & 4) {
            if (arg2 != NULL) {
                *arg2 = (s32) temp_a0->unk14;
            }
            if (arg3 != NULL) {
                *arg3 = (s32) temp_a0->unk16;
            }
            if (arg4 != NULL) {
                *arg4 = (s32) temp_a0->unk17;
            }
            if (arg5 != NULL) {
                *arg5 = (s32) temp_a0->unk18;
            }
            if (arg6 != NULL) {
                *arg6 = (s32) temp_a0->unk19;
            }
            if (arg7 != NULL) {
                *arg7 = (s32) temp_a0->unk1A;
            }
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
struct E5A878 { u8 p0[0xC]; u32 wC; u8 p10[0xC]; u32 w1C; };

struct O5A878 { u8 p0[0xAB8]; E5A878 *arr; s32 padABC; u32 n; };

extern "C" s32 func_0005A878(O5A878 *o, u32 idx, s32 *h, s32 *m, s32 *s, u32 *ts) {
    E5A878 *e;
    u32 secs, hours, rem, mins, sec;
    if (idx < o->n) {
        e = (E5A878 *) ((idx << 5) + (s32) o->arr);
        if ((e->w1C & 2) != 0) {
            secs = e->wC / 90000;
            hours = secs / 3600;
            rem = secs - hours * 3600;
            mins = rem / 60;
            sec = rem - mins * 60;
            if (h != 0) {
                *h = hours;
            }
            if (m != 0) {
                *m = mins;
            }
            if (s != 0) {
                *s = sec;
            }
            if (ts != 0) {
                *ts = e->wC;
            }
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A878);
#endif

#if FW_VERSION == 152
s32 DirCtx40F20::Method_41828(u32 idx, u32 *out) {
    if (idx < this->count) {
        DirEntry40F20 *e = (DirEntry40F20 *)((idx << 5) + (u32)this->entries);
        if ((e->unk1C & 1) != 0) {
            if (out != 0) {
                *out = e->unk8;
            }
            return 1;
        }
    }
    return 0;
}

extern "C" void func_00044FDC(Obj44FDC *o, u32 idx) {
    if (o->ents != 0 && idx < o->count) {
        D_00081A8C.ent = o->ents[idx];
        D_00081A8C.valid = 1;
        o->cur = idx;
    }
}

/* its constructor is this object's static initialiser */
Cur44FDC D_00081A8C;

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00065948);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049300);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A944);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A998);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005A9F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005AA50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005AAA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005AB28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005AC14);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005ACE8);

void func_0005AD3C(void) {
    func_0005ACE8(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B760);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000200E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000200F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00020120);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00020130);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B780);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B7E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B834);
#endif

#if FW_VERSION == 201
Class_000658B0::Class_000658B0() {
}

Class_000658B0::~Class_000658B0() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000657F8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00062A80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00062A70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00020158);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00020208);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00020278);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00079FC0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1438);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1440);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1458);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1464);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1480);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1494);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A14B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A14BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A14D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A14E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A14F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1500);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A151C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1548);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1554);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1574);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A157C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1594);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A159C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A15B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A15C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A15D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A15E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A15F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1600);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1618);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1624);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1640);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1648);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1660);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A166C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1684);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000202E8);

void func_000206C8(struct Unk_func_00008C7C_0 *arg0) {
    s32 temp_a1;
    s32 temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        temp_a1 = arg0->unk2C;
        func_00025FC4(temp_v0, (temp_a1 < 0) ? 3 : temp_a1);
    }
}

s32 func_00020700(struct Unk_func_00008CB4_0 *arg0) {
    struct Unk_func_00008CB4_temp_v1 *temp_v1;

    temp_v1 = arg0->unk24;
    if (temp_v1 != NULL) {
        arg0->unk2C = (s32) temp_v1->unk474;
    }
    arg0->unk24 = NULL;
    arg0->unk28 = 0;
    arg0->unk34 = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00020724);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_000209D8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1814);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1818);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A181C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000A1828);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00020B4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00020BD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_00020C74);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B884);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B930);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004B9EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0001B830);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004BCC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004BD0C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004BD24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004BD50);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004BD90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004BDF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0004BE4C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0567A0", func_0005AE44);
#endif

#if FW_VERSION < 201
/* compiler[280-352]: 1.9.2 */


#include "common.h"
#include "msvideo_plugin_decls.h"
#endif

#if FW_VERSION < 152
Class_00049300::~Class_00049300() {
    if (this->unkAB8) {
        delete[] this->unkAB8;
    }
    ((Str_000069E4 *) ((s32) ((u8 *) this + 4)))->~Str_000069E4();
}
#endif

#if FW_VERSION < 201
/* compiler[280-352]: 1.9.2 */


#include "common.h"
#include "msvideo_plugin_decls.h"

#endif

#if FW_VERSION < 152
void Obj_40C6C::Method_40C6C() {
    s32 dfd = sceIoDopen(this->path);
    if (dfd < 0) return;
    Dirent_40C6C dir;
    u8 extra[0x110];
    dir.priv = extra;
    while (sceIoDread(dfd, &dir) > 0) {
        if (dir.attr & 0x1000) {
            s32 n = func_00040D1C(this, dir.name);
            if (n != 0) {
                u32 idx = n - 100;
                this->bits[idx >> 5] |= (1 << (idx & 0x1F));
            }
        }
    }
    sceIoDclose(dfd);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049058);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049100);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00065454);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0006546C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0004918C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049194);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000657B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000657D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000491AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000491CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000491E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_000491F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049200);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0004920C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_0004922C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049234);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049244);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049250);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0567A0", D_00049280);
#endif
