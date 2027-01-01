/* cflags[150,152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"
#include "music_plugin_playlist.h"

#if FW_VERSION < 201
vec4 clamp4(const vec4 &, float, float);
extern const float D_0005CD94[];
extern char D_0005D9C8[];
extern char D_0005DA70[];
extern char D_0005DA64[];
extern s32 D_00061828;
extern "C" void func_00024D58(const char *, s32, const char *, const char *);

extern "C" void func_00029CE8(void) {
    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0x9FB, "ms_au_init_play_inf", D_0005DA70);
    }
    D_000617C8.cur = 0;
    D_000617C8.flag = 0xFF;
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0xA00, "ms_au_init_play_inf", D_0005DA64);
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_00029CE8);
#endif

#if FW_VERSION == 100
/* drop the track that was opened ahead of time */
#endif

#if FW_VERSION < 201
extern "C" void func_00029D90(void) {
    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0xA10, "ms_au_clr_play_inf", D_0005DA70);
    }
    MusicStreamState *st = D_000617C8.cur;
    if (st != 0) {
        if (st->flags & 4) {
            func_000266B4(st->unk138);
            st->flags &= ~4;
        }
        if (func_0002A6A8(D_000617C8.cur, (M2C_UNK *) D_0005D9C8, 0xA1E) != 0) {
            func_00024D58(D_0005D9C8, 0xA20, "ms_au_clr_play_inf", "A_PLAY15");
        }
    }
    D_00062BF4.unk15E &= ~1;
    D_000617C8.flag = 0xFF;
    D_000617C8.cur = 0;
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0xA29, "ms_au_clr_play_inf", D_0005DA64);
    }
}

s32 func_00029ED4(s32 arg0) {
    return 0;
}

s32 func_00029EDC(void) {
    return 0;
}

extern "C" s32 sceKernelCreateThread(void *, s32, s32, u32, u32, void *);
extern M2C_UNK D_00061840;

extern "C" s32 func_00029EE4(s32 arg0_) {
    u32 arg0 = arg0_;
    s32 *temp_v1;
    s32 temp_v0;
    s32 var_a1;
    void **s;

    var_a1 = 0x9619;
    s = (void **)&D_00061840 + arg0 * 7;
    if (arg0 < 4U) {
        if (*(s32 *)s[6] < 0) {
            temp_v0 = sceKernelCreateThread(s[0], (s32)s[1], (s32)s[2], (u32)s[3], (u32)s[4], s[5]);
            temp_v1 = (s32 *)s[6];
            var_a1 = 0;
            *temp_v1 = temp_v0;
            if (temp_v0 <= 0) {
                *temp_v1 = -1;
                var_a1 = temp_v0;
            }
        }
    }
    return var_a1;
}

extern "C" s32 func_00029F74(s32 arg0_) {
    u32 arg0 = arg0_;
    s32 r = 0x9619;
    s32 **p = (s32 **)((void **)&D_00061840 + arg0 * 7);
    if (arg0 < 4U) {
        r = 0;
        if (*p[6] >= 0) {
            func_0002A740(*p[6]);
            r = sceKernelTerminateDeleteThread(*p[6]);
            if (r == 0) {
                *p[6] = -1;
            }
        }
    }
    return r;
}

extern "C" s32 func_00029FF4(u32 arg0) {
    s32 ret;
    MusicKObj10 *e;
    s32 id;

    ret = 0x9619;
    e = &D_000618CC[arg0];
    if (arg0 < 3) {
        if (*e->id < 0) {
            id = sceKernelCreateMbx((void *) e->pad[0], e->pad[1], (void *) e->pad[2]);
            *e->id = id;
            if (id > 0) {
                ret = 0;
            } else {
                *e->id = -1;
                ret = id;
            }
        }
    }
    return ret;
}

s32 func_0002A070(u32 arg0) {
    s32 ret;
    MusicKObj10 *e;
    s32 id;

    ret = 0x9619;
    e = &D_000618CC[arg0];
    if (arg0 < 3) {
        id = *e->id;
        if (id >= 0) {
            ret = sceKernelDeleteMbx(id);
            if (ret == 0) {
                *e->id = -1;
            }
        }
    }
    return ret;
}

extern "C" s32 func_0002A0D8(u32 arg0) {
    s32 ret;
    MusicKObj14 *e;
    s32 id;

    ret = 0x9619;
    e = &D_0006190C[arg0];
    if (arg0 < 5) {
        if (*e->id < 0) {
            id = sceKernelCreateEventFlag((void *) e->pad[0], e->pad[1], e->pad[2], (void *) e->pad[3]);
            *e->id = id;
            if (id > 0) {
                ret = 0;
            } else {
                *e->id = -1;
                ret = id;
            }
        }
    }
    return ret;
}

s32 func_0002A160(u32 arg0) {
    s32 ret;
    MusicKObj14 *e;
    s32 id;

    ret = 0x9619;
    e = &D_0006190C[arg0];
    if (arg0 < 5) {
        id = *e->id;
        if (id >= 0) {
            ret = sceKernelDeleteEventFlag(id);
            if (ret == 0) {
                *e->id = -1;
            }
        }
    }
    return ret;
}

extern "C" s32 func_0002A1D0(u32 arg0) {
    s32 ret;
    MusicKObj18 *e;
    s32 id;

    ret = 0x9619;
    e = &D_00061984[arg0];
    if (arg0 < 0x10) {
        if (*e->id < 0) {
            id = sceKernelCreateSema((void *) e->pad[0], e->pad[1], e->pad[2], e->pad[3], (void *) e->pad[4]);
            *e->id = id;
            if (id > 0) {
                ret = 0;
            } else {
                *e->id = -1;
                ret = id;
            }
        }
    }
    return ret;
}

s32 func_0002A25C(u32 arg0) {
    s32 ret;
    MusicKObj18 *e;
    s32 id;

    ret = 0x9619;
    e = &D_00061984[arg0];
    if (arg0 < 0x10) {
        id = *e->id;
        if (id >= 0) {
            ret = sceKernelDeleteSema(id);
            if (ret == 0) {
                *e->id = -1;
            }
        }
    }
    return ret;
}

extern "C" s32 func_0002A2CC(void) {
    s32 r;
    s32 i = 0;
    do {
        r = func_00029EE4(i);
        i++;
        if (r != 0) {
            break;
        }
    } while (i < 4);
    return r;
}
#endif

