/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "impose_decls.h"

#if FW_VERSION < 201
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

#if FW_VERSION == 100
void func_00002B0C(void) {
    if (G_IMPOSE->unkA8 % 20 < 12) {
        impBlit(226, 123, 28, 25, D_00005D80);
    } else {
        impFill(226, 123, 28, 25);
    }
}

void func_00001D04(s32 arg0) {
    s32 temp_v1;
    s32 var_a0;

    if ((arg0 & 0xC10000) && (temp_v1 = G_IMPOSE->unk58, (temp_v1 != 0)) && !(arg0 & 0x20000)) {
        if ((arg0 & 0x10000) && !(temp_v1 & 4)) {
            if (!(G_IMPOSE->unk60 & 0x10000)) {
                var_a0 = 1;
                if (!(temp_v1 & 0x10)) {
                    var_a0 = 0xA012;
                }
                sceImposeSetStatus(var_a0);
            }
        }
        if ((arg0 & 0x400000) && !(G_IMPOSE->unk60 & 0x400000)) {
            G_IMPOSE->unkB8 = 0;
            G_IMPOSE->unk74 = (s32) (G_IMPOSE->unk74 | 0x400000);
        }
        if (arg0 & 0x800000) {
            if (!(G_IMPOSE->unk60 & 0x800000)) {
                G_IMPOSE->unkBC = 0;
                G_IMPOSE->unk74 = (s32) (G_IMPOSE->unk74 | 0x800000);
            }
        }
    }
}

void func_00001E08(s32 cur, s32 last) {
    if ((cur & 0x300000) && (G_IMPOSE->unk58 != 0) && !(cur & 0x20000)) {
        if (cur & 0x100000) {
            G_IMPOSE->unk74 = (s32) (G_IMPOSE->unk74 | 0x100000);
        }
        if (cur & 0x200000) {
            G_IMPOSE->unk7C = 0;
            G_IMPOSE->unk74 = (s32) (G_IMPOSE->unk74 | 0x200000);
        }
        G_IMPOSE->unkB4 = 0;
    }
}

void func_00001E78(s32 arg0) {
    if (arg0 & 0x80000) {
        G_IMPOSE->unk40 = 1;
    } else {
        G_IMPOSE->unk40 = 0;
    }
    func_00000000(0x20U);
}

void func_00001EC0(u32 flags, s32 reset)
{
    if (flags & 1) {
        if (reset)
            scePowerSetIdleCallback(0, 0, 0, 0, 0);
        if (G_IMPOSE->unk50 != 0)
            scePowerSetIdleCallback(0, 0, G_IMPOSE->unk50 * 1000000, func_00004A08, 0);
    }
    if (flags & 2) {
        if (reset) {
            scePowerSetIdleCallback(1, 0, 0, 0, 0);
            scePowerSetIdleCallback(2, 0, 0, 0, 0);
        }
        if (G_IMPOSE->unk54 != 0) {
            scePowerSetIdleCallback(1, 0x100, 60000000, func_0000367C, 0);
            scePowerSetIdleCallback(2, 0x100, G_IMPOSE->unk54 * 1000000, func_000036A8, 0);
        }
    }
}

s32 func_00002008(void) {
    u32 pad[4];
    u32 prev = 0;
    u32 pressed = 0;
    u32 buttons;
    s32 old;
    u32 key;
    s32 last;
    s32 online;

    if (G_IMPOSE->unk58 == 0) {
        return -1;
    }
    G_IMPOSE->unkA4 = (G_IMPOSE->unkA4 + 1) & 0x7FFFFFFF;
    G_IMPOSE->unkA8 = (G_IMPOSE->unkA8 + 1) & 0x7FFFFFFF;
    if ((G_IMPOSE->unk74 != 0 || G_IMPOSE->unk84 != 0 || (G_IMPOSE->unk58 & 2)) && G_IMPOSE->unk90 == 0) {
        G_IMPOSE->unkB4 = (G_IMPOSE->unkB4 + 1) & 0x7FFFFFFF;
        G_IMPOSE->unkB8 = (G_IMPOSE->unkB8 + 1) & 0x7FFFFFFF;
        G_IMPOSE->unkBC = (G_IMPOSE->unkBC + 1) & 0x7FFFFFFF;
        prev = G_IMPOSE->unk60;
        sceCtrlPeekBufferPositive(pad, 1);
        buttons = pad[1];
        G_IMPOSE->unk60 = buttons;
        pressed = buttons & (buttons ^ prev);
        func_000036E8(pressed, buttons);
    } else {
        G_IMPOSE->unk60 = 0;
    }
    if (G_IMPOSE->unk28 != 0 && G_IMPOSE->unk1C > 0x14) {
        G_IMPOSE->unk1C = 0x14;
        func_00000000(4);
    }
    if (sceHprmIsRemoteExist() != 0) {
        last = G_IMPOSE->unk64;
        sceHprmPeekCurrentKey(&G_IMPOSE->unk64);
        key = G_IMPOSE->unk64 & (G_IMPOSE->unk64 ^ last);
        if (key & 0x10) {
            func_00001E08(0x100000, 0);
        }
        if (key & 0x20) {
            func_00001E08(0x200000, 0);
        }
    }
    if ((G_IMPOSE->unkA4 & 3) == 0 && G_IMPOSE->unk90 == 0) {
        if (scePowerIsSuspendRequired() != 0) {
            G_IMPOSE->unk90 = 1;
            G_IMPOSE->unkA4 = 0;
            G_IMPOSE->unkC0 = sceKernelGetSystemTimeLow();
            sceImposeSetStatus(0x8042);
        }
        old = G_IMPOSE->unk4C;
        G_IMPOSE->unk4C = scePowerIsBatteryExist();
        if (old != G_IMPOSE->unk4C) {
            G_IMPOSE->unk6C &= ~1;
        }
        if (G_IMPOSE->unk4C != 0) {
            s32 percent;

            old = G_IMPOSE->unk34;
            percent = scePowerGetBatteryLifePercent();
            if (percent < 0) {
                G_IMPOSE->unk34 = 100;
            } else {
                G_IMPOSE->unk34 = percent;
            }
            if (old != G_IMPOSE->unk34) {
                G_IMPOSE->unk6C &= ~0x80;
            }
        }
        old = G_IMPOSE->unk44;
        G_IMPOSE->unk44 = scePowerIsPowerOnline();
        online = G_IMPOSE->unk44;
        if (old != online) {
            if (G_IMPOSE->unk84 != 0) {
                G_IMPOSE->unk88 = 1;
            } else if (online == 0) {
                if (G_IMPOSE->brightLevel == 3) {
                    sceDisplaySetBrightness(72, 0);
                }
            } else if (G_IMPOSE->brightLevel == 3) {
                sceDisplaySetBrightness(100, 0);
            }
        }
        old = G_IMPOSE->unk48;
        G_IMPOSE->unk48 = scePowerIsBatteryCharging();
        if (old != G_IMPOSE->unk48) {
            G_IMPOSE->unk6C &= ~0x80;
        }
    }
    if (G_IMPOSE->unk90 != 0) {
        if (sceKernelGetSystemTimeLow() - G_IMPOSE->unkC0 >= 5000000) {
            scePowerRequestSuspend();
        }
    }
    if (G_IMPOSE->unk94 != 0) {
        if (sceKernelGetSystemTimeLow() - G_IMPOSE->unkC4 >= 10000000) {
            sceDisplayDisable();
        }
    }
    if (G_IMPOSE->unk98 != 0) {
        G_IMPOSE->unkB0++;
        if (G_IMPOSE->unk9C < G_IMPOSE->unkB0) {
            func_00000000(G_IMPOSE->unk98);
            G_IMPOSE->unk98 = 0;
            G_IMPOSE->unkB0 = 0;
        }
    }
    if (!(G_IMPOSE->unk58 & 2)) {
        return -1;
    }
    func_00000444();
    if (G_IMPOSE->unkA4 >= 120 && !(G_IMPOSE->unk58 & 4)) {
        if (!(G_IMPOSE->unk58 & 0x8000)) {
            sceImposeSetStatus(1);
        } else if (G_IMPOSE->unk58 & 0x4000) {
            G_IMPOSE->unk58 &= ~0x4000;
            func_00000298(0x10);
        }
    }
    if (G_IMPOSE->unk58 & 0x10) {
        func_000001B8(pressed, G_IMPOSE->unk60, prev);
    }
    old = G_IMPOSE->clock.minute;
    sceRtcGetCurrentClockLocalTime(&G_IMPOSE->clock);
    if (old != G_IMPOSE->clock.minute) {
        G_IMPOSE->unk6C &= ~1;
    }
    old = G_IMPOSE->unk24;
    G_IMPOSE->unk24 = (G_IMPOSE->unk60 >> 17) & 1;
    if (old != G_IMPOSE->unk24) {
        G_IMPOSE->unk6C &= ~1;
    }
    return -1;
}

