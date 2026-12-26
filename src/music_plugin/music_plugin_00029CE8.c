/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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

#endif

#if FW_VERSION == 100
void func_0002A728(void) {

}

void func_0002A730(void) {

}

void func_0002A738(void) {

}

void func_0002A740(s32 arg0) {

}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_0002A748);
#endif

s32 func_0002A85C(void) {
    func_0002A748(0);
    return 0;
}

extern "C" char D_0005DDF8[];
#define D_VT ((char *)&D_0005DE90)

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

Class_0005DE90::~Class_0005DE90() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DDF8);

INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_0002AA24);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
s32 func_0002B3D8(void) {
    return 0x80070005;
}

s32 func_0002B3E4(void) {
    return 0x80070005;
}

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
    this->unk58 = 5;
}
#endif

#if FW_VERSION == 100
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

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DE90);


INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DEF0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_0002B790);

struct Info2C124;
struct Self2C124 {
    u8 pad0[0x10];
    const char *f10;
    char f14[0x74];
    s32 f88;
    s32 f8C;
    s32 Method_2C124(Info2C124 *info, Class_0005E538_b2 **out);
};

struct Info2C124 {
    u8 pad0[9];
    u8 f9;
    u8 fA[7];
    u8 f11[0x73];
    u8 f84;
    u8 f85;
    u8 f86;
};

extern "C" const char *func_0001B66C(void *, const char *);
extern "C" s32 func_0002CCF0(void *, const char *);

s32 Self2C124::Method_2C124(Info2C124 *info, Class_0005E538_b2 **out) {
    if (this == NULL) {
        return 0x80070057;
    }
    if (info == NULL) {
        return 0x80070057;
    }
    if (out == NULL) {
        return 0x80070057;
    }
    s32 ret = 0x80004005;
    if (this->f88 > 0 && info->f9 == 2) {
        info->f84 = 0;
        info->f85 = 0;
        info->f86 = 0;
        char magic[6] = { 0x00, 0x30, 0x00, 0x31, 0x00, 0x3B };
        if (sce_paf_private_memcmp(info->fA, magic, 6) == 0) {
            char buf[0x10];
            sce_paf_private_memset(buf, 0, 0x10);
            for (s32 i = 0; i < 4; i++) {
                u8 c = info->f11[i * 2];
                buf[i] = c;
                if (c == 0) {
                    break;
                }
            }
            buf[4] = 0;
            s32 idx = sce_paf_private_strtol(buf, NULL, 16);
            if (idx > 0) {
                s32 off = this->f88 + (idx - 1) * this->f8C;
                s32 hdrOff = off + 0x10;
                const char *root = (this->f10 != NULL) ? this->f10 : this->f14;
                Class_0005CFA0 path((s32) root);
                const char *full = func_0001B66C(&path, "/UMD_AUDIO/06DTCH01.DAT");
                if (full != NULL) {
                    Class_0005E058 reader;
                    ret = func_0002CCF0(&reader, full);
                    if (ret >= 0) {
                        ret = func_0002CE88((s32) &reader, hdrOff, 0);
                        if (ret >= 0) {
                            ret = func_0002CDB0((Class_0005E038_2 *)&reader, 4);
                            if (ret >= 0) {
                                s32 sz = func_0002CFF0((MusicMainObj *)(&reader), 0);
                                Class_0005E538_b2 *obj = new Class_0005E538_b2((s32) full, sce_paf_private_strlen((s32) full), 1, off + 0x20, sz);
                                *out = obj;
                                if (obj == NULL) {
                                    ret = 0x8007000E;
                                }
                            }
                        }
                        func_0002CD64((Class_0005E038_2 *) &reader);
                    }
                }
            }
        }
    }
    return ret;
}

