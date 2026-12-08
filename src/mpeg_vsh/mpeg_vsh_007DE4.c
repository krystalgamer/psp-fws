/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "mpeg_vsh_decls.h"

#if FW_VERSION < 201
#include "mpeg_vsh_tony.h"
#endif

#if FW_VERSION >= 282
s32 func_00007DE4(void) {
    return D_00009DC0->unk14;
}

s32 func_00007DF4(s32 arg0) {
    s32 temp_s1;

    func_000079D8(D_00009F80);
    temp_s1 = sceVideocodecDecode(arg0, 0);
    func_00007A68(D_00009F80);
    return temp_s1;
}

s32 func_00007E48(s32 arg0) {
    s32 temp_s1;

    func_000079D8(D_00009F80);
    temp_s1 = sceVideocodecStop(arg0, 0);
    func_00007A68(D_00009F80);
    return temp_s1;
}

s32 func_00007E9C(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    func_000079D8(D_00009F80);
    temp_v0 = sceVideocodecDelete(arg0, 0);
    if (temp_v0 != 0) {
        func_00007A68(D_00009F80);
        var_v0 = temp_v0;
    } else {
        func_00007A68(D_00009F80);
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_00007F04(struct Unk_func_00007F04_0 *arg0, s32 arg1) {
    s32 temp_s1;

    func_000079D8(D_00009F80);
    arg0->unk50 = arg1;
    temp_s1 = sceVideocodecGetSEI(arg0, 0);
    func_00007A68(D_00009F80);
    return temp_s1;
}

s32 func_00007F64(struct Unk_func_00007F64_0 *arg0, s32 arg1) {
    s32 temp_s1;

    func_000079D8(D_00009F80);
    arg0->unk54 = arg1;
    temp_s1 = sceVideocodecGetFrameCrop(arg0, 0);
    func_00007A68(D_00009F80);
    return temp_s1;
}
#endif

#if FW_VERSION >= 300
s32 func_00007FF4(void *arg0, s32 arg1) {
    s32 temp_s1;

    func_000079D8(D_00009F80);
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    temp_s1 = sceVideocodec_893B32B1(arg0, 0);
    func_00007A68(D_00009F80);
    return temp_s1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_00007FC4);

INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_000081C4);
#endif

#if FW_VERSION >= 300
s32 func_00008734(void) {
    return 0x58C;
}
#endif

#if FW_VERSION == 282
s32 func_00008734(void) {
    return 0x588;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_0000873C);

INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_000087A4);

INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_00008820);

INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_000088AC);
#endif

#if FW_VERSION == 100
int func_00008958(AudioCtx *ctx, int edram, unsigned int size, AudioParam2 *p2, AudioParam4 *p4) {
    int ret;

    func_000079D8(D_00007F08);
    ctx->edram = edram;
    ctx->unk30 = 1;
    ctx->unk34[1] = 1;
    ctx->p28 = *p2;
    ctx->p2C = *p4;
    ctx->unk14 = 1;
    ret = sceAudiocodecCheckNeedMem(ctx, 0x1000);
    if (ret != 0) {
        func_00007A68(D_00007F08);
        return ret;
    }
    if (__builtin_expect(size >= (unsigned int)ctx->neededMem, 0)) {
        ret = sceAudiocodecInit(ctx, 0x1000);
        if (ret != 0) {
            func_00007A68(D_00007F08);
            return ret;
        }
        func_00007A68(D_00007F08);
        return 0;
    }
    func_00007A68(D_00007F08);
    return 0x807F0001;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_00008958);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00007FC0(void) {
    if (M2C_FIELD(D_00009B80, s32 *, 0xC) == 0) {

    } else {
        sceAudiocodecReleaseEDRAM(D_00009B80);
    }
}

s32 func_00007FF8(s32 arg0, s32 arg1) {
    s32 temp_s1;

    func_000079D8(D_00009C48);
    temp_s1 = func_00007E14(arg0, arg1, 0);
    func_00007A68(D_00009C48);
    return temp_s1;
}