#if FW_VERSION < 152
extern "C" s32 func_0002A308(void) {
    s32 i;
    s32 r = 0;
    for (i = 0; i < 4; i++) {
        s32 t = func_00029F74(i);
        if (t != 0) {
            if (r == 0) {
                r = t;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Ev15488 {
    u8 pad[0x10];
    float f10;
};
extern "C" void scePaf_DDA68BE8(void *, s32, f32, f32, s32, void *, void *);
#if FW_VERSION == 150
extern const u16 D_000625A0[];
#else
extern const u16 D_00061F38[];
#endif
extern "C" char PRX_ZERO;
extern "C" s32 scePaf_DB230BE1(void *, const void *, s32);
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);

struct Str1519C {
    Str_000012C0 b;
    s32 len;
    s32 pad[6];
    Str1519C() { b.buf = &PRX_ZERO; len = 0; }
    bool operator==(const Str1519C &o) const {
        bool eq = false;
        const u16 *p = (const u16 *) b.buf;
        const u16 *q = (const u16 *) o.b.buf;
        if (*p == *q) {
            if (sce_paf_private_wcscmp(p, q) == 0) {
                eq = true;
            }
        }
        return eq;
    }
    bool operator!=(const Str1519C &o) const {
        return !(*this == o);
    }
    bool operator==(const u16 *o) const {
        bool eq = false;
        const u16 *p = (const u16 *) b.buf;
        if (*p == *o) {
            if (sce_paf_private_wcscmp(p, o) == 0) {
                eq = true;
            }
        }
        return eq;
    }
    bool operator!=(const u16 *o) const {
        return !(*this == o);
    }
};
#endif

#if FW_VERSION == 152
s32 func_0002A308(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        temp_v0 = func_00029F74(var_s0);
        var_s0 += 1;
        var_s1 = (temp_v0 != 0) ? ((var_s1 != 0) ? var_s1 : temp_v0) : var_s1;
    } while (var_s0 < 4);
    return var_s1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002A358(void) {
    s32 r;
    s32 i = 0;
    do {
        r = func_00029FF4(i);
        i++;
        if (r != 0) {
            break;
        }
    } while (i < 3);
    return r;
}
#endif

#if FW_VERSION < 152
extern "C" s32 func_0002A394(void) {
    s32 i;
    s32 r = 0;
    for (i = 0; i < 3; i++) {
        s32 t = func_0002A070(i);
        if (t != 0) {
            if (r == 0) {
                r = t;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION == 152
s32 func_0002A394(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        temp_v0 = func_0002A070(var_s0);
        var_s0 += 1;
        var_s1 = (temp_v0 != 0) ? ((var_s1 != 0) ? var_s1 : temp_v0) : var_s1;
    } while (var_s0 < 3);
    return var_s1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002A3E4(void) {
    s32 r;
    s32 i = 0;
    do {
        r = func_0002A0D8(i);
        i++;
        if (r != 0) {
            break;
        }
    } while (i < 5);
    return r;
}
#endif

#if FW_VERSION < 152
extern "C" s32 func_0002A420(void) {
    s32 i;
    s32 r = 0;
    for (i = 0; i < 5; i++) {
        s32 t = func_0002A160(i);
        if (t != 0) {
            if (r == 0) {
                r = t;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION == 152
s32 func_0002A420(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        temp_v0 = func_0002A160(var_s0);
        var_s0 += 1;
        var_s1 = (temp_v0 != 0) ? ((var_s1 != 0) ? var_s1 : temp_v0) : var_s1;
    } while (var_s0 < 5);
    return var_s1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002A470(void) {
    s32 r;
    s32 i = 0;
    do {
        r = func_0002A1D0(i);
        i++;
        if (r != 0) {
            break;
        }
    } while (i < 16);
    return r;
}
#endif

#if FW_VERSION < 152
extern "C" s32 func_0002A4AC(void) {
    s32 i;
    s32 r = 0;
    for (i = 0; i < 16; i++) {
        s32 t = func_0002A25C(i);
        if (t != 0) {
            if (r == 0) {
                r = t;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION == 152
s32 func_0002A4AC(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        temp_v0 = func_0002A25C(var_s0);
        var_s0 += 1;
        var_s1 = (temp_v0 != 0) ? ((var_s1 != 0) ? var_s1 : temp_v0) : var_s1;
    } while (var_s0 < 0x10);
    return var_s1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002A470(void);
extern "C" s32 func_0002A3E4(void);
extern "C" s32 func_0002A358(void);
extern "C" s32 func_0002A2CC(void);

extern "C" s32 func_0002A4FC(void) {
    s32 r = func_0002A470();
    if (r == 0) {
        r = func_0002A3E4();
        if (r == 0) {
            r = func_0002A358();
            if (r == 0) {
                r = func_0002A2CC();
            }
        }
    }
    if (r != 0) {
        func_0002A56C();
    }
    return r;
}

s32 func_0002A56C(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;

    var_s0 = 0;
    temp_v0 = func_0002A308();
    if (temp_v0 != 0) {
        var_s0 = temp_v0;
    }
    temp_v0_2 = func_0002A4AC();
    if (temp_v0_2 != 0) {
        var_s0 = temp_v0_2;
    }
    temp_v0_3 = func_0002A420();
    if (temp_v0_3 != 0) {
        var_s0 = temp_v0_3;
    }
    temp_v0_4 = func_0002A394();
    if (temp_v0_4 != 0) {
        var_s0 = temp_v0_4;
    }
    return var_s0;
}

s32 func_0002A5CC(void) {
    return 0;
}

s32 func_0002A5D4(void) {
    return 0;
}

s32 func_0002A5DC(s32 arg0) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DB94);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DBC4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DBD0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DBDC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DBE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DBF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC00);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC14);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC28);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC38);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC44);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC54);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC68);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC78);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC88);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC98);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCA8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCC8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCD8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD08);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD18);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD50);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD64);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD78);

extern s32 D_00061824;
extern "C" s32 sce_paf_private_printf(const char *, ...);

extern "C" s32 func_0002A5E4(void **arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 r;
    if (D_00061824 > 0) func_000208E8(D_00061824, -1);
    *arg0 = sce_paf_private_memalign(0x40, (arg1 + 0xFE) & -0x40);
    r = 0;
    if (*arg0 == 0) {
        func_0002A728();
        r = 0x9624;
        sce_paf_private_printf("%s:%d E_AU_NORES\r\n", arg2, arg3);
    }
    if (D_00061824 > 0) func_0002088C(D_00061824);
    return r;
}

extern s32 D_00061824;
extern "C" s32 sce_paf_private_printf(const char *, ...);

M2C_UNK func_0002A6A8(void *arg0, M2C_UNK *a1, M2C_UNK a2) {
    if (arg0 == 0) {
        sce_paf_private_printf("NULL! %s %d\r\n");
        return 0;
    }
    if (D_00061824 > 0) func_000208E8(D_00061824, -1);
    sce_paf_private_free(arg0);
    if (D_00061824 > 0) func_0002088C(D_00061824);
    return 0;
}

void func_0002A728(void) {

}

void func_0002A730(void) {

}

void func_0002A738(void) {

}

void func_0002A740(s32 arg0) {

}

struct EventHandler2A748 {
    u32 mask;
    void (*fn)(void);
};

