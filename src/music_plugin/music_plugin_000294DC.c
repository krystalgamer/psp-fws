/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_000294DC);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_00029630);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_00029690);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_000297C0);

s32 func_00029C38(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 0x960E;
    if (M2C_FIELD(&D_00062D54, s32 *, 0) == 0) {
        M2C_FIELD(&D_00062D54, s32 *, 0) = 1;
        var_a4 = 0;
        M2C_FIELD(&D_00062D54, s32 *, 0x18) = arg2;
        M2C_FIELD(&D_00062D54, s32 *, 4) = 0x961C;
        M2C_FIELD(&D_00062D54, s32 *, 0x10) = arg0;
        M2C_FIELD(&D_00062D54, s32 *, 0x14) = arg1;
        M2C_FIELD(&D_00062D54, s32 *, 8) = 0;
    }
    return var_a4;
}

void func_00029C78(s32 arg0) {
    M2C_VFIELD(&D_00062D54, s32, 0) = 0;
    M2C_VFIELD(&D_00062D54, s32, 0x18) = 0;
    M2C_VFIELD(&D_00062D54, s32, 4) = 0;
    M2C_VFIELD(&D_00062D54, s32, 8) = 0;
    M2C_VFIELD(&D_00062D54, s32, 0x10) = 0;
    M2C_VFIELD(&D_00062D54, s32, 0x14) = 0;
}

s32 func_00029C9C(u8 arg0) {
    s32 u = ((arg0 ^ 1) != 0);
    s32 t = (((s32) D_00062D54 ^ u) != 0);
    return -t & 0x960E;
}

s32 func_00029CC4(void) {
    return D_00062D10;
}

u8 func_00029CD0(void) {
    return D_00062D20;
}

u8 func_00029CDC(void) {
    return D_00062BF8;
}

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_00029CE8);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_00029D90);

s32 func_00029ED4(s32 arg0) {
    return 0;
}

s32 func_00029EDC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_00029EE4);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_00029F74);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_00029FF4);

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

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_0002A0D8);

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

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_0002A1D0);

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

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_0002A4FC);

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

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DB94);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DBC4);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DBD0);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DBDC);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DBE8);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DBF4);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DC00);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DC14);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DC28);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DC38);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DC44);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DC54);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DC68);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DC78);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DC88);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DC98);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DCA8);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DCB8);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DCC8);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DCD8);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DCE8);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DCF8);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DD08);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DD18);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DD2C);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DD3C);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DD50);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DD64);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DD78);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_0002A5E4);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_0002A6A8);

void func_0002A728(void) {

}

void func_0002A730(void) {

}

void func_0002A738(void) {

}

void func_0002A740(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_0002A748);

s32 func_0002A85C(void) {
    func_0002A748(0);
    return 0;
}

extern "C" char D_0005DDF8[];
#define D_VT ((char *)&D_0005DE90)
extern "C" void func_0002A87C(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C(arg0);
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
    func_0003245C(arg0);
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

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_000294DC", D_0005DDF8);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_0002AA24);
#endif
