/* cflags[201]: -O2 -frename-registers */
/* cflags[100,102,103,150,152]: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "k1_buf.h"
#include "audiocodec_decls.h"

#if FW_VERSION == 100
s32 sceAudiocodecCheckNeedMem(u32 *buf, s32 type) {
    u32 oldK1;
    s32 ret;
    s32 r;

    ret = 0;
    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x68)) < 0) {
        ret = 0x80000023;
    } else if ((u32)(type - 0x1000) < 5) {
        buf[0] = 0x04090701;
        r = sceMeWrapper_driver_C00D873B(type, buf);
        if (r != 0) {
            switch (r) {
            case -1:
            case -2:
                ret = 0x807F0001;
                break;
            case -3:
            case -4:
            default:
                ret = 0x807F0002;
                break;
            }
        }
    } else {
        ret = 0x807F0001;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceAudiocodecCheckNeedMem(u32 *buf, s32 type) {
    u32 oldK1;
    s32 ret;
    s32 r;

    ret = 0;
    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x68)) < 0) {
        ret = 0x80000023;
        goto end;
    }
    if ((u32)(type - 0x1000) >= 5) {
        ret = 0x80000004;
        goto end;
    }
    buf[0] = 0x04090701;
    r = sceMeAudio_driver_C00D873B(type, buf);
    if (r == 0)
        goto end;
    switch (r) {
    case -1:
        r = 0x807F0001;
        break;
    case -2:
        r = 0x80000002;
        break;
    case -3:
    case -4:
    default:
        r = 0x807F0002;
        break;
    }
    ret = r;
end:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecCheckNeedMem);
#endif

#if FW_VERSION == 100
s32 sceAudiocodecInit(u32 *buf, s32 type) {
    u32 oldK1;
    s32 ret;
    s32 r;
    s32 flush;
    u32 addr, size;

    ret = 0;
    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x68)) < 0) {
        ret = 0x80000023;
    } else {
        addr = buf[3];
        size = buf[4];
        if (k1IsUserMode() && (s32)(addr | size | (addr + size)) < 0) {
            ret = 0x80000023;
            goto end;
        }
        if (type == 0x1002)
            buf[14] = 9999;
        if ((u32)(type - 0x1000) < 5) {
            flush = 0;
            if (__builtin_allegrex_ext(addr, 27, 2) == 1 && ((0x35 >> __builtin_allegrex_ext(addr, 29, 3)) & 1))
                flush = 1;
            if (flush == 1)
                sceKernelDcacheWritebackInvalidateRange((void *)buf[3], buf[4]);
            buf[0] = 0x04090701;
            r = sceMeWrapper_driver_FEE0A97D(type, buf);
            if (r != 0) {
                switch (r) {
                case -1:
                case -2:
                    ret = 0x807F0001;
                    break;
                case -3:
                case -4:
                default:
                    ret = 0x807F0002;
                    break;
                }
            }
        } else {
            ret = 0x807F0001;
        }
    }
end:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
static inline int isCached(u32 addr) {
    s32 ret = 0;
    if (__builtin_allegrex_ext(addr, 27, 2) == 1 && ((0x35 >> __builtin_allegrex_ext(addr, 29, 3)) & 1))
        ret = 1;
    return ret;
}

s32 sceAudiocodecInit(u32 *buf, s32 type) {
    u32 oldK1;
    s32 ret;
    s32 r;
    u32 addr;

    if (buf == NULL)
        return 0x807F0001;
    ret = 0;
    oldK1 = shiftK1();
    if (!k1StaBufOk(buf, 0x68) || !k1DynBufOk((void *)buf[3], buf[4])) {
        ret = 0x80000023;
        goto end;
    }
    addr = buf[3];
    switch (type) {
    case 0x1002:
        buf[14] = 9999;
    case 0x1000:
    case 0x1001:
    case 0x1003:
    case 0x1004:
        if (isCached(addr) == 1)
            sceKernelDcacheWritebackInvalidateRange((void *)buf[3], buf[4]);
        buf[0] = 0x04090701;
        r = sceMeAudio_driver_FEE0A97D(type, buf);
        if (r == 0)
            goto end;
        switch (r) {
        case -1:
            r = 0x807F0001;
            break;
        case -2:
            r = 0x80000002;
            break;
        case -3:
        case -4:
        default:
            r = 0x807F0002;
            break;
        }
        ret = r;
        break;
    default:
        ret = 0x80000004;
        break;
    }
end:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecInit);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodec_3DD7EE1A);
#endif

#if FW_VERSION < 201
static inline int k1BufBad3(u32 addr, u32 size) {
    if (!k1IsUserMode())
        return 0;
    return (s32)(addr | size | (addr + size)) < 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* ME error -> firmware error */