extern "C" {
extern EventHandler2A748 D_0005DDE0[];
extern s32 D_000617F4;
extern s32 D_000617FC;
void func_000201D0(void);
void func_00024D58(const char *, s32, const char *, const char *);
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_0002A748(s32 unused) {
    static const char s_fn[] = "ms_au_sub_main";
    static const char s_file[] = "msau/msau_sub_thread.cpp";
    static const char s_code[] = "A_SUB01";
    s32 ev;
    bool done = false;
    func_000204EC(D_000617F4, 0x100);
    do {
        if (func_00020564(&ev, D_000617FC, 0xFFFF, 0x11, -1) != 0) {
            func_00024D58(s_file, 0x4F, s_fn, s_code);
        }
        s32 i = 0;
        u32 mask;
        do {
            mask = D_0005DDE0[i].mask;
            if ((ev & 2) != 0) {
                done = true;
                break;
            }
            if ((mask & ev) != 0) {
                D_0005DDE0[i].fn();
            }
            i++;
        } while (mask != 0);
    } while (!done);
    func_000204EC(D_000617F4, 0x100);
    func_000201D0();
}
#endif

#if FW_VERSION == 150
extern EventHandler2A748 D_00062578[];

extern "C" s32 func_0002A748(s32 unused) {
    static const char s_fn[] = "ms_au_sub_main";
    static const char s_file[] = "msau/msau_sub_thread.cpp";
    static const char s_code[] = "A_SUB01";
    s32 ev;
    bool done = false;
    func_000204EC(D_000617F4, 0x100);
    do {
        if (func_00020564(&ev, D_000617FC, 0xFFFF, 0x11, -1) != 0) {
            func_00024D58(s_file, 0x4F, s_fn, s_code);
        }
        s32 i = 0;
        u32 mask;
        do {
            mask = D_00062578[i].mask;
            if ((ev & 2) != 0) {
                done = true;
                break;
            }
            if ((mask & ev) != 0) {
                D_00062578[i].fn();
            }
            i++;
        } while (mask != 0);
    } while (!done);
    func_000204EC(D_000617F4, 0x100);
    func_000201D0();
}
#endif

#if FW_VERSION == 152
extern EventHandler2A748 D_00061F10[];

extern "C" s32 func_0002A748(s32 unused) {
    static const char s_fn[] = "ms_au_sub_main";
    static const char s_file[] = "msau/msau_sub_thread.cpp";
    static const char s_code[] = "A_SUB01";
    s32 ev;
    bool done = false;
    func_000204EC(D_000617F4, 0x100);
    do {
        if (func_00020564(&ev, D_000617FC, 0xFFFF, 0x11, -1) != 0) {
            func_00024D58(s_file, 0x4F, s_fn, s_code);
        }
        s32 i = 0;
        u32 mask;
        do {
            mask = D_00061F10[i].mask;
            if ((ev & 2) != 0) {
                done = true;
                break;
            }
            if ((mask & ev) != 0) {
                D_00061F10[i].fn();
            }
            i++;
        } while (mask != 0);
    } while (!done);
    func_000204EC(D_000617F4, 0x100);
    func_000201D0();
}
#endif

#if FW_VERSION < 201
s32 func_0002A85C(void) {
    func_0002A748(0);
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002BCA0(paf::PhWidget *arg0, const char *arg1) {
    if ((const char *) D_00065EB4 == arg1) {
        return 1;
    }
    return arg0->IsInherit(arg1);
}

extern "C" s32 func_0002BCCC(void) {
    return D_00065EB4;
}

s32 func_0002BCD8(void) {
    return D_00065EB4;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00061F10);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00061F28);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00061F38);

Class_0005CDA0::Class_0005CDA0(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear) {
    unk334 = 0.0f;
    unk330 = 0;
    paf::PhWidget *l1 = (paf::PhWidget *) operator new(0x330);
    new (l1) paf::PhLabelText(this, NULL);
    unk338 = l1;
    paf::PhWidget *l2 = (paf::PhWidget *) operator new(0x330);
    new (l2) paf::PhLabelText(this, NULL);
    unk33C = l2;
    flags |= 0x100;
    unk338->vfunc74(0x10, vec4(-165.0f, 4.0f, 0.0f, 1.0f));
    unk338->vfunc74(0x12, vec4(398.0f, 0.0f, 0.0f, 1.0f));
    unk338->vfunc6C(0xE, 0x31);
    unk338->vfunc6C(0xF, 0x20);
    unk338->vfunc70(0x1B, 8.19f);
    unk338->vfunc6C(0x24, 1);
    unk338->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk338->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk338->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    unk33C->vfunc74(0x10, vec4(-165.0f, -5.0f, 0.0f, 1.0f));
    unk33C->vfunc74(0x12, vec4(339.0f, 0.0f, 0.0f, 1.0f));
    unk33C->vfunc6C(0xE, 0x11);
    unk33C->vfunc6C(0xF, 0x20);
    unk33C->vfunc70(0x1B, 6.43f);
    unk33C->vfunc6C(0x24, 1);
    unk33C->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk33C->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk33C->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
}

Class_0005CDA0::~Class_0005CDA0() {
}

extern "C" void func_0002CD08(Class_0005CDA0 *, Ev15488 *, s32, paf::PhLabelText *);

