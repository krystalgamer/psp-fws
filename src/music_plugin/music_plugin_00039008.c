/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00039008(s32 arg0) {
    s32 x, y;
    s32 r = 0;
    if (arg0 != D_00063070.unk18) {
        func_00039980(arg0, &x, &y);
        r = ((s32 (*)(s32, s32))((MusicPluginVt *)(D_0006306C))->fn0C)(y, x);
        if (r == 0) {
            D_00063070.unk18 = arg0;
        }
    }
    return r;
}

extern "C" void func_00039074(s32 cmd, s32 track, s32 maxTrack, s32 mode, s32 playMode, s32 *outTrack, s32 *outPlayMode, s32 *outAction) {
    *outTrack = track;
    *outPlayMode = playMode;
    *outAction = 0;
    if (D_00063070.unk3C == 1) {
        D_00063070.unk40 = cmd;
        *outPlayMode = playMode;
        *outAction = 1;
        return;
    }
    if (mode == 1) {
        if (D_00063070.unk50 == 1 && (cmd == 2 || cmd == 4)) {
            mode = 3;
        } else if (D_00063070.unk50 == 2 && (cmd == 1 || cmd == 3)) {
            mode = 3;
        }
    }
    if (cmd == 1 || cmd == 3) {
        if (cmd == 1 && mode == 4) {
            *outAction = 4;
            *outTrack = track;
            *outPlayMode = 1;
        } else if (track < maxTrack) {
            *outAction = 4;
            *outTrack = track + 1;
            *outPlayMode = playMode;
        } else if (mode == 3 || mode == 4) {
            *outAction = 0;
            *outPlayMode = 1;
        } else if (mode == 1) {
            *outAction = 2;
            *outPlayMode = 1;
        } else {
            *outAction = 1;
            *outPlayMode = 1;
        }
    } else {
        if (cmd == 2 && mode == 4) {
            *outAction = 4;
            *outTrack = track;
            *outPlayMode = 1;
        } else if (track >= 2) {
            *outAction = 4;
            *outTrack = track - 1;
            *outPlayMode = playMode;
        } else if (cmd == 2) {
            *outAction = 4;
            *outTrack = 1;
            *outPlayMode = 1;
        } else if (mode == 3 || mode == 4) {
            *outAction = 4;
            *outTrack = 1;
            *outPlayMode = 1;
        } else if (mode == 1) {
            *outAction = 3;
            *outPlayMode = 1;
        } else {
            *outAction = 5;
            *outPlayMode = 1;
        }
    }
}

s32 func_00039210(s32 arg0) {
    s32 var_v1;

    var_v1 = 1;
    if (arg0 != 5) {
        var_v1 = arg0;
    }
    return var_v1;
}

#if FW_VERSION == 100
struct Track39228 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct Ops39228 {
    s32 (*play)(s32, s32, s32, s32, s32, void *, void *, void *);
    s32 pad[7];
    s32 (*seek)(s32, s32 *);
};
extern "C" {
extern s32 D_00062D74;
s32 func_00038D48(s32, s32);
s32 func_00038D78(s32);
void func_00039980(s32, s32 *, s32 *);
void func_000487A8(void);
void func_0004882C(void);
void func_00048890(void);
void func_000488D4(void);
}
extern "C" s32 func_00039228(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 tmp0, tmp4;
    D_00063070.unk5C = 0;
    s32 r = func_00038D48(arg1, D_00063070.unk0);
    if (r != 0) {
        return r;
    }
    if (arg0 == 1) {
        r = func_00038D78(arg1);
    }
    if (r != 0) {
        return r;
    }
    func_00039980(arg2, &tmp0, &tmp4);
    if (tmp4 != 1) {
        if (D_00062D74 == 5) {
            Track39228 *tracks = (Track39228 *) D_00063070.unk1C;
            r = ((Ops39228 *) D_0006306C)->seek(tracks[arg1 - 1].unk0, &arg3);
            D_00063070.unk5C = arg3;
        } else if (arg3 == -1 || arg3 == 0) {
            Track39228 *tracks = (Track39228 *) D_00063070.unk1C;
            if (tracks[D_00063070.unk4 - 1].unk8 + 1 != tracks[arg1 - 1].unk8) {
                r = ((Ops39228 *) D_0006306C)->seek(tracks[arg1 - 1].unk0, &arg3);
                D_00063070.unk5C = arg3;
            }
        }
    }
    if (r != 0) {
        return r;
    }
    Track39228 *tracks = (Track39228 *) D_00063070.unk1C;
    r = ((Ops39228 *) D_0006306C)->play(tracks[arg1 - 1].unk0, arg3, arg4, tmp0, tmp4,
                                        (void *) func_000487A8, (void *) func_0004882C, (void *) func_00048890);
    if (r == 0 && arg5 == 1) {
        func_000488D4();
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00039008", func_00039228);
#endif

extern "C" void func_0003942C(s32 *arg0, s32 arg1) {
    s32 track;
    if (D_00063070.unk20 == 3 || D_00063070.unk20 == 5) {
        track = D_00063070.unk0;
    } else {
        track = 1;
    }
    s32 u18 = D_00063070.unk18;
    D_00063070.unk20 = 0;
    s32 neg = -1;
    if (func_00039228(1, track, u18, neg, neg, 1) == 0) {
        D_00063070.unk24 = neg;
        D_00063070.unk18 = u18;
        D_00063070.unk4 = track;
        D_00063070.unk28 = neg;
        D_00063070.unk8 = 0;
    } else {
        D_00063070.unk4 = track;
        D_00063070.unk8 = 0;
        *arg0 = arg1;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_00039008", func_000394F8);

extern "C" s32 func_000396B4(s32 *arg0, M2C_UNK arg1) {
    s32 u4 = D_00063070.unk4;
    s32 uC = D_00063070.unkC;
    s32 u10 = D_00063070.unk10;
    s32 r = func_00039228(0, u4, 1, uC, u10, 1);
    s32 one = 1;
    if (r == 0) {
        D_00063070.unk18 = one;
        D_00063070.unk8 = uC;
        D_00063070.unk24 = uC;
        D_00063070.unk28 = u10;
    } else {
        D_00063070.unk24 = -1;
        D_00063070.unk28 = -1;
        D_00063070.unkC = -1;
        D_00063070.unk8 = 0;
        D_00063070.unk10 = -1;
        D_00063070.unk18 = one;
        *arg0 = (s32) arg1;
    }
    return r;
}
#endif
