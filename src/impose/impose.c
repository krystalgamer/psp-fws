/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "impose_decls.h"

#if FW_VERSION >= 102 && FW_VERSION < 201
static inline void impFillLine(s32 x, s32 y, s32 width, u64 fill) {
    u64 *dst = (u64 *)&G_IMPOSE->vram[G_IMPOSE->stride * y + x];
    s32 i;
    for (i = 0; i < width / 4; i++) {
        *dst++ = fill;
    }
}

static inline void impBlit12(s32 x, s32 y, u64 *src) {
    u64 *dst = (u64 *)&G_IMPOSE->vram[G_IMPOSE->stride * y + x];
    s32 i;
    s32 j;
    for (j = 0; j < 15; j++) {
        for (i = 0; i < 3; i++) {
            *dst++ = *src++;
        }
        dst += (G_IMPOSE->stride - 12) / 4;
    }
}
#endif

#if FW_VERSION < 282
s32 func_00000000(u32 arg0) {
    return sceKernelSetEventFlag(*D_00018648, arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 151
s32 func_00000028(s32 arg0) {
    s32 var_a1;

    var_a1 = 3;
    if ((u32) (arg0 - 0x49) >= 0x1CU) {
        var_a1 = 2;
        if ((u32) (arg0 - 0x29) >= 0x20U) {
            var_a1 = 1;
            if ((u32) (arg0 - 0x19) >= 0x10U) {
                var_a1 = (((u32) (arg0 - 1) < 0x18U) == 0) * 4;
            }
        }
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00000028(s32 arg0) {
    if ((u32) (arg0 - 0x49) < 0x1CU)
        return 3;
    if ((u32) (arg0 - 0x29) < 0x20U)
        return 2;
    if ((u32) (arg0 - 0x19) < 0x10U)
        return 1;
    if ((u32) (arg0 - 1) < 0x18U)
        return 0;
    return 4;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00000028);
#endif

#if FW_VERSION < 201
const char D_0000F2CC[] = "SceImpose";
#endif

#if FW_VERSION == 100
s32 func_00000028(s32 mode)
{
    s32 table[5] = { 24, 40, 72, 100, 0 };
    s32 lvl;
    s32 flag;

    if (mode == 0) {
        if (G_IMPOSE->unk84 == 0) {
            if (++G_IMPOSE->brightLevel >= 4)
                G_IMPOSE->brightLevel = 0;
            if (G_IMPOSE->unk44 == 0 && G_IMPOSE->brightLevel == 3)
                G_IMPOSE->brightLevel = 0;
        }
        lvl = G_IMPOSE->brightLevel;
        flag = G_IMPOSE->unk88;
        G_IMPOSE->brightness = table[lvl];
        G_IMPOSE->unk84 = 0;
        if (flag != 0) {
            if (G_IMPOSE->unk44 == 0) {
                if (lvl == 3)
                    G_IMPOSE->brightness = 72;
            }
            G_IMPOSE->unk88 = 0;
        }
        if (G_IMPOSE->unk94 != 0) {
            G_IMPOSE->unkC4 = 0;
            G_IMPOSE->unk94 = 0;
            sceDisplayEnable();
        }
    } else if (mode == 1) {
        if (G_IMPOSE->brightness >= 25)
            G_IMPOSE->brightness = 24;
        G_IMPOSE->unk84 = 1;
    } else if (mode == 2) {
        G_IMPOSE->brightness = 0;
        G_IMPOSE->unk84 = 1;
        G_IMPOSE->unk94 = 1;
        G_IMPOSE->unkC4 = sceKernelGetSystemTimeLow();
    } else
        return -1;
    sceDisplaySetBrightness(G_IMPOSE->brightness, 0);
    G_IMPOSE->unk70 |= 2;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00000070(s32 idx) {
    s32 table[5] = { 24, 40, 72, 100, 0 };
    if ((u32)idx < 5)
        return table[idx];
    return -1;
}

s32 func_000000C8(s32 idx) {
    s32 table[5] = { 0, 24, 40, 72, 100 };
    if ((u32)idx < 5)
        return table[idx];
    return -1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00000070);

INCLUDE_ASM("nonmatchings/impose", func_000000C8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00000120(s32 mode) {
    s32 table[5] = { 24, 40, 72, 100, 0 };
    s32 maxLvl;

    if (mode == 0) {
        maxLvl = func_00000028(G_IMPOSE->maxBrightness);
        if (G_IMPOSE->unk84 == 0) {
            if (++G_IMPOSE->brightLevel >= 4)
                G_IMPOSE->brightLevel = 0;
            if (maxLvl < G_IMPOSE->brightLevel)
                G_IMPOSE->brightLevel = 0;
        }
        G_IMPOSE->brightness = table[G_IMPOSE->brightLevel];
        G_IMPOSE->unk84 = 0;
        if (G_IMPOSE->unk88 != 0) {
            if (G_IMPOSE->maxBrightness < G_IMPOSE->brightness)
                G_IMPOSE->brightness = G_IMPOSE->maxBrightness;
            G_IMPOSE->unk88 = 0;
        }
        if (G_IMPOSE->unk94 != 0) {
            G_IMPOSE->unkC4 = 0;
            G_IMPOSE->unk94 = 0;
            sceDisplayEnable();
        }
    } else if (mode == 1) {
        if (G_IMPOSE->brightness >= 25)
            G_IMPOSE->brightness = 24;
        G_IMPOSE->unk84 = 1;
    } else if (mode == 2) {
        G_IMPOSE->brightness = 0;
        G_IMPOSE->unk84 = 1;
        G_IMPOSE->unk94 = 1;
        G_IMPOSE->unkC4 = sceKernelGetSystemTimeLow();
    } else {
        return -1;
    }
    sceDisplaySetBrightness(G_IMPOSE->brightness, 0);
    G_IMPOSE->unk70 |= 2;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/impose", func_00000120);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000298_v102(u32 arg0, u32 cur, u32 prev)
{
    if (G_IMPOSE->unk58 < 0)
        return 0;
    if (G_IMPOSE->unk78 < 4)
        return 0;
    if (G_IMPOSE->unkA0 != 0) {
        if ((cur & 0xFFFF) == 0) {
            G_IMPOSE->unkA0 = 0;
            prev = 0;
            func_00000000(0x100);
        }
    }
    if (G_IMPOSE->unkA0 != 0)
        return 0;
    if (arg0 & 0x80)
        G_IMPOSE->unk5C = 1;
    if (arg0 & 0x20) {
        G_IMPOSE->unk5C = 0;
        return 0;
    }
    if (!(cur & 0x4000) && (prev & 0x4000)) {
        sceImposeSetStatus(1);
        return 0;
    }
    if (!(cur & 0x2000) && (prev & 0x2000)) {
        if (G_IMPOSE->unk5C == 1)
            func_00000000(0x18);
        else
            sceImposeSetStatus(1);
    }
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00000124);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000029C(u32 arg0, u32 cur, u32 prev)
{
    u32 btns[2];

    if (G_IMPOSE->unk58 < 0)
        return 0;
    if (G_IMPOSE->unk78 < 4)
        return 0;
    if (G_IMPOSE->unk98_150_2 != 0 && (cur & 0xFFFF) == 0) {
        G_IMPOSE->unk98_150_2 = 0;
        prev = 0;
        func_00000000(0x100);
    }
    if (G_IMPOSE->unk98_150_2 != 0)
        return 0;
    if (G_IMPOSE->unk1C_150_0 != 0) {
        btns[0] = 0x4000;
        btns[1] = 0x2000;
    } else {
        btns[0] = 0x2000;
        btns[1] = 0x4000;
    }
    if (arg0 & 0x80) {
        G_IMPOSE->unk5C = 1;
        G_IMPOSE->unk6C &= ~0x300;
        return 0;
    }
    if (arg0 & 0x20) {
        G_IMPOSE->unk5C = 0;
        G_IMPOSE->unk6C &= ~0x300;
        return 0;
    }
    if (!(cur & btns[1]) && (prev & btns[1])) {
        sceImposeSetStatus(1);
        return 0;
    }
    if (!(cur & btns[0]) && (prev & btns[0])) {
        if (G_IMPOSE->unk5C == 1)
            func_00000000(0x18);
        else
            sceImposeSetStatus(1);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/impose", func_0000029C);
#endif

#if FW_VERSION == 150
s32 func_00000298_v150(u32 arg0, u32 cur, u32 prev)
{
    u32 btns[2];

    if (G_IMPOSE->unk58 < 0)
        return 0;
    if (G_IMPOSE->unk78 < 4)
        return 0;
    if (G_IMPOSE->unk98_150_2 != 0 && (cur & 0xFFFF) == 0) {
        G_IMPOSE->unk98_150_2 = 0;
        prev = 0;
        func_00000000(0x100);
    }
    if (G_IMPOSE->unk98_150_2 != 0)
        return 0;
    if (G_IMPOSE->unk1C_150_0 != 0) {
        btns[0] = 0x4000;
        btns[1] = 0x2000;
    } else {
        btns[0] = 0x2000;
        btns[1] = 0x4000;
    }
    if (arg0 & 0x80) {
        G_IMPOSE->unk5C = 1;
        G_IMPOSE->unk6C &= ~0x300;
        return 0;
    }
    if (arg0 & 0x20) {
        G_IMPOSE->unk5C = 0;
        G_IMPOSE->unk6C &= ~0x300;
        return 0;
    }
    if (!(cur & btns[1]) && (prev & btns[1])) {
        sceImposeSetStatus(1);
        return 0;
    }
    if (!(cur & btns[0]) && (prev & btns[0])) {
        if (G_IMPOSE->unk5C == 1)
            func_00000000(0x18);
        else
            sceImposeSetStatus(1);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000001B8(u32 pressed, u32 buttons, u32 prev)
{
    if (G_IMPOSE->unk78 < 4)
        return 0;
    if (G_IMPOSE->unkA0 != 0 && !(buttons & 0x6000)) {
        G_IMPOSE->unkA0 = 0;
        prev = 0;
    }
    if (pressed & 0x80)
        G_IMPOSE->unk5C = 1;
    if (pressed & 0x20)
        G_IMPOSE->unk5C = 0;
    if (G_IMPOSE->unkA0 != 0)
        return 0;
    if (!(buttons & 0x4000) && (prev & 0x4000)) {
        sceImposeSetStatus(1);
        return 0;
    }
    if (buttons & 0x2000)
        return 0;
    if (!(prev & 0x2000))
        return 0;
    if (G_IMPOSE->unk5C == 1)
        func_00000000(0x18);
    else
        sceImposeSetStatus(1);
    return 0;
}

void func_00000298(u32 flags)
{
    if (flags & 1)
        impFill(250, 5, 228, 17);
    if (flags & 2) {
        func_00003B40(118, 111, 248, 53);
        func_00003B40(80, 96, 328, 9);
        func_00003B40(80, 175, 328, 9);
    }
    if (flags & 4)
        func_00003B40(28, 222, 446, 25);
    if (flags & 8)
        impFill(184, 254, 140, 18);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00000298(u32 flags)
{
    if (flags & 1)
        impFill(250, 5, 228, 17);
    if (flags & 2)
        func_00003B40(80, 96, 328, 88);
    if (flags & 4)
#if FW_VERSION == 102
        func_00003B40(28, 222, 446, 25);
#else
        func_00003B40(28, 222, 446, 29);
#endif
    if (flags & 8)
#if FW_VERSION < 150
        impFill(184, 254, 140, 16);
#else
        impFill(172, 254, 200, 16);
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/impose", func_00000298);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00000594(void)
{
    u32 fl;
    s32 idx = -1;

    if (G_IMPOSE->unkA0 != 0)
        return -1;
    fl = G_IMPOSE->unk58;
    if (!(fl & 2))
        return 0x80000105;
    if (fl & 0x10)
        idx = 0;
    else if (fl & 0x40)
        idx = 1;
    if (idx == -1)
        return -1;
    ((void (*)(void))G_IMPOSE->unkF0[idx])();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/impose", func_00000594);
#endif

#if FW_VERSION == 150
s32 func_00000590(void)
{
    u32 fl;
    s32 idx = -1;

    if (G_IMPOSE->unkA0 != 0)
        return -1;
    fl = G_IMPOSE->unk58;
    if (!(fl & 2))
        return 0x80000105;
    if (fl & 0x10)
        idx = 0;
    else if (fl & 0x40)
        idx = 1;
    if (idx == -1)
        return -1;
    ((void (*)(void))G_IMPOSE->unkF0[idx])();
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00000444(void)
{
    u32 fl = ((u32)G_IMPOSE->unk58);
    s32 idx = -1;

    if (!(fl & 2))
        return 0x80000105;
    if (fl & 0x10)
        idx = 0;
    else if (fl & 0x40)
        idx = 1;
    if (idx == -1)
        return -1;
    ((void (*)(void))G_IMPOSE->unkF0[idx])();
    return 0;
}
#endif

#if FW_VERSION < 270
s32 func_000004C4(void) {
    func_000025F0(7);
    func_000025F0(6);
    func_000025F0(3);
    func_000025F0(4);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceImposeSetStatus(s32 status)
{
    s32 ev = 0;
    if (status & 1) {
        if (G_IMPOSE->unk58 & 2)
            ev = 2;
    } else if (status & 4) {
        if (G_IMPOSE->unk58 & 2)
            ev = 2;
        if (G_IMPOSE->fplMem != NULL)
            ev |= 0x80;
        func_00001EC0(3, 1);
    } else if (status & 2) {
        u32 cur = G_IMPOSE->unk58;
        if (cur < 2 || cur == 4)
            ev = 1;
        else if (cur & 0x8000)
            return 0x80000105;
        G_IMPOSE->unkA0 = 1;
        G_IMPOSE->unk5C = 0;
        G_IMPOSE->unk78 = 0;
        G_IMPOSE->unkA4 = 0;
        G_IMPOSE->unkAC = 0;
        G_IMPOSE->unk60 = 0;
        G_IMPOSE->unk6C = 0;
    }
    if (ev != 0)
        func_00000000(ev);
    G_IMPOSE->unk58 = status;
    return 0;
}
#endif

#if FW_VERSION == 102
static inline s32 checkFb102(void) {
    void *fb;
    s32 w, fmt;
    sceDisplayGetFrameBuf(&fb, &w, &fmt, 0);
    return (fb == NULL) ? -1 : 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceImposeSetStatus(s32 status)
{
    s32 ev = 0;
    if (status & 1) {
        if (G_IMPOSE->unk58 & 2)
            ev = 2;
    } else if (status & 4) {
        if (G_IMPOSE->unk58 & 2)
            ev = 2;
        if (G_IMPOSE->fplMem != NULL)
            ev |= 0x80;
#if FW_VERSION < 150
        func_00001EC0(3, 1);
#else
        func_00002C10(3, 1);
#endif
    } else if (status & 2) {
#if FW_VERSION == 102
        u32 cur;
        if (G_IMPOSE->unk58 & 4)
            return 0x80000105;
        if (checkFb102() == -1)
            return 0x80000021;
        cur = G_IMPOSE->unk58;
#else
        u32 cur = G_IMPOSE->unk58;
        if (cur & 4)
            return 0x80000105;
#endif
        if (cur < 2) {
            ev = 1;
            if (status & 0x40)
                ev |= 0x100;
        } else if (status & 0x40) {
            func_00000298(0xFF);
            ev = 0x100;
        } else if (cur & 0x8000) {
            return 0x80000105;
        }
#if FW_VERSION >= 150
        if (G_IMPOSE->unk208_150 != 0)
            ev |= 0x200;
#endif
    }
    if (ev != 0)
        func_00000000(ev);
    G_IMPOSE->unk58 = status;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/impose", sceImposeSetStatus);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000750(s32 param) {
    switch (param) {
    case 1:
        if (G_IMPOSE->unk20 != 0)
            return 0;
        return G_IMPOSE->unk1C;
    case 2:
        if (G_IMPOSE->unk84 == 0)
            return G_IMPOSE->brightLevel;
        return (G_IMPOSE->unk94 == 1) << 2;
    case 4:
        if (G_IMPOSE->unk40 != 1)
            return 0;
        return G_IMPOSE->unk2C;
    case 8:
        return G_IMPOSE->unk20;
    case 0x10:
        return G_IMPOSE->unk28;
    case 0x40000000:
        return G_IMPOSE->unk84;
    default:
        return 0x80000107;
    }
}

s32 func_00000840(s32 param, s32 value)
{
    s32 ret = 0;
    s32 max;

    switch (param) {
    case 1:
        if ((u32)value >= 31) {
            ret = 0x800001FE;
            break;
        }
        max = (G_IMPOSE->unk28 != 0) ? 20 : 30;
        G_IMPOSE->unk1C = value;
        if (max < value)
            G_IMPOSE->unk1C = max;
        if (G_IMPOSE->unk58 & 2) {
            G_IMPOSE->unk58 |= 0x2000;
            G_IMPOSE->unkA4 = 0;
        }
        func_00000000(4);
        func_000025F0(3);
        break;
    case 2:
        if ((u32)value >= 5) {
            ret = 0x800001FE;
            break;
        }
        if (value == 4) {
            if ((u32)G_IMPOSE->brightLevel >= 4) {
                if (G_IMPOSE->unk44 != 0)
                    G_IMPOSE->brightLevel = 3;
                else
                    G_IMPOSE->brightLevel = 2;
            }
            G_IMPOSE->brightness = 0;
            sceDisplaySetBrightness(0, 0);
        } else {
            G_IMPOSE->unk84 = 1;
            G_IMPOSE->brightLevel = value;
            G_IMPOSE->brightness = 0;
            func_00000120(0);
        }
        func_000025F0(7);
        break;
    case 4:
        if ((u32)value >= 5) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk2C = value;
        func_00000000(0x40);
        func_000025F0(6);
        break;
    case 8:
        if ((u32)value >= 2) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk20 = value;
        G_IMPOSE->unk70 |= 9;
        func_00000000(4);
        func_000025F0(4);
        break;
    case 0x10:
        if ((u32)value >= 2) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk28 = value;
        if (value != 0 && G_IMPOSE->unk1C >= 21) {
            G_IMPOSE->unk1C = 20;
            G_IMPOSE->unk70 |= 1;
        }
        G_IMPOSE->unk70 |= 0x10;
        func_00000000(4);
        break;
    case 0x20:
        if ((u32)value >= 2) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk38 = value;
        G_IMPOSE->unk70 |= 0x20;
        break;
    case 0x40:
        if ((u32)value >= 3) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk3C = value;
        G_IMPOSE->unk70 |= 0x40;
        break;
    case 0x80:
        if ((u32)value >= 2) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk18 = value;
        G_IMPOSE->unk70 |= 0x80;
        break;
    case 0x100:
        if ((u32)value >= 901) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk50 = value;
        func_00001EC0(1, 1);
        break;
    case 0x200:
        if ((u32)value >= 601) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk54 = value;
        func_00001EC0(2, 1);
        break;
    default:
        ret = 0x80000107;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00000B5C(s32 arg0) {
    s32 st = G_IMPOSE->unk58;
    if (st & 4)
        return -1;
    if (st < 0)
        return -1;
    if (arg0 == 0) {
        if (st & 0x10)
            sceImposeSetStatus(1);
    } else {
        if (!(st & 0x10)) {
            if (checkFb102() == -1)
                return -1;
            sceImposeSetStatus(0xA012);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00000B5C(s32 arg0) {
    s32 st = G_IMPOSE->unk58;
    if (st & 4)
        return -1;
    if (st < 0)
        return -1;
    if (arg0 == 0) {
        if (st & 0x10)
            sceImposeSetStatus(1);
    } else {
        if (!(st & 0x10)) {
            if (sceKernelCheckExitCallback() == 0)
                return -1;
            sceImposeSetStatus(0xA012);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceImposeGetParam(s32 param)
{
    switch (param) {
    case 1:
        return G_IMPOSE->unk1C;
    case 2:
        return G_IMPOSE->brightLevel;
    case 4:
        return G_IMPOSE->unk2C;
    case 8:
        return G_IMPOSE->unk20;
    case 0x10:
        return G_IMPOSE->unk28;
    case 0x40000000:
        return G_IMPOSE->unk84;
    }
    return 0x80000107;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceImposeGetParam(s32 param) {
    switch (param) {
    case 1:
        if (G_IMPOSE->unk20 != 0)
            return 0;
        return G_IMPOSE->unk1C;
    case 2:
        if (G_IMPOSE->unk84 == 0)
            return G_IMPOSE->brightLevel;
        return (G_IMPOSE->unk94 == 1) << 2;
    case 4:
        if (G_IMPOSE->unk40_150_0 != 1)
            return 0;
        return G_IMPOSE->unk2C;
    case 8:
        return G_IMPOSE->unk20;
    case 0x10:
        return G_IMPOSE->unk28;
    case 0x40000000:
        return G_IMPOSE->unk84;
    case 0x400:
        return G_IMPOSE->unk58_150_1;
    default:
        return 0x80000107;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/impose", sceImposeGetParam);
#endif

#if FW_VERSION == 100
s32 sceImposeSetParam(s32 param, s32 value)
{
    s32 ret = 0;
    s32 max;

    switch (param) {
    case 1:
        if ((u32)value >= 31) {
            ret = 0x800001FE;
            break;
        }
        max = (G_IMPOSE->unk28 != 0) ? 20 : 30;
        G_IMPOSE->unk1C = value;
        if (max < value)
            G_IMPOSE->unk1C = max;
        if (G_IMPOSE->unk58 & 2) {
            G_IMPOSE->unk58 |= 0x2000;
            G_IMPOSE->unkA4 = 0;
        }
        func_00000000(4);
        func_000025F0(3);
        break;
    case 2:
        if ((u32)value >= 5) {
            ret = 0x800001FE;
            break;
        }
        if (value == 4) {
            if ((u32)G_IMPOSE->brightLevel >= 4) {
                if (G_IMPOSE->unk44 != 0)
                    G_IMPOSE->brightLevel = 3;
                else
                    G_IMPOSE->brightLevel = 2;
            }
            G_IMPOSE->brightness = 0;
            sceDisplaySetBrightness(0, 0);
        } else {
            G_IMPOSE->unk84 = 1;
            G_IMPOSE->brightLevel = value;
            G_IMPOSE->brightness = 0;
            func_00000028(0);
        }
        func_000025F0(7);
        break;
    case 4:
        if ((u32)value >= 5) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk2C = value;
        func_00000000(0x40);
        func_000025F0(6);
        break;
    case 8:
        if ((u32)value >= 2) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk20 = value;
        G_IMPOSE->unk70 |= 9;
        func_00000000(4);
        func_000025F0(4);
        break;
    case 0x10:
        if ((u32)value >= 2) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk28 = value;
        if (value != 0 && G_IMPOSE->unk1C >= 21) {
            G_IMPOSE->unk1C = 20;
            G_IMPOSE->unk70 |= 1;
        }
        G_IMPOSE->unk70 |= 0x10;
        func_00000000(4);
        break;
    case 0x20:
        if ((u32)value >= 2) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk38 = value;
        G_IMPOSE->unk70 |= 0x20;
        break;
    case 0x40:
        if ((u32)value >= 3) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk3C = value;
        G_IMPOSE->unk70 |= 0x40;
        break;
    case 0x80:
        if ((u32)value >= 2) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk18 = value;
        G_IMPOSE->unk70 |= 0x80;
        break;
    case 0x100:
        if ((u32)value >= 301) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk50 = value;
        func_00001EC0(1, 1);
        break;
    case 0x200:
        if ((u32)value >= 301) {
            ret = 0x800001FE;
            break;
        }
        G_IMPOSE->unk54 = value;
        func_00001EC0(2, 1);
        break;
    default:
        ret = 0x80000107;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/impose", sceImposeSetParam);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceImposeSetLanguageMode(u32 lang, u32 button) {
    if (lang >= 9)
        lang = G_IMPOSE->unk9C;
    if (button >= 2)
        return 0x800001FE;
    if (G_IMPOSE->unk208_150 == 1) {
        if (G_IMPOSE->unk20C_150 == (s32)lang)
            return 0;
    } else {
        if (G_IMPOSE->unk18 == (s32)lang && G_IMPOSE->unk1C_150_0 == (s32)button)
            return 0;
    }
    G_IMPOSE->unk20C_150 = lang;
    G_IMPOSE->unk210_150 = button;
    G_IMPOSE->unk208_150 = 1;
    return 0;
}

s32 sceImposeGetLanguageMode(s32 *lang, s32 *button) {
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && ((((u32)lang >> 31) ^ 1) == 0)) {
        goto err;
    }
    if (k1IsUserMode() && (s32)button < 0) {
err:
        setK1(oldK1);
        return 0x80000023;
    }
    if (lang != NULL) {
        *lang = G_IMPOSE->unk20C_150;
    }
    if (button != NULL) {
        *button = G_IMPOSE->unk1C_150_0;
    }
    setK1(oldK1);
    return 0;
}

static inline s32 k1PtrOk(const void *p) {
    if (!k1IsUserMode())
        return 1;
    return (((u32)p >> 31) ^ 1);
}

s32 sceImposeGetBatteryIconStatus(s32 *isCharging, s32 *iconStatus) {
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 charging;
    s32 status;

    if (!k1PtrOk(isCharging) || !k1PtrOk(iconStatus)) {
        setK1(oldK1);
        return 0x80000023;
    }
    intr = sceKernelCpuSuspendIntr();
    charging = 0;
    if (G_IMPOSE->unk4C == 0) {
        charging = 0x80000000;
        status = 0;
    } else {
        s32 i;
#if FW_VERSION == 150
        s32 *tbl = D_0000F07C;
#else
        extern s32 D_0000F01C[];
        s32 *tbl = D_0000F01C;
#endif
        for (i = 0; i < 3; i++) {
            if (G_IMPOSE->unk34 >= tbl[i])
                break;
        }
        status = 3 - i;
        if (G_IMPOSE->unk48 != 0)
            charging = 1;
    }
    if (isCharging != NULL)
        *isCharging = charging;
    if (iconStatus != NULL)
        *iconStatus = status;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 func_00000DFC(s32 arg0) {
    s32 st = G_IMPOSE->unk58;
    if (st & 4)
        return -1;
    if (st < 0)
        return -1;
    if (arg0 == 0) {
        if (st & 0x10)
            sceImposeSetStatus(1);
    } else {
        if (!(st & 0x10)) {
            if (sceKernelCheckExitCallback() == 0)
                return -1;
            sceImposeSetStatus(0xA012);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/impose", sceImposeSetLanguageMode);

INCLUDE_ASM("nonmatchings/impose", sceImposeGetLanguageMode);

INCLUDE_ASM("nonmatchings/impose", sceImposeGetBatteryIconStatus);

INCLUDE_ASM("nonmatchings/impose", func_00000DFC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/impose", D_00006310);

INCLUDE_RODATA("nonmatchings/impose", D_00006A80);

INCLUDE_RODATA("nonmatchings/impose", D_000071F0);

INCLUDE_RODATA("nonmatchings/impose", D_00007544);

INCLUDE_RODATA("nonmatchings/impose", D_00007744);

INCLUDE_RODATA("nonmatchings/impose", D_00007944);

INCLUDE_RODATA("nonmatchings/impose", D_00007B84);

INCLUDE_RODATA("nonmatchings/impose", D_00007DC4);

INCLUDE_RODATA("nonmatchings/impose", D_00007FE4);

INCLUDE_RODATA("nonmatchings/impose", D_00008204);

INCLUDE_RODATA("nonmatchings/impose", D_00009914);

INCLUDE_RODATA("nonmatchings/impose", D_0000ABD4);

INCLUDE_RODATA("nonmatchings/impose", D_0000BE94);

INCLUDE_RODATA("nonmatchings/impose", D_0000BFFC);

INCLUDE_RODATA("nonmatchings/impose", D_0000C164);

INCLUDE_RODATA("nonmatchings/impose", D_0000C2CC);

INCLUDE_RODATA("nonmatchings/impose", D_0000C434);

INCLUDE_RODATA("nonmatchings/impose", D_0000C834);

INCLUDE_RODATA("nonmatchings/impose", D_0000CC34);

INCLUDE_RODATA("nonmatchings/impose", D_0000D034);

INCLUDE_RODATA("nonmatchings/impose", D_0000D434);

INCLUDE_RODATA("nonmatchings/impose", D_0000DB34);

INCLUDE_RODATA("nonmatchings/impose", D_0000E234);

INCLUDE_RODATA("nonmatchings/impose", D_0000E3B4);

INCLUDE_RODATA("nonmatchings/impose", D_0000E534);
#endif

#if FW_VERSION >= 282
s32 func_00000000(u32 arg0) {
    return sceKernelSetEventFlag(D_0000F510->unk0, arg0);
}

INCLUDE_ASM("nonmatchings/impose", func_00000028);

INCLUDE_ASM("nonmatchings/impose", func_00000074);

INCLUDE_ASM("nonmatchings/impose", func_000000CC);

INCLUDE_ASM("nonmatchings/impose", func_00000124);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/impose", D_0000769C);

INCLUDE_RODATA("nonmatchings/impose", D_000076A0);

INCLUDE_RODATA("nonmatchings/impose", D_000076BC);

INCLUDE_RODATA("nonmatchings/impose", D_000076D0);

INCLUDE_RODATA("nonmatchings/impose", D_000076E4);

INCLUDE_RODATA("nonmatchings/impose", D_00007704);

INCLUDE_RODATA("nonmatchings/impose", D_0000771C);

INCLUDE_RODATA("nonmatchings/impose", D_00007734);

INCLUDE_RODATA("nonmatchings/impose", D_00007748);

INCLUDE_RODATA("nonmatchings/impose", D_00007760);

INCLUDE_RODATA("nonmatchings/impose", D_00007778);

INCLUDE_RODATA("nonmatchings/impose", D_0000778C);

INCLUDE_RODATA("nonmatchings/impose", D_000077A0);

INCLUDE_RODATA("nonmatchings/impose", D_000077B8);

INCLUDE_RODATA("nonmatchings/impose", D_000077CC);

INCLUDE_RODATA("nonmatchings/impose", D_000077E0);

INCLUDE_RODATA("nonmatchings/impose", D_000077F4);

INCLUDE_RODATA("nonmatchings/impose", D_00007808);

INCLUDE_RODATA("nonmatchings/impose", D_0000781C);

INCLUDE_RODATA("nonmatchings/impose", D_00007834);

INCLUDE_RODATA("nonmatchings/impose", D_0000784C);

INCLUDE_RODATA("nonmatchings/impose", D_0000785C);

INCLUDE_RODATA("nonmatchings/impose", D_0000787C);

INCLUDE_RODATA("nonmatchings/impose", D_00007888);

INCLUDE_RODATA("nonmatchings/impose", D_00007900);

INCLUDE_RODATA("nonmatchings/impose", D_00007914);

INCLUDE_RODATA("nonmatchings/impose", D_000079EC);

INCLUDE_RODATA("nonmatchings/impose", D_000079FC);

INCLUDE_RODATA("nonmatchings/impose", D_00007A1C);

INCLUDE_RODATA("nonmatchings/impose", D_00007A34);

INCLUDE_RODATA("nonmatchings/impose", D_00007A54);

INCLUDE_RODATA("nonmatchings/impose", D_00007A64);

INCLUDE_RODATA("nonmatchings/impose", D_00007A7C);

INCLUDE_RODATA("nonmatchings/impose", D_00007A8C);

INCLUDE_RODATA("nonmatchings/impose", D_00007A90);

INCLUDE_RODATA("nonmatchings/impose", D_00007A98);

INCLUDE_RODATA("nonmatchings/impose", D_00007AA0);

INCLUDE_RODATA("nonmatchings/impose", D_00007AA4);

INCLUDE_RODATA("nonmatchings/impose", D_00007AE0);

INCLUDE_RODATA("nonmatchings/impose", D_00007AE4);

INCLUDE_RODATA("nonmatchings/impose", D_00007AF0);

INCLUDE_RODATA("nonmatchings/impose", D_00007B00);

INCLUDE_RODATA("nonmatchings/impose", D_00007B20);

INCLUDE_RODATA("nonmatchings/impose", D_00007B2C);

INCLUDE_RODATA("nonmatchings/impose", D_00007B40);

INCLUDE_RODATA("nonmatchings/impose", D_00007B64);

INCLUDE_RODATA("nonmatchings/impose", D_00007B88);

INCLUDE_RODATA("nonmatchings/impose", D_00007B90);

INCLUDE_RODATA("nonmatchings/impose", D_00007B98);

INCLUDE_RODATA("nonmatchings/impose", D_00007B9C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/impose", D_000064C4);

INCLUDE_RODATA("nonmatchings/impose", D_00006C34);

INCLUDE_RODATA("nonmatchings/impose", D_000073A4);

INCLUDE_RODATA("nonmatchings/impose", D_0000791C);

INCLUDE_RODATA("nonmatchings/impose", D_00007B1C);

INCLUDE_RODATA("nonmatchings/impose", D_00007D1C);

INCLUDE_RODATA("nonmatchings/impose", D_00007F5C);

INCLUDE_RODATA("nonmatchings/impose", D_0000819C);

INCLUDE_RODATA("nonmatchings/impose", D_000083BC);

INCLUDE_RODATA("nonmatchings/impose", D_000085DC);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/impose", D_0000B3C8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/impose", D_00009CEC);

INCLUDE_RODATA("nonmatchings/impose", D_0000AFAC);

INCLUDE_RODATA("nonmatchings/impose", D_0000C26C);

INCLUDE_RODATA("nonmatchings/impose", D_0000C3D4);

INCLUDE_RODATA("nonmatchings/impose", D_0000C53C);

INCLUDE_RODATA("nonmatchings/impose", D_0000C6A4);

INCLUDE_RODATA("nonmatchings/impose", D_0000C80C);

INCLUDE_RODATA("nonmatchings/impose", D_0000CC0C);

INCLUDE_RODATA("nonmatchings/impose", D_0000D00C);

INCLUDE_RODATA("nonmatchings/impose", D_0000D40C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/impose", D_0000D80C);

INCLUDE_RODATA("nonmatchings/impose", D_0000DF0C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/impose", D_0000E60C);

INCLUDE_RODATA("nonmatchings/impose", D_0000E78C);

INCLUDE_RODATA("nonmatchings/impose", D_0000E90C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/impose", D_0000F2CC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/impose", D_0000F15C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/impose", D_0000F2D8);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/impose", D_0000FFE0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/impose", D_0000F2E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/impose", D_00006024);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_0000017C);

INCLUDE_ASM("nonmatchings/impose", func_000001FC);

INCLUDE_ASM("nonmatchings/impose", func_00000374);

INCLUDE_ASM("nonmatchings/impose", func_00000508);

INCLUDE_ASM("nonmatchings/impose", func_0000068C);

s32 func_0000070C(void) {
    func_000025F0(7);
    func_000025F0(6);
    func_000025F0(3);
    func_000025F0(4);
    return 0;
}

INCLUDE_ASM("nonmatchings/impose", sceImposeSetStatus);

INCLUDE_ASM("nonmatchings/impose", sceImposeGetParam);

INCLUDE_ASM("nonmatchings/impose", sceImposeSetParam);

INCLUDE_ASM("nonmatchings/impose", sceImposeSetLanguageMode);

INCLUDE_ASM("nonmatchings/impose", sceImposeGetLanguageMode);

INCLUDE_ASM("nonmatchings/impose", sceImposeGetBatteryIconStatus);

INCLUDE_ASM("nonmatchings/impose", func_00000DFC);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/impose", D_00004D00);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 102
extern SceImposeState D_0001A070;
void func_00002B0C(void);
s32 scePowerGetBacklightMaximum(void);
void func_00001650(void);
void func_00002010(u32 cur, u32 prev);
void func_00002160(s32 arg0);
void func_00002890(void);
void func_0000234C(void);
s32 func_00000BFC(void) {
    u32 padBuf[4];
    s32 val;
    s32 tz;
    s32 dst;
    s32 ret;
    s32 i;

    memset(&D_0001A070, 0, sizeof(SceImposeState));
    D_0001A070.unk58 = 1;
    D_0001A070.stride = 0x200;
    D_0001A070.unk14 = 0x110;
    D_0001A070.unk1C = 0x14;
    D_0001A070.unk50 = 0x258;
    D_0001A070.unk54 = 0x12C;
    D_0001A070.unk18 = 0;
    D_0001A070.unk20 = 0;
    D_0001A070.unk28 = 0;
    D_0001A070.unk2C = 0;
    D_0001A070.unk38 = 0;
    D_0001A070.unk3C = 0;
    D_00018648 = (u32 *)&D_0001A070;

    D_0001A070.unk4C = scePowerIsBatteryExist();
    if (G_IMPOSE->unk4C != 0) {
        val = scePowerGetBatteryLifePercent();
        if (val < 0) {
            G_IMPOSE->unk34 = 100;
        } else {
            G_IMPOSE->unk34 = val;
        }
    }
    G_IMPOSE->unk44 = scePowerIsPowerOnline();
    G_IMPOSE->unk48 = scePowerIsBatteryCharging();
    G_IMPOSE->maxBrightness = func_000000C8(scePowerGetBacklightMaximum());

    val = func_00002378(0);
    if (val != -1) G_IMPOSE->stride = val;
    val = func_00002378(1);
    if (val != -1) G_IMPOSE->unk14 = val;
    val = func_00002378(2);
    if (val != -1) G_IMPOSE->unk18 = val;
    val = func_00002378(3);
    if (val != -1) G_IMPOSE->unk1C = val;
    val = func_00002378(4);
    if (val != -1) G_IMPOSE->unk20 = val;
    val = func_00002378(5);
    if (val != -1) G_IMPOSE->unk28 = val;
    val = func_00002378(6);
    if (val != -1) G_IMPOSE->unk2C = val;
    val = func_00002378(8);
    if (val != -1) G_IMPOSE->unk38 = val;
    val = func_00002378(9);
    if (val != -1) G_IMPOSE->unk3C = val;
    val = func_00002378(12);
    if (val != -1) G_IMPOSE->unk50 = val;
    val = func_00002378(13);
    if (val != -1) G_IMPOSE->unk54 = val;

    val = func_00002378(7);
    if ((u32)val < 4) {
        G_IMPOSE->brightLevel = val;
    } else if (G_IMPOSE->unk44 != 0) {
        G_IMPOSE->brightLevel = 3;
        G_IMPOSE->brightness = 100;
    } else {
        G_IMPOSE->brightLevel = 2;
        G_IMPOSE->brightness = 72;
    }

    G_IMPOSE->unk84 = 1;
    func_00000120(0);

    tz = func_00002378(11);
    if (tz == -1) {
        tz = 0x21C;
    }
    dst = func_00002378(10);
    if (dst == -1) {
        dst = 0;
    }
    sceRtcSetConf(G_IMPOSE->unk3C, G_IMPOSE->unk38, tz, dst);
    sceRtcGetCurrentClockLocalTime(&G_IMPOSE->clock);

    sceCtrlPeekBufferPositive(padBuf, 1);
    if (padBuf[1] & 0x80000) {
        G_IMPOSE->unk40 = 1;
    } else {
        G_IMPOSE->unk40 = 0;
    }

    ret = sceKernelCreateFpl("SceImpose_FrameBuffer", 1, 0x100, G_IMPOSE->stride * G_IMPOSE->unk14 * 2 + 0x10, 1, NULL);
    if (ret < 0) {
        return 0x8001000C;
    }
    G_IMPOSE->fplId = ret;
    ret = sceKernelAllocateFpl(ret, &G_IMPOSE->fplMem, NULL);
    if (ret < 0) {
        return 0x8001000C;
    }
    {
        u32 align = (u32)G_IMPOSE->fplMem & 0xF;
        u32 off = (align != 0) ? (0x10 - align) : 0;
        G_IMPOSE->vram = (u16 *)((u8 *)G_IMPOSE->fplMem + off + 0x20000000);
        G_IMPOSE->unkF0[0] = (s32)func_00001650;
        G_IMPOSE->unkF0[1] = (s32)func_00002B0C;
    }

    ret = sceKernelCreateEventFlag(D_0000F2CC, 1, 0, NULL);
    if (ret < 0) {
        return 0x80000042;
    }
    G_IMPOSE->evfId = ret;

    sceCtrlSetSpecialButtonCallback(0, 0x1C10000, func_00002010, NULL);
    sceCtrlSetSpecialButtonCallback(1, 0x300000, func_00002160, NULL);
    sceCtrlSetSpecialButtonCallback(2, 0x80000, func_00001E78, NULL);

    ret = sceKernelCreateThread(D_0000F2CC, func_00002890, 0x14, 0x800, 0x200000, NULL);
    if (ret < 0) {
        return 0x80000040;
    }
    G_IMPOSE->thid = ret;
    ret = sceKernelStartThread(ret, 0, NULL);
    if (ret != 0) {
        sceKernelDeleteThread(G_IMPOSE->thid);
        return 0x80000040;
    }

    func_00001EC0(2, 1);
    sceKernelRegisterSysEventHandler(&D_0001864C);

    for (i = 0; i < (G_IMPOSE->stride * G_IMPOSE->unk14) / 2; i++) {
        ((u32 *)G_IMPOSE->vram)[i] = 0x9CE79CE7;
    }

    sceKernelRegisterSubIntrHandler(30, 20, func_0000234C, NULL);
    sceKernelEnableSubIntr(30, 20);
    G_IMPOSE->unk98 = 100;
    G_IMPOSE->unk9C = 5;
    G_IMPOSE->unkB0 = 0;
    G_IMPOSE->unk74_102 = 0;
    return 0;
}
#else
extern SceImposeState D_0001A070;
void func_00002B0C(void);
s32 scePowerGetBacklightMaximum(void);
void func_00001650(void);
void func_00002010(u32 cur, u32 prev);
void func_00002160(s32 arg0);
void func_00002890(void);
void func_00002428(void);
s32 func_00000BFC(void) {
    u32 padBuf[4];
    s32 val;
    s32 tz;
    s32 dst;
    s32 ret;
    s32 i;

    memset(&D_0001A070, 0, sizeof(SceImposeState));
    D_0001A070.unk58 = 1;
    D_0001A070.stride = 0x200;
    D_0001A070.unk14 = 0x110;
    D_0001A070.unk1C = 0x14;
    D_0001A070.unk50 = 0x258;
    D_0001A070.unk54 = 0x12C;
    D_0001A070.unk18 = 0;
    D_0001A070.unk20 = 0;
    D_0001A070.unk28 = 0;
    D_0001A070.unk2C = 0;
    D_0001A070.unk38 = 0;
    D_0001A070.unk3C = 0;
    D_00018648 = (u32 *)&D_0001A070;

    D_0001A070.unk4C = scePowerIsBatteryExist();
    if (G_IMPOSE->unk4C != 0) {
        val = scePowerGetBatteryLifePercent();
        if (val < 0) {
            G_IMPOSE->unk34 = 100;
        } else {
            G_IMPOSE->unk34 = val;
        }
    }
    G_IMPOSE->unk44 = scePowerIsPowerOnline();
    G_IMPOSE->unk48 = scePowerIsBatteryCharging();
    G_IMPOSE->maxBrightness = func_000000C8(scePowerGetBacklightMaximum());

    val = func_00002378(0);
    if (val != -1) G_IMPOSE->stride = val;
    val = func_00002378(1);
    if (val != -1) G_IMPOSE->unk14 = val;
    val = func_00002378(2);
    if (val != -1) G_IMPOSE->unk18 = val;
    val = func_00002378(3);
    if (val != -1) G_IMPOSE->unk1C = val;
    val = func_00002378(4);
    if (val != -1) G_IMPOSE->unk20 = val;
    val = func_00002378(5);
    if (val != -1) G_IMPOSE->unk28 = val;
    val = func_00002378(6);
    if (val != -1) G_IMPOSE->unk2C = val;
    val = func_00002378(8);
    if (val != -1) G_IMPOSE->unk38 = val;
    val = func_00002378(9);
    if (val != -1) G_IMPOSE->unk3C = val;
    val = func_00002378(12);
    if (val != -1) G_IMPOSE->unk50 = val;
    val = func_00002378(13);
    if (val != -1) G_IMPOSE->unk54 = val;

    val = func_00002378(7);
    if ((u32)val < 4) {
        G_IMPOSE->brightLevel = val;
    } else if (G_IMPOSE->unk44 != 0) {
        G_IMPOSE->brightLevel = 3;
        G_IMPOSE->brightness = 100;
    } else {
        G_IMPOSE->brightLevel = 2;
        G_IMPOSE->brightness = 72;
    }

    G_IMPOSE->unk84 = 1;
    func_00000120(0);

    tz = func_00002378(11);
    if (tz == -1) {
        tz = 0x21C;
    }
    dst = func_00002378(10);
    if (dst == -1) {
        dst = 0;
    }
    sceRtcSetConf(G_IMPOSE->unk3C, G_IMPOSE->unk38, tz, dst * 60);
    sceRtcGetCurrentClockLocalTime(&G_IMPOSE->clock);

    sceCtrlPeekBufferPositive(padBuf, 1);
    if (padBuf[1] & 0x80000) {
        G_IMPOSE->unk40 = 1;
    } else {
        G_IMPOSE->unk40 = 0;
    }

    switch ((u32) sceKernelBootFrom()) {
    case 0x20:
        break;
    case 0:
    case 0x30:
    default: {
        s32 oldK1 = shiftK1Noreorder();
        s32 intr = sceKernelCpuSuspendIntr();

        G_IMPOSE->unk58_102 |= 2;
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        break;
    }
    }

    ret = sceKernelCreateFpl("SceImpose_FrameBuffer", 1, 0x100, G_IMPOSE->stride * G_IMPOSE->unk14 * 2 + 0x10, 1, NULL);
    if (ret < 0) {
        return 0x8001000C;
    }
    G_IMPOSE->fplId = ret;
    ret = sceKernelAllocateFpl(ret, &G_IMPOSE->fplMem, NULL);
    if (ret < 0) {
        return 0x8001000C;
    }
    {
        u32 align = (u32)G_IMPOSE->fplMem & 0xF;
        u32 off = (align != 0) ? (0x10 - align) : 0;
        G_IMPOSE->vram = (u16 *)((u8 *)G_IMPOSE->fplMem + off + 0x20000000);
        G_IMPOSE->unkF0[0] = (s32)func_00001650;
        G_IMPOSE->unkF0[1] = (s32)func_00002B0C;
    }

    ret = sceKernelCreateEventFlag(D_0000F2CC, 1, 0, NULL);
    if (ret < 0) {
        return 0x80000042;
    }
    G_IMPOSE->evfId = ret;

    sceCtrlSetSpecialButtonCallback(0, 0x1C10000, func_00002010, NULL);
    sceCtrlSetSpecialButtonCallback(1, 0x300000, func_00002160, NULL);
    sceCtrlSetSpecialButtonCallback(2, 0x80000, func_00001E78, NULL);

    ret = sceKernelCreateThread(D_0000F2CC, func_00002890, 0x14, 0x800, 0x200000, NULL);
    if (ret < 0) {
        return 0x80000040;
    }
    G_IMPOSE->thid = ret;
    ret = sceKernelStartThread(ret, 0, NULL);
    if (ret != 0) {
        sceKernelDeleteThread(G_IMPOSE->thid);
        return 0x80000040;
    }

    func_00001EC0(2, 1);
    sceKernelRegisterSysEventHandler(&D_0001864C);

    for (i = 0; i < (G_IMPOSE->stride * G_IMPOSE->unk14) / 2; i++) {
        ((u32 *)G_IMPOSE->vram)[i] = 0x9CE79CE7;
    }

    sceKernelRegisterSubIntrHandler(30, 20, func_00002428, NULL);
    sceKernelEnableSubIntr(30, 20);
    G_IMPOSE->unk98 = 100;
    G_IMPOSE->unk9C = 5;
    G_IMPOSE->unkB0 = 0;
    G_IMPOSE->unk74_102 = 0;
    return 0;
}
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/impose", D_0000F2F8);

INCLUDE_ASM("nonmatchings/impose", func_0000017C);

INCLUDE_ASM("nonmatchings/impose", func_000001FC);

INCLUDE_ASM("nonmatchings/impose", func_00000374);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/impose", func_00000510);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/impose", func_00000758);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/impose", func_00000508);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/impose", func_0000068C);
#endif

#if FW_VERSION >= 350
s32 func_0000070C(void) {
    func_00002E3C(7);
    func_00002E3C(6);
    func_00002E3C(3);
    func_00002E3C(4);
    if (D_0000F510->unkF4 != 1) {

    } else {
        func_00002E3C(0x10);
        func_00002E3C(0x11);
    }
    return 0;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 func_0000070C(void) {
    func_00002E3C(7);
    func_00002E3C(6);
    func_00002E3C(3);
    func_00002E3C(4);
    if (D_0000F510->unkEC != 1) {

    } else {
        func_00002E3C(0x10);
        func_00002E3C(0x11);
    }
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 func_0000070C(void) {
    func_000025F0(7);
    func_000025F0(6);
    func_000025F0(3);
    func_000025F0(4);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/impose", sceImposeSetStatus);

INCLUDE_ASM("nonmatchings/impose", sceImposeGetParam);

INCLUDE_ASM("nonmatchings/impose", sceImposeSetParam);

INCLUDE_ASM("nonmatchings/impose", sceImposeSetLanguageMode);

INCLUDE_ASM("nonmatchings/impose", sceImposeGetLanguageMode);

INCLUDE_ASM("nonmatchings/impose", sceImposeGetBatteryIconStatus);

INCLUDE_ASM("nonmatchings/impose", func_00000EEC);
#endif

#if FW_VERSION >= 350
s32 func_000012B8(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_0000F510->unk94 & 4) {
        var_a0 = D_0000F510->unkF8 != 0x400;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 func_000012B8(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_0000F510->unk8C & 4) {
        var_a0 = D_0000F510->unkF0 != 0x400;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 350
void func_000012E4(void) {
    sceDisplaySetMode(D_0000F510->unk264, D_0000F510->unk268, D_0000F510->unk26C);
    sceCodecSelectVolumeTable(D_0000F510->unk270);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void func_000012E4(void) {
    sceDisplaySetMode(D_0000F510->unk250, D_0000F510->unk254, D_0000F510->unk258);
    sceCodecSelectVolumeTable(D_0000F510->unk25C);
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/impose", func_00001324);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose", func_00001504);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/impose", sceImposeCheckVideoOut);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose", sceImpose_A9884B00);
#endif

#if FW_VERSION == 100
extern SceImposeState D_00018690;
void func_00002B0C(void);
void func_00001650(void);
void func_000024F8(void);
void func_00002008(void);

s32 sceImposeInit(void) {
    u32 padBuf[4];
    s32 val;
    s32 tz;
    s32 dst;
    s32 ret;
    s32 i;

    memset(&D_00018690, 0, sizeof(SceImposeState));
    D_00018690.unk58 = 1;
    D_00018690.stride = 0x200;
    D_00018690.unk14 = 0x110;
    D_00018690.unk1C = 0x14;
    D_00018690.unk50 = 0x12C;
    D_00018690.unk54 = 0x78;
    D_00018690.unk18 = 0;
    D_00018690.unk20 = 0;
    D_00018690.unk28 = 0;
    D_00018690.unk2C = 0;
    D_00018690.unk38 = 0;
    D_00018690.unk3C = 0;
    D_00018648 = (u32 *)&D_00018690;

    D_00018690.unk4C = scePowerIsBatteryExist();
    if (G_IMPOSE->unk4C != 0) {
        val = scePowerGetBatteryLifePercent();
        if (val < 0) {
            G_IMPOSE->unk34 = 100;
        } else {
            G_IMPOSE->unk34 = val;
        }
    }
    G_IMPOSE->unk44 = scePowerIsPowerOnline();
    G_IMPOSE->unk48 = scePowerIsBatteryCharging();

    val = func_00002378(0);
    if (val != -1) G_IMPOSE->stride = val;
    val = func_00002378(1);
    if (val != -1) G_IMPOSE->unk14 = val;
    val = func_00002378(2);
    if (val != -1) G_IMPOSE->unk18 = val;
    val = func_00002378(3);
    if (val != -1) G_IMPOSE->unk1C = val;
    val = func_00002378(4);
    if (val != -1) G_IMPOSE->unk20 = val;
    val = func_00002378(5);
    if (val != -1) G_IMPOSE->unk28 = val;
    val = func_00002378(6);
    if (val != -1) G_IMPOSE->unk2C = val;
    val = func_00002378(8);
    if (val != -1) G_IMPOSE->unk38 = val;
    val = func_00002378(9);
    if (val != -1) G_IMPOSE->unk3C = val;
    val = func_00002378(12);
    if (val != -1) G_IMPOSE->unk50 = val;
    val = func_00002378(13);
    if (val != -1) G_IMPOSE->unk54 = val;

    val = func_00002378(7);
    if ((u32)val < 4) {
        G_IMPOSE->brightLevel = val;
    } else if (G_IMPOSE->unk44 != 0) {
        G_IMPOSE->brightLevel = 3;
        G_IMPOSE->brightness = 100;
    } else {
        G_IMPOSE->brightLevel = 2;
        G_IMPOSE->brightness = 72;
    }

    G_IMPOSE->unk84 = 1;
    func_00000028(0);

    tz = func_00002378(11);
    if (tz == -1) {
        tz = 0x21C;
    }
    dst = func_00002378(10);
    if (dst == -1) {
        dst = 0;
    }
    sceRtcSetConf(G_IMPOSE->unk3C, G_IMPOSE->unk38, tz, dst);
    sceRtcGetCurrentClockLocalTime(&G_IMPOSE->clock);

    sceCtrlPeekBufferPositive(padBuf, 1);
    if (padBuf[1] & 0x80000) {
        G_IMPOSE->unk40 = 1;
    } else {
        G_IMPOSE->unk40 = 0;
    }

    ret = sceKernelCreateFpl("SceImpose_FrameBuffer", 1, 0x100, G_IMPOSE->stride * G_IMPOSE->unk14 * 2 + 0x10, 1, NULL);
    if (ret < 0) {
        return 0x8001000C;
    }
    G_IMPOSE->fplId = ret;
    ret = sceKernelAllocateFpl(ret, &G_IMPOSE->fplMem, NULL);
    if (ret < 0) {
        return 0x8001000C;
    }
    {
        u32 align = (u32)G_IMPOSE->fplMem & 0xF;
        u32 off = (align != 0) ? (0x10 - align) : 0;
        G_IMPOSE->vram = (u16 *)((u8 *)G_IMPOSE->fplMem + off + 0x20000000);
        G_IMPOSE->unkF0[0] = (s32)func_00001650;
        G_IMPOSE->unkF0[1] = (s32)func_00002B0C;
    }

    ret = sceKernelCreateEventFlag(D_0000F2CC, 1, 0, NULL);
    if (ret < 0) {
        return 0x80000042;
    }
    G_IMPOSE->evfId = ret;

    sceCtrlSetSpecialButtonCallback(0, 0xC10000, func_00001D04, NULL);
    sceCtrlSetSpecialButtonCallback(1, 0x300000, func_00001E08, NULL);
    sceCtrlSetSpecialButtonCallback(2, 0x80000, func_00001E78, NULL);

    ret = sceKernelCreateThread(D_0000F2CC, func_000024F8, 0x14, 0x800, 0x200000, NULL);
    if (ret < 0) {
        return 0x80000040;
    }
    G_IMPOSE->thid = ret;
    ret = sceKernelStartThread(ret, 0, NULL);
    if (ret != 0) {
        sceKernelDeleteThread(G_IMPOSE->thid);
        return 0x80000040;
    }

    func_00001EC0(2, 1);
    sceKernelRegisterSysEventHandler(&D_0001864C);

    for (i = 0; i < (G_IMPOSE->stride * G_IMPOSE->unk14) / 2; i++) {
        ((u32 *)G_IMPOSE->vram)[i] = 0xEDC6EDC6;
    }

    sceKernelRegisterSubIntrHandler(30, 20, func_00002008, NULL);
    sceKernelEnableSubIntr(30, 20);
    G_IMPOSE->unk98 = 100;
    G_IMPOSE->unk9C = 5;
    G_IMPOSE->unkB0 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/impose", sceImposeInit);
#endif

#if FW_VERSION < 270
s32 sceImposeEnd(void)
{
    s32 ret;
    func_000004C4();
    sceKernelUnregisterSysEventHandler(&D_0001864C);
    sceKernelSetEventFlag(G_IMPOSE->evfId, 0x80000000);
    sceKernelWaitThreadEnd(G_IMPOSE->thid, NULL);
    sceKernelDeleteThread(G_IMPOSE->thid);
    sceKernelDeleteEventFlag(G_IMPOSE->evfId);
    sceKernelReleaseSubIntrHandler(30, 20);
    if (G_IMPOSE->fplMem != NULL) {
        ret = sceKernelFreeFpl(G_IMPOSE->fplId, G_IMPOSE->fplMem);
        if (ret < 0)
            return 0x8001000C;
        ret = sceKernelDeleteFpl(G_IMPOSE->fplId);
        if (ret < 0)
            return 0x8001000C;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 sceImposeSuspend(void) {
    if (G_IMPOSE->unk90 == 0) {
        sceDisplayDisable();
        return 0;
    }
    if (G_IMPOSE->unk58 & 4) {
    } else if ((G_IMPOSE->unk58 & 0x40) == 0) {
        sceImposeSetStatus(0x8042);
    }
    G_IMPOSE->unkC0 = sceKernelGetSystemTimeLow();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", sceImposeSuspend);
#endif

#if FW_VERSION == 102
s32 sceImposeResume(void)
{
    u32 pad[4];

    G_IMPOSE->unk90 = 0;
    if (G_IMPOSE->unk94 != 0) {
        sceDisplayEnable();
        G_IMPOSE->unk94 = 0;
    }
    if (G_IMPOSE->unk84 != 0) {
        func_00000120(0);
        func_00001EC0(2, 1);
        G_IMPOSE->unk70 |= 0x40000000;
    }
    sceCtrlPeekBufferPositive(pad, 1);
    if (pad[1] & 0x80000)
        G_IMPOSE->unk40 = 1;
    else
        G_IMPOSE->unk40 = 0;
    if (G_IMPOSE->unk58 & 2)
        sceImposeSetStatus(1);
    sceKernelEnableSubIntr(0x1E, 0x14);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceImposeResume(void)
{
    G_IMPOSE->unk74_102 = 1;
    G_IMPOSE->unk70 = 0;
    G_IMPOSE->unk90 = 0;
    sceDisplayEnable();
    G_IMPOSE->unk94 = 0;
    if (G_IMPOSE->unk84 != 0) {
        func_00000120(0);
        func_00001EC0(2, 1);
        G_IMPOSE->unk70 |= 0x40000000;
    }
    if (G_IMPOSE->unk58 & 2)
        sceImposeSetStatus(1);
    sceKernelEnableSubIntr(0x1E, 0x14);
    return 0;
}

INCLUDE_ASM("nonmatchings/impose", func_0000131C);
#endif

#if FW_VERSION == 102
s32 func_000012DC(s32 ev, char *name, void *param, s32 *result) {
    switch (ev) {
    case 0x400:
        if (G_IMPOSE->unk90 == 0) {
            G_IMPOSE->unk8C = 1;
            func_00000000(8);
        }
        sceKernelDisableSubIntr(0x1E, 0x14);
        break;
    case 0x402:
        if (G_IMPOSE->unk8C != 0)
            return -1;
        break;
    case 0x1000F:
        sceImposeResume();
        break;
    case 0x100000:
        G_IMPOSE->unk98 = 100;
        G_IMPOSE->unk9C = 1;
        G_IMPOSE->unkB0 = 0;
        G_IMPOSE->unk74_102 = 1;
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000013B4(void) {
    return G_IMPOSE->unk58;
}

s32 func_000013C4(void) {
    s32 temp_v0;

    temp_v0 = G_IMPOSE->unk70;
    G_IMPOSE->unk70 = 0;
    return temp_v0;
}
#endif

#if FW_VERSION == 102
void sceImpose_driver_68676C0A(s32 arg0) {
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    G_IMPOSE->unk58_102 = arg0;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
}
#endif

#if FW_VERSION == 103
void sceImpose_driver_68676C0A(s32 arg0, u32 arg1) {
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    if (arg0 == 0) {
        G_IMPOSE->unk58_102 &= ~arg1;
    } else {
        G_IMPOSE->unk58_102 |= arg1;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001428(s32 arg0) {
    u32 oldK1 = shiftK1Noreorder();
    if ((G_IMPOSE->unk58_102 & 1) == 0) {
        func_00000B5C(arg0);
    }
    setK1(oldK1);
}

s32 func_00001478(void) {
    if (G_IMPOSE->unk58 < 0) {
        sceDisplaySetHoldMode(1);
    }
    sceImposeEnd();
    return 0;
}
#endif

#if FW_VERSION >= 350
s32 sceImposeEnd(void) {
    if (D_0000F510->unk94 >= 0) {
        D_0000F510->unkD0 = 1;
        func_00000000(8U);
        do {
            sceKernelDelayThread(0x186A0U);
        } while (D_0000F510->unkD0 != 0);
    }
    sceKernelUnregisterSysEventHandler(&D_00012884);
    sceKernelSetEventFlag(D_0000F510->unk0, 0x80000000U);
    sceKernelWaitThreadEnd(D_0000F510->unk4, NULL);
    sceKernelDeleteThread(D_0000F510->unk4);
    sceKernelDeleteEventFlag((s32) D_0000F510->unk0);
    sceKernelReleaseSubIntrHandler(0x1E, 0x14);
    return 0;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceImposeEnd(void) {
    if (D_0000F510->unk8C >= 0) {
        D_0000F510->unkC8 = 1;
        func_00000000(8U);
        do {
            sceKernelDelayThread(0x186A0U);
        } while (D_0000F510->unkC8 != 0);
    }
    sceKernelUnregisterSysEventHandler(&D_000102A4);
    sceKernelSetEventFlag(D_0000F510->unk0, 0x80000000U);
    sceKernelWaitThreadEnd(D_0000F510->unk4, NULL);
    sceKernelDeleteThread(D_0000F510->unk4);
    sceKernelDeleteEventFlag((s32) D_0000F510->unk0);
    sceKernelReleaseSubIntrHandler(0x1E, 0x14);
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00001614);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/impose", func_000015CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00001820);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001BB0(void) {
    if (G_IMPOSE->unk124_150 == 0) {
        return 0;
    }
    if (sceKernelFreeFpl(G_IMPOSE->unk120_150, G_IMPOSE->unk124_150) < 0) {
        return 0x8001000C;
    }
    if (sceKernelDeleteFpl(G_IMPOSE->unk120_150) < 0) {
        return 0x8001000C;
    }
    G_IMPOSE->unk120_150 = 0;
    G_IMPOSE->unk124_150 = 0;
    G_IMPOSE->unk128_150 = 0;
    G_IMPOSE->unk12C_150 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00001BB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001C30(void) {
    s32 n;
    s32 i;
    u32 *p;

    if (G_IMPOSE->unk208_150 != 0) {
        if (G_IMPOSE->unk18 != G_IMPOSE->unk20C_150) {
            if (func_00001BB0() < 0) {
                return;
            }
            n = func_00001820(G_IMPOSE->unk20C_150);
            if (n < 0) {
                return;
            }
            for (i = 0; i < n / 4; i++) {
                ((u32 *)G_IMPOSE->vram)[i] = 0x9CE79CE7;
            }
        }
        G_IMPOSE->unk208_150 = 0;
        G_IMPOSE->unk18 = G_IMPOSE->unk20C_150;
        G_IMPOSE->unk1C_150_0 = G_IMPOSE->unk210_150;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00001C30);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00001CB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void func_00001CD8(void) {
    s32 i;

    if (G_IMPOSE->unkE0 == 0) {
        G_IMPOSE->unkE4 = 0;
        G_IMPOSE->unkE8 = 0;
        for (i = 0; i < 32; i++) {
            s32 ret = sceCtrlGetButtonIntercept(1 << i);
            if (ret == 1) {
                G_IMPOSE->unkE4 |= (1 << i);
            } else if (ret == 2) {
                G_IMPOSE->unkE8 |= (1 << i);
            }
        }
        sceCtrlSetButtonIntercept(0xFFFF, 1);
        sceCtrlSetButtonIntercept(0x10000, 2);
        G_IMPOSE->unkE0 = 1;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001DAC(void) {
    if (G_IMPOSE->unkE0 != 0 && !(G_IMPOSE->unk58 & 2)) {
        sceCtrlSetButtonIntercept(0x10000, 0);
        sceCtrlSetButtonIntercept(0xFFFF, 0);
        sceCtrlSetButtonIntercept(G_IMPOSE->unkE4, 1);
        sceCtrlSetButtonIntercept(G_IMPOSE->unkE8, 2);
        G_IMPOSE->unkE0 = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00001DAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001E30(void) {
    u32 pad[4];
    if (G_IMPOSE->unk84 == 0)
        return -1;
    if (G_IMPOSE->unk98 != 0)
        return G_IMPOSE->unk98;
    sceCtrlPeekBufferPositive(pad, 1);
    if (pad[1] & 0xF1FFFF)
        G_IMPOSE->unk98 = 1;
    return G_IMPOSE->unk98;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00001E30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
u32 func_00001EA8(u32 *p) {
    return *p & ~3;
}
#endif

#if FW_VERSION == 100
s32 func_00000FD8(s32 cmd)
{
	u32 pad[4];

	switch (cmd) {
	case 0x400:
		if (G_IMPOSE->unk90 == 0) {
			G_IMPOSE->unk8C = 1;
			func_00000000(8);
		}
		if (G_IMPOSE->unk94 != 0) {
			sceDisplayEnable();
			G_IMPOSE->unk94 = 0;
		}
		sceKernelDisableSubIntr(0x1E, 0x14);
		break;
	case 0x402:
		if (G_IMPOSE->unk8C != 0)
			return -1;
		break;
	case 0x1000F:
		G_IMPOSE->unk90 = 0;
		sceCtrlPeekBufferPositive(pad, 1);
		if (pad[1] & 0x80000)
			G_IMPOSE->unk40 = 1;
		else
			G_IMPOSE->unk40 = 0;
		G_IMPOSE->unk98 = 100;
		G_IMPOSE->unk9C = 5;
		G_IMPOSE->unkB0 = 0;
		sceKernelEnableSubIntr(0x1E, 0x14);
		break;
	}
	return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceImposeGetStatus(void) {
    return G_IMPOSE->unk78;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
s32 sceImposeGetStatus(void) {
    return G_IMPOSE->unk6C;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 sceImposeGetStatus(void) {
    return G_IMPOSE->unk58;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceImposeChanges(void) {
    s32 temp_v0;

    temp_v0 = G_IMPOSE->unk90;
    G_IMPOSE->unk90 = 0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
s32 sceImposeChanges(void) {
    s32 temp_v0;

    temp_v0 = G_IMPOSE->unk84;
    G_IMPOSE->unk84 = 0;
    return temp_v0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 sceImposeChanges(void) {
    s32 temp_v0;

    temp_v0 = G_IMPOSE->unk70;
    G_IMPOSE->unk70 = 0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceImposeSetHomePopup(s32 arg0) {
    func_000043F8(arg0 ^ 1, 1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceImposeGetHomePopup(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = (G_IMPOSE->unk58_150_0 ^ 1) & 1;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", sceImposeGetHomePopup);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceImposeSetUMDPopup(s32 arg0) {
    func_000043F8(arg0 ^ 1, 2);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceImposeGetUMDPopup(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = (((u32)G_IMPOSE->unk58_150_0 >> 1) ^ 1) & 1;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", sceImposeGetUMDPopup);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceImposeHomeButton(s32 arg0) {
    u32 oldK1 = shiftK1();

    if (!(G_IMPOSE->unk58_150_0 & 1)) {
        func_00000DFC(arg0);
    }
    setK1(oldK1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", sceImposeHomeButton);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceImposeEnd(void) {
    func_0000070C();
    sceKernelUnregisterSysEventHandler(&D_0000F334);
    sceKernelSetEventFlag(G_IMPOSE->evfId, 0x80000000U);
    sceKernelWaitThreadEnd(G_IMPOSE->thid, NULL);
    sceKernelDeleteThread(G_IMPOSE->thid);
    sceKernelDeleteEventFlag(G_IMPOSE->evfId);
    sceKernelReleaseSubIntrHandler(0x1E, 0x14);
    return 0;
}

s32 module_reboot_phase(s32 arg0) {
    if (arg0 != 2) {

    } else {
        if (G_IMPOSE->unk78 < 0) {
            sceDisplaySetHoldMode(arg0);
        }
        func_0000070C();
        sceKernelUnregisterSysEventHandler(&D_0000F334);
        sceKernelSetEventFlag(G_IMPOSE->evfId, 0x80000000U);
        sceKernelWaitThreadEnd(G_IMPOSE->thid, NULL);
        sceKernelDeleteThread(G_IMPOSE->thid);
        sceKernelDeleteEventFlag(G_IMPOSE->evfId);
        sceKernelReleaseSubIntrHandler(0x1E, 0x14);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
s32 module_reboot_phase(s32 arg0) {
    if (arg0 != 2) {

    } else {
        if (G_IMPOSE->unk6C < 0) {
            sceDisplaySetHoldMode(1);
        }
        sceImposeEnd();
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_reboot_before(void) {
    if (G_IMPOSE->unk58 < 0) {
        sceDisplaySetHoldMode(1);
    }
    sceImposeEnd();
    return 0;
}
#endif

#if FW_VERSION == 100
s32 module_reboot_before(void) {
    sceImposeEnd();
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 sceImposeEnd(void) {
    if (D_0000F510->unk80 >= 0) {
        D_0000F510->unkBC = 1;
        func_00000000(8U);
        do {
            sceKernelDelayThread(0x186A0U);
        } while (D_0000F510->unkBC != 0);
    }
    sceKernelUnregisterSysEventHandler(&D_0000F514);
    sceKernelSetEventFlag(D_0000F510->unk0, 0x80000000U);
    sceKernelWaitThreadEnd(D_0000F510->unk4, NULL);
    sceKernelDeleteThread(D_0000F510->unk4);
    sceKernelDeleteEventFlag((s32) D_0000F510->unk0);
    sceKernelReleaseSubIntrHandler(0x1E, 0x14);
    return 0;
}
#endif

#if FW_VERSION >= 350
s32 module_reboot_phase(s32 arg0) {
    s32 temp_a2;

    if (arg0 != 2) {

    } else {
        temp_a2 = D_0000F510->unk94;
        if (temp_a2 >= 0) {
            if (temp_a2 & 2) {
                sceImposeSetStatus(1);
            }
        } else {
            sceDisplaySetHoldMode(arg0);
        }
        sceImposeEnd();
    }
    return 0;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 module_reboot_phase(s32 arg0) {
    s32 temp_a2;

    if (arg0 != 2) {

    } else {
        temp_a2 = D_0000F510->unk8C;
        if (temp_a2 >= 0) {
            if (temp_a2 & 2) {
                sceImposeSetStatus(1);
            }
        } else {
            sceDisplaySetHoldMode(arg0);
        }
        sceImposeEnd();
    }
    return 0;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
s32 module_reboot_phase(s32 arg0) {
    s32 temp_a2;

    if (arg0 != 2) {

    } else {
        temp_a2 = D_0000F510->unk80;
        if (temp_a2 >= 0) {
            if (temp_a2 & 2) {
                sceImposeSetStatus(1);
            }
        } else {
            sceDisplaySetHoldMode(arg0);
        }
        sceImposeEnd();
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceImposeSuspend(void)
{
    if (((u32)G_IMPOSE->unk90) == 0) {
        G_IMPOSE->unk8C = 1;
        func_00000000(8);
    }
    if (((u32)G_IMPOSE->unk94) != 0) {
        sceDisplayEnable();
        G_IMPOSE->unk94 = 0;
    }
    sceKernelDisableSubIntr(0x1E, 0x14);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 sceImposeSuspend(void) {
    if (G_IMPOSE->unk90 == 0) {
        G_IMPOSE->unk8C = 1;
        func_00000000(8);
    }
    sceKernelDisableSubIntr(0x1E, 0x14);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/impose", sceImposeSuspend);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose", func_00002108);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/impose", func_00001E48);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/impose", func_00001764);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/impose", func_00001AE0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/impose", func_00001998);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/impose", func_00001CFC);

INCLUDE_ASM("nonmatchings/impose", func_00001D7C);

INCLUDE_ASM("nonmatchings/impose", func_00001E24);
#endif

#if FW_VERSION >= 350
void func_00001F2C(void) {
    if (D_0000F510->unk144 != 0) {
        if (!(D_0000F510->unk94 & 2)) {
            sceCtrlSetButtonIntercept(0x10000U, 0U);
            sceCtrlSetButtonIntercept(0xFFFFU, 0U);
            sceCtrlSetButtonIntercept(D_0000F510->unk148, 1U);
            sceCtrlSetButtonIntercept(D_0000F510->unk14C, 2U);
            D_0000F510->unk144 = 0;
        }
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/impose", func_00001F2C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/impose", func_00001FB0);
#endif

#if FW_VERSION >= 350
s32 sceImposeGetStatus(void) {
    return D_0000F510->unk94;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceImposeGetStatus(void) {
    return D_0000F510->unk8C;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 sceImposeGetStatus(void) {
    return D_0000F510->unk80;
}
#endif

#if FW_VERSION >= 350
s32 sceImposeChanges(void) {
    s32 temp_v0;

    temp_v0 = D_0000F510->unkAC;
    D_0000F510->unkAC = 0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceImposeChanges(void) {
    s32 temp_v0;

    temp_v0 = D_0000F510->unkA4;
    D_0000F510->unkA4 = 0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 sceImposeChanges(void) {
    s32 temp_v0;

    temp_v0 = D_0000F510->unk98;
    D_0000F510->unk98 = 0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 282
s32 sceImposeSetHomePopup(s32 arg0) {
    func_000047EC(arg0 ^ 1, 1);
    return 0;
}

INCLUDE_ASM("nonmatchings/impose", sceImposeGetHomePopup);

s32 sceImposeSetUMDPopup(s32 arg0) {
    func_000047EC(arg0 ^ 1, 2);
    return 0;
}

INCLUDE_ASM("nonmatchings/impose", sceImposeGetUMDPopup);

INCLUDE_ASM("nonmatchings/impose", sceImposeHomeButton);

INCLUDE_ASM("nonmatchings/impose", sceImposeSetSpecialButtonMode);
#endif

#if FW_VERSION >= 350
s32 sceImposeGetSpecialButtonMode(void) {
    return D_0000F510->unk7C;
}

s32 sceImposeReadSpecialButton(void) {
    return D_0000F510->unk80;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 sceImposeGetSpecialButtonMode(void) {
    return D_0000F510->unk78;
}

s32 sceImposeReadSpecialButton(void) {
    return D_0000F510->unk7C;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/impose", sceImposeSetBacklightOffTime);

INCLUDE_ASM("nonmatchings/impose", sceImposeGetBacklightOffTime);
#endif

#if FW_VERSION >= 330
void sceImposeSetVideoOutMode(s32 arg0, s32 arg1, s32 arg2) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00001324(1, arg0, arg1, arg2);
    setK1(temp_s0);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose", sceImpose_BB3F5DEC);

INCLUDE_ASM("nonmatchings/impose", sceImpose_FF1A2F07);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/impose", module_start);
#endif

#if FW_VERSION == 282
s32 module_reboot_phase(s32 arg0) {
    if (arg0 != 2) {

    } else {
        if (D_0000F510->unk80 < 0) {
            sceDisplaySetHoldMode(arg0);
        }
        sceImposeEnd();
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceImposeResume(void)
{
    u32 pad[4];

    G_IMPOSE->unk90 = 0;
    sceCtrlPeekBufferPositive(pad, 1);
    if (pad[1] & 0x80000)
        G_IMPOSE->unk40 = 1;
    else
        G_IMPOSE->unk40 = 0;
    G_IMPOSE->unk98 = 100;
    G_IMPOSE->unk9C = 5;
    G_IMPOSE->unkB0 = 0;
    sceKernelEnableSubIntr(0x1E, 0x14);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceImposeResume(void)
{
    G_IMPOSE->unk74_150_0 = 1;
    G_IMPOSE->unk70 = 0;
    G_IMPOSE->unk90 = 0;
    sceDisplayEnable();
    G_IMPOSE->unk94 = 0;
#if FW_VERSION == 152
    G_IMPOSE->unk74 = 0;
    G_IMPOSE->unk7C = 0;
#endif
    if (G_IMPOSE->unk84 != 0) {
        func_00001DAC();
        func_00000120(0);
        func_00002C10(2, 1);
        G_IMPOSE->unk98 = 0;
        G_IMPOSE->unk70 |= 0x40000000;
    }
    sceKernelEnableSubIntr(0x1E, 0x14);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/impose", sceImposeResume);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceAudioRoutingSetMode(s32 arg0) {
    return func_000044B8(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceAudioRoutingGetMode(void) {
    return G_IMPOSE->unk4C;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceAudioRoutingSetVolumeMode(s32 arg0) {
    return func_0000478C(arg0);
}

s32 sceAudioRoutingGetVolumeMode(void) {
    return G_IMPOSE->unk6C;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceAudioRoutingGetMode(void) {
    return G_IMPOSE->unk40;
}
#endif

#if FW_VERSION >= 282
s32 sceAudioRoutingSetMode(s32 arg0) {
    return func_000048AC(arg0);
}

s32 sceAudioRoutingGetMode(void) {
    return D_0000F510->unk4C;
}

s32 sceAudioRoutingSetVolumeMode(s32 arg0) {
    return func_00004954(arg0);
}
#endif

#if FW_VERSION >= 350
s32 sceAudioRoutingGetVolumeMode(void) {
    return D_0000F510->unk70;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 sceAudioRoutingGetVolumeMode(void) {
    return D_0000F510->unk6C;
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/impose", D_0000F36C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002378(u32 id)
{
    struct {
        u32 regtype;
        char name[256];
        u32 namelen;
        u32 unk2;
        u32 unk3;
    } param;
    s32 h;
    s32 hc;
    u32 keyhd;
    s32 type;
    s32 size;
    s32 value = 0;
    const char *dir = NULL;
    const char *key = NULL;

    switch (id) {
    case 0:
        value = 0x200;
        break;
    case 1:
        value = 0x110;
        break;
    case 2:
        dir = "/CONFIG/SYSTEM/XMB";
        key = "language";
        break;
    case 3:
        dir = "/CONFIG/SYSTEM/SOUND";
        key = "main_volume";
        break;
    case 4:
        dir = "/CONFIG/SYSTEM/SOUND";
        key = "mute";
        break;
    case 5:
        dir = "/CONFIG/SYSTEM/SOUND";
        key = "avls";
        break;
    case 6:
        dir = "/CONFIG/SYSTEM/SOUND";
        key = "equalizer_mode";
        break;
    case 7:
        dir = "/CONFIG/SYSTEM";
        key = "backlight_brightness";
        break;
    case 8:
        dir = "/CONFIG/DATE";
        key = "time_format";
        break;
    case 9:
        dir = "/CONFIG/DATE";
        key = "date_format";
        break;
    case 10:
        dir = "/CONFIG/DATE";
        key = "summer_time";
        break;
    case 11:
        dir = "/CONFIG/DATE";
        key = "time_zone_offset";
        break;
    case 12:
        dir = "/CONFIG/SYSTEM/POWER_SAVING";
        key = "suspend_interval";
        break;
    case 13:
        dir = "/CONFIG/SYSTEM/POWER_SAVING";
        key = "backlight_off_interval";
        break;
    case 14:
        dir = "/CONFIG/SYSTEM/XMB";
        key = "button_assign";
        break;
    case 15:
        dir = "/SYSPROFILE";
        key = "sound_reduction";
        break;
    default:
        value = -1;
        break;
    }
    if (value == 0) {
        memset(&param, 0, sizeof(param));
        param.regtype = 1;
        strcpy(param.name, "/system");
        param.namelen = 7;
        param.unk2 = 1;
        param.unk3 = 1;
        if (sceRegOpenRegistry(&param, 2, &h) != 0)
            return -1;
        if (sceRegOpenCategory(h, dir, 2, &hc) != 0) {
            sceRegCloseRegistry(h);
            return -1;
        }
        if (sceRegGetKeyInfo(hc, key, &keyhd, &type, &size) != 0) {
            sceRegCloseCategory(hc);
            sceRegCloseRegistry(h);
            return -1;
        }
        if (sceRegGetKeyValue(hc, keyhd, &value, 4) != 0) {
            sceRegCloseCategory(hc);
            sceRegCloseRegistry(h);
            return -1;
        }
        sceRegFlushCategory(hc);
        sceRegCloseCategory(hc);
        sceRegFlushRegistry(h);
        sceRegCloseRegistry(h);
    }
    return value;
}
#endif

#if FW_VERSION < 150
s32 func_00002378(u32 id)
{
    struct {
        u32 regtype;
        char name[256];
        u32 namelen;
        u32 unk2;
        u32 unk3;
    } param;
    s32 h;
    s32 hc;
    u32 keyhd;
    s32 type;
    s32 size;
    s32 value = 0;
    const char *dir = NULL;
    const char *key = NULL;

    switch (id) {
    case 0:
        value = 0x200;
        break;
    case 1:
        value = 0x110;
        break;
    case 2:
        dir = "/CONFIG/SYSTEM/XMB";
        key = "language";
        break;
    case 3:
        dir = "/CONFIG/SYSTEM/SOUND";
        key = "main_volume";
        break;
    case 4:
        dir = "/CONFIG/SYSTEM/SOUND";
        key = "mute";
        break;
    case 5:
        dir = "/CONFIG/SYSTEM/SOUND";
        key = "avls";
        break;
    case 6:
        dir = "/CONFIG/SYSTEM/SOUND";
        key = "equalizer_mode";
        break;
    case 7:
        dir = "/CONFIG/SYSTEM";
        key = "backlight_brightness";
        break;
    case 8:
        dir = "/CONFIG/DATE";
        key = "time_format";
        break;
    case 9:
        dir = "/CONFIG/DATE";
        key = "date_format";
        break;
    case 10:
        dir = "/CONFIG/DATE";
        key = "summer_time";
        break;
    case 11:
        dir = "/CONFIG/DATE";
        key = "time_zone_offset";
        break;
    case 12:
        dir = "/CONFIG/SYSTEM/POWER_SAVING";
        key = "suspend_interval";
        break;
    case 13:
        dir = "/CONFIG/SYSTEM/POWER_SAVING";
        key = "backlight_off_interval";
        break;
    default:
        value = -1;
        break;
    }
    if (value == 0) {
        memset(&param, 0, sizeof(param));
        param.regtype = 1;
        strcpy(param.name, "/system");
        param.namelen = 7;
        param.unk2 = 1;
        param.unk3 = 1;
        if (sceRegOpenRegistry(&param, 2, &h) != 0)
            return -1;
        if (sceRegOpenCategory(h, dir, 2, &hc) != 0) {
            sceRegCloseRegistry(h);
            return -1;
        }
        if (sceRegGetKeyInfo(hc, key, &keyhd, &type, &size) != 0) {
            sceRegCloseCategory(hc);
            sceRegCloseRegistry(h);
            return -1;
        }
        if (sceRegGetKeyValue(hc, keyhd, &value, 4) != 0) {
            sceRegCloseCategory(hc);
            sceRegCloseRegistry(h);
            return -1;
        }
        sceRegFlushCategory(hc);
        sceRegCloseCategory(hc);
        sceRegFlushRegistry(h);
        sceRegCloseRegistry(h);
    }
    return value;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/impose", func_00002378);
#else
s32 func_000025F0(s32 type)
{
    struct {
        u32 regtype;
        char name[256];
        u32 namelen;
        u32 unk2;
        u32 unk3;
    } param;
    s32 h;
    s32 hc;
    s32 value = -1;
    const char *dir = NULL;
    const char *key = NULL;

    switch (type) {
    case 3:
        dir = "/CONFIG/SYSTEM/SOUND";
        key = "main_volume";
        value = G_IMPOSE->unk1C;
        break;
    case 4:
        dir = "/CONFIG/SYSTEM/SOUND";
        key = "mute";
        value = G_IMPOSE->unk20;
        break;
    case 6:
        dir = "/CONFIG/SYSTEM/SOUND";
        key = "equalizer_mode";
        value = G_IMPOSE->unk2C;
        break;
    case 7:
        dir = "/CONFIG/SYSTEM";
        key = "backlight_brightness";
        value = G_IMPOSE->brightLevel;
        break;
    }
    if (value != -1) {
        memset(&param, 0, sizeof(param));
        param.regtype = 1;
        strcpy(param.name, "/system");
        param.namelen = 7;
        param.unk2 = 1;
        param.unk3 = 1;
        if (sceRegOpenRegistry(&param, 2, &h) != 0)
            return -1;
        if (sceRegOpenCategory(h, dir, 2, &hc) != 0) {
            sceRegCloseRegistry(h);
            return -1;
        }
        if (sceRegSetKeyValue(hc, key, &value, 4) != 0) {
            sceRegCloseCategory(hc);
            sceRegCloseRegistry(h);
            return -1;
        }
        sceRegFlushCategory(hc);
        sceRegCloseCategory(hc);
        sceRegFlushRegistry(h);
        sceRegCloseRegistry(h);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/impose", func_000025F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_0000255C);
#endif

#if FW_VERSION == 100
extern u8 D_000062F8[];
extern u8 D_000064F8[];
extern u8 D_0000CFE8[];
extern u8 D_0000F4B8[];
extern u8 D_0000F918[];
extern u8 D_0000FD78[];
extern u8 D_00010A78[];
extern u8 D_00010EF8[];
extern u8 D_00011378[];
extern u8 D_000117F8[];
extern u8 D_00011BE8[];
extern u8 D_00011FD8[];
extern u8 D_000123C8[];
extern u8 D_000139B8[];
extern u8 D_00013CB8[];
extern u8 D_00013FB8[];
extern u8 D_000158B8[];
extern u8 D_00015D78[];
extern u8 D_00016238[];
extern u8 D_000166F8[];
extern u8 D_00016D28[];
extern u8 D_00017358[];

void func_00001650(void) {
    s32 ret;
    s32 frame;
    const void *imgs[2];

    if (G_IMPOSE->unk58 & 0x80000000) {
        if (G_IMPOSE->unk6C & 0x80000000) {
            return;
        }
        func_00000298(0xFF);
        if (G_IMPOSE->unk18 == 0) {
            func_00003A90(0xA0, 0x7E, 0xA0, 0x14, D_00013FB8);
        } else {
            func_00003A90(0xBC, 0x80, 0x68, 0x10, D_0000FD78);
        }
        G_IMPOSE->unk6C |= 0x80000000;
        return;
    }

    ret = func_000040DC();
    if (!(G_IMPOSE->unk6C & 8)) {
        if (func_000042F0() == 0) {
            return;
        }
    }
    if (ret != 0) {
        return;
    }
    if (G_IMPOSE->unk58 & 0x2000) {
        ret = func_00003BE8();
    }
    if (ret != 0) {
        return;
    }

    frame = G_IMPOSE->unkA8 % 60;
    if (G_IMPOSE->unk18 == 0) {
        if (!(G_IMPOSE->unk6C & 8)) {
            impBlit(0xA6, 0x6F, 0x9C, 0x12, D_000123C8);
            func_00003A90(0xB8, 0xFE, 0x10, 0x10, D_000064F8);
            func_00003A90(0xC8, 0xFE, 0x18, 0x10, D_00013CB8);
            func_00003A90(0x104, 0xFE, 0x10, 0x10, D_000062F8);
            func_00003A90(0x114, 0xFE, 0x18, 0x10, D_000139B8);
            G_IMPOSE->unk6C |= 8;
        } else {
            if (G_IMPOSE->unk5C != 0) {
                if (frame < 32) {
                    imgs[0] = D_00015D78;
                } else if (frame < 36) {
                    imgs[0] = D_00016238;
                } else if (frame < 56) {
                    imgs[0] = D_000158B8;
                } else {
                    imgs[0] = D_00016238;
                }
                imgs[1] = D_000166F8;
            } else {
                if (frame < 32) {
                    imgs[1] = D_00016D28;
                } else if (frame < 36) {
                    imgs[1] = D_00017358;
                } else if (frame < 56) {
                    imgs[1] = D_000166F8;
                } else {
                    imgs[1] = D_00017358;
                }
                imgs[0] = D_000158B8;
            }
            func_00003A90(0xC0, 0x92, 0x20, 0x12, imgs[0]);
            impBlit(0x102, 0x92, 0x2C, 0x12, imgs[1]);
        }
    } else {
        if (!(G_IMPOSE->unk6C & 8)) {
            func_00003A90(0x76, 0x70, 0xF8, 0x13, D_0000CFE8);
            func_00003A90(0xBC, 0xFE, 0x10, 0x10, D_000064F8);
            func_00003A90(0xCC, 0xFE, 0x28, 0xE, D_0000F918);
            func_00003A90(0x10A, 0xFE, 0x10, 0x10, D_000062F8);
            func_00003A90(0x11A, 0xFE, 0x28, 0xE, D_0000F4B8);
            G_IMPOSE->unk6C |= 8;
        } else {
            if (G_IMPOSE->unk5C != 0) {
                if (frame < 32) {
                    imgs[0] = D_00010EF8;
                } else if (frame < 36) {
                    imgs[0] = D_00011378;
                } else if (frame < 56) {
                    imgs[0] = D_00010A78;
                } else {
                    imgs[0] = D_00011378;
                }
                imgs[1] = D_000117F8;
            } else {
                if (frame < 32) {
                    imgs[1] = D_00011BE8;
                } else if (frame < 36) {
                    imgs[1] = D_00011FD8;
                } else if (frame < 56) {
                    imgs[1] = D_000117F8;
                } else {
                    imgs[1] = D_00011FD8;
                }
                imgs[0] = D_00010A78;
            }
            func_00003A90(0xBE, 0x92, 0x20, 0x12, imgs[0]);
            impBlit(0x102, 0x92, 0x1C, 0x12, imgs[1]);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern u8 D_000062F8[];
extern u8 D_000064F8[];
extern u8 D_0000D668[];
extern u8 D_0000FB38[];
extern u8 D_0000FD78[];
extern u8 D_0000FF98[];
extern u8 D_000110F8[];
extern u8 D_00011578[];
extern u8 D_000119F8[];
extern u8 D_00011E78[];
extern u8 D_000122F8[];
extern u8 D_000126E8[];
extern u8 D_00012AD8[];
extern u8 D_00012EC8[];
extern u8 D_000132B8[];
extern u8 D_000148A8[];
extern u8 D_00014BA8[];
extern u8 D_00014EA8[];
extern u8 D_000167A8[];
extern u8 D_00016C68[];
extern u8 D_00017128[];
extern u8 D_000175E8[];
extern u8 D_00017AA8[];
extern u8 D_000180D8[];
extern u8 D_00018708[];
extern u8 D_00018D38[];
void func_00001650(void) {
    s32 ret;
    s32 frame;
    const void *imgs[2];

    if (G_IMPOSE->unk58 & 0x80000000) {
        if (G_IMPOSE->unk6C & 0x80000000) {
            return;
        }
        func_00000298(0xFF);
        if (G_IMPOSE->unk18 == 0) {
            func_00003A90(0xA0, 0x7E, 0xA0, 0x14, D_00014EA8);
        } else {
            func_00003A90(0xBC, 0x80, 0x68, 0x10, D_0000FD78);
        }
        G_IMPOSE->unk6C |= 0x80000000;
        return;
    }

    ret = func_000040DC();
    if (!(G_IMPOSE->unk6C & 0x10)) {
        if (func_000042F0() == 0) {
            return;
        }
    }
    if (ret != 0) {
        return;
    }
    if (G_IMPOSE->unk58 & 0x2000) {
        ret = func_00003BE8();
    }
    if (ret != 0) {
        return;
    }

    frame = G_IMPOSE->unkA8 % 60;
    if (G_IMPOSE->unk18 == 0) {
        if (!(G_IMPOSE->unk6C & 8)) {
            impBlit(0xA6, 0x6F, 0x9C, 0x12, D_000132B8);
            func_00003A90(0xB8, 0xFE, 0x10, 0x10, D_000064F8);
            func_00003A90(0xC8, 0xFE, 0x18, 0x10, D_00014BA8);
            func_00003A90(0x104, 0xFE, 0x10, 0x10, D_000062F8);
            func_00003A90(0x114, 0xFE, 0x18, 0x10, D_000148A8);
            G_IMPOSE->unk6C |= 8;
        } else {
            if (G_IMPOSE->unkA0 != 0) {
                imgs[0] = D_000167A8;
                imgs[1] = D_000180D8;
            } else if (G_IMPOSE->unk5C != 0) {
                if (frame < 32) {
                    imgs[0] = D_00016C68;
                } else if (frame < 36) {
                    imgs[0] = D_00017128;
                } else if (frame < 56) {
                    imgs[0] = D_000175E8;
                } else {
                    imgs[0] = D_00017128;
                }
                imgs[1] = D_00017AA8;
            } else {
                if (frame < 32) {
                    imgs[1] = D_000180D8;
                } else if (frame < 36) {
                    imgs[1] = D_00018708;
                } else if (frame < 56) {
                    imgs[1] = D_00018D38;
                } else {
                    imgs[1] = D_00018708;
                }
                imgs[0] = D_000167A8;
            }
            func_00003A90(0xC0, 0x92, 0x20, 0x12, imgs[0]);
            impBlit(0x102, 0x92, 0x2C, 0x12, imgs[1]);
        }
    } else {
        if (!(G_IMPOSE->unk6C & 8)) {
            func_00003A90(0x76, 0x70, 0xF8, 0x13, D_0000D668);
            func_00003A90(0xBC, 0xFE, 0x10, 0x10, D_000064F8);
            func_00003A90(0xCC, 0xFE, 0x28, 0xE, D_0000FF98);
            func_00003A90(0x10A, 0xFE, 0x10, 0x10, D_000062F8);
            func_00003A90(0x11A, 0xFE, 0x28, 0xE, D_0000FB38);
            G_IMPOSE->unk6C |= 8;
        } else {
            if (G_IMPOSE->unkA0 != 0) {
                imgs[0] = D_000110F8;
                imgs[1] = D_000126E8;
            } else if (G_IMPOSE->unk5C != 0) {
                if (frame < 32) {
                    imgs[0] = D_00011578;
                } else if (frame < 36) {
                    imgs[0] = D_000119F8;
                } else if (frame < 56) {
                    imgs[0] = D_00011E78;
                } else {
                    imgs[0] = D_000119F8;
                }
                imgs[1] = D_000122F8;
            } else {
                if (frame < 32) {
                    imgs[1] = D_000126E8;
                } else if (frame < 36) {
                    imgs[1] = D_00012AD8;
                } else if (frame < 56) {
                    imgs[1] = D_00012EC8;
                } else {
                    imgs[1] = D_00012AD8;
                }
                imgs[0] = D_000110F8;
            }
            func_00003A90(0xBE, 0x92, 0x20, 0x12, imgs[0]);
            impBlit(0x102, 0x92, 0x1C, 0x12, imgs[1]);
        }
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/impose", func_000027AC);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/impose", func_00002D08);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00002B0C(void)
{
    if (G_IMPOSE->unkA8 % 20 < 12) {
#if FW_VERSION < 150
        impBlit(226, 123, 28, 25, D_00005D80);
#elif FW_VERSION == 150
        impBlit(226, 123, 28, 25, D_00007110);
#else
        impBlit(226, 123, 28, 25, D_000070B0);
#endif
    } else {
        impFill(226, 123, 28, 25);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/impose", func_00002B0C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002010(u32 cur, u32 prev)
{
    if (G_IMPOSE->unk58 == 0)
        return;
    if (cur & 0x20000)
        return;
    if ((cur & 0x10000) && !(G_IMPOSE->unk58_102 & 1) && !(G_IMPOSE->unk60 & 0x10000)) {
        if (G_IMPOSE->unk58 & 0x10) {
            if (G_IMPOSE->unk78 < 4)
                return;
            func_00000B5C(0);
        } else {
            func_00000B5C(1);
        }
    }
    if ((prev & 0x1000000) && !(cur & 0x1000000) && !(G_IMPOSE->unk58_102 & 2))
        func_00000B5C(1);
    if ((cur & 0x400000) && !(G_IMPOSE->unk60 & 0x400000)) {
        G_IMPOSE->unkB8 = 0;
        G_IMPOSE->unk74 |= 0x400000;
    }
    if ((cur & 0x800000) && !(G_IMPOSE->unk60 & 0x800000)) {
        G_IMPOSE->unkBC = 0;
        G_IMPOSE->unk74 |= 0x800000;
    }
}

void func_00002160(s32 arg0) {
    if ((G_IMPOSE->unk58 != 0) && !(arg0 & 0x20000)) {
        if (arg0 & 0x100000) {
            G_IMPOSE->unk74 = (s32) (G_IMPOSE->unk74 | 0x100000);
        }
        if (arg0 & 0x200000) {
            G_IMPOSE->unk7C = 0;
            G_IMPOSE->unk74 = (s32) (G_IMPOSE->unk74 | 0x200000);
        }
        G_IMPOSE->unkB4 = 0;
    }
}
#endif

#if FW_VERSION == 103
void func_00001E78(s32 arg0) {
    if (arg0 & 0x80000) {
        G_IMPOSE->unk40 = 1;
    } else {
        G_IMPOSE->unk40 = 0;
    }
    if (G_IMPOSE->unk74_102 == 0) {
        func_00000000(0x20U);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002A08(u32 cur, u32 prev)
{
    if (G_IMPOSE->unk58 == 0)
        return;
    if ((prev & 0x1000000) && !(cur & 0x1000000) && !(G_IMPOSE->unk58_150_0 & 2))
        func_00000DFC(1);
    if (cur & 0x20000)
        return;
    if ((cur & 0x10000) && !(G_IMPOSE->unk58_150_0 & 1) && !(G_IMPOSE->unk60 & 0x10000)) {
        if (G_IMPOSE->unk58 & 0x10) {
            if (G_IMPOSE->unk78 < 4)
                return;
            func_00000DFC(0);
        } else {
            func_00000DFC(1);
        }
    }
    if ((cur & 0x400000) && !(G_IMPOSE->unk60 & 0x400000)) {
        G_IMPOSE->unkB8 = 0;
        G_IMPOSE->unk74 |= 0x400000;
    }
    if ((cur & 0x800000) && !(G_IMPOSE->unk60 & 0x800000)) {
        G_IMPOSE->unkBC = 0;
        G_IMPOSE->unk74 |= 0x800000;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00002A08);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
void func_00002D30(s32 arg0) {
    if ((G_IMPOSE->unk78 != 0) && !(arg0 & 0x20000) && (G_IMPOSE->unk6C == 0)) {
        if (arg0 & 0x100000) {
            G_IMPOSE->unk98 = (s32) (G_IMPOSE->unk98 | 0x100000);
        }
        if (arg0 & 0x200000) {
            G_IMPOSE->unkA0 = 0;
            G_IMPOSE->unk98 = (s32) (G_IMPOSE->unk98 | 0x200000);
        }
        G_IMPOSE->unkE8 = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
void func_00002B54(s32 arg0) {
    if ((G_IMPOSE->unk6C != 0) && !(arg0 & 0x20000)) {
        if (arg0 & 0x100000) {
            G_IMPOSE->unk8C = (s32) (G_IMPOSE->unk8C | 0x100000);
        }
        if (arg0 & 0x200000) {
            G_IMPOSE->unk94 = 0;
            G_IMPOSE->unk8C = (s32) (G_IMPOSE->unk8C | 0x200000);
        }
        G_IMPOSE->unkDC = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002B54(s32 arg0) {
    if ((G_IMPOSE->unk58 != 0) && !(arg0 & 0x20000)) {
        if (arg0 & 0x100000) {
            G_IMPOSE->unk74 = (s32) (G_IMPOSE->unk74 | 0x100000);
        }
        if (arg0 & 0x200000) {
            G_IMPOSE->unk7C = 0;
            G_IMPOSE->unk74 = (s32) (G_IMPOSE->unk74 | 0x200000);
        }
        G_IMPOSE->unkB4 = 0;
    }
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
void func_00002BB4(s32 arg0) {
    if (arg0 & 0x80000) {
        G_IMPOSE->unk48 = 1;
    } else {
        G_IMPOSE->unk48 = 0;
    }
    if (G_IMPOSE->unk94 != 0) {

    } else {
        func_00000000(0x20U);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
void func_00002BB4(s32 arg0) {
    if (arg0 & 0x80000) {
        G_IMPOSE->unk48 = 1;
    } else {
        G_IMPOSE->unk48 = 0;
    }
    if (G_IMPOSE->unk88 != 0) {

    } else {
        func_00000000(0x20U);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002BB4(s32 arg0) {
    if (arg0 & 0x80000) {
        G_IMPOSE->unk40_150_0 = 1;
    } else {
        G_IMPOSE->unk40_150_0 = 0;
    }
    if (G_IMPOSE->unk74_150_0 != 0) {

    } else {
        func_00000000(0x20U);
    }
}

void func_00002C10(u32 flags, s32 reset)
{
    if (flags & 1) {
        scePowerSetIdleCallback(0, 0, 0, NULL, NULL);
        if (reset == 0)
            return;
        if (G_IMPOSE->unk50 != 0)
            scePowerSetIdleCallback(0, 0, G_IMPOSE->unk50 * 1000000, func_00004A08, NULL);
    }
    if (flags & 2) {
        scePowerSetIdleCallback(1, 0, 0, NULL, NULL);
        scePowerSetIdleCallback(2, 0, 0, NULL, NULL);
        if (reset != 0 && G_IMPOSE->unk54 != 0) {
            scePowerSetIdleCallback(1, 0x100, 60000000, func_00004590, NULL);
            scePowerSetIdleCallback(2, 0x100, G_IMPOSE->unk54 * 1000000, func_00004604, NULL);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00002C10);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00002F3C);

INCLUDE_ASM("nonmatchings/impose", func_0000341C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/impose", func_00002D54);

INCLUDE_ASM("nonmatchings/impose", func_00003224);
#endif

#if FW_VERSION == 102
void func_00001E78(s32 arg0) {
    if (arg0 & 0x80000) {
        G_IMPOSE->unk40 = 1;
    } else {
        G_IMPOSE->unk40 = 0;
    }
    func_00000000(0x20U);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001EC0(u32 flags, s32 reset)
{
    if (flags & 1) {
        scePowerSetIdleCallback(0, 0, 0, NULL, NULL);
        if (reset == 0)
            return;
        if (G_IMPOSE->unk50 != 0)
            scePowerSetIdleCallback(0, 0, G_IMPOSE->unk50 * 1000000, func_00004A08, NULL);
    }
    if (flags & 2) {
        scePowerSetIdleCallback(1, 0, 0, NULL, NULL);
        scePowerSetIdleCallback(2, 0, 0, NULL, NULL);
        if (reset != 0 && G_IMPOSE->unk54 != 0) {
            scePowerSetIdleCallback(1, 0x100, 60000000, func_00003B48, NULL);
            scePowerSetIdleCallback(2, 0x100, G_IMPOSE->unk54 * 1000000, func_00003BB0, NULL);
        }
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/impose", func_00002428);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/impose", func_0000234C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/impose", func_00002890);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/impose", func_00002C5C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
void func_00002DC0(s32 arg0) {
    if ((D_0000F510->unk80 != 0) && !(arg0 & 0x20000) && (D_0000F510->unk6C == 0)) {
        if (arg0 & 0x100000) {
            D_0000F510->unkA0 = (s32) (D_0000F510->unkA0 | 0x100000);
        }
        if (arg0 & 0x200000) {
            D_0000F510->unkA8 = 0;
            D_0000F510->unkA0 = (s32) (D_0000F510->unkA0 | 0x200000);
        }
        D_0000F510->unkF4 = 0;
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_00002DC0(s32 arg0) {
    if ((D_0000F510->unk80 != 0) && !(arg0 & 0x20000) && (D_0000F510->unk6C == 0)) {
        if (arg0 & 0x100000) {
            D_0000F510->unkA0 = (s32) (D_0000F510->unkA0 | 0x100000);
        }
        if (arg0 & 0x200000) {
            D_0000F510->unkA8 = 0;
            D_0000F510->unkA0 = (s32) (D_0000F510->unkA0 | 0x200000);
        }
        D_0000F510->unkF0 = 0;
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
void func_00002E2C(s32 arg0) {
    if (arg0 & 0x80000) {
        D_0000F510->unk48 = 1;
    } else {
        D_0000F510->unk48 = 0;
    }
    if (D_0000F510->unk9C != 0) {

    } else {
        func_00000000(0x20U);
    }
}

INCLUDE_ASM("nonmatchings/impose", func_00002E88);

INCLUDE_ASM("nonmatchings/impose", func_00002FCC);

INCLUDE_ASM("nonmatchings/impose", func_00003500);

INCLUDE_ASM("nonmatchings/impose", func_0000358C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/impose", func_00003C44);

INCLUDE_ASM("nonmatchings/impose", func_00003CE4);

INCLUDE_ASM("nonmatchings/impose", func_00003DA4);

INCLUDE_ASM("nonmatchings/impose", func_00004280);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00003A90(s32 x, s32 y, s32 width, s32 height, u64 *src)
{
    u64 *dst = (u64 *)&G_IMPOSE->vram[G_IMPOSE->stride * y + x];
    s32 i;
    s32 j;
    for (j = 0; j < height; j++) {
        for (i = 0; i < width / 4; i += 2) {
            dst[0] = src[0];
            dst[1] = src[1];
            dst += 2;
            src += 2;
        }
        dst += (G_IMPOSE->stride - width) / 4;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/impose", func_00003A90);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00003B40(s32 x, s32 y, s32 width, s32 height)
{
    u64 *dst = (u64 *)&G_IMPOSE->vram[G_IMPOSE->stride * y + x];
    s32 i;
    s32 j;
#if FW_VERSION == 100
    u64 fill = 0xEDC6EDC6EDC6EDC6ULL;
#else
    u64 fill = 0x9CE79CE79CE79CE7ULL;
#endif
    for (j = 0; j < height; j++) {
        for (i = 0; i < width / 4; i += 2) {
            dst[0] = fill;
            dst[1] = fill;
            dst += 2;
        }
        dst += (G_IMPOSE->stride - width) / 4;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/impose", func_00003B40);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00003BE8(void) {
    s32 i;

    if (G_IMPOSE->unk28 != 0 && !(G_IMPOSE->unk6C & 0x40)) {
        if (G_IMPOSE->unk7C != 0) {
            if (G_IMPOSE->unk7C % 60 < 36) {
                impBlit(0x1AA, 0xE0, 0x34, 0x18, D_00017C88);
            } else {
                impFill(0x1AA, 0xE0, 0x34, 0x18);
            }
            G_IMPOSE->unk7C++;
            if (G_IMPOSE->unk7C >= 120) {
                G_IMPOSE->unk7C = 0;
            }
        } else {
            impBlit(0x1AA, 0xE0, 0x34, 0x18, D_00017C88);
            G_IMPOSE->unk6C |= 0x40;
        }
    }

    if (!(G_IMPOSE->unk6C & 0x20)) {
        if (G_IMPOSE->unk20 == 0) {
            func_00003A90(0x1C, 0xDF, 0x20, 0x1C, D_0000C1E8);
        } else {
            func_00003A90(0x1C, 0xDF, 0x20, 0x1C, D_0000C8E8);
        }
        G_IMPOSE->unk6C |= 0x20;
    }

    if (G_IMPOSE->unk20 == 0) {
        if (!(G_IMPOSE->unk6C & 2)) {
            for (i = 0; i < 15; i++) {
                if (i < G_IMPOSE->unk1C) {
                    func_00003A90(0x3E + i * 12, 0xDF, 8, 24, D_00017988);
                } else {
                    func_00003A90(0x3E + i * 12, 0xDF, 8, 24, D_00017B08);
                }
            }
            G_IMPOSE->unk6C |= 2;
            return 1;
        } else if (!(G_IMPOSE->unk6C & 4)) {
            for (i = 15; i < 30; i++) {
                if (i < G_IMPOSE->unk1C) {
                    func_00003A90(0x3E + i * 12, 0xDF, 8, 24, D_00017988);
                } else {
                    func_00003A90(0x3E + i * 12, 0xDF, 8, 24, D_00017B08);
                }
            }
            G_IMPOSE->unk6C |= 4;
            return 1;
        }
    } else {
        if (!(G_IMPOSE->unk6C & 2)) {
            impFill(0x3E, 0xDF, 0xB4, 0x18);
            G_IMPOSE->unk6C |= 2;
            return 1;
        } else if (!(G_IMPOSE->unk6C & 4)) {
            impFill(0xF2, 0xDF, 0xB4, 0x18);
            G_IMPOSE->unk6C |= 4;
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 201 && FW_VERSION < 310)
#if FW_VERSION == 102
extern u8 D_00019668[];
extern u8 D_0000C868[];
extern u8 D_0000CF68[];
extern u8 D_00019368[];
extern u8 D_000194E8[];
s32 func_00003BE8(void) {
    s32 i;

    if (G_IMPOSE->unk28 != 0 && !(G_IMPOSE->unk6C & 0x40)) {
        if (G_IMPOSE->unk7C != 0) {
            if (G_IMPOSE->unk7C % 60 < 36) {
                impBlit(0x1AA, 0xE0, 0x34, 0x18, D_00019668);
            } else {
                impFill(0x1AA, 0xE0, 0x34, 0x18);
            }
            G_IMPOSE->unk7C++;
            if (G_IMPOSE->unk7C >= 120) {
                G_IMPOSE->unk7C = 0;
            }
        } else {
            impBlit(0x1AA, 0xE0, 0x34, 0x18, D_00019668);
            G_IMPOSE->unk6C |= 0x40;
        }
    }

    if (!(G_IMPOSE->unk6C & 0x20)) {
        if (G_IMPOSE->unk20 == 0) {
            func_00003A90(0x1C, 0xDF, 0x20, 0x1C, D_0000C868);
        } else {
            func_00003A90(0x1C, 0xDF, 0x20, 0x1C, D_0000CF68);
        }
        G_IMPOSE->unk6C |= 0x20;
    }

    if (G_IMPOSE->unk20 == 0) {
        if (!(G_IMPOSE->unk6C & 2)) {
            for (i = 0; i < 15; i++) {
                if (i < G_IMPOSE->unk1C) {
                    func_00003A90(0x3E + i * 12, 0xDF, 8, 24, D_00019368);
                } else {
                    func_00003A90(0x3E + i * 12, 0xDF, 8, 24, D_000194E8);
                }
            }
            G_IMPOSE->unk6C |= 2;
            return 1;
        } else if (!(G_IMPOSE->unk6C & 4)) {
            for (i = 15; i < 30; i++) {
                if (i < G_IMPOSE->unk1C) {
                    func_00003A90(0x3E + i * 12, 0xDF, 8, 24, D_00019368);
                } else {
                    func_00003A90(0x3E + i * 12, 0xDF, 8, 24, D_000194E8);
                }
            }
            G_IMPOSE->unk6C |= 4;
            return 1;
        }
    } else {
        if (!(G_IMPOSE->unk6C & 2)) {
            impFill(0x3E, 0xDF, 0xB4, 0x18);
            G_IMPOSE->unk6C |= 2;
            return 1;
        } else if (!(G_IMPOSE->unk6C & 4)) {
            impFill(0xF2, 0xDF, 0xB4, 0x18);
            G_IMPOSE->unk6C |= 4;
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/impose", func_00003BE8);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000040DC(void)
{
    s32 ret = 0;

    if (!(G_IMPOSE->unk6C & 1)) {
        func_00000298(1);
        func_00003C58();
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk80 -= 21;
            if (G_IMPOSE->unk80 & 1) {
#if FW_VERSION < 150
                impBlit(G_IMPOSE->unk80 - 1, 5, 16, 17, D_00006D98);
#else
                impBlit(G_IMPOSE->unk80 - 1, 5, 16, 17, D_00008128);
#endif
            } else {
#if FW_VERSION == 102
                impBlit(G_IMPOSE->unk80, 5, 16, 17, D_00006B78);
#elif FW_VERSION == 103
                impBlit(G_IMPOSE->unk80, 5, 16, 17, D_000071F8);
#else
                impBlit(G_IMPOSE->unk80, 5, 16, 17, D_00007F08);
#endif
            }
        }
        if (G_IMPOSE->unk24 != 0) {
            G_IMPOSE->unk80 -= 29;
            if (G_IMPOSE->unk80 & 1) {
#if FW_VERSION < 150
                func_00003A90(G_IMPOSE->unk80 - 1, 7, 24, 12, (u64 *)D_00006938);
#else
                func_00003A90(G_IMPOSE->unk80 - 1, 7, 24, 12, (u64 *)D_00007CC8);
#endif
            } else {
#if FW_VERSION < 150
                func_00003A90(G_IMPOSE->unk80, 7, 24, 12, (u64 *)D_000066F8);
#else
                func_00003A90(G_IMPOSE->unk80, 7, 24, 12, (u64 *)D_00007A88);
#endif
            }
        }
        G_IMPOSE->unk6C |= 1;
        if (G_IMPOSE->unk4C != 0) {
            G_IMPOSE->unk6C &= ~0x80;
        }
        ret = 1;
    }
    if (G_IMPOSE->unk4C != 0) {
#if FW_VERSION < 150
        func_000044CC();
#else
        func_0000553C();
#endif
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/impose", func_000040DC);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/impose", D_0000F394);

INCLUDE_RODATA("nonmatchings/impose", D_0000F3AC);

INCLUDE_RODATA("nonmatchings/impose", D_0000F3B8);

INCLUDE_RODATA("nonmatchings/impose", D_0000F3C0);

INCLUDE_RODATA("nonmatchings/impose", D_0000F3C8);

INCLUDE_RODATA("nonmatchings/impose", D_0000F3D8);

INCLUDE_RODATA("nonmatchings/impose", D_0000F3E8);

INCLUDE_RODATA("nonmatchings/impose", D_0000F400);

INCLUDE_RODATA("nonmatchings/impose", D_0000F410);

INCLUDE_RODATA("nonmatchings/impose", D_0000F41C);

INCLUDE_RODATA("nonmatchings/impose", D_0000F428);

INCLUDE_RODATA("nonmatchings/impose", D_0000F434);

INCLUDE_RODATA("nonmatchings/impose", D_0000F448);

INCLUDE_RODATA("nonmatchings/impose", D_0000F464);

INCLUDE_RODATA("nonmatchings/impose", D_0000F478);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/impose", D_000061A8);

INCLUDE_RODATA("nonmatchings/impose", D_000061B8);

INCLUDE_RODATA("nonmatchings/impose", D_000061C4);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/impose", D_0000F2E0);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/impose", D_0000F2D0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/impose", D_0000F0D0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/impose", D_000061B4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/impose", D_0000F490);

INCLUDE_RODATA("nonmatchings/impose", D_0000F4A0);

INCLUDE_RODATA("nonmatchings/impose", D_0000F4AC);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/impose", D_000101D0);

INCLUDE_RODATA("nonmatchings/impose", D_000101E0);

INCLUDE_RODATA("nonmatchings/impose", D_000101F0);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/impose", D_000112C4);

INCLUDE_RODATA("nonmatchings/impose", D_000112DC);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/impose", D_000101FC);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/impose", func_00002E3C);

INCLUDE_ASM("nonmatchings/impose", func_00003030);

INCLUDE_ASM("nonmatchings/impose", func_00003390);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose", func_00003818);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/impose", func_00003488);
#endif

#if FW_VERSION >= 350
void func_000035EC(s32 arg0) {
    if ((D_0000F510->unk94 != 0) && !(arg0 & 0x20000) && (D_0000F510->unk70 == 0)) {
        if (arg0 & 0x100000) {
            D_0000F510->unkB4 = (s32) (D_0000F510->unkB4 | 0x100000);
        }
        if (arg0 & 0x200000) {
            D_0000F510->unkBC = 0;
            D_0000F510->unkB4 = (s32) (D_0000F510->unkB4 | 0x200000);
        }
        D_0000F510->unk114 = 0;
    }
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void func_000035EC(s32 arg0) {
    if ((D_0000F510->unk8C != 0) && !(arg0 & 0x20000) && (D_0000F510->unk6C == 0)) {
        if (arg0 & 0x100000) {
            D_0000F510->unkAC = (s32) (D_0000F510->unkAC | 0x100000);
        }
        if (arg0 & 0x200000) {
            D_0000F510->unkB4 = 0;
            D_0000F510->unkAC = (s32) (D_0000F510->unkAC | 0x200000);
        }
        D_0000F510->unk104 = 0;
    }
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose", func_000039F4);

INCLUDE_ASM("nonmatchings/impose", func_00003A80);

INCLUDE_ASM("nonmatchings/impose", func_00003B1C);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void func_00003658(s32 arg0) {
    if (arg0 & 0x80000) {
        D_0000F510->unk48 = 1;
    } else {
        D_0000F510->unk48 = 0;
    }
    if (D_0000F510->unkA8 != 0) {

    } else {
        func_00000000(0x20U);
    }
}

INCLUDE_ASM("nonmatchings/impose", func_000036B4);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/impose", func_000037F8);

INCLUDE_ASM("nonmatchings/impose", func_00003D34);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose", func_0000429C);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/impose", func_00003DC0);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/impose", func_00004378);

INCLUDE_ASM("nonmatchings/impose", func_00004418);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose", func_00004B40);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/impose", func_000044D8);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/impose", func_000049B4);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/impose", D_0000F848);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/impose", func_000044B0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose", func_0000588C);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/impose", func_000050E0);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/impose", D_0000F68C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/impose", D_0000F4BC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 310
#if FW_VERSION < 150
extern u8 D_00007638[];
s32 func_000042F0(void) {
    switch (G_IMPOSE->unk78) {
    case 0:
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 4;
        G_IMPOSE->unk78++;
        break;
    case 1:
        impFillLine(0x50, 0x8B - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x84, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 5;
        G_IMPOSE->unk78++;
        break;
    case 2:
        impFillLine(0x50, 0x8C - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x83, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 5;
        if (G_IMPOSE->unkAC >= 0x27) {
            G_IMPOSE->unk78++;
        }
        break;
    case 3:
        impFillLine(0x50, 0x8C - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x83, 0x140, 0x9CE79CE79CE79CE7ULL);
        G_IMPOSE->unkAC = 0;
        G_IMPOSE->unk78++;
        if (!(G_IMPOSE->unk6C & 0x10)) {
            func_00003A90(0x50, 0x60, 0x148, 9, D_00007638);
            func_00003A90(0x50, 0xAF, 0x148, 9, D_00007638);
            G_IMPOSE->unk6C |= 0x10;
        }
        break;
    case 4:
    default:
        if (!(G_IMPOSE->unk6C & 0x10)) {
            func_00003A90(0x50, 0x60, 0x148, 9, D_00007638);
            func_00003A90(0x50, 0xAF, 0x148, 9, D_00007638);
            G_IMPOSE->unk6C |= 0x10;
        }
        return 1;
    }
    return 0;
}
#else
#if FW_VERSION == 150
extern u8 D_00008348[];
s32 func_000042F0(void) {
    switch (G_IMPOSE->unk78) {
    case 0:
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 4;
        G_IMPOSE->unk78++;
        break;
    case 1:
        impFillLine(0x50, 0x8B - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x84, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 5;
        G_IMPOSE->unk78++;
        break;
    case 2:
        impFillLine(0x50, 0x8C - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x83, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 5;
        if (G_IMPOSE->unkAC >= 0x27) {
            G_IMPOSE->unk78++;
        }
        break;
    case 3:
        impFillLine(0x50, 0x8C - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x83, 0x140, 0x9CE79CE79CE79CE7ULL);
        G_IMPOSE->unkAC = 0;
        G_IMPOSE->unk78++;
        if (!(G_IMPOSE->unk6C & 0x10)) {
            func_00003A90(0x50, 0x60, 0x148, 9, D_00008348);
            func_00003A90(0x50, 0xAF, 0x148, 9, D_00008348);
            G_IMPOSE->unk6C |= 0x10;
        }
        break;
    case 4:
    default:
        if (!(G_IMPOSE->unk6C & 0x10)) {
            func_00003A90(0x50, 0x60, 0x148, 9, D_00008348);
            func_00003A90(0x50, 0xAF, 0x148, 9, D_00008348);
            G_IMPOSE->unk6C |= 0x10;
        }
        return 1;
    }
    return 0;
}
#else
#if FW_VERSION == 151
extern u8 D_000082E8[];
s32 func_000042F0(void) {
    switch (G_IMPOSE->unk78) {
    case 0:
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 4;
        G_IMPOSE->unk78++;
        break;
    case 1:
        impFillLine(0x50, 0x8B - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x84, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 5;
        G_IMPOSE->unk78++;
        break;
    case 2:
        impFillLine(0x50, 0x8C - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x83, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 5;
        if (G_IMPOSE->unkAC >= 0x27) {
            G_IMPOSE->unk78++;
        }
        break;
    case 3:
        impFillLine(0x50, 0x8C - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x83, 0x140, 0x9CE79CE79CE79CE7ULL);
        G_IMPOSE->unkAC = 0;
        G_IMPOSE->unk78++;
        if (!(G_IMPOSE->unk6C & 0x10)) {
            func_00003A90(0x50, 0x60, 0x148, 9, D_000082E8);
            func_00003A90(0x50, 0xAF, 0x148, 9, D_000082E8);
            G_IMPOSE->unk6C |= 0x10;
        }
        break;
    case 4:
    default:
        if (!(G_IMPOSE->unk6C & 0x10)) {
            func_00003A90(0x50, 0x60, 0x148, 9, D_000082E8);
            func_00003A90(0x50, 0xAF, 0x148, 9, D_000082E8);
            G_IMPOSE->unk6C |= 0x10;
        }
        return 1;
    }
    return 0;
}
#else
#if FW_VERSION == 152
extern u8 D_00008328[];
s32 func_000042F0(void) {
    switch (G_IMPOSE->unk78) {
    case 0:
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 4;
        G_IMPOSE->unk78++;
        break;
    case 1:
        impFillLine(0x50, 0x8B - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x84, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 5;
        G_IMPOSE->unk78++;
        break;
    case 2:
        impFillLine(0x50, 0x8C - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x83, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xCE73CE73CE73CE73ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xCE73CE73CE73CE73ULL);
        G_IMPOSE->unkAC += 5;
        if (G_IMPOSE->unkAC >= 0x27) {
            G_IMPOSE->unk78++;
        }
        break;
    case 3:
        impFillLine(0x50, 0x8C - G_IMPOSE->unkAC, 0x140, 0x9CE79CE79CE79CE7ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x83, 0x140, 0x9CE79CE79CE79CE7ULL);
        G_IMPOSE->unkAC = 0;
        G_IMPOSE->unk78++;
        if (!(G_IMPOSE->unk6C & 0x10)) {
            func_00003A90(0x50, 0x60, 0x148, 9, D_00008328);
            func_00003A90(0x50, 0xAF, 0x148, 9, D_00008328);
            G_IMPOSE->unk6C |= 0x10;
        }
        break;
    case 4:
    default:
        if (!(G_IMPOSE->unk6C & 0x10)) {
            func_00003A90(0x50, 0x60, 0x148, 9, D_00008328);
            func_00003A90(0x50, 0xAF, 0x148, 9, D_00008328);
            G_IMPOSE->unk6C |= 0x10;
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/impose", func_000042F0);
#endif
#endif
#endif
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000043F8(s32 set, u32 mask) {
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (set == 0) {
        G_IMPOSE->unk58_150_0 &= ~mask;
    } else {
        G_IMPOSE->unk58_150_0 |= mask;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_000043F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000447C(s32 arg0, s32 arg1) {
    if (!(G_IMPOSE->unk58_150_0 & 2)) {
        func_00000DFC(1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_0000447C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000044B8(s32 arg0) {
    u32 oldK1;
    s32 intr;
    s32 prev;

    if ((u32)arg0 >= 2U) {
        return 0x802C01FE;
    }
    if (G_IMPOSE->unk40 == arg0) {
        return arg0;
    }
    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    prev = G_IMPOSE->unk40;
    G_IMPOSE->unk40 = arg0;
    func_00000000(0x20U);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return prev;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_000044B8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_0000478C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/impose", func_000047EC);

INCLUDE_ASM("nonmatchings/impose", func_00004870);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose", func_000059F0);

INCLUDE_ASM("nonmatchings/impose", func_00005AA4);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/impose", func_0000524C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/impose", func_000048AC);

INCLUDE_ASM("nonmatchings/impose", func_00004954);
#endif

#if FW_VERSION == 102 || FW_VERSION >= 150
void func_00004A08(s32 arg0, s32 arg1) {
    if (arg1 == 0) {

    } else if (scePowerIsPowerOnline() == 0) {
        scePowerRequestSuspend();
    }
}
#endif

#if FW_VERSION == 102
void func_00003B48(s32 a0, s32 a1) {
    if (a1 != 0) {
        func_00000120(1);
        return;
    }
    if (G_IMPOSE->unk84 != 0) {
        func_00000120(0);
        G_IMPOSE->unk70 |= 0x40000000;
    }
}

void func_00003BB0(s32 a0, s32 a1) {
    if (a1 == 0) {
        if (G_IMPOSE->unk84 != 0) {
            func_00000120(0);
            G_IMPOSE->unk70 |= 0x40000000;
        }
    } else {
        func_00000120(2);
        G_IMPOSE->unk70 |= 0x40000000;
    }
}

INCLUDE_ASM("nonmatchings/impose", func_00003C2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00004590(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        if (G_IMPOSE->unk84 != 0 && G_IMPOSE->brightness != 0) {
            func_00000120(0);
            G_IMPOSE->unk70 |= 0x40000000;
        }
    } else {
        func_00000120(1);
    }
}

void func_00004604(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        if (G_IMPOSE->unk84 != 0) {
            if (func_00001E30() == 0) {
                func_00001DAC();
            }
            func_00000120(0);
            G_IMPOSE->unk70 |= 0x40000000;
        }
    } else {
#if FW_VERSION == 152
        func_00001CB8(0);
#else
        func_00001CD8();
#endif
        func_00000120(2);
        G_IMPOSE->unk70 |= 0x40000000;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_00004590);

INCLUDE_ASM("nonmatchings/impose", func_00004604);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_0000498C);

INCLUDE_ASM("nonmatchings/impose", func_00004F38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/impose", func_000046A4);
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 270)
#if FW_VERSION == 102
extern u64 D_000086C8[][60];
extern u64 D_00009988[][60];
extern u64 D_0000B2C8[];
extern u64 D_0000B430[];
extern u64 D_0000B598[];
extern u64 D_0000B700[];
extern u64 D_0000B868[];
extern u64 D_0000BC68[];
extern u64 D_0000B9E8[];
extern u64 D_0000C468[];
void func_00003C58(void) {
    s32 glyphs[16];
    s32 n = 0;
    s32 x;
    s32 i;

    if (G_IMPOSE->unk3C == 2) {
        if (G_IMPOSE->clock.day / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.day / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.day % 10;
        glyphs[n++] = '/';
        if (G_IMPOSE->clock.month / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.month / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.month % 10;
    } else {
        if (G_IMPOSE->clock.month / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.month / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.month % 10;
        glyphs[n++] = '/';
        if (G_IMPOSE->clock.day / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.day / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.day % 10;
    }
    glyphs[n++] = ' ';

    if (G_IMPOSE->unk38 == 1) {
        s32 pm = 0;
        if (G_IMPOSE->clock.hour >= 12) {
            G_IMPOSE->clock.hour -= 12;
            pm = 1;
        }
        if (G_IMPOSE->clock.hour / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.hour / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.hour % 10;
        glyphs[n++] = ':';
        glyphs[n++] = G_IMPOSE->clock.minute / 10;
        glyphs[n++] = G_IMPOSE->clock.minute % 10;
        glyphs[n++] = '!';
        glyphs[n++] = pm + 'A';
    } else {
        if (G_IMPOSE->clock.hour / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.hour / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.hour % 10;
        glyphs[n++] = ':';
        glyphs[n++] = G_IMPOSE->clock.minute / 10;
        glyphs[n++] = G_IMPOSE->clock.minute % 10;
    }

    glyphs[n++] = ' ';
    glyphs[n++] = 0xFF;

    x = 0;
    for (i = 0; i < 16; i++) {
        s32 g = glyphs[i];
        if (g == 0 || (g >= 3 && g <= 9)) {
            x += 12;
        } else if (g == 1) {
            x += 10;
        } else if (g == 2) {
            x += 11;
        } else if (g == '/') {
            x += 7;
        } else if (g == ':') {
            x += 6;
        } else if (g == 'A' || g == 'B') {
            x += 29;
        } else if (g == ' ') {
            x += 5;
        } else if (g == '!') {
            x += 1;
        } else if (g == 0xFF) {
            break;
        }
    }

    if (G_IMPOSE->unk4C != 0) {
        x = 0x1C2 - x;
    } else {
        x = 0x1E0 - x;
    }
    G_IMPOSE->unk80 = x;
    for (i = 0; i < n; i++) {
        s32 g = glyphs[i];
        if (g >= 0 && g <= 9) {
            if (x & 1) {
                func_00003A90(x - 1, 5, 16, 15, D_00009988[g]);
            } else {
                func_00003A90(x, 5, 16, 15, D_000086C8[g]);
            }
            if (glyphs[i] == 1) {
                x += 10;
            } else if (glyphs[i] == 2) {
                x += 11;
            } else {
                x += 12;
            }
        } else if (g == '/') {
            if (x & 1) {
                impBlit12(x - 1, 5, D_0000B598);
            } else {
                impBlit12(x, 5, D_0000B2C8);
            }
            x += 7;
        } else if (g == ':') {
            if (x & 1) {
                impBlit12(x - 1, 5, D_0000B700);
            } else {
                impBlit12(x, 5, D_0000B430);
            }
            x += 6;
        } else if (g == 'A') {
            if (x & 1) {
                func_00003A90(x - 1, 5, 32, 16, D_0000B9E8);
            } else {
                func_00003A90(x, 5, 32, 16, D_0000B868);
            }
            x += 29;
        } else if (g == 'B') {
            if (x & 1) {
                func_00003A90(x - 1, 5, 32, 16, D_0000C468);
            } else {
                func_00003A90(x, 5, 32, 16, D_0000BC68);
            }
            x += 29;
        } else if (g == ' ') {
            x += 5;
        } else if (g == '!') {
            x += 1;
        } else if (g == 0xFF) {
            return;
        }
    }
}
#else
#if FW_VERSION == 150
extern u64 D_00009A58[][60];
extern u64 D_0000AD18[][60];
extern u64 D_0000BFD8[];
extern u64 D_0000C140[];
extern u64 D_0000C2A8[];
extern u64 D_0000C410[];
extern u64 D_0000C578[];
extern u64 D_0000C978[];
extern u64 D_0000CD78[];
extern u64 D_0000D178[];
void func_00003C58(void) {
    s32 glyphs[16];
    s32 n = 0;
    s32 x;
    s32 i;

    if (G_IMPOSE->unk3C == 2) {
        if (G_IMPOSE->clock.day / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.day / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.day % 10;
        glyphs[n++] = '/';
        if (G_IMPOSE->clock.month / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.month / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.month % 10;
    } else {
        if (G_IMPOSE->clock.month / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.month / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.month % 10;
        glyphs[n++] = '/';
        if (G_IMPOSE->clock.day / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.day / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.day % 10;
    }
    glyphs[n++] = ' ';

    if (G_IMPOSE->unk38 == 1) {
        s32 pm = 0;
        if (G_IMPOSE->clock.hour >= 12) {
            G_IMPOSE->clock.hour -= 12;
            pm = 1;
        }
        if (G_IMPOSE->clock.hour / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.hour / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.hour % 10;
        glyphs[n++] = ':';
        glyphs[n++] = G_IMPOSE->clock.minute / 10;
        glyphs[n++] = G_IMPOSE->clock.minute % 10;
        glyphs[n++] = '!';
        glyphs[n++] = pm + 'A';
    } else {
        if (G_IMPOSE->clock.hour / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.hour / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.hour % 10;
        glyphs[n++] = ':';
        glyphs[n++] = G_IMPOSE->clock.minute / 10;
        glyphs[n++] = G_IMPOSE->clock.minute % 10;
    }

    glyphs[n++] = ' ';
    glyphs[n++] = 0xFF;

    x = 0;
    for (i = 0; i < 16; i++) {
        s32 g = glyphs[i];
        if (g == 0 || (g >= 3 && g <= 9)) {
            x += 12;
        } else if (g == 1) {
            x += 10;
        } else if (g == 2) {
            x += 11;
        } else if (g == '/') {
            x += 7;
        } else if (g == ':') {
            x += 6;
        } else if (g == 'A' || g == 'B') {
            x += 29;
        } else if (g == ' ') {
            x += 5;
        } else if (g == '!') {
            x += 1;
        } else if (g == 0xFF) {
            break;
        }
    }

    if (G_IMPOSE->unk4C != 0) {
        x = 0x1C2 - x;
    } else {
        x = 0x1E0 - x;
    }
    G_IMPOSE->unk80 = x;
    for (i = 0; i < n; i++) {
        s32 g = glyphs[i];
        if (g >= 0 && g <= 9) {
            if (x & 1) {
                func_00003A90(x - 1, 5, 16, 15, D_0000AD18[g]);
            } else {
                func_00003A90(x, 5, 16, 15, D_00009A58[g]);
            }
            if (glyphs[i] == 1) {
                x += 10;
            } else if (glyphs[i] == 2) {
                x += 11;
            } else {
                x += 12;
            }
        } else if (g == '/') {
            if (x & 1) {
                impBlit12(x - 1, 5, D_0000C2A8);
            } else {
                impBlit12(x, 5, D_0000BFD8);
            }
            x += 7;
        } else if (g == ':') {
            if (x & 1) {
                impBlit12(x - 1, 5, D_0000C410);
            } else {
                impBlit12(x, 5, D_0000C140);
            }
            x += 6;
        } else if (g == 'A') {
            if (x & 1) {
                func_00003A90(x - 1, 5, 32, 16, D_0000CD78);
            } else {
                func_00003A90(x, 5, 32, 16, D_0000C578);
            }
            x += 29;
        } else if (g == 'B') {
            if (x & 1) {
                func_00003A90(x - 1, 5, 32, 16, D_0000D178);
            } else {
                func_00003A90(x, 5, 32, 16, D_0000C978);
            }
            x += 29;
        } else if (g == ' ') {
            x += 5;
        } else if (g == '!') {
            x += 1;
        } else if (g == 0xFF) {
            return;
        }
    }
}
#else
#if FW_VERSION < 201
extern u64 D_000099F8[][60];
extern u64 D_0000ACB8[][60];
extern u64 D_0000BF78[];
extern u64 D_0000C0E0[];
extern u64 D_0000C248[];
extern u64 D_0000C3B0[];
extern u64 D_0000C518[];
extern u64 D_0000C918[];
extern u64 D_0000CD18[];
extern u64 D_0000D118[];
void func_00003C58(void) {
    s32 glyphs[16];
    s32 n = 0;
    s32 x;
    s32 i;

    if (G_IMPOSE->unk3C == 2) {
        if (G_IMPOSE->clock.day / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.day / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.day % 10;
        glyphs[n++] = '/';
        if (G_IMPOSE->clock.month / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.month / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.month % 10;
    } else {
        if (G_IMPOSE->clock.month / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.month / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.month % 10;
        glyphs[n++] = '/';
        if (G_IMPOSE->clock.day / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.day / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.day % 10;
    }
    glyphs[n++] = ' ';

    if (G_IMPOSE->unk38 == 1) {
        s32 pm = 0;
        if (G_IMPOSE->clock.hour >= 12) {
            G_IMPOSE->clock.hour -= 12;
            pm = 1;
        }
        if (G_IMPOSE->clock.hour / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.hour / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.hour % 10;
        glyphs[n++] = ':';
        glyphs[n++] = G_IMPOSE->clock.minute / 10;
        glyphs[n++] = G_IMPOSE->clock.minute % 10;
        glyphs[n++] = '!';
        glyphs[n++] = pm + 'A';
    } else {
        if (G_IMPOSE->clock.hour / 10 != 0) {
            glyphs[n++] = G_IMPOSE->clock.hour / 10;
        }
        glyphs[n++] = G_IMPOSE->clock.hour % 10;
        glyphs[n++] = ':';
        glyphs[n++] = G_IMPOSE->clock.minute / 10;
        glyphs[n++] = G_IMPOSE->clock.minute % 10;
    }

    glyphs[n++] = ' ';
    glyphs[n++] = 0xFF;

    x = 0;
    for (i = 0; i < 16; i++) {
        s32 g = glyphs[i];
        if (g == 0 || (g >= 3 && g <= 9)) {
            x += 12;
        } else if (g == 1) {
            x += 10;
        } else if (g == 2) {
            x += 11;
        } else if (g == '/') {
            x += 7;
        } else if (g == ':') {
            x += 6;
        } else if (g == 'A' || g == 'B') {
            x += 29;
        } else if (g == ' ') {
            x += 5;
        } else if (g == '!') {
            x += 1;
        } else if (g == 0xFF) {
            break;
        }
    }

    if (G_IMPOSE->unk4C != 0) {
        x = 0x1C2 - x;
    } else {
        x = 0x1E0 - x;
    }
    G_IMPOSE->unk80 = x;
    for (i = 0; i < n; i++) {
        s32 g = glyphs[i];
        if (g >= 0 && g <= 9) {
            if (x & 1) {
                func_00003A90(x - 1, 5, 16, 15, D_0000ACB8[g]);
            } else {
                func_00003A90(x, 5, 16, 15, D_000099F8[g]);
            }
            if (glyphs[i] == 1) {
                x += 10;
            } else if (glyphs[i] == 2) {
                x += 11;
            } else {
                x += 12;
            }
        } else if (g == '/') {
            if (x & 1) {
                impBlit12(x - 1, 5, D_0000C248);
            } else {
                impBlit12(x, 5, D_0000BF78);
            }
            x += 7;
        } else if (g == ':') {
            if (x & 1) {
                impBlit12(x - 1, 5, D_0000C3B0);
            } else {
                impBlit12(x, 5, D_0000C0E0);
            }
            x += 6;
        } else if (g == 'A') {
            if (x & 1) {
                func_00003A90(x - 1, 5, 32, 16, D_0000CD18);
            } else {
                func_00003A90(x, 5, 32, 16, D_0000C518);
            }
            x += 29;
        } else if (g == 'B') {
            if (x & 1) {
                func_00003A90(x - 1, 5, 32, 16, D_0000D118);
            } else {
                func_00003A90(x, 5, 32, 16, D_0000C918);
            }
            x += 29;
        } else if (g == ' ') {
            x += 5;
        } else if (g == '!') {
            x += 1;
        } else if (g == 0xFF) {
            return;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/impose", func_00003C58);
#endif
#endif
#endif
#endif

#if FW_VERSION == 102
extern const s32 D_00004D00[4];
extern u8 D_00004EA0[];
void func_000044CC(void) {
    s32 tbl[4];
    s32 i;

    __builtin_memcpy(tbl, D_00004D00, sizeof(tbl));
    if (G_IMPOSE->unk6C & 0x80) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (tbl[i] < G_IMPOSE->unk34) {
            break;
        }
    }
    if (i == 4) {
        return;
    }
    if (G_IMPOSE->unk48 != 0) {
        if (G_IMPOSE->unkA8 % 60 < 36) {
            impBlit(450, 5, 28, 17, D_00004EA0 + i * 0x3B8);
        } else {
            impFill(450, 5, 28, 17);
        }
    } else {
        impBlit(450, 5, 28, 17, D_00004EA0 + i * 0x3B8);
        G_IMPOSE->unk6C |= 0x80;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose", func_000055FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/impose", func_0000553C);
#endif

#if FW_VERSION >= 350
void func_00004A40(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        if (D_0000F510->unkC4 != 0) {
            if (D_0000F510->unk34 != 0) {
                func_000001FC(0);
                D_0000F510->unkAC = (s32) (D_0000F510->unkAC | 0x40000000);
            }
        }
    } else {
        func_000001FC(1);
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/impose", func_00004A40);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/impose", func_00004AB4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose", func_00005E74);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/impose", func_00005590);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/impose", func_00004B58);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/impose", func_00005104);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/impose", func_00005C20);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/impose", func_00005998);
#endif