void Class_0005CDA0::Method_14D7C() {
    if (this->unk330 != 0) {
        paf::PhLabelText *l1 = this->unk338;
        if (((*(u32 *) &l1->handlerData[8] >> 12) & 1) == 0) {
            paf::PhLabelText *l2 = this->unk33C;
            if (((*(u32 *) &l2->handlerData[8] >> 12) & 1) == 0) {
                l1->SetAnim(0x1000002, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
                this->unk33C->SetAnim(0x1000002, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
                if (this->unk338->GetTextWidth() > 398.0f &&
                    this->unk33C->GetTextWidth() > 339.0f) {
                    this->unk338->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
                    this->unk33C->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
                    this->unk334 = this->unk338->GetTextWidth();
                    if (this->unk334 < this->unk33C->GetTextWidth()) {
                        this->unk334 = this->unk33C->GetTextWidth();
                    }
                    f32 dur = this->unk334 * 20.0f;
                    scePaf_DDA68BE8(this, 0x100000A, dur, 500.0f, 0, (void *) func_0002CD08, this->unk338);
                    scePaf_DDA68BE8(this, 0x100000B, dur, 500.0f, 0, (void *) func_0002CD08, this->unk33C);
                } else if (this->unk338->GetTextWidth() > 398.0f) {
                    this->unk338->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
                    f32 w = this->unk338->GetTextWidth();
                    this->unk334 = w;
                    scePaf_DDA68BE8(this, 0x100000A, w * 20.0f, 500.0f, 0, (void *) func_0002CD08, this->unk338);
                } else if (this->unk33C->GetTextWidth() > 339.0f) {
                    this->unk33C->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
                    f32 w = this->unk33C->GetTextWidth();
                    this->unk334 = w;
                    scePaf_DDA68BE8(this, 0x100000B, w * 20.0f, 500.0f, 0, (void *) func_0002CD08, this->unk33C);
                }
                this->unk330 = 0;
            }
        }
    }
    this->paf::PhWidget::UpdateState();
}

int Class_0005CDA0::SetStyle(int id, int style, bool value) {
    switch (id) {
    case 1:
        return unk338->vfunc68(style, value);
    case 2:
        return unk33C->vfunc68(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}

int Class_0005CDA0::SetStyle(int id, int style, int value) {
    switch (id) {
    case 1:
        return unk338->vfunc6C(style, value);
    case 2:
        return unk33C->vfunc6C(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}

int Class_0005CDA0::SetStyle(int id, int style, float value) {
    switch (id) {
    case 1:
        return unk338->vfunc70(style, value);
    case 2:
        return unk33C->vfunc70(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}

int Class_0005CDA0::SetStyle(int id, int style, vec4 const & value) {
    switch (id) {
    case 1:
        return unk338->vfunc74(style, value);
    case 2:
        return unk33C->vfunc74(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}

extern "C" s32 func_0002C910(Class_0005CDA0 *obj, const struct Str1519C *str, s32 a2) {
    Str1519C cur;
    if (a2 == 1) {
        obj->unk338->vfuncB4(&cur, 0);
        if (*str != cur) {
            obj->KillTimerCB(0x100000A);
            obj->KillTimerCB(0x100000B);
            obj->unk338->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
            obj->unk33C->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
            obj->unk338->SetColumnOffset(0.0f);
            obj->unk33C->SetColumnOffset(0.0f);
            if (*str != D_00061F38) {
                obj->unk330 = true;
            } else {
                paf::PhLabelText *lbl = obj->unk338;
                obj->unk330 = false;
                lbl->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
                lbl->KillTimerCB(0x1000002);
                obj->unk338->ReleaseSurface();
            }
            obj->unk338->vfuncB0(str, 0);
        }
        return 0;
    } else if (a2 == 2) {
        obj->unk33C->vfuncB4(&cur, 0);
        if (*str != cur) {
            obj->KillTimerCB(0x100000A);
            obj->KillTimerCB(0x100000B);
            obj->unk338->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
            obj->unk33C->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
            obj->unk338->SetColumnOffset(0.0f);
            obj->unk33C->SetColumnOffset(0.0f);
            if (*str != D_00061F38) {
                obj->unk330 = true;
            } else {
                paf::PhLabelText *lbl = obj->unk33C;
                obj->unk330 = false;
                lbl->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
                lbl->KillTimerCB(0x1000002);
                obj->unk33C->ReleaseSurface();
            }
            obj->unk33C->vfuncB0(str, 0);
        }
        return 0;
    }
    return scePaf_DB230BE1(obj, str, a2);
}

extern "C" void func_0002CF70(Class_0005CDA0 *arg0, s32 arg1) {
    arg0->unk338->SetPrivateSurfacePool((paf::SurfacePool *)arg1);
    arg0->unk33C->SetPrivateSurfacePool((paf::SurfacePool *)arg1);
}

extern "C" void func_0002CD08(Class_0005CDA0 *a0, Ev15488 *a1, s32 a2, paf::PhLabelText *lbl) {
    float t = a1->f10;
    if (t < 1.0f) {
        lbl->SetColumnOffset(a0->unk334 * t);
    } else {
        lbl->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
        lbl->SetColumnOffset(0.0f);
        lbl->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
        lbl->SetAnim(0x1000002, 200.0f, 200.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}

s32 func_0002CE18(MusicMainObj *arg0) {
    return arg0->unk1D4;
}

extern "C" void func_0002CE20(paf::PhWidget *w, const vec4 &color) {
    w->color = clamp4(color, 0.0f, D_0005CD94[0]);
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005CD94);

s32 func_0002CE74(MusicMainObj *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

Class_0005F638::Class_0005F638(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    unk4 = 4;
    unkC = a;
    unk10 = b;
    unk14 = c;
    unk18 = d;
    unk1C = e;
    unk20 = f;
}

Class_0005F638::Class_0005F638(const Class_0005F638 &o) {
    unk4 = 4;
    unkC = o.unkC;
    unk10 = o.unk10;
    unk14 = o.unk14;
    unk18 = o.unk18;
    unk1C = o.unk1C;
    unk20 = o.unk20;
}

Class_0005F638::~Class_0005F638() {
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0002BF14(paf::PhWidget *arg0, const char *arg1) {
    if ((const char *) D_00066524 == arg1) {
        return 1;
    }
    return arg0->IsInherit(arg1);
}

extern "C" s32 func_0002BF40(void) {
    return D_00066524;
}

s32 func_0002BF4C(void) {
    return D_00066524;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00062578);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00062590);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_000625A0);

Class_0005CDA0::Class_0005CDA0(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear) {
    unk334 = 0.0f;
    unk330 = 0;
    paf::PhWidget *l1 = (paf::PhWidget *) operator new(0x330);
    new (l1) paf::PhLabelText(this, NULL);
    unk338 = l1;
    paf::PhWidget *l2 = (paf::PhWidget *) operator new(0x330);
    new (l2) paf::PhLabelText(this, NULL);
    unk33C = l2;
    flags |= 0x100;
    unk338->vfunc74(0x10, vec4(-165.0f, 4.0f, 0.0f, 1.0f));
    unk338->vfunc74(0x12, vec4(398.0f, 0.0f, 0.0f, 1.0f));
    unk338->vfunc6C(0xE, 0x31);
    unk338->vfunc6C(0xF, 0x20);
    unk338->vfunc70(0x1B, 8.19f);
    unk338->vfunc6C(0x24, 1);
    unk338->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk338->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk338->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    unk33C->vfunc74(0x10, vec4(-165.0f, -5.0f, 0.0f, 1.0f));
    unk33C->vfunc74(0x12, vec4(339.0f, 0.0f, 0.0f, 1.0f));
    unk33C->vfunc6C(0xE, 0x11);
    unk33C->vfunc6C(0xF, 0x20);
    unk33C->vfunc70(0x1B, 6.43f);
    unk33C->vfunc6C(0x24, 1);
    unk33C->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk33C->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    unk33C->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
}

Class_0005CDA0::~Class_0005CDA0() {
}

extern "C" void func_0002CFB0(Class_0005CDA0 *, Ev15488 *, s32, paf::PhLabelText *);

void Class_0005CDA0::Method_14D7C() {
    if (this->unk330 != 0) {
        paf::PhLabelText *l1 = this->unk338;
        if (((*(u32 *) &l1->handlerData[8] >> 12) & 1) == 0) {
            paf::PhLabelText *l2 = this->unk33C;
            if (((*(u32 *) &l2->handlerData[8] >> 12) & 1) == 0) {
                l1->SetAnim(0x1000002, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
                this->unk33C->SetAnim(0x1000002, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
                if (this->unk338->GetTextWidth() > 398.0f &&
                    this->unk33C->GetTextWidth() > 339.0f) {
                    this->unk338->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
                    this->unk33C->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
                    this->unk334 = this->unk338->GetTextWidth();
                    if (this->unk334 < this->unk33C->GetTextWidth()) {
                        this->unk334 = this->unk33C->GetTextWidth();
                    }
                    f32 dur = this->unk334 * 20.0f;
                    scePaf_DDA68BE8(this, 0x100000A, dur, 500.0f, 0, (void *) func_0002CFB0, this->unk338);
                    scePaf_DDA68BE8(this, 0x100000B, dur, 500.0f, 0, (void *) func_0002CFB0, this->unk33C);
                } else if (this->unk338->GetTextWidth() > 398.0f) {
                    this->unk338->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
                    f32 w = this->unk338->GetTextWidth();
                    this->unk334 = w;
                    scePaf_DDA68BE8(this, 0x100000A, w * 20.0f, 500.0f, 0, (void *) func_0002CFB0, this->unk338);
                } else if (this->unk33C->GetTextWidth() > 339.0f) {
                    this->unk33C->vfunc74(0x2C, vec4(0.0f, -2.5f, 0.0f, 1.0f));
                    f32 w = this->unk33C->GetTextWidth();
                    this->unk334 = w;
                    scePaf_DDA68BE8(this, 0x100000B, w * 20.0f, 500.0f, 0, (void *) func_0002CFB0, this->unk33C);
                }
                this->unk330 = 0;
            }
        }
    }
    this->paf::PhWidget::UpdateState();
}

int Class_0005CDA0::SetStyle(int id, int style, bool value) {
    switch (id) {
    case 1:
        return unk338->vfunc68(style, value);
    case 2:
        return unk33C->vfunc68(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}

int Class_0005CDA0::SetStyle(int id, int style, int value) {
    switch (id) {
    case 1:
        return unk338->vfunc6C(style, value);
    case 2:
        return unk33C->vfunc6C(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}

int Class_0005CDA0::SetStyle(int id, int style, float value) {
    switch (id) {
    case 1:
        return unk338->vfunc70(style, value);
    case 2:
        return unk33C->vfunc70(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}

int Class_0005CDA0::SetStyle(int id, int style, vec4 const & value) {
    switch (id) {
    case 1:
        return unk338->vfunc74(style, value);
    case 2:
        return unk33C->vfunc74(style, value);
    }
    return paf::PhWidget::SetStyle(id, style, value);
}

extern "C" s32 func_0002CB84(Class_0005CDA0 *obj, const struct Str1519C *str, s32 a2) {
    Str1519C cur;
    if (a2 == 1) {
        obj->unk338->vfuncB4(&cur, 0);
        if (*str != cur) {
            obj->KillTimerCB(0x100000A);
            obj->KillTimerCB(0x100000B);
            obj->unk338->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
            obj->unk33C->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
            obj->unk338->SetColumnOffset(0.0f);
            obj->unk33C->SetColumnOffset(0.0f);
            if (*str != D_000625A0) {
                obj->unk330 = true;
            } else {
                paf::PhLabelText *lbl = obj->unk338;
                obj->unk330 = false;
                lbl->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
                lbl->KillTimerCB(0x1000002);
                obj->unk338->ReleaseSurface();
            }
            obj->unk338->vfuncB0(str, 0);
        }
        return 0;
    } else if (a2 == 2) {
        obj->unk33C->vfuncB4(&cur, 0);
        if (*str != cur) {
            obj->KillTimerCB(0x100000A);
            obj->KillTimerCB(0x100000B);
            obj->unk338->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
            obj->unk33C->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
            obj->unk338->SetColumnOffset(0.0f);
            obj->unk33C->SetColumnOffset(0.0f);
            if (*str != D_000625A0) {
                obj->unk330 = true;
            } else {
                paf::PhLabelText *lbl = obj->unk33C;
                obj->unk330 = false;
                lbl->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
                lbl->KillTimerCB(0x1000002);
                obj->unk33C->ReleaseSurface();
            }
            obj->unk33C->vfuncB0(str, 0);
        }
        return 0;
    }
    return scePaf_DB230BE1(obj, str, a2);
}

extern "C" void func_0002CF70(Class_0005CDA0 *arg0, s32 arg1) {
    arg0->unk338->SetPrivateSurfacePool((paf::SurfacePool *)arg1);
    arg0->unk33C->SetPrivateSurfacePool((paf::SurfacePool *)arg1);
}

extern "C" void func_0002CFB0(Class_0005CDA0 *a0, Ev15488 *a1, s32 a2, paf::PhLabelText *lbl) {
    float t = a1->f10;
    if (t < 1.0f) {
        lbl->SetColumnOffset(a0->unk334 * t);
    } else {
        lbl->vfunc74(0x2C, vec4(2.0f, -2.5f, 0.0f, 1.0f));
        lbl->SetColumnOffset(0.0f);
        lbl->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
        lbl->SetAnim(0x1000002, 200.0f, 200.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
}

s32 func_00015560(MusicMainObj *arg0) {
    return arg0->unk1D4;
}

extern "C" void func_0002D0C8(paf::PhWidget *w, const vec4 &color) {
    w->color = clamp4(color, 0.0f, D_0005CD94[0]);
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005CD94);

s32 func_0002D11C(MusicMainObj *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

Class_0005F638::Class_0005F638(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    unk4 = 4;
    unkC = a;
    unk10 = b;
    unk14 = c;
    unk18 = d;
    unk1C = e;
    unk20 = f;
}

Class_0005F638::Class_0005F638(const Class_0005F638 &o) {
    unk4 = 4;
    unkC = o.unkC;
    unk10 = o.unk10;
    unk14 = o.unk14;
    unk18 = o.unk18;
    unk1C = o.unk1C;
    unk20 = o.unk20;
}

Class_0005F638::~Class_0005F638() {
}
#endif

#if FW_VERSION < 201
extern "C" char D_0005DDF8[];
#endif

#if FW_VERSION < 150
#define D_VT ((char *)&D_0005DE90)
#endif

#if FW_VERSION == 150
#define D_VT ((char *)&D_00062798)
#endif

#if FW_VERSION == 152
#define D_VT ((char *)&D_00062130)
#endif

#if FW_VERSION < 150
extern "C" void func_0002A87C(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = D_VT;
    *(s32 *)(arg0 + 0x88) = -1;
    *(s32 *)(arg0 + 0x8C) = 0;
    *(s32 *)(arg0 + 0x90) = -1;
    *(s32 *)(arg0 + 0x98) = -1;
    *(s32 *)(arg0 + 0x80) = 2;
    *(s32 *)(arg0 + 0x94) = 0;
    *(s32 *)(arg0 + 0x9C) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema(D_0005DDF8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}

extern "C" void func_0002A90C(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = D_VT;
    *(s32 *)(arg0 + 0x88) = -1;
    *(s32 *)(arg0 + 0x8C) = 0;
    *(s32 *)(arg0 + 0x90) = -1;
    *(s32 *)(arg0 + 0x98) = -1;
    *(s32 *)(arg0 + 0x80) = 2;
    *(s32 *)(arg0 + 0x94) = 0;
    *(s32 *)(arg0 + 0x9C) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema(D_0005DDF8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}
#endif

#if FW_VERSION < 150
Class_0005DE90::~Class_0005DE90() {
}
#endif

#if FW_VERSION == 152
extern "C" void func_0002D120(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = D_VT;
    *(s32 *)(arg0 + 0x8C) = -1;
    *(s32 *)(arg0 + 0x90) = 0;
    *(s32 *)(arg0 + 0x94) = -1;
    *(s32 *)(arg0 + 0x9C) = -1;
    *(s32 *)(arg0 + 0x84) = 2;
    *(s32 *)(arg0 + 0x98) = 0;
    *(s32 *)(arg0 + 0xA0) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema(D_0005DDF8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x88) = p;
}

extern "C" void func_0002D1B0(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = D_VT;
    *(s32 *)(arg0 + 0x8C) = -1;
    *(s32 *)(arg0 + 0x90) = 0;
    *(s32 *)(arg0 + 0x94) = -1;
    *(s32 *)(arg0 + 0x9C) = -1;
    *(s32 *)(arg0 + 0x84) = 2;
    *(s32 *)(arg0 + 0x98) = 0;
    *(s32 *)(arg0 + 0xA0) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema(D_0005DDF8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x88) = p;
}

Class_0005DE90::~Class_0005DE90() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00061FC0_v152);
#endif

#if FW_VERSION == 150
extern "C" void func_0002D3C8(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = D_VT;
    *(s32 *)(arg0 + 0x8C) = -1;
    *(s32 *)(arg0 + 0x90) = 0;
    *(s32 *)(arg0 + 0x94) = -1;
    *(s32 *)(arg0 + 0x9C) = -1;
    *(s32 *)(arg0 + 0x84) = 2;
    *(s32 *)(arg0 + 0x98) = 0;
    *(s32 *)(arg0 + 0xA0) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema(D_0005DDF8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x88) = p;
}

extern "C" void func_0002D458(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = D_VT;
    *(s32 *)(arg0 + 0x8C) = -1;
    *(s32 *)(arg0 + 0x90) = 0;
    *(s32 *)(arg0 + 0x94) = -1;
    *(s32 *)(arg0 + 0x9C) = -1;
    *(s32 *)(arg0 + 0x84) = 2;
    *(s32 *)(arg0 + 0x98) = 0;
    *(s32 *)(arg0 + 0xA0) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema(D_0005DDF8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x88) = p;
}

Class_0005DE90::~Class_0005DE90() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00062628);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DE90);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DDE0);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DDF8);
#endif

#if FW_VERSION == 103
extern "C" s32 func_0002CB60(s32 *arg0, s32 arg1);


struct FileBuffer {
    s32 data;
    FileBuffer() {
        func_0002CB20(&data);
    }
    ~FileBuffer() {
        func_0002CB44((s32) &data);
    }
    u8 *Alloc(s32 size) {
        return (u8 *) func_0002CB60(&data, size);
    }
};


static inline s32 GetBE16(const u8 *p) {
    return (p[0] << 8) | p[1];
}

s32 Class_0005DE90::Method_2AA24(s32 flags) {
    const char *name;
    s32 pos;
    DeviceLock lock((SceUID *) unk84);
    s32 mode = flags & 2;
    if (mode != 2) {
        return 0;
    }
    s32 ret = Virtual2C();
    if (ret < 0) {
        return ret;
    }
    Class_0005CFA0 rootPath((s32) GetPath());
    const char *rootName = func_0001B66C(&rootPath, "/UMD_AUDIO/00GTRLST.DAT");
    if (rootName == 0) {
        return 0x8000FFFF;
    }
    SceIoStat rootStat;
    if (sceIoGetstat(rootName, &rootStat) != 0) {
        return 0x8000FFFF;
    }
    Class_0005E058 root;
    ret = func_0002CCF0(&root, rootName);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002D258(&root);
    if (ret < 0) {
        return ret;
    }
    Class_0005E7F8 *system = 0;
    ret = func_0002D41C(&root, 'SYSB', &system, 0);
    if (ret < 0) {
        return ret;
    }
    u32 discFlags = system->unk18;
    s32 flag15 = (discFlags >> 15) & 1;
    s32 flag14 = (discFlags >> 14) & 1;
    if (flag15 == 0 || flag14 == 0) {
        return 0x80070005;
    }
    func_0002CD64(&root);

    Class_0005CFA0 treePath((s32) GetPath());
    const char *treeName = func_0001B66C(&treePath, "/UMD_AUDIO/01TREE01.DAT");
    if (treeName == 0) {
        return 0x8000FFFF;
    }
    SceIoStat treeStat;
    if (sceIoGetstat(treeName, &treeStat) != 0) {
        return 0x8000FFFF;
    }
    Class_0005E058 tree;
    ret = func_0002CCF0(&tree, treeName);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002D258(&tree);
    if (ret < 0) {
        return ret;
    }
    Class_0005E7F8 *groups = 0;
    ret = func_0002D41C(&tree, 'GPLB', &groups, 0);
    if (ret < 0) {
        return ret;
    }
    s32 groupCount = GetBE16(groups->unk1C);
    Class_0005CFA0 groupPath((s32) GetPath());
    const char *groupName = func_0001B66C(&groupPath, "/UMD_AUDIO/03GINF01.DAT");
    Class_0005CF20 *levels[8] = { this };
    Class_0005DFA0 *last = 0;
    Class_0005E7F8 *tracks = 0;
    ret = func_0002D41C(&tree, 'TPLB', &tracks, -1);
    if (ret < 0) {
        return ret;
    }
    s32 trackSize = tracks->unk14;
    s32 size = tracks->unk10 * trackSize;
    FileBuffer buffer;
    const u8 *entries = (const u8 *) buffer.Alloc(size);
    if (entries == 0) {
        return 0x8007000E;
    }
    ret = func_0002D67C(&tree, 'TPLB', 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002CE34(&tree, (void *) entries, size, 0);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002D67C(&tree, 'GPLB', 1);
    if (ret < 0) {
        return ret;
    }
    s32 groupSize = groups->unk14;
    ret = func_0002CDB0(&tree, groupCount * groupSize);
    if (ret < 0) {
        return ret;
    }
    func_0002CD64(&tree);
    s32 i = 1;
    if (i <= groupCount) {
        pos = 0;
        for (; i <= groupCount; i++, pos += groupSize) {
            s32 id = func_0002CFB4((MusicMainObj *) &tree, pos);
            if (id >= 1 && id <= 0xFFFF) {
                s32 level = func_0002CF84(&tree, pos + 2);
                if (level < 1 || level > 7 || levels[level - 1] == 0) {
                    continue;
                }
                s32 first = func_0002CFB4((MusicMainObj *) &tree, pos + 4);
                if (first > 0) {
                    if (last != 0) {
                        last->unk88 = first - last->unk84;
                        if (last->unk88 > 0) {
                            last->unk8C = new s32[last->unk88];
                            if (last->unk8C == 0) {
                                return 0x8007000E;
                            }
                            const u8 *entry = entries + (last->unk84 - 1) * trackSize;
                            for (s32 j = 0; j < last->unk88; j++) {
                                last->unk8C[j] = GetBE16(entry);
                                entry += trackSize;
                            }
                        }
                    }
                }
                Class_0005DFA0 *group = new Class_0005DFA0();
                if (group != 0) {
                    func_0001A128(group, groupName);
                    group->unk80 = id;
                    group->unk84 = first;
                    group->unk88 = 0;
                    func_0001A66C(levels[level - 1], group);
                    levels[level] = group;
                    if (first > 0) {
                        last = group;
                    }
                }
            }
        }
    }
    if (last != 0) {
        last->unk88 = GetBE16(tracks->unk1C) - last->unk84 + 1;
        if (last->unk88 > 0) {
            last->unk8C = new s32[last->unk88];
            if (last->unk8C == 0) {
                return 0x8007000E;
            }
            const u8 *entry = entries + (last->unk84 - 1) * trackSize;
            for (s32 j = 0; j < last->unk88; j++) {
                last->unk8C[j] = GetBE16(entry);
                entry += trackSize;
            }
        }
    }
    {
        Class_0005CFA0 path((s32) GetPath());
        name = func_0001B66C(&path, "/UMD_AUDIO/03GINF01.DAT");
        SceIoStat st;
        if (name != 0 && sceIoGetstat(name, &st) == 0) {
            Class_0005E058 file;
            if (func_0002CCF0(&file, name) >= 0) {
                if (func_0002D258(&file) >= 0) {
                    Class_0005E7F8 *table = 0;
                    if (func_0002D41C(&file, 'GPFB', &table, 0) >= 0 && table != 0) {
                        gpfbPos = table->unk8;
                        gpfbSize = table->unk14;
                    }
                }
                func_0002CD64(&file);
            }
        }
    }
    {
        Class_0005CFA0 path((s32) GetPath());
        name = func_0001B66C(&path, "/UMD_AUDIO/04CNTINF.DAT");
        SceIoStat st;
        if (name != 0 && sceIoGetstat(name, &st) == 0) {
            Class_0005E058 file;
            if (func_0002CCF0(&file, name) >= 0) {
                if (func_0002D258(&file) >= 0) {
                    Class_0005E7F8 *table = 0;
                    if (func_0002D41C(&file, 'CNFB', &table, 0) >= 0 && table != 0) {
                        cnfbPos = table->unk8;
                        cnfbSize = table->unk14;
                    }
                }
                func_0002CD64(&file);
            }
        }
    }
    {
        Class_0005CFA0 path((s32) GetPath());
        name = func_0001B66C(&path, "/UMD_AUDIO/06DTCH01.DAT");
        SceIoStat st;
        if (name != 0 && sceIoGetstat(name, &st) == 0) {
            Class_0005E058 file;
            if (func_0002CCF0(&file, name) >= 0) {
                if (func_0002D258(&file) >= 0) {
                    Class_0005E7F8 *table = 0;
                    if (func_0002D41C(&file, 'CHDB', &table, 0) >= 0 && table != 0) {
                        chdbPos = table->unk8;
                        chdbSize = table->unk14;
                    }
                }
                func_0002CD64(&file);
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_0002CB60(s32 *arg0, s32 arg1);

struct FileBuffer {
    s32 data;
    FileBuffer() {
        func_0002CB20(&data);
    }
    ~FileBuffer() {
        func_0002CB44((s32) &data);
    }
    u8 *Alloc(s32 size) {
        return (u8 *) func_0002CB60(&data, size);
    }
};

static inline s32 GetBE16(const u8 *p) {
    return (p[0] << 8) | p[1];
}
#endif

#if FW_VERSION < 201
/* list the groups of a UMD (01TREE01.DAT) and note where the entries of its other lists are.
 * mode is compared with 2 through a variable, pos is declared up here and the loop has
 * its test in front of it: these forms decide the order of the register allocation */
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 Class_0005DE90::Method_2AA24(s32 flags) {
    const char *name;
    s32 pos;
    DeviceLock lock((SceUID *) unk84);
    s32 mode = flags & 2;
    if (mode != 2) {
        return 0;
    }
    s32 ret = Virtual2C();
    if (ret < 0) {
        return ret;
    }
    Class_0005CFA0 rootPath((s32) GetPath());
    const char *rootName = func_0001B66C(&rootPath, "/UMD_AUDIO/00GTRLST.DAT");
    if (rootName == 0) {
        return 0x8000FFFF;
    }
    SceIoStat rootStat;
    if (sceIoGetstat(rootName, &rootStat) != 0) {
        return 0x8000FFFF;
    }
    Class_0005E058 root;
    ret = func_0002CCF0(&root, rootName);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002D258(&root);
    if (ret < 0) {
        return ret;
    }
    Class_0005E7F8 *system = 0;
    ret = func_0002D41C(&root, 'SYSB', &system, 0);
    if (ret < 0) {
        return ret;
    }
    u32 discFlags = system->unk18;
    s32 flag15 = (discFlags >> 15) & 1;
    s32 flag14 = (discFlags >> 14) & 1;
    if (flag15 == 0 || flag14 == 0) {
        return 0x80070005;
    }
    func_0002CD64(&root);

    Class_0005CFA0 treePath((s32) GetPath());
    const char *treeName = func_0001B66C(&treePath, "/UMD_AUDIO/01TREE01.DAT");
    if (treeName == 0) {
        return 0x8000FFFF;
    }
    SceIoStat treeStat;
    if (sceIoGetstat(treeName, &treeStat) != 0) {
        return 0x8000FFFF;
    }
    Class_0005E058 tree;
    ret = func_0002CCF0(&tree, treeName);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002D258(&tree);
    if (ret < 0) {
        return ret;
    }
    Class_0005E7F8 *groups = 0;
    ret = func_0002D41C(&tree, 'GPLB', &groups, 0);
    if (ret < 0) {
        return ret;
    }
    s32 groupCount = GetBE16(groups->unk1C);
    Class_0005CFA0 groupPath((s32) GetPath());
    const char *groupName = func_0001B66C(&groupPath, "/UMD_AUDIO/03GINF01.DAT");
    Class_0005CF20 *levels[8] = { this };
    Class_0005DFA0 *last = 0;
    Class_0005E7F8 *tracks = 0;
    ret = func_0002D41C(&tree, 'TPLB', &tracks, -1);
    if (ret < 0) {
        return ret;
    }
    s32 trackSize = tracks->unk14;
    s32 size = tracks->unk10 * trackSize;
    FileBuffer buffer;
    const u8 *entries = (const u8 *) buffer.Alloc(size);
    if (entries == 0) {
        return 0x8007000E;
    }
    ret = func_0002D67C(&tree, 'TPLB', 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002CE34(&tree, (void *) entries, size, 0);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002D67C(&tree, 'GPLB', 1);
    if (ret < 0) {
        return ret;
    }
    s32 groupSize = groups->unk14;
    ret = func_0002CDB0(&tree, groupCount * groupSize);
    if (ret < 0) {
        return ret;
    }
    func_0002CD64(&tree);
    s32 i = 1;
    if (i <= groupCount) {
        pos = 0;
        for (; i <= groupCount; i++, pos += groupSize) {
            s32 id = func_0002CFB4((MusicMainObj *) &tree, pos);
            if (id >= 1 && id <= 0xFFFF) {
                s32 level = func_0002CF84(&tree, pos + 2);
                if (level < 1 || level > 7 || levels[level - 1] == 0) {
                    continue;
                }
                s32 first = func_0002CFB4((MusicMainObj *) &tree, pos + 4);
                if (first > 0) {
                    if (last != 0) {
                        last->unk88 = first - last->unk84;
                        if (last->unk88 > 0) {
                            last->unk8C = new s32[last->unk88];
                            if (last->unk8C == 0) {
                                return 0x8007000E;
                            }
                            const u8 *entry = entries + (last->unk84 - 1) * trackSize;
                            for (s32 j = 0; j < last->unk88; j++) {
                                last->unk8C[j] = GetBE16(entry);
                                entry += trackSize;
                            }
                        }
                    }
                }
                Class_0005DFA0 *group = new Class_0005DFA0();
                if (group != 0) {
                    func_0001A128(group, groupName);
                    group->unk80 = id;
                    group->unk84 = first;
                    group->unk88 = 0;
                    func_0001A66C(levels[level - 1], group);
                    levels[level] = group;
                    if (first > 0) {
                        last = group;
                    }
                }
            }
        }
    }
    if (last != 0) {
        last->unk88 = GetBE16(tracks->unk1C) - last->unk84 + 1;
        if (last->unk88 > 0) {
            last->unk8C = new s32[last->unk88];
            if (last->unk8C == 0) {
                return 0x8007000E;
            }
            const u8 *entry = entries + (last->unk84 - 1) * trackSize;
            for (s32 j = 0; j < last->unk88; j++) {
                last->unk8C[j] = GetBE16(entry);
                entry += trackSize;
            }
        }
    }
    {
        Class_0005CFA0 path((s32) GetPath());
        name = func_0001B66C(&path, "/UMD_AUDIO/03GINF01.DAT");
        SceIoStat st;
        if (name != 0 && sceIoGetstat(name, &st) == 0) {
            Class_0005E058 file;
            if (func_0002CCF0(&file, name) >= 0) {
                if (func_0002D258(&file) >= 0) {
                    Class_0005E7F8 *table = 0;
                    if (func_0002D41C(&file, 'GPFB', &table, 0) >= 0 && table != 0) {
                        gpfbPos = table->unk8;
                        gpfbSize = table->unk14;
                    }
                }
                func_0002CD64(&file);
            }
        }
    }
    {
        Class_0005CFA0 path((s32) GetPath());
        name = func_0001B66C(&path, "/UMD_AUDIO/04CNTINF.DAT");
        SceIoStat st;
        if (name != 0 && sceIoGetstat(name, &st) == 0) {
            Class_0005E058 file;
            if (func_0002CCF0(&file, name) >= 0) {
                if (func_0002D258(&file) >= 0) {
                    Class_0005E7F8 *table = 0;
                    if (func_0002D41C(&file, 'CNFB', &table, 0) >= 0 && table != 0) {
                        cnfbPos = table->unk8;
                        cnfbSize = table->unk14;
                    }
                }
                func_0002CD64(&file);
            }
        }
    }
    {
        Class_0005CFA0 path((s32) GetPath());
        name = func_0001B66C(&path, "/UMD_AUDIO/06DTCH01.DAT");
        SceIoStat st;
        if (name != 0 && sceIoGetstat(name, &st) == 0) {
            Class_0005E058 file;
            if (func_0002CCF0(&file, name) >= 0) {
                if (func_0002D258(&file) >= 0) {
                    Class_0005E7F8 *table = 0;
                    if (func_0002D41C(&file, 'CHDB', &table, 0) >= 0 && table != 0) {
                        chdbPos = table->unk8;
                        chdbSize = table->unk14;
                    }
                }
                func_0002CD64(&file);
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" Class_0005E548 *func_0002B37C(s32, s32);

extern "C" Class_0005E548 *func_0002B348(s32 arg0, s32 arg1, s32 arg2) {
    Class_0005E548 *r = 0;
    if (arg2 == 1) {
        r = func_0002B37C(arg0, arg1);
    }
    return r;
}
#endif

#if FW_VERSION == 100
extern const char D_0005DE80[16] = "/";

extern "C" Class_0005E548 *func_0002B37C(s32 arg0, s32 arg1) {
    Class_0005E548 *r = 0;
    if (arg1 == 2) {
        r = new (operator new(0x1C)) Class_0005E548((s32)D_0005DE80, 1, 1);
    }
    return r;
}
#endif

#if FW_VERSION == 103
extern const char D_00060AE0[16];

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00060AE0);

extern "C" Class_0005E548 *func_0002B37C(s32 arg0, s32 arg1) {
    Class_0005E548 *r = 0;
    if (arg1 == 2) {
        r = new (operator new(0x1C)) Class_0005E548((s32)D_00060AE0, 1, 1);
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern const char D_00062788[16];

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00062788);

extern "C" Class_0005E548 *func_0002B37C(s32 arg0, s32 arg1) {
    Class_0005E548 *r = 0;
    if (arg1 == 2) {
        r = new (operator new(0x1C)) Class_0005E548((s32)D_00062788, 1, 1);
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern const char D_00062120[16];

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00062120);

extern "C" Class_0005E548 *func_0002B37C(s32 arg0, s32 arg1) {
    Class_0005E548 *r = 0;
    if (arg1 == 2) {
        r = new (operator new(0x1C)) Class_0005E548((s32)D_00062120, 1, 1);
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_0002B3D8(void) {
    return 0x80070005;
}

s32 func_0002B3E4(void) {
    return 0x80070005;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_0005DFA0::Class_0005DFA0() {
    this->unk90 = -1;
    this->unk80 = 0;
    this->unk84 = 0;
    this->unk88 = 0;
    this->unk8C = 0;
    this->unk94 = 0;
    this->unk98 = 0;
    this->unk9C = 0;
    this->unkA0 = 0;
    this->unkA4 = 0;
#if FW_VERSION >= 103
    this->unkA8 = 0;
#endif
    this->unk58 = 5;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_0005DFA0::~Class_0005DFA0() {
    if (this->unk94) {
        delete this->unk94;
        this->unk94 = 0;
    }
    if (this->unk98) {
        delete this->unk98;
        this->unk98 = 0;
    }
    if (this->unk9C) {
        delete this->unk9C;
        this->unk9C = 0;
    }
    if (this->unkA0) {
        delete this->unkA0;
        this->unkA0 = 0;
    }
    if (this->unkA4) {
        delete this->unkA4;
        this->unkA4 = 0;
    }
    if (this->unk8C) {
        delete[] this->unk8C;
        this->unk8C = 0;
    }
}

struct VItem2C38C_150 {
    virtual void v0();
    virtual ~VItem2C38C_150();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v18();
};
struct VObj2C38C_150 {
    virtual ~VObj2C38C_150();
};
struct VecIter2C38C_150 {
    VItem2C38C_150 **p;
    VecIter2C38C_150(VItem2C38C_150 **q) : p(q) {}
    VecIter2C38C_150(const VecIter2C38C_150 &o) : p(o.p) {}
    VecIter2C38C_150 operator++(int) { VecIter2C38C_150 t(*this); p++; return t; }
    bool operator!=(const VecIter2C38C_150 &o) const { return p != o.p; }
    VItem2C38C_150 *&operator*() { return *p; }
};
struct Vec2C38C_150 {
    VItem2C38C_150 **data;
    s32 count;
    VecIter2C38C_150 begin() { return VecIter2C38C_150(data); }
    VecIter2C38C_150 end() { return VecIter2C38C_150(data + count); }
};
struct Self2C38C_150 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v4C();
    u8 pad4[0x5C];
    Vec2C38C_150 vec;
    u8 pad68[0x2C];
    s32 unk94;
    VObj2C38C_150 *unk98;
    VObj2C38C_150 *unk9C;
    VObj2C38C_150 *unkA0;
    VObj2C38C_150 *unkA4;
    VObj2C38C_150 *unkA8;
    s32 Method_2C38C();
};
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00062130);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DEF0);

INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_0002B790);

INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_0002E9B4);

INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_0002EB38);

s32 Self2C38C_150::Method_2C38C() {
    for (VecIter2C38C_150 it = this->vec.begin(); it != this->vec.end(); it++) {
        (*it)->v18();
    }
    this->unk94 = -1;
    if (this->unk98 != 0) { delete this->unk98; this->unk98 = 0; }
    if (this->unk9C != 0) { delete this->unk9C; this->unk9C = 0; }
    if (this->unkA0 != 0) { delete this->unkA0; this->unkA0 = 0; }
    if (this->unkA4 != 0) { delete this->unkA4; this->unkA4 = 0; }
    if (this->unkA8 != 0) { delete this->unkA8; this->unkA8 = 0; }
    this->v4C();
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_000621F8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00062798);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DEF0);

INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_0002B790);

INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_0002DD3C);

INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_0002DEC4);

s32 Self2C38C_150::Method_2C38C() {
    for (VecIter2C38C_150 it = this->vec.begin(); it != this->vec.end(); it++) {
        (*it)->v18();
    }
    this->unk94 = -1;
    if (this->unk98 != 0) { delete this->unk98; this->unk98 = 0; }
    if (this->unk9C != 0) { delete this->unk9C; this->unk9C = 0; }
    if (this->unkA0 != 0) { delete this->unkA0; this->unkA0 = 0; }
    if (this->unkA4 != 0) { delete this->unkA4; this->unkA4 = 0; }
    if (this->unkA8 != 0) { delete this->unkA8; this->unkA8 = 0; }
    this->v4C();
    return 0;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DE90);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DEF0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00060B7C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00060B90);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_00060BA0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DF38);
#endif
