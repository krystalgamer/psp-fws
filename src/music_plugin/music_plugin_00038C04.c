/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_00038C04(void) {
    D_00063070.unk0 = 0;
    D_00063070.unk14 = 3;
    D_00063070.unk18 = 1;
    D_00063070.unk4 = 0;
    D_00063070.unk8 = 0;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    D_00063070.unk1C = 0;
    D_00063070.unk20 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unk2C = 0;
    D_00063070.unk30 = -1;
    D_00063070.unk34 = 0;
    D_00063070.unk3C = 0;
    D_00063070.unk40 = 0;
    D_00063070.unk44 = 0;
    D_00063070.unk48 = 0;
    D_00063070.unk4C = 0;
    D_00063070.unk50 = 0;
    D_00063070.unk54 = 0;
    D_00063070.unk58 = 0;
    D_00063070.unk38 = -1;
    D_00063070.unk5C = 0;
}

void func_00038C7C(MusicCmd *cmd) {
    cmd->unk20 = 0;
    cmd->unk0 = 0;
    cmd->unk4 = 0;
    cmd->unk8 = 0;
    cmd->unkC = 0;
    cmd->unk10 = 0;
    cmd->unk14 = 0;
    cmd->unk1C = 0;
    cmd->unk18 = 1;
}

s32 func_00038CA8(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg2 < 3U) {
        ((MusicMainObj *)&D_00063070)->unk00 = arg0;
        var_v1 = 0;
        ((MusicMainObj *)&D_00063070)->unk1C = arg1;
        M2C_FIELD(&D_00063070, u32 *, 0x50) = arg2;
    }
    return var_v1;
}

extern "C" s32 func_00038CD4(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    if (D_00063070.unk1C != 0) {
        if (arg2 <= 0 || arg0 < arg2) {
            r = 0x5007;
        } else {
            D_00063070.unk0 = arg0;
            D_00063070.unk4 = arg2;
            D_00063070.unk1C = (s32 *)arg1;
        }
    } else {
        r = 0x5008;
    }
    return r;
}

s32 func_00038D18(s32 arg0) {
    return M2C_VFIELD(&D_00063070, s32, 0x30) == M2C_FIELD(((arg0 * 0xC) + M2C_VFIELD(&D_00063070, s32, 0x1C)), s32 *, -8);
}

extern "C" s32 func_00038D48(s32 arg0, s32 arg1) {
    s32 r = (arg1 <= 0) ? 0x5003 : 0;
    s32 q = (arg0 <= 0 || arg1 < arg0) ? 0x5007 : 0;
    return r ? r : q;
}

struct CodecOps38D78 {
    u8 pad[0x14];
    s32 (*init)(void *, s32, s32);
    s32 (*term)(void);
};

struct TrackEnt38D78 {
    s32 f00;
    s32 type;
    s32 f08;
};

struct G63070_38D78 {
    u8 pad00[0x1C];
    TrackEnt38D78 *tracks;
    u8 pad20[0xC];
    s32 f2C;
    s32 codecType;
};

extern CodecOps38D78 D_00061BC4;
extern CodecOps38D78 D_00061BE8;
extern CodecOps38D78 D_00061C0C;
extern "C" s32 func_00038D18(s32);

extern "C" s32 func_00038D78(s32 idx) {
    if (func_00038D18(idx) != 0) {
        return 0;
    }
    if ((*(G63070_38D78 *)&D_00063070).codecType != -1) {
        (*(CodecOps38D78 **)&D_0006306C)->term();
    }
    s32 type = (*(G63070_38D78 *)&D_00063070).tracks[idx - 1].type;
    if ((u32)type >= 6) {
        return 0x5004;
    }
    s32 mode;
    switch (type) {
        case 0:
            *(CodecOps38D78 **)&D_0006306C = &D_00061BC4;
            (*(G63070_38D78 *)&D_00063070).codecType = 0;
            break;
        case 1:
            *(CodecOps38D78 **)&D_0006306C = &D_00061BE8;
            (*(G63070_38D78 *)&D_00063070).codecType = 1;
            break;
        case 2:
        case 3:
        case 4:
        case 5: {
            s32 t = (*(G63070_38D78 *)&D_00063070).tracks[idx - 1].type;
            if (t == 2) {
                mode = 0;
            } else if (t == 3) {
                mode = 0;
            } else if (t == 4) {
                mode = 2;
            } else {
                mode = 3;
            }
            (*(G63070_38D78 *)&D_00063070).codecType = (*(G63070_38D78 *)&D_00063070).tracks[idx - 1].type;
            *(CodecOps38D78 **)&D_0006306C = &D_00061C0C;
            break;
        }
    }
    s32 r = (*(CodecOps38D78 **)&D_0006306C)->init((void *)func_00048918, (*(G63070_38D78 *)&D_00063070).f2C, mode);
    if (r != 0) {
        (*(G63070_38D78 *)&D_00063070).codecType = -1;
        *(CodecOps38D78 **)&D_0006306C = 0;
    }
    return r;
}

s32 func_00038EFC(void) {
    s32 var_v0;

    var_v0 = 0;
    if (M2C_VFIELD(&D_00063070, s32, 0x30) != -1) {
        var_v0 = ((s32 (*)())((MusicPluginVt *)(D_0006306C))->fn18)();
        M2C_VFIELD(&D_00063070, s32, 0x30) = -1;
        D_0006306C = NULL;
    }
    return var_v0;
}
#endif
