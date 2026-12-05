/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_029FF4", func_00029FF4);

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

INCLUDE_ASM("nonmatchings/music_plugin_029FF4", func_0002A0D8);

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

INCLUDE_ASM("nonmatchings/music_plugin_029FF4", func_0002A1D0);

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