s32 func_000024F8(void) {
    u32 bits;
    void *fb;

    while (1) {
        sceKernelWaitEventFlag(G_IMPOSE->evfId, 0x800000FF, 0x21, &bits, NULL);
        if (bits & 2) {
            if (G_IMPOSE->unkC8 != 0) {
                func_00000298(0xFF);
                sceDisplay_driver_63E22A26(0, NULL, G_IMPOSE->unkCC, G_IMPOSE->unkD0, 1);
                sceCtrlSetButtonIntercept(0x10000, 0);
                sceCtrlSetButtonIntercept(0xFFFF, 0);
                sceCtrlSetButtonIntercept(G_IMPOSE->unkE4, 1);
                sceCtrlSetButtonIntercept(G_IMPOSE->unkE8, 2);
                G_IMPOSE->unkC8 = 0;
            }
        }
        if (bits & 1) {
            s32 i;
            G_IMPOSE->unkE4 = 0;
            G_IMPOSE->unkE8 = 0;
            for (i = 0; i < 32; i++) {
                u32 mask = 1 << i;
                s32 ret = sceCtrlGetButtonIntercept(mask);
                if (ret == 1) {
                    G_IMPOSE->unkE4 |= mask;
                } else if (ret == 2) {
                    G_IMPOSE->unkE8 |= mask;
                }
            }
            sceCtrlSetButtonIntercept(0xFFFF, 1);
            sceCtrlSetButtonIntercept(0x10000, 2);
            sceDisplayGetFrameBuf(&fb, &G_IMPOSE->unkCC, &G_IMPOSE->unkD0, 0);
            sceDisplay_driver_63E22A26(0, G_IMPOSE->vram, 0x200, 1, 1);
            G_IMPOSE->unkC8 = 1;
        }
        if (bits & 0x20) {
            if (G_IMPOSE->unk58 & 4) {
                s32 eff = (G_IMPOSE->unk40 == 1) ? G_IMPOSE->unk2C : 0;
                s32 vol = sceVaudioSetEffectType(eff, G_IMPOSE->unk1C);
                if (G_IMPOSE->unk20 == 0) {
                    sceCodecSetOutputVolume(vol);
                } else {
                    sceCodecSetOutputVolume(0);
                }
                G_IMPOSE->unk70 |= 4;
            }
            sceCodecOutputEnable(G_IMPOSE->unk40, G_IMPOSE->unk40 == 0);
        }
        if (bits & 0x44) {
            SceImposeState *st = G_IMPOSE;
            s32 vol;
            if (st->unk58 & 4) {
                s32 eff = (st->unk40 == 1) ? st->unk2C : 0;
                vol = sceVaudioSetEffectType(eff, G_IMPOSE->unk1C);
            } else {
                vol = st->unk1C;
            }
            if (G_IMPOSE->unk20 == 0) {
                sceCodecSetOutputVolume(vol);
            } else {
                sceCodecSetOutputVolume(0);
            }
            if (bits & 4) {
                G_IMPOSE->unk6C &= ~6;
                G_IMPOSE->unk70 |= 1;
            }
            if (bits & 0x40) {
                G_IMPOSE->unk6C &= ~1;
                G_IMPOSE->unk70 |= 4;
            }
        }
        if (bits & 8) {
            func_000004C4();
            G_IMPOSE->unk8C = 0;
        }
        if (bits & 0x80) {
            if (G_IMPOSE->fplMem == NULL) {
                return 0;
            }
            if (sceKernelFreeFpl(G_IMPOSE->fplId, G_IMPOSE->fplMem) < 0) {
                return 0x8001000C;
            }
            if (sceKernelDeleteFpl(G_IMPOSE->fplId) < 0) {
                return 0x8001000C;
            }
            G_IMPOSE->fplId = 0;
            G_IMPOSE->fplMem = NULL;
            G_IMPOSE->vram = NULL;
        }
        if (bits & 0x10) {
            sceCodecSetOutputVolume(0);
            if (sceKernelInvokeExitCallback() >= 0) {
                G_IMPOSE->unk58 |= 0x80000000;
            }
        }
        if (bits & 0x80000000) {
            sceKernelExitThread(0);
        }
    }
}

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

#if FW_VERSION == 100
extern u8 D_000066F8[];
extern u8 D_00006938[];
extern u8 D_00006B78[];
extern u8 D_00006D98[];
#endif

#if FW_VERSION == 100
s32 func_000040DC(void) {
    s32 ret = 0;

    if (!(G_IMPOSE->unk6C & 1)) {
        func_00000298(1);
        func_00003C58();
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk80 -= 0x15;
            if (G_IMPOSE->unk80 & 1) {
                impBlit(G_IMPOSE->unk80 - 1, 5, 16, 17, D_00006D98);
            } else {
                impBlit(G_IMPOSE->unk80, 5, 16, 17, D_00006B78);
            }
        }
        if (G_IMPOSE->unk24 != 0) {
            s32 x = G_IMPOSE->unk80 - 0x1D;
            G_IMPOSE->unk80 = x;
            if (x & 1) {
                func_00003A90(x - 1, 7, 24, 12, D_00006938);
            } else {
                func_00003A90(x, 7, 24, 12, D_000066F8);
            }
        }
        G_IMPOSE->unk6C |= 1;
        if (G_IMPOSE->unk4C != 0) {
            G_IMPOSE->unk6C &= ~0x80;
        }
        ret = 1;
    }
    if (G_IMPOSE->unk4C != 0) {
        func_000044CC();
    }
    return ret;
}
#endif

#if FW_VERSION == 100
extern u8 D_00006FB8[];
#endif

#if FW_VERSION == 100
s32 func_000042F0(void) {
    switch (G_IMPOSE->unk78) {
    case 0:
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xF6F3F6F3F6F3F6F3ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xF6F3F6F3F6F3F6F3ULL);
        G_IMPOSE->unkAC += 4;
        G_IMPOSE->unk78++;
        break;
    case 1:
        impFillLine(0x50, 0x8B - G_IMPOSE->unkAC, 0x140, 0xEDC6EDC6EDC6EDC6ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x84, 0x140, 0xEDC6EDC6EDC6EDC6ULL);
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xF6F3F6F3F6F3F6F3ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xF6F3F6F3F6F3F6F3ULL);
        G_IMPOSE->unkAC += 5;
        G_IMPOSE->unk78++;
        break;
    case 2:
        impFillLine(0x50, 0x8C - G_IMPOSE->unkAC, 0x140, 0xEDC6EDC6EDC6EDC6ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x83, 0x140, 0xEDC6EDC6EDC6EDC6ULL);
        impFillLine(0x50, 0x87 - G_IMPOSE->unkAC, 0x140, 0xF6F3F6F3F6F3F6F3ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x88, 0x140, 0xF6F3F6F3F6F3F6F3ULL);
        G_IMPOSE->unkAC += 5;
        if (G_IMPOSE->unkAC >= 0x27) {
            G_IMPOSE->unk78++;
        }
        break;
    case 3:
        impFillLine(0x50, 0x8C - G_IMPOSE->unkAC, 0x140, 0xEDC6EDC6EDC6EDC6ULL);
        impFillLine(0x50, G_IMPOSE->unkAC + 0x83, 0x140, 0xEDC6EDC6EDC6EDC6ULL);
        G_IMPOSE->unkAC = 0;
        G_IMPOSE->unk78++;
        break;
    case 4:
    default:
        if (!(G_IMPOSE->unk6C & 0x10)) {
            func_00003A90(0x50, 0x60, 0x148, 9, D_00006FB8);
            func_00003A90(0x50, 0xAF, 0x148, 9, D_00006FB8);
            G_IMPOSE->unk6C |= 0x10;
        }
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
void func_00004A08(s32 arg0, s32 arg1) {
    if (arg1 == 0) {

    } else if (scePowerIsPowerOnline() == 0) {
        scePowerRequestSuspend();
    }
}
#endif