s32 func_00008058(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_00009C2C;
    }
    return M2C_FIELD(D_00009B80, s32 *, 0xC);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_00007348);

INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_00007494);

INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_000075E0);

INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_000076D0);

INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_000077B0);

INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_0000780C);

void func_00007828(void) {

}

s32 func_00007830(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) == 0;
}

s32 func_0000783C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) == M2C_FIELD(arg0, s32 *, 0);
}

s32 func_00007850(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_00007858);

INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_000078AC);

s32 func_00007914(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0xC);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_00007924);
#endif

#if FW_VERSION < 250
s32 func_000063E8(void)
{
    D_00007E40 = D_00007E80;
    memset(D_00007E80, 0, 0x6C);
    return 0;
}

void func_00006420(void) {

}

#if FW_VERSION == 100
extern char D_00009CB8[][2];

s32 func_00006428(s32 *outSize, s32 mode)
{
    s32 idx;
    s32 ret;

    func_000079D8(D_00007F08);
    idx = (mode == 3);
    ((s32 *)D_00007E40)[12] = 1;
    __builtin_memcpy((u8 *)D_00007E40 + 0x28, D_00009CB8[idx], 2);
    __builtin_memcpy((u8 *)D_00007E40 + 0x2C, (u8 *)&D_00007BC4 + idx * 4, 4);
    ((s32 *)D_00007E40)[5] = 1;
    ret = sceAudiocodecCheckNeedMem(D_00007E40, 0x1000);
    *outSize = ((s32 *)D_00007E40)[4];
    func_00007A68(D_00007F08);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_00006428);
#endif

s32 func_00006508(void) {
    return M2C_FIELD(D_00007E40, s32 *, 0xC);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", func_00006518);
#endif

#if FW_VERSION < 250
s32 func_00006518(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    func_000079D8(D_00007F08);
    temp_v0 = sceAudiocodecDecode(arg0, 0x1000);
    if (temp_v0 != 0) {
        func_00007A68(D_00007F08);
        var_v0 = temp_v0;
    } else {
        func_00007A68(D_00007F08);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
int module_start(void)
{
	if (func_00005FC8() < 0)
		return 1;
	if (func_000063E8() < 0)
		return 1;
	return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/mpeg_vsh_007DE4", module_start);
#endif

#if FW_VERSION < 250
s32 module_stop(void) {
    func_00006048();
    func_00006420();
    return 0;
}

void *func_000065DC(const void *s, int c, int n) {
    const unsigned char *p = s;
    const unsigned char *r;
    unsigned char ch;

    ch = c;
    if (p != NULL) {
        r = NULL;
        while (n > 0) {
            r = p;
            n--;
            if (*p++ == ch) {
                goto found;
            }
        }
    }
    r = NULL;
found:
    return (void *)r;
}
#endif

#if FW_VERSION < 271
void *func_00006614(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
int func_000072B0(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}
#endif

#if FW_VERSION < 152
int func_00006688(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}
#endif

#if FW_VERSION < 282
u8 *func_000066C8(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        if (var_a2 > 0) {
            do {
                temp_a3 = *var_a1;
                var_a2 -= 1;
                var_a1 += 1;
                *var_v1 = temp_a3;
                var_v1 += 1;
            } while (var_a2 > 0);
        }
        var_v0 = arg0;
    }
    return var_v0;
}
#else
void func_00008A58(void) {
    if (D_00009EC0->unkC == 0) {

    } else {
        sceAudiocodecReleaseEDRAM(D_00009EC0);
    }
}

s32 func_00008A90(s32 arg0, s32 arg1) {
    s32 temp_s1;

    func_000079D8(D_00009F84);
    temp_s1 = func_000088AC(arg0, arg1, 0);
    func_00007A68(D_00009F84);
    return temp_s1;
}

s32 func_00008AF0(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_00009F6C;
    }
    return D_00009EC0->unkC;
}
#endif