struct VItem2C38C {
    virtual void v0();
    virtual ~VItem2C38C();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v18();
};
struct VObj2C38C {
    virtual ~VObj2C38C();
};
struct VecIter2C38C {
    VItem2C38C **p;
    VecIter2C38C(VItem2C38C **q) : p(q) {}
    VecIter2C38C(const VecIter2C38C &o) : p(o.p) {}
    VecIter2C38C operator++(int) { VecIter2C38C t(*this); p++; return t; }
    bool operator!=(const VecIter2C38C &o) const { return p != o.p; }
    VItem2C38C *&operator*() { return *p; }
};
struct Vec2C38C {
    VItem2C38C **data;
    s32 count;
    VecIter2C38C begin() { return VecIter2C38C(data); }
    VecIter2C38C end() { return VecIter2C38C(data + count); }
};
struct Self2C38C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v4C();
    u8 pad4[0x58];
    Vec2C38C vec;
    u8 pad64[0x2C];
    s32 unk90;
    VObj2C38C *unk94;
    VObj2C38C *unk98;
    VObj2C38C *unk9C;
    VObj2C38C *unkA0;
    VObj2C38C *unkA4;
    s32 Method_2C38C();
};
s32 Self2C38C::Method_2C38C() {
    for (VecIter2C38C it = this->vec.begin(); it != this->vec.end(); it++) {
        (*it)->v18();
    }
    this->unk90 = -1;
    if (this->unk94 != 0) { delete this->unk94; this->unk94 = 0; }
    if (this->unk98 != 0) { delete this->unk98; this->unk98 = 0; }
    if (this->unk9C != 0) { delete this->unk9C; this->unk9C = 0; }
    if (this->unkA0 != 0) { delete this->unkA0; this->unkA0 = 0; }
    if (this->unkA4 != 0) { delete this->unkA4; this->unkA4 = 0; }
    this->v4C();
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" void *func_0002C564(u8 *, s32);
extern "C" void *func_0002C5C8(u8 *, s32);
extern "C" void *func_0002C62C(u8 *, s32);
extern "C" void *func_0002C690(s32 *, s32);
extern "C" void *func_0002C71C(s32 *, s32);

extern "C" void *func_0002C4D8(u8 *arg0, s32 arg1, u32 arg2) {
    switch (arg2) {
    case 1: return func_0002C564(arg0, arg1);
    case 3: return func_0002C5C8(arg0, arg1);
    case 4: return func_0002C62C(arg0, arg1);
    case 8: return func_0002C690((s32 *)arg0, arg1);
    case 15: return func_0002C71C((s32 *)arg0, arg1);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DF98);
#endif

#if FW_VERSION == 100
extern "C" void func_000322B4(void *, s32);

extern "C" void *func_0002C564(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
    if (*(s32 *)(arg0 + 0x94) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x94));
    return r;
}

extern "C" void *func_0002C5C8(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x98) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x98));
    return r;
}

extern "C" void *func_0002C62C(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x9c) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x9c));
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0003221C(void *, void *);
extern "C" void *func_0002C690(s32 *arg0, s32 arg1) {
    s32 *r = 0;
    if (arg0[0x28] != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)operator new(0x24);
            s32 *src = (s32 *)arg0[0x28];
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}

extern "C" void *func_0002C71C(s32 *arg0, s32 arg1) {
    s32 *r = 0;
    if (arg0[0x29] != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)operator new(0x24);
            s32 *src = (s32 *)arg0[0x29];
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}
#endif

#if FW_VERSION == 100
s32 func_0002C7A8(void) {
    return 0x80070005;
}

s32 func_0002C7B4(void) {
    return 0x80070005;
}

Class_0005DFF8::Class_0005DFF8() : unk4(0), unk8(0) {
}

Class_0005DFF8::~Class_0005DFF8() {
    Close();
}

s32 Class_0005DFF8::Close() {
    return func_0002C894((MusicMainObj *)(this));
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002C894(MusicMainObj *arg0) {
    s32 p = arg0->unk08;
    if (__builtin_expect(p != 0, 0)) {
        ((void (*)(s32))((MusicPluginVt *)*(void **)p)->fn04)(p);
        arg0->unk08 = 0;
    }
    return 0;
}
#endif