static inline s32 meErrToRet(s32 r) {
    switch (r) {
    case -1:
        return 0x807F0001;
    case -2:
        return 0x80000002;
    case -3:
    default:
        return 0x807F0002;
    }
}
#endif

#if FW_VERSION == 100
s32 sceAudiocodecDecode(u32 *buf, s32 type) {
    u32 oldK1 = shiftK1();
    s32 ret;
    s32 inSize, outSize;
    u32 addr;

    if (type == 0x1002) {
        inSize = buf[10];
    } else if (type == 0x1004) {
        inSize = buf[10];
    } else {
        inSize = func_000007D4(buf, type);
        if (inSize < 0) {
            ret = inSize;
            goto end;
        }
    }
    {
        outSize = func_000008B4(buf, type);
        if (outSize < 0) {
            ret = outSize;
        } else if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x68)) < 0) {
            ret = 0x80000023;
        } else {
            if (k1BufBad3(buf[3], buf[4])) {
                ret = 0x80000023;
            } else {
                addr = buf[6];
                if (k1BufBad3(addr, inSize)) {
                    ret = 0x80000023;
                } else {
                    addr = buf[8];
                    if (k1BufBad3(addr, outSize)) {
                        ret = 0x80000023;
                    } else {
                        sceKernelDcacheWritebackRange((void *)buf[6], inSize);
                        sceKernelDcacheWritebackInvalidateRange((void *)buf[8], outSize);
                        ret = sceMeWrapper_driver_BAC7C2BE(type, buf);
                        if (ret != 0) {
                            switch (ret) {
                            case -1:
                            case -2:
                                ret = 0x807F0001;
                                break;
                            case -3:
                            case -4:
                            default:
                                ret = 0x807F0002;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
end:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceAudiocodecDecode(u32 *buf, s32 type) {
    u32 oldK1 = shiftK1();
    s32 ret;
    s32 inSize, outSize;
    u32 addr;

    if (type == 0x1002) {
        inSize = buf[10];
    } else if (type == 0x1004) {
        inSize = buf[10];
    } else {
        inSize = func_000007D4(buf, type);
        if (inSize < 0) {
            ret = inSize;
            goto end;
        }
    }
    {
        outSize = func_000008B4(buf, type);
        if (outSize < 0) {
            ret = outSize;
        } else if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x68)) < 0) {
            ret = 0x80000023;
        } else {
            if (k1BufBad3(buf[3], buf[4])) {
                ret = 0x80000023;
            } else {
                addr = buf[6];
                if (k1BufBad3(addr, inSize)) {
                    ret = 0x80000023;
                } else {
                    addr = buf[8];
                    if (k1BufBad3(addr, outSize)) {
                        ret = 0x80000023;
                    } else {
                        sceKernelDcacheWritebackRange((void *)buf[6], inSize);
                        sceKernelDcacheWritebackInvalidateRange((void *)buf[8], outSize);
                        ret = sceMeAudio_driver_BAC7C2BE(type, buf);
                        if (ret != 0)
                            ret = meErrToRet(ret);
                    }
                }
            }
        }
    }
end:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecDecode);
#endif

#if FW_VERSION == 100
s32 sceAudiocodecGetInfo(u32 *buf, s32 type) {
    u32 oldK1;
    s32 ret;
    s32 r;
    u32 addr, size;

    r = 0;
    ret = 0;
    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x68)) < 0) {
        ret = 0x80000023;
        goto end;
    }
    addr = buf[3];
    size = buf[4];
    if (k1IsUserMode() && (s32)(addr | size | (addr + size)) < 0) {
        ret = 0x80000023;
        goto end;
    }
    switch (type) {
    case 0x1000:
        buf[0] = 0x04090701;
        r = sceMeWrapper_driver_39F06790(type, 4, buf);
        break;
    case 0x1001:
    case 0x1003:
        ret = 0;
        break;
    case 0x1002:
    case 0x1004:
        buf[0] = 0x04090701;
        r = sceMeWrapper_driver_39F06790(type, 2, buf);
        break;
    default:
        ret = 0x807F0001;
        break;
    }
    if (r != 0) {
        switch (r) {
        case -1:
        case -2:
            ret = 0x807F0001;
            break;
        case -3:
        case -4:
        default:
            ret = 0x807F0002;
            break;
        }
    }
end:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceAudiocodecGetInfo(u32 *buf, s32 type) {
    u32 oldK1;
    s32 ret = 0;
    s32 r;
    u32 addr, size;

    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x68)) < 0) {
        ret = 0x80000023;
        goto end;
    }
    addr = buf[3];
    size = buf[4];
    if (k1IsUserMode() && (s32)(addr | size | (addr + size)) < 0) {
        ret = 0x80000023;
        goto end;
    }
    switch (type) {
    case 0x1000:
        buf[0] = 0x04090701;
        r = sceMeAudio_driver_39F06790(type, 4, buf);
        break;
    case 0x1001:
    case 0x1003:
        ret = 0;
        goto end;
    case 0x1002:
    case 0x1004:
        buf[0] = 0x04090701;
        r = sceMeAudio_driver_39F06790(type, 2, buf);
        break;
    default:
        ret = 0x80000004;
        goto end;
    }
    ret = r;
    if (r < 0)
        ret = meErrToRet(r);
end:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecGetInfo);
#endif

#if FW_VERSION < 250
s32 sceAudiocodec_6CD2A861(u32 *buf, s32 type, s32 *out) {
    u32 oldK1;
    s32 ret;

    if (buf == NULL)
        return 0x807F0001;
    if (out == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)out | ((u32)out + 4)) < 0) {
        ret = 0x80000023;
    } else {
        ret = func_000007D4(buf, type);
        if (ret >= 0) {
            *out = ret;
            ret = 0;
        }
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodec_6CD2A861);
#endif

#if FW_VERSION < 250
s32 sceAudiocodecAlcExtendParameter(u32 *buf, s32 type, s32 *out) {
    u32 oldK1;
    s32 ret;

    if (buf == NULL)
        return 0x807F0001;
    if (out == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)out | ((u32)out + 4)) < 0) {
        ret = 0x80000023;
    } else {
        ret = func_000008B4(buf, type);
        if (ret >= 0) {
            *out = ret;
            ret = 0;
        }
    }
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecAlcExtendParameter);
#endif

#if FW_VERSION == 152
s32 sceAudiocodecGetEDRAM(u32 *buf, s32 type) {
    s32 ret = 0;
    u32 oldK1;
    u32 p;

    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x6C)) < 0) {
        ret = 0x80000023;
        goto end;
    }
    if ((u32)(type - 0x1000) >= 5) {
        ret = 0x80000004;
        goto end;
    }
    p = sceMeMemory_driver_A177798D((buf[4] + 0x3F) | 0x3F);
    buf[26] = p;
    buf[3] = (p + 0x3F) & ~0x3F;
    if (buf[3] == 0)
        ret = 0x807F0003;
end:
    setK1(oldK1);
    return ret;
}

s32 sceAudiocodecReleaseEDRAM(u32 *buf) {
    s32 ret = 0;
    u32 oldK1;
    u32 addr;
    u32 size;
    s32 ok;

    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x6C)) < 0) {
        ret = 0x80000023;
    } else {
        addr = buf[3];
        size = buf[4];
        if (k1IsUserMode() && (s32)(addr | size | (addr + size)) < 0) {
            ret = 0x80000023;
        } else {
            ok = !(__builtin_allegrex_ext(buf[26], 0, 29) > 0x1FFFFF);
            if (ok) {
                sceMeMemory_driver_5AD660FA(buf[26]);
                buf[26] = 0;
                buf[3] = 0;
            } else
                ret = 0x807F0004;
        }
    }
    setK1(oldK1);
    return ret;
}
#elif FW_VERSION > 152
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecGetEDRAM);

INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecReleaseEDRAM);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/audiocodec", D_00000E18);

INCLUDE_RODATA("nonmatchings/audiocodec", D_00000E30);

INCLUDE_ASM("nonmatchings/audiocodec", func_00000948);

INCLUDE_ASM("nonmatchings/audiocodec", func_00000A28);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/audiocodec", func_00000A78);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/audiocodec", func_00000AF0);

INCLUDE_ASM("nonmatchings/audiocodec", func_00000BD4);

INCLUDE_ASM("nonmatchings/audiocodec", func_00000C20);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/audiocodec", D_00000E74);

INCLUDE_RODATA("nonmatchings/audiocodec", D_00000E94);
#endif

#if FW_VERSION == 152
s32 func_000007D4(u32 *buf, s32 type) {
    s32 ret;

    switch (type) {
    case 0x1000:
        if (buf[12] != 0)
            ret = 0x100A;
        else
            ret = buf[16] + 2;
        break;
    case 0x1001:
        ret = buf[12] * 2 + 1;
        break;
    case 0x1002:
        if (buf[14] == 9999) {
            ret = sceAudiocodecGetInfo(buf, 0x1002);
            if (ret < 0)
                break;
        }
        ret = func_00000970(buf[14], buf[15], buf[17], buf[18], &buf[10]);
        break;
    case 0x1003:
        ret = 0x600;
        break;
    case 0x1004:
        ret = func_00000970(buf[12], buf[13], buf[15], buf[16], &buf[10]);
        break;
    default:
        return 0x80000004;
    }
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/audiocodec", func_000007D4);
#endif

#if FW_VERSION == 152
s32 func_000008B4(u32 *buf, s32 type) {
    s32 ret;
    u32 v;

    switch (type) {
    case 0x1000:
        if (buf[14] == 1)
            ret = 0x2000;
        else
            ret = buf[18] << 12;
        break;
    case 0x1001:
    case 0x1003:
        ret = 0x1000;
        break;
    case 0x1002:
        v = buf[14];
        if (v == 9999) {
            ret = sceAudiocodecGetInfo(buf, 0x1002);
            if (ret < 0)
                break;
            v = buf[14];
        }
        if (v == 1)
            ret = 0x1200;
        else
            ret = 0x900;
        break;
    case 0x1004:
        ret = 0x1200;
        break;
    default:
        return 0x80000004;
    }
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/audiocodec", func_000008B4);
#endif

#if FW_VERSION == 152
s32 func_00000970(s32 a, s32 b, s32 c, s32 d, s32 *out) {
    s32 x;
    u32 v;
    u32 w;

    x = func_00000A58(a, c);
    v = func_00000AAC(a, d);
#if FW_VERSION == 100
    if ((x == 0) | (v != 0)) {
#else
    if ((x == 0) | (v == 0)) {
#endif
        w = 0x6C1;
        goto end;
    }
    if (a == 1) {
        if ((u32)(b - 1) < 2)
            w = x * 144 / v + 1;
        else
            w = 0x6C1;
    } else {
        if (b == 1)
            w = x * 72 / v + 1;
        else
            w = 0x6C1;
    }
    if (w - 1 >= 0x6C1)
        w = 0x6C1;
    *out = w;
end:
    return w;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/audiocodec", func_00000970);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 func_00000A58(s32 a, s32 b) {
    s32 ret = 0;

    if ((u32)a < 2 && b >= 0 && b < 15)
        ret = D_00000D1C[a / 2][b];
    return ret;
}

s32 func_00000AAC(s32 a, s32 b) {
    s32 ret = 0;

    if ((u32)a < 3 && b >= 0 && b < 4)
        ret = D_00000D94[a][b];
    return ret;
}

s32 sceAudiocodecStartEntry(void) {
    return 0;
}
#endif

#if FW_VERSION == 152
s32 module_stop(void) {
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_00000AF8(void) {
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/audiocodec", D_00000D1C);

INCLUDE_RODATA("nonmatchings/audiocodec", D_00000D94);
#endif