#if FW_VERSION == 100
void func_0000367C(s32 arg0, s32 arg1) {
    if (arg1 == 0) {

    } else {
        func_00000028(1);
    }
}

void func_000036A8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_00000028(2);
        G_IMPOSE->unk70 = (s32) (G_IMPOSE->unk70 | 0x40000000);
    }
}

void func_000036E8(u32 arg0, u32 arg1) {
    if (G_IMPOSE->unk84 != 0 && (arg0 & 0xB1FFFF)) {
        func_00000028(0);
        G_IMPOSE->unk70 |= 0x40000000;
    }
    if (G_IMPOSE->unk64 & 0x10) {
        arg1 |= 0x100000;
    }
    if (G_IMPOSE->unk64 & 0x20) {
        arg1 |= 0x200000;
    }

    if (G_IMPOSE->unk74 & 0x200000) {
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk20 = 0;
            G_IMPOSE->unk74 &= ~0x200000;
            G_IMPOSE->unk70 |= 8;
            G_IMPOSE->unk6C &= ~0x21;
            func_00000000(4);
        } else if (!(arg1 & 0x200000)) {
            if (arg1 & 0x20000) {
                G_IMPOSE->unk74 &= ~0x200000;
            } else {
                G_IMPOSE->unk1C--;
                if (G_IMPOSE->unk1C < 0) {
                    G_IMPOSE->unk1C = 0;
                }
                G_IMPOSE->unk74 &= ~0x200000;
                if (G_IMPOSE->unk58 & 2) {
                    G_IMPOSE->unk58 |= 0x2000;
                    G_IMPOSE->unkA4 = 0;
                }
                func_00000000(4);
            }
        } else if (G_IMPOSE->unkB4 >= 61) {
            G_IMPOSE->unk1C--;
            if (G_IMPOSE->unk1C < 0) {
                G_IMPOSE->unk1C = 0;
            }
            G_IMPOSE->unkB4 = 55;
            G_IMPOSE->unkA4 = 0;
            func_00000000(4);
        }
    }

    if (G_IMPOSE->unk74 & 0x100000) {
        s32 maxVol = (G_IMPOSE->unk28 != 0) ? 20 : 30;
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk20 = 0;
            G_IMPOSE->unk74 &= ~0x100000;
            G_IMPOSE->unk70 |= 8;
            G_IMPOSE->unk6C &= ~0x21;
            func_00000000(4);
        } else if (!(arg1 & 0x100000)) {
            if (arg1 & 0x20000) {
                G_IMPOSE->unk74 &= ~0x100000;
            } else {
                G_IMPOSE->unk1C++;
                if (G_IMPOSE->unk1C > maxVol) {
                    G_IMPOSE->unk1C = maxVol;
                    if (G_IMPOSE->unk7C == 0) {
                        G_IMPOSE->unk7C = 1;
                    }
                    if (G_IMPOSE->unk28 != 0) {
                        G_IMPOSE->unk70 |= 0x80000000;
                        G_IMPOSE->unk6C &= ~0x40;
                    }
                }
                G_IMPOSE->unk74 &= ~0x100000;
                if (G_IMPOSE->unk58 & 2) {
                    G_IMPOSE->unk58 |= 0x2000;
                    G_IMPOSE->unkA4 = 0;
                }
                func_00000000(4);
            }
        } else if (G_IMPOSE->unkB4 >= 61) {
            G_IMPOSE->unk1C++;
            if (G_IMPOSE->unk1C > maxVol) {
                G_IMPOSE->unk1C = maxVol;
                if (G_IMPOSE->unk7C == 0) {
                    G_IMPOSE->unk7C = 1;
                }
                if (G_IMPOSE->unk28 != 0) {
                    G_IMPOSE->unk70 |= 0x80000000;
                    G_IMPOSE->unk6C &= ~0x40;
                }
            }
            G_IMPOSE->unkB4 = 55;
            G_IMPOSE->unkA4 = 0;
            func_00000000(4);
        }
    }

    if (G_IMPOSE->unk74 & 0x800000) {
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk20 = 0;
            G_IMPOSE->unk70 |= 8;
            if (G_IMPOSE->unk58 & 2) {
                G_IMPOSE->unk58 |= 0x2000;
                G_IMPOSE->unkA4 = 0;
            }
            G_IMPOSE->unk6C &= ~0x21;
            G_IMPOSE->unk74 &= ~0x800000;
            func_00000000(4);
        } else if (!(arg1 & 0x800000)) {
            if (arg1 & 0x20000) {
                G_IMPOSE->unk74 &= ~0x800000;
            } else {
                if ((G_IMPOSE->unk58 & 4) && G_IMPOSE->unk40 != 0) {
                    G_IMPOSE->unk2C++;
                    if (G_IMPOSE->unk2C >= 5) {
                        G_IMPOSE->unk2C = 0;
                    }
                    if (G_IMPOSE->unk58 & 2) {
                        G_IMPOSE->unk58 |= 0x4000;
                        G_IMPOSE->unkA4 = 0;
                    }
                    G_IMPOSE->unk6C &= ~1;
                    func_00000000(0x40);
                }
                G_IMPOSE->unk74 &= ~0x800000;
            }
        } else if (G_IMPOSE->unkBC >= 61) {
            G_IMPOSE->unk20 = 1;
            G_IMPOSE->unk70 |= 8;
            if (G_IMPOSE->unk58 & 2) {
                G_IMPOSE->unk58 |= 0x2000;
                G_IMPOSE->unkA4 = 0;
            }
            G_IMPOSE->unk6C &= ~0x21;
            G_IMPOSE->unk74 &= ~0x800000;
            func_00000000(4);
        }
    }

    if (G_IMPOSE->unk74 & 0x400000) {
        if (G_IMPOSE->unk84 != 0) {
            func_00000028(0);
            G_IMPOSE->unk74 &= ~0x400000;
            G_IMPOSE->unk70 |= 0x40000000;
        } else if (!(arg1 & 0x400000)) {
            if (arg1 & 0x20000) {
                G_IMPOSE->unk74 &= ~0x400000;
            } else {
                func_00000028(0);
                G_IMPOSE->unk74 &= ~0x400000;
            }
        } else if (G_IMPOSE->unkB8 >= 61) {
            func_00000028(2);
            G_IMPOSE->unk74 &= ~0x400000;
            G_IMPOSE->unk70 |= 0x40000000;
        }
    }
}
#endif

#if FW_VERSION == 100
extern u64 D_000086C8[][60];
extern u64 D_00009988[][60];
extern u64 D_0000AC48[];
extern u64 D_0000ADB0[];
extern u64 D_0000AF18[];
extern u64 D_0000B080[];
extern u64 D_0000B1E8[];
extern u64 D_0000B5E8[];
extern u64 D_0000B9E8[];
extern u64 D_0000BDE8[];
#endif

