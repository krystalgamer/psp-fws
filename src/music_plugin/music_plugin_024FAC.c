/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 sceIoWrite(s32, const void *, s32);
s32 func_00024FAC(void) {
    char buf[128];
    func_00024F0C(buf);
    return sceIoDopen(buf);
}

extern "C" s32 sce_paf_private_toupper(s32);
extern "C" s32 sce_paf_private_look_ctype_table(s32);

extern "C" s32 func_00024FD0(const char *s) {
    s32 ret = 0;
    s32 i = 0;
    s32 c;
    while (i < 8) {
        c = sce_paf_private_toupper(*s);
        if ((sce_paf_private_look_ctype_table(c) & 4) == 0 && (c < 'A' || c > 'F')) {
            break;
        }
        i++;
        s++;
    }
    if (i >= 8) {
        c = *s++;
        if (sce_paf_private_toupper((char) c) == '.') {
            c = *s++;
            if (sce_paf_private_toupper((char) c) == 'M') {
                c = *s++;
                if (sce_paf_private_toupper((char) c) == 'S') {
                    c = *s++;
                    if (sce_paf_private_toupper((char) c) == 'F') {
                        if (sce_paf_private_toupper(*s) == '\0') {
                            ret = 1;
                        }
                    }
                }
            }
        }
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D7CC);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D7D4);

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_000250E4);

void func_00025180(s32 arg0) {
    sceIoDclose(arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_0002519C);

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_0002525C);

s32 func_00025300(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_0002519C(buf, arg1, arg2);
}

extern "C" s32 func_00025348(char *path, s32 buf, s32 size) {
    s32 fd = sceIoOpen(path, 0x602, 0x21B6);
    s32 ret = 0x96A7;
    if (fd >= 0) {
        s32 w = sceIoWrite(fd, (const void *)buf, size);
        ret = w >> 31;
        ret &= 0x96A7;
        sceIoClose(fd);
    }
    return ret;
}

s32 func_000253BC(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_00025348(buf, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00025404);

extern char D_0005D7E0[];
extern "C" s32 func_0002A5E4(s32, s32, M2C_UNK *, s32);

extern "C" s32 func_00025518(char *a0, s32 mode1, s32 mode2, s32 val, u8 *outFlag, u32 *outCount) {
    u8 *buf;
    s32 sz = 0x4000;
    s32 ret = func_0002A5E4((s32) &buf, 0x4000, (M2C_UNK *) D_0005D7E0, 0x1FC);
    if (ret != 0) {
        return ret;
    }
    sce_paf_private_memset(buf, 0, 0x4000);
    ret = func_0002519C(a0, (s32) buf, (s32) &sz);
    if (ret == 0) {
        u8 *p = buf;
        u8 *p6 = p + 6;
        u8 *pC = p + 0xC;
        if (outFlag != 0) {
            *outFlag = p[0xB];
        }
        if (outCount != 0) {
            *outCount = ((u32) p[0xC] << 24) | ((u32) pC[1] << 16) | ((u32) pC[2] << 8) | pC[3];
        }
        if ((mode1 | mode2) != 0) {
            p[6] = 0x23;
            p6[1] = 0;
            if (mode1 == 1) {
                p[0xB] |= 0x40;
            } else if (mode1 == 2) {
                p[0xB] &= 0xBF;
            }
            if (mode2 == 3) {
                s32 cur = ((s32) pC[0] << 24) | ((s32) pC[1] << 16) | ((s32) pC[2] << 8) | pC[3];
                cur += val;
                if (cur < 0) cur = 0;
                pC[0] = cur >> 24;
                pC[1] = cur >> 16;
                pC[2] = cur >> 8;
                pC[3] = cur;
            } else if (mode2 == 4) {
                pC[0] = val >> 24;
                pC[1] = val >> 16;
                pC[2] = val >> 8;
                pC[3] = val;
            }
            ret = func_00025348(a0, (s32) buf, sz);
        }
    }
    func_0002A6A8((void *)((s32) buf), (M2C_UNK *) D_0005D7E0, 0x221);
    return ret;
}
#endif