#if FW_VERSION == 100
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
            x += 7;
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
                x += 7;
            } else if (glyphs[i] == 2) {
                x += 11;
            } else {
                x += 12;
            }
        } else if (g == '/') {
            if (x & 1) {
                impBlit12(x - 1, 5, D_0000AF18);
            } else {
                impBlit12(x, 5, D_0000AC48);
            }
            x += 7;
        } else if (g == ':') {
            if (x & 1) {
                impBlit12(x - 1, 5, D_0000B080);
            } else {
                impBlit12(x, 5, D_0000ADB0);
            }
            x += 6;
        } else if (g == 'A') {
            if (x & 1) {
                func_00003A90(x - 1, 5, 32, 16, D_0000B9E8);
            } else {
                func_00003A90(x, 5, 32, 16, D_0000B1E8);
            }
            x += 29;
        } else if (g == 'B') {
            if (x & 1) {
                func_00003A90(x - 1, 5, 32, 16, D_0000BDE8);
            } else {
                func_00003A90(x, 5, 32, 16, D_0000B5E8);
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
#endif

#if FW_VERSION == 100
extern u8 D_00004EA0[];
extern const s32 D_00004D00[4];
#endif

#if FW_VERSION == 100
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

#if FW_VERSION < 150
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

void func_00002160(s32 cur, s32 last, void *arg) {
    if ((G_IMPOSE->unk58 != 0) && !(cur & 0x20000)) {
        if (cur & 0x100000) {
            G_IMPOSE->unk74 = (s32) (G_IMPOSE->unk74 | 0x100000);
        }
        if (cur & 0x200000) {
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

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
s32 func_00002D54(void) {
    u32 pad[4];
    s32 bright;
    s32 bright2;
    u32 prev = 0;
    u32 pressed = 0;
    u32 buttons;
    u32 now;
    s32 old;
    u32 key;
    s32 last;
    s32 level;

    if (G_IMPOSE->unk58 == 0) {
        return -1;
    }
    G_IMPOSE->unkA4 = (G_IMPOSE->unkA4 + 1) & 0x7FFFFFFF;
    G_IMPOSE->unkA8 = (G_IMPOSE->unkA8 + 1) & 0x7FFFFFFF;
    now = sceKernelGetSystemTimeLow();
    if ((G_IMPOSE->unk74 != 0 || G_IMPOSE->unk98 != 0 || (G_IMPOSE->unk58 & 2)) && G_IMPOSE->unk90 == 0) {
        G_IMPOSE->unkB4 = (G_IMPOSE->unkB4 + 1) & 0x7FFFFFFF;
        G_IMPOSE->unkB8 = (G_IMPOSE->unkB8 + 1) & 0x7FFFFFFF;
        G_IMPOSE->unkBC = (G_IMPOSE->unkBC + 1) & 0x7FFFFFFF;
        prev = G_IMPOSE->unk60;
        sceCtrlPeekBufferPositive(pad, 1);
        buttons = pad[1];
        G_IMPOSE->unk60 = buttons;
        pressed = buttons & (buttons ^ prev);
        func_000046A4(pressed, buttons, prev);
    } else {
        G_IMPOSE->unk60 = 0;
    }
    if (G_IMPOSE->unk28 != 0 && G_IMPOSE->unk1C > 0x14) {
        G_IMPOSE->unk1C = 0x14;
        func_00000000(4);
    }
    if (sceHprmIsRemoteExist() != 0) {
        last = G_IMPOSE->unk64;
        sceHprmPeekCurrentKey(&G_IMPOSE->unk64);
        key = G_IMPOSE->unk64 & (G_IMPOSE->unk64 ^ last);
        if (key & 0x10) {
            G_IMPOSE->unk74 |= 0x100000;
            G_IMPOSE->unkB4 = 0;
        }
        if (key & 0x20) {
            G_IMPOSE->unk74 |= 0x200000;
            G_IMPOSE->unk7C = 0;
            G_IMPOSE->unkB4 = 0;
        }
    }
    if ((G_IMPOSE->unkA4 & 3) == 0 && G_IMPOSE->unk90 == 0) {
        if (scePowerIsSuspendRequired() != 0) {
            G_IMPOSE->unk90 = 1;
            scePowerRequestSuspend();
        }
        old = G_IMPOSE->unk4C;
        G_IMPOSE->unk4C = scePowerIsBatteryExist();
        if (old != G_IMPOSE->unk4C) {
            G_IMPOSE->unk6C &= ~1;
        }
        if (G_IMPOSE->unk4C != 0) {
            s32 percent;

            old = G_IMPOSE->unk34;
            percent = scePowerGetBatteryLifePercent();
            if (percent >= 0) {
                G_IMPOSE->unk34 = percent;
            }
            if (old != G_IMPOSE->unk34) {
                G_IMPOSE->unk6C &= ~0x80;
            }
        }
        G_IMPOSE->unk44 = scePowerIsPowerOnline();
        old = G_IMPOSE->unk48;
        G_IMPOSE->unk48 = scePowerIsBatteryCharging();
        if (old != G_IMPOSE->unk48) {
            G_IMPOSE->unk6C &= ~0x80;
        }
    }
    if (G_IMPOSE->unk94 != 0) {
        if (now - G_IMPOSE->unkC4 >= 10000000) {
            sceDisplayDisable();
        }
    }
    old = G_IMPOSE->maxBrightness;
    G_IMPOSE->maxBrightness = func_000000C8(scePowerGetBacklightMaximum());
    if (old != G_IMPOSE->maxBrightness) {
        level = func_00000070(G_IMPOSE->brightLevel);
        sceDisplayGetBrightness(&bright, &bright2);
        if (G_IMPOSE->unk84 != 0) {
            G_IMPOSE->unk88 = 1;
        } else if (G_IMPOSE->maxBrightness < level) {
            sceDisplaySetBrightness(G_IMPOSE->maxBrightness, 0);
        } else if (bright < level) {
            sceDisplaySetBrightness(level, 0);
        }
    }
    if (G_IMPOSE->unk98_150_0 != 0) {
        G_IMPOSE->unkB0++;
        if (G_IMPOSE->unk98_150_1 < G_IMPOSE->unkB0) {
            func_00000000(G_IMPOSE->unk98_150_0);
            G_IMPOSE->unk98_150_0 = 0;
            G_IMPOSE->unkB0 = 0;
        }
    }
    if (!(G_IMPOSE->unk58 & 2)) {
        return -1;
    }
#if FW_VERSION == 150
    func_00000590();
#else
    func_00000594();
#endif
    if (G_IMPOSE->unkA4 >= 120 && !(G_IMPOSE->unk58 & 4)) {
        if (!(G_IMPOSE->unk58 & 0x8000)) {
            sceImposeSetStatus(1);
        } else if (G_IMPOSE->unk58 & 0x4000) {
            G_IMPOSE->unk58 &= ~0x4000;
            func_00000298(0x10);
        }
    }
    if (G_IMPOSE->unk58 & 0x10) {
#if FW_VERSION == 150
        func_00000298_v150(pressed, G_IMPOSE->unk60, prev);
#else
        func_0000029C(pressed, G_IMPOSE->unk60, prev);
#endif
    }
    old = G_IMPOSE->clock.minute;
    sceRtcGetCurrentClockLocalTime(&G_IMPOSE->clock);
    if (old != G_IMPOSE->clock.minute) {
        G_IMPOSE->unk6C &= ~1;
    }
    old = G_IMPOSE->unk24;
    G_IMPOSE->unk24 = (G_IMPOSE->unk60 >> 17) & 1;
    if (old != G_IMPOSE->unk24) {
        G_IMPOSE->unk6C &= ~1;
    }
    return -1;
}
#endif

#if FW_VERSION >= 150
s32 func_00003224(void) {
    u32 bits;
    s32 intr;

    while (1) {
        sceKernelWaitEventFlag(G_IMPOSE->evfId, 0x800003FF, 0x21, &bits, NULL);
        if (bits & 0x100) {
            intr = sceKernelCpuSuspendIntr();
#if FW_VERSION < 152
            func_00001CD8();
#else
            func_00001CB8(1);
#endif
            sceKernelCpuResumeIntr(intr);
        }
        if (bits & 0x200) {
            G_IMPOSE->unkA0 = 1;
            func_00001C30();
            G_IMPOSE->unkA0 = 0;
        }
        if (bits & 1) {
            intr = sceKernelCpuSuspendIntr();
            if (G_IMPOSE->unkC8 == 0) {
                func_00000298(0xFF);
                sceDisplay_driver_63E22A26(0, G_IMPOSE->vram, 0x200, 1, 1);
                G_IMPOSE->unkC8 = 1;
                G_IMPOSE->unk6C = 0;
                G_IMPOSE->unk5C = 0;
                G_IMPOSE->unk78 = 0;
                G_IMPOSE->unkA4 = 0;
                G_IMPOSE->unkAC = 0;
                G_IMPOSE->unk60 = 0;
                G_IMPOSE->unk98_150_2 = 1;
            }
            sceKernelCpuResumeIntr(intr);
        }
        if (bits & 2) {
            intr = sceKernelCpuSuspendIntr();
            if (G_IMPOSE->unkC8 != 0) {
                sceDisplay_driver_63E22A26(0, NULL, 0x200, 1, 1);
                G_IMPOSE->unkC8 = 0;
            }
            func_00001DAC();
            sceKernelCpuResumeIntr(intr);
        }
        if (bits & 0x20) {
            if (G_IMPOSE->unk58 & 4) {
                s32 eff = (G_IMPOSE->unk40_150_0 == 1) ? G_IMPOSE->unk2C : 0;
                s32 vol = sceVaudioSetEffectType(eff, G_IMPOSE->unk1C);
                if (G_IMPOSE->unk20 == 0) {
                    sceCodecSetOutputVolume(vol);
                } else {
                    sceCodecSetOutputVolume(0);
                }
                if (G_IMPOSE->unk74_150_0 == 0 && G_IMPOSE->unk2C != 0) {
                    G_IMPOSE->unk70 |= 4;
                }
            }
            if (G_IMPOSE->unk40 != 0) {
                sceCodecOutputEnable(G_IMPOSE->unk40_150_0, 1);
            } else {
                sceCodecOutputEnable(G_IMPOSE->unk40_150_0, G_IMPOSE->unk40_150_0 == 0);
            }
        }
        if (bits & 0x44) {
            SceImposeState *st = G_IMPOSE;
            s32 vol;
            if (st->unk58 & 4) {
                s32 eff = (st->unk40_150_0 == 1) ? st->unk2C : 0;
                vol = sceVaudioSetEffectType(eff, G_IMPOSE->unk1C);
            } else {
                vol = st->unk1C;
            }
            if (G_IMPOSE->unk20 == 0) {
                sceCodecSetOutputVolume(vol);
            } else {
                sceCodecSetOutputVolume(0);
            }
            if (bits & 4) {
                G_IMPOSE->unk6C &= ~6;
                if (G_IMPOSE->unk74_150_0 == 0) {
                    G_IMPOSE->unk70 |= 1;
                }
            }
            if (bits & 0x40) {
                G_IMPOSE->unk6C &= ~1;
                if (G_IMPOSE->unk74_150_0 == 0) {
                    G_IMPOSE->unk70 |= 4;
                }
            }
        }
        if (bits & 8) {
            func_000004C4();
            G_IMPOSE->unk8C = 0;
        }
        if (bits & 0x80) {
            if (G_IMPOSE->fplMem == NULL) {
                return 0;
            }
            if (sceKernelFreeFpl(G_IMPOSE->fplId, G_IMPOSE->fplMem) < 0) {
                return 0x8001000C;
            }
            if (sceKernelDeleteFpl(G_IMPOSE->fplId) < 0) {
                return 0x8001000C;
            }
            if (func_00001BB0() < 0) {
                return 0x8001000C;
            }
            G_IMPOSE->fplId = 0;
            G_IMPOSE->fplMem = NULL;
            G_IMPOSE->vram = NULL;
        }
        if (bits & 0x10) {
            if (sceKernelInvokeExitCallback() >= 0) {
                G_IMPOSE->unk58 |= 0x80000000;
            }
        }
        if (bits & 0x80000000) {
            sceKernelExitThread(0);
        }
        G_IMPOSE->unk74_150_0 = 0;
    }
}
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

#if FW_VERSION < 150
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

#if FW_VERSION == 102 || FW_VERSION == 103
#if FW_VERSION == 102
s32 func_0000234C(void) {
#else
s32 func_00002428(void) {
#endif
    u32 pad[4];
    s32 bright;
    s32 bright2;
    u32 prev = 0;
    u32 pressed = 0;
    u32 buttons;
    u32 now;
    s32 old;
    u32 key;
    s32 last;
    s32 level;

    if (G_IMPOSE->unk58 == 0) {
        return -1;
    }
    G_IMPOSE->unkA4 = (G_IMPOSE->unkA4 + 1) & 0x7FFFFFFF;
    G_IMPOSE->unkA8 = (G_IMPOSE->unkA8 + 1) & 0x7FFFFFFF;
    now = sceKernelGetSystemTimeLow();
    if ((G_IMPOSE->unk74 != 0 || G_IMPOSE->unk84 != 0 || (G_IMPOSE->unk58 & 2)) && G_IMPOSE->unk90 == 0) {
        G_IMPOSE->unkB4 = (G_IMPOSE->unkB4 + 1) & 0x7FFFFFFF;
        G_IMPOSE->unkB8 = (G_IMPOSE->unkB8 + 1) & 0x7FFFFFFF;
        G_IMPOSE->unkBC = (G_IMPOSE->unkBC + 1) & 0x7FFFFFFF;
        prev = G_IMPOSE->unk60;
        sceCtrlPeekBufferPositive(pad, 1);
        buttons = pad[1];
        G_IMPOSE->unk60 = buttons;
        pressed = buttons & (buttons ^ prev);
#if FW_VERSION == 102
        func_00003C2C(pressed, buttons);
#else
        func_00003C2C(pressed, buttons, prev);
#endif
    } else {
        G_IMPOSE->unk60 = 0;
    }
    if (G_IMPOSE->unk28 != 0 && G_IMPOSE->unk1C > 0x14) {
        G_IMPOSE->unk1C = 0x14;
        func_00000000(4);
    }
    if (sceHprmIsRemoteExist() != 0) {
        last = G_IMPOSE->unk64;
        sceHprmPeekCurrentKey(&G_IMPOSE->unk64);
        key = G_IMPOSE->unk64 & (G_IMPOSE->unk64 ^ last);
        if (key & 0x10) {
#if FW_VERSION == 102
            func_00002160(0x100000, 0, NULL);
#else
            G_IMPOSE->unk74 |= 0x100000;
            G_IMPOSE->unkB4 = 0;
#endif
        }
        if (key & 0x20) {
#if FW_VERSION == 102
            func_00002160(0x200000, 0, NULL);
#else
            G_IMPOSE->unk74 |= 0x200000;
            G_IMPOSE->unk7C = 0;
            G_IMPOSE->unkB4 = 0;
#endif
        }
    }
    if ((G_IMPOSE->unkA4 & 3) == 0 && G_IMPOSE->unk90 == 0) {
        if (scePowerIsSuspendRequired() != 0) {
            G_IMPOSE->unk90 = 1;
#if FW_VERSION == 102
            G_IMPOSE->unkA4 = 0;
            G_IMPOSE->unkC0 = now;
#else
            scePowerRequestSuspend();
#endif
        }
        old = G_IMPOSE->unk4C;
        G_IMPOSE->unk4C = scePowerIsBatteryExist();
        if (old != G_IMPOSE->unk4C) {
            G_IMPOSE->unk6C &= ~1;
        }
        if (G_IMPOSE->unk4C != 0) {
            s32 percent;

            old = G_IMPOSE->unk34;
            percent = scePowerGetBatteryLifePercent();
            if (percent < 0) {
                G_IMPOSE->unk34 = 100;
            } else {
                G_IMPOSE->unk34 = percent;
            }
            if (old != G_IMPOSE->unk34) {
                G_IMPOSE->unk6C &= ~0x80;
            }
        }
        G_IMPOSE->unk44 = scePowerIsPowerOnline();
        old = G_IMPOSE->unk48;
        G_IMPOSE->unk48 = scePowerIsBatteryCharging();
        if (old != G_IMPOSE->unk48) {
            G_IMPOSE->unk6C &= ~0x80;
        }
    }
#if FW_VERSION == 102
    if (G_IMPOSE->unk90 != 0) {
        if (!(G_IMPOSE->unk58 & 0x40)) {
            if (!(G_IMPOSE->unk58 & 4)) {
                sceImposeSetStatus(0x8042);
            }
        }
        if (now - G_IMPOSE->unkC0 >= 5000000) {
            scePowerRequestSuspend();
        }
    }
#endif
    if (G_IMPOSE->unk94 != 0) {
        if (now - G_IMPOSE->unkC4 >= 10000000) {
            sceDisplayDisable();
        }
    }
    old = G_IMPOSE->maxBrightness;
    G_IMPOSE->maxBrightness = func_000000C8(scePowerGetBacklightMaximum());
    if (old != G_IMPOSE->maxBrightness) {
        level = func_00000070(G_IMPOSE->brightLevel);
        sceDisplayGetBrightness(&bright, &bright2);
        if (G_IMPOSE->unk84 != 0) {
            G_IMPOSE->unk88 = 1;
        } else if (G_IMPOSE->maxBrightness < level) {
            sceDisplaySetBrightness(G_IMPOSE->maxBrightness, 0);
        } else if (bright < level) {
            sceDisplaySetBrightness(level, 0);
        }
    }
    if (G_IMPOSE->unk98 != 0) {
        G_IMPOSE->unkB0++;
        if (G_IMPOSE->unk9C < G_IMPOSE->unkB0) {
            func_00000000(G_IMPOSE->unk98);
            G_IMPOSE->unk98 = 0;
            G_IMPOSE->unkB0 = 0;
        }
    }
    if (!(G_IMPOSE->unk58 & 2)) {
        return -1;
    }
    func_00000444();
    if (G_IMPOSE->unkA4 >= 120 && !(G_IMPOSE->unk58 & 4)) {
        if (!(G_IMPOSE->unk58 & 0x8000)) {
            sceImposeSetStatus(1);
        } else if (G_IMPOSE->unk58 & 0x4000) {
            G_IMPOSE->unk58 &= ~0x4000;
            func_00000298(0x10);
        }
    }
    if (G_IMPOSE->unk58 & 0x10) {
        func_00000298_v102(pressed, G_IMPOSE->unk60, prev);
    }
    old = G_IMPOSE->clock.minute;
    sceRtcGetCurrentClockLocalTime(&G_IMPOSE->clock);
    if (old != G_IMPOSE->clock.minute) {
        G_IMPOSE->unk6C &= ~1;
    }
    old = G_IMPOSE->unk24;
    G_IMPOSE->unk24 = (G_IMPOSE->unk60 >> 17) & 1;
    if (old != G_IMPOSE->unk24) {
        G_IMPOSE->unk6C &= ~1;
    }
    return -1;
}
#endif

#if FW_VERSION < 150
s32 func_00002890(void) {
    u32 bits;
#if FW_VERSION == 102
    void *fb;
#endif
    s32 intr;

    while (1) {
        sceKernelWaitEventFlag(G_IMPOSE->evfId, 0x800001FF, 0x21, &bits, NULL);
        if (bits & 0x100) {
            intr = sceKernelCpuSuspendIntr();
            if (G_IMPOSE->unkE0 == 0) {
                s32 i;
                G_IMPOSE->unkE4 = 0;
                G_IMPOSE->unkE8 = 0;
                for (i = 0; i < 32; i++) {
                    u32 mask = 1 << i;
                    s32 ret = sceCtrlGetButtonIntercept(mask);
                    if (ret == 1) {
                        G_IMPOSE->unkE4 |= mask;
                    } else if (ret == 2) {
                        G_IMPOSE->unkE8 |= mask;
                    }
                }
                sceCtrlSetButtonIntercept(0xFFFF, 1);
                sceCtrlSetButtonIntercept(0x10000, 2);
                G_IMPOSE->unkE0 = 1;
            }
            sceKernelCpuResumeIntr(intr);
        }
        if (bits & 1) {
            intr = sceKernelCpuSuspendIntr();
            if (G_IMPOSE->unkC8 == 0) {
                func_00000298(0xFF);
#if FW_VERSION == 102
                sceDisplayGetFrameBuf(&fb, &G_IMPOSE->unkCC, &G_IMPOSE->unkD0, 0);
#endif
                sceDisplay_driver_63E22A26(0, G_IMPOSE->vram, 0x200, 1, 1);
                G_IMPOSE->unkC8 = 1;
                G_IMPOSE->unk6C = 0;
                G_IMPOSE->unk5C = 0;
                G_IMPOSE->unk78 = 0;
                G_IMPOSE->unkA4 = 0;
                G_IMPOSE->unkAC = 0;
                G_IMPOSE->unk60 = 0;
                G_IMPOSE->unkA0 = 1;
            }
            sceKernelCpuResumeIntr(intr);
        }
        if (bits & 2) {
            intr = sceKernelCpuSuspendIntr();
            if (G_IMPOSE->unkC8 != 0) {
#if FW_VERSION == 102
                sceDisplay_driver_63E22A26(0, NULL, G_IMPOSE->unkCC, G_IMPOSE->unkD0, 1);
#else
                sceDisplay_driver_63E22A26(0, NULL, 0x200, 1, 1);
#endif
                G_IMPOSE->unkC8 = 0;
            }
            if (G_IMPOSE->unkE0 != 0) {
                sceCtrlSetButtonIntercept(0x10000, 0);
                sceCtrlSetButtonIntercept(0xFFFF, 0);
                sceCtrlSetButtonIntercept(G_IMPOSE->unkE4, 1);
                sceCtrlSetButtonIntercept(G_IMPOSE->unkE8, 2);
                G_IMPOSE->unkE0 = 0;
            }
            sceKernelCpuResumeIntr(intr);
        }
        if (bits & 0x20) {
            if (G_IMPOSE->unk58 & 4) {
                s32 eff = (G_IMPOSE->unk40 == 1) ? G_IMPOSE->unk2C : 0;
                s32 vol = sceVaudioSetEffectType(eff, G_IMPOSE->unk1C);
                if (G_IMPOSE->unk20 == 0) {
                    sceCodecSetOutputVolume(vol);
                } else {
                    sceCodecSetOutputVolume(0);
                }
                if (G_IMPOSE->unk74_102 == 0 && G_IMPOSE->unk2C != 0) {
                    G_IMPOSE->unk70 |= 4;
                }
            }
            sceCodecOutputEnable(G_IMPOSE->unk40, G_IMPOSE->unk40 == 0);
        }
        if (bits & 0x44) {
            SceImposeState *st = G_IMPOSE;
            s32 vol;
            if (st->unk58 & 4) {
                s32 eff = (st->unk40 == 1) ? st->unk2C : 0;
                vol = sceVaudioSetEffectType(eff, G_IMPOSE->unk1C);
            } else {
                vol = st->unk1C;
            }
            if (G_IMPOSE->unk20 == 0) {
                sceCodecSetOutputVolume(vol);
            } else {
                sceCodecSetOutputVolume(0);
            }
            if (bits & 4) {
                G_IMPOSE->unk6C &= ~6;
                if (G_IMPOSE->unk74_102 == 0) {
                    G_IMPOSE->unk70 |= 1;
                }
            }
            if (bits & 0x40) {
                G_IMPOSE->unk6C &= ~1;
                if (G_IMPOSE->unk74_102 == 0) {
                    G_IMPOSE->unk70 |= 4;
                }
            }
        }
        if (bits & 8) {
            func_000004C4();
            G_IMPOSE->unk8C = 0;
        }
        if (bits & 0x80) {
            if (G_IMPOSE->fplMem == NULL) {
                return 0;
            }
            if (sceKernelFreeFpl(G_IMPOSE->fplId, G_IMPOSE->fplMem) < 0) {
                return 0x8001000C;
            }
            if (sceKernelDeleteFpl(G_IMPOSE->fplId) < 0) {
                return 0x8001000C;
            }
            G_IMPOSE->fplId = 0;
            G_IMPOSE->fplMem = NULL;
            G_IMPOSE->vram = NULL;
        }
        if (bits & 0x10) {
            if (sceKernelInvokeExitCallback() >= 0) {
                G_IMPOSE->unk58 |= 0x80000000;
            }
        }
        if (bits & 0x80000000) {
            sceKernelExitThread(0);
        }
        G_IMPOSE->unk74_102 = 0;
    }
}
#endif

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

void func_00003B40(s32 x, s32 y, s32 width, s32 height)
{
    u64 *dst = (u64 *)&G_IMPOSE->vram[G_IMPOSE->stride * y + x];
    s32 i;
    s32 j;
    u64 fill = 0x9CE79CE79CE79CE7ULL;
    for (j = 0; j < height; j++) {
        for (i = 0; i < width / 4; i += 2) {
            dst[0] = fill;
            dst[1] = fill;
            dst += 2;
        }
        dst += (G_IMPOSE->stride - width) / 4;
    }
}

#if FW_VERSION >= 103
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
#endif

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
#endif
#endif
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
void func_0000447C(s32 arg0, s32 arg1) {
    if (!(G_IMPOSE->unk58_150_0 & 2)) {
        func_00000DFC(1);
    }
}
#endif

#if FW_VERSION >= 150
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

void func_00004A08(s32 arg0, s32 arg1) {
    if (arg1 == 0) {

    } else if (scePowerIsPowerOnline() == 0) {
        scePowerRequestSuspend();
    }
}
#if FW_VERSION < 150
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

#if FW_VERSION == 102
void func_00003C2C(u32 arg0, u32 arg1) {
#else
void func_00003C2C(u32 arg0, u32 arg1, u32 arg2) {
#endif
    if (G_IMPOSE->unk84 != 0 && (arg0 & 0xB1FFFF)) {
        func_00000120(0);
        func_00001EC0(2, 1);
        G_IMPOSE->unk70 |= 0x40000000;
    }
#if FW_VERSION == 102
    if (!(arg1 & 0x20000))
#endif
    {
        if (G_IMPOSE->unk64 & 0x10) {
            arg1 |= 0x100000;
        }
        if (G_IMPOSE->unk64 & 0x20) {
            arg1 |= 0x200000;
        }
    }

    if ((G_IMPOSE->unk74 & 0x300000) == 0x300000) {
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk20 = 0;
            G_IMPOSE->unk70 |= 8;
            G_IMPOSE->unk6C &= ~0x21;
            func_00000000(4);
        }
        G_IMPOSE->unk74 &= ~0x300000;
    }

    if (G_IMPOSE->unk74 & 0x200000) {
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk20 = 0;
            G_IMPOSE->unk74 &= ~0x200000;
            G_IMPOSE->unk70 |= 8;
            G_IMPOSE->unk6C &= ~0x21;
            func_00000000(4);
        } else if (!(arg1 & 0x200000)) {
#if FW_VERSION == 102
            if (arg1 & 0x20000) {
#else
            if ((arg1 & 0x20000) && (arg2 & 0x200000)) {
#endif
                G_IMPOSE->unk74 &= ~0x200000;
            } else {
                G_IMPOSE->unk1C--;
                if (G_IMPOSE->unk1C < 0) {
                    G_IMPOSE->unk1C = 0;
                }
                G_IMPOSE->unk74 &= ~0x200000;
#if FW_VERSION == 102
                if (G_IMPOSE->unk58 & 2) {
                    G_IMPOSE->unk58 |= 0x2000;
                    G_IMPOSE->unkA4 = 0;
                }
#endif
                func_00000000(4);
            }
        } else if (G_IMPOSE->unkB4 >= 61) {
            G_IMPOSE->unk1C--;
            if (G_IMPOSE->unk1C < 0) {
                G_IMPOSE->unk1C = 0;
            }
            G_IMPOSE->unkB4 = 55;
            G_IMPOSE->unkA4 = 0;
            func_00000000(4);
        }
    }

    if (G_IMPOSE->unk74 & 0x100000) {
        s32 maxVol = (G_IMPOSE->unk28 != 0) ? 20 : 30;
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk20 = 0;
            G_IMPOSE->unk74 &= ~0x100000;
            G_IMPOSE->unk70 |= 8;
            G_IMPOSE->unk6C &= ~0x21;
            func_00000000(4);
        } else if (!(arg1 & 0x100000)) {
#if FW_VERSION == 102
            if (arg1 & 0x20000) {
#else
            if ((arg1 & 0x20000) && (arg2 & 0x100000)) {
#endif
                G_IMPOSE->unk74 &= ~0x100000;
            } else {
                G_IMPOSE->unk1C++;
                if (G_IMPOSE->unk1C > maxVol) {
                    G_IMPOSE->unk1C = maxVol;
                    if (G_IMPOSE->unk7C == 0) {
                        G_IMPOSE->unk7C = 1;
                    }
                    if (G_IMPOSE->unk28 != 0) {
                        G_IMPOSE->unk70 |= 0x80000000;
                        G_IMPOSE->unk6C &= ~0x40;
                    }
                }
                G_IMPOSE->unk74 &= ~0x100000;
#if FW_VERSION == 102
                if (G_IMPOSE->unk58 & 2) {
                    G_IMPOSE->unk58 |= 0x2000;
                    G_IMPOSE->unkA4 = 0;
                }
#endif
                func_00000000(4);
            }
        } else if (G_IMPOSE->unkB4 >= 61) {
            G_IMPOSE->unk1C++;
            if (G_IMPOSE->unk1C > maxVol) {
                G_IMPOSE->unk1C = maxVol;
                if (G_IMPOSE->unk7C == 0) {
                    G_IMPOSE->unk7C = 1;
                }
                if (G_IMPOSE->unk28 != 0) {
                    G_IMPOSE->unk70 |= 0x80000000;
                    G_IMPOSE->unk6C &= ~0x40;
                }
            }
            G_IMPOSE->unkB4 = 55;
            G_IMPOSE->unkA4 = 0;
            func_00000000(4);
        }
    }

    if (G_IMPOSE->unk74 & 0x800000) {
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk20 = 0;
            G_IMPOSE->unk70 |= 8;
#if FW_VERSION == 102
            if (G_IMPOSE->unk58 & 2) {
                G_IMPOSE->unk58 |= 0x2000;
                G_IMPOSE->unkA4 = 0;
            }
#endif
            G_IMPOSE->unk6C &= ~0x21;
            G_IMPOSE->unk74 &= ~0x800000;
            func_00000000(4);
        } else if (!(arg1 & 0x800000)) {
            if (arg1 & 0x20000) {
                G_IMPOSE->unk74 &= ~0x800000;
            } else {
                if ((G_IMPOSE->unk58 & 4) && G_IMPOSE->unk40 != 0) {
                    G_IMPOSE->unk2C++;
                    if (G_IMPOSE->unk2C >= 5) {
                        G_IMPOSE->unk2C = 0;
                    }
#if FW_VERSION == 102
                    if (G_IMPOSE->unk58 & 2) {
                        G_IMPOSE->unk58 |= 0x4000;
                        G_IMPOSE->unkA4 = 0;
                    }
#endif
                    G_IMPOSE->unk6C &= ~1;
                    func_00000000(0x40);
                }
                G_IMPOSE->unk74 &= ~0x800000;
            }
        } else if (G_IMPOSE->unkBC >= 61) {
            G_IMPOSE->unk20 = 1;
            G_IMPOSE->unk70 |= 8;
#if FW_VERSION == 102
            if (G_IMPOSE->unk58 & 2) {
                G_IMPOSE->unk58 |= 0x2000;
                G_IMPOSE->unkA4 = 0;
            }
#endif
            G_IMPOSE->unk6C &= ~0x21;
            G_IMPOSE->unk74 &= ~0x800000;
            func_00000000(4);
        }
    }

    if (G_IMPOSE->unk74 & 0x400000) {
        if (G_IMPOSE->unk84 != 0) {
            func_00000120(0);
            func_00001EC0(2, 1);
            G_IMPOSE->unk74 &= ~0x400000;
            G_IMPOSE->unk70 |= 0x40000000;
        } else if (!(arg1 & 0x400000)) {
            if (arg1 & 0x20000) {
                G_IMPOSE->unk74 &= ~0x400000;
            } else {
                if (func_00000028(G_IMPOSE->maxBrightness) > 0) {
                    func_00000120(0);
                }
                G_IMPOSE->unk74 &= ~0x400000;
            }
        } else if (G_IMPOSE->unkB8 >= 61) {
            func_00000120(2);
            func_00001EC0(2, 0);
            G_IMPOSE->unk74 &= ~0x400000;
            G_IMPOSE->unk70 |= 0x40000000;
        }
    }
}
#endif

#if FW_VERSION >= 150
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
#if FW_VERSION >= 152
        func_00001CB8(0);
#else
        func_00001CD8();
#endif
        func_00000120(2);
        G_IMPOSE->unk70 |= 0x40000000;
    }
}
#endif

#if FW_VERSION >= 150
void func_000046A4(u32 arg0, u32 arg1, u32 arg2) {
    s32 closed = 0;

    if (G_IMPOSE->unk98 != 0) {
        if (!(arg1 & 0xF1FFFF)) {
            if (G_IMPOSE->unk98 == 1) {
                func_00001DAC();
                closed = 1;
                G_IMPOSE->unk98 = 0;
            } else if (G_IMPOSE->unk98 == 2) {
                G_IMPOSE->unk98 = 3;
            }
        } else if (G_IMPOSE->unk98 == 3) {
            func_00000120(0);
            func_00002C10(2, 1);
            G_IMPOSE->unk98 = 1;
            G_IMPOSE->unk70 |= 0x40000000;
        }
    }
    if (G_IMPOSE->unk64 & 0x10) {
        arg1 |= 0x100000;
    }
    if (G_IMPOSE->unk64 & 0x20) {
        arg1 |= 0x200000;
    }

    if ((G_IMPOSE->unk74 & 0x300000) == 0x300000) {
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk20 = 0;
            G_IMPOSE->unk70 |= 8;
            G_IMPOSE->unk6C &= ~0x21;
            func_00000000(4);
        }
        G_IMPOSE->unk74 &= ~0x300000;
    }

    if (G_IMPOSE->unk74 & 0x200000) {
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk20 = 0;
            G_IMPOSE->unk74 &= ~0x200000;
            G_IMPOSE->unk70 |= 8;
            G_IMPOSE->unk6C &= ~0x21;
            func_00000000(4);
        } else if (!(arg1 & 0x200000)) {
            if ((arg1 & 0x20000) && (arg2 & 0x200000)) {
                G_IMPOSE->unk74 &= ~0x200000;
            } else {
                G_IMPOSE->unk1C--;
                if (G_IMPOSE->unk1C < 0) {
                    G_IMPOSE->unk1C = 0;
                }
                G_IMPOSE->unk74 &= ~0x200000;
                func_00000000(4);
            }
        } else if (G_IMPOSE->unkB4 >= 61) {
            G_IMPOSE->unk1C--;
            if (G_IMPOSE->unk1C < 0) {
                G_IMPOSE->unk1C = 0;
            }
            G_IMPOSE->unkB4 = 55;
            G_IMPOSE->unkA4 = 0;
            func_00000000(4);
        }
    }

    if (G_IMPOSE->unk74 & 0x100000) {
        s32 maxVol = (G_IMPOSE->unk28 != 0) ? 20 : 30;
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk20 = 0;
            G_IMPOSE->unk74 &= ~0x100000;
            G_IMPOSE->unk70 |= 8;
            G_IMPOSE->unk6C &= ~0x21;
            func_00000000(4);
        } else if (!(arg1 & 0x100000)) {
            if ((arg1 & 0x20000) && (arg2 & 0x100000)) {
                G_IMPOSE->unk74 &= ~0x100000;
            } else {
                G_IMPOSE->unk1C++;
                if (G_IMPOSE->unk1C > maxVol) {
                    G_IMPOSE->unk1C = maxVol;
                    if (G_IMPOSE->unk7C == 0) {
                        G_IMPOSE->unk7C = 1;
                    }
                    if (G_IMPOSE->unk28 != 0) {
                        G_IMPOSE->unk70 |= 0x80000000;
                        G_IMPOSE->unk6C &= ~0x40;
                    }
                }
                G_IMPOSE->unk74 &= ~0x100000;
                func_00000000(4);
            }
        } else if (G_IMPOSE->unkB4 >= 61) {
            G_IMPOSE->unk1C++;
            if (G_IMPOSE->unk1C > maxVol) {
                G_IMPOSE->unk1C = maxVol;
                if (G_IMPOSE->unk7C == 0) {
                    G_IMPOSE->unk7C = 1;
                }
                if (G_IMPOSE->unk28 != 0) {
                    G_IMPOSE->unk70 |= 0x80000000;
                    G_IMPOSE->unk6C &= ~0x40;
                }
            }
            G_IMPOSE->unkB4 = 55;
            G_IMPOSE->unkA4 = 0;
            func_00000000(4);
        }
    }

    if (G_IMPOSE->unk74 & 0x800000) {
        if (G_IMPOSE->unk20 != 0) {
            G_IMPOSE->unk20 = 0;
            G_IMPOSE->unk70 |= 8;
            G_IMPOSE->unk6C &= ~0x21;
            G_IMPOSE->unk74 &= ~0x800000;
            func_00000000(4);
        } else if (!(arg1 & 0x800000)) {
            if (arg1 & 0x20000) {
                G_IMPOSE->unk74 &= ~0x800000;
            } else {
                if ((G_IMPOSE->unk58 & 4) && G_IMPOSE->unk40_150_0 != 0) {
                    G_IMPOSE->unk2C++;
                    if (G_IMPOSE->unk2C >= 5) {
                        G_IMPOSE->unk2C = 0;
                    }
                    G_IMPOSE->unk6C &= ~1;
                    func_00000000(0x40);
                }
                G_IMPOSE->unk74 &= ~0x800000;
            }
        } else if (G_IMPOSE->unkBC >= 61) {
            G_IMPOSE->unk20 = 1;
            G_IMPOSE->unk70 |= 8;
            G_IMPOSE->unk6C &= ~0x21;
            G_IMPOSE->unk74 &= ~0x800000;
            func_00000000(4);
        }
    }

    if ((G_IMPOSE->unk74 & 0x400000) && G_IMPOSE->unk98 == 0) {
        if (closed) {
            G_IMPOSE->unk74 &= ~0x400000;
        } else if (!(arg1 & 0x400000)) {
            if (arg1 & 0x20000) {
                G_IMPOSE->unk74 &= ~0x400000;
            } else {
                if (func_00000028(G_IMPOSE->maxBrightness) > 0) {
                    G_IMPOSE->unk94 = 1;
                    func_00000120(0);
                }
                G_IMPOSE->unk74 &= ~0x400000;
            }
        } else if (G_IMPOSE->unkB8 >= 61) {
#if FW_VERSION < 152
            func_00001CD8();
#else
            func_00001CB8(0);
#endif
            func_00000120(2);
            func_00002C10(2, 0);
            G_IMPOSE->unk74 &= ~0x400000;
            G_IMPOSE->unk70 |= 0x40000000;
            G_IMPOSE->unk98 = 2;
        }
    }
}
#endif

#if FW_VERSION < 150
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
#elif FW_VERSION == 103
extern const s32 D_00004D00[3];
extern u8 D_00004EA0[];
void func_000044CC(void) {
    s32 tbl[3];
    s32 i;

    __builtin_memcpy(tbl, D_00004D00, sizeof(tbl));
    if (G_IMPOSE->unk6C & 0x80) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (tbl[i] <= G_IMPOSE->unk34) {
            break;
        }
    }
    if (G_IMPOSE->unk48 != 0) {
        if (G_IMPOSE->unkA8 % 60 < 36) {
            if (i >= 3) {
                impBlit(450, 5, 28, 17, D_00004EA0 + 2 * 0x3B8);
            } else {
                impBlit(450, 5, 28, 17, D_00004EA0 + i * 0x3B8);
            }
        } else {
            impFill(450, 5, 28, 17);
        }
    } else {
        impBlit(450, 5, 28, 17, D_00004EA0 + i * 0x3B8);
        G_IMPOSE->unk6C |= 0x80;
    }
}
#endif

#if FW_VERSION >= 150
extern u8 D_00004EA0[];
void func_0000553C(void) {
    s32 i;

    if (G_IMPOSE->unk6C & 0x80) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (D_0000F07C[i] <= G_IMPOSE->unk34) {
            break;
        }
    }
    if (G_IMPOSE->unk48 != 0) {
        if (G_IMPOSE->unkA8 % 60 < 36) {
            if (i >= 3) {
                impBlit(450, 5, 28, 17, D_00004EA0 + 2 * 0x3B8);
            } else {
                impBlit(450, 5, 28, 17, D_00004EA0 + i * 0x3B8);
            }
        } else {
            impFill(450, 5, 28, 17);
        }
    } else {
        impBlit(450, 5, 28, 17, D_00004EA0 + i * 0x3B8);
        G_IMPOSE->unk6C |= 0x80;
    }
}
#endif
#endif
