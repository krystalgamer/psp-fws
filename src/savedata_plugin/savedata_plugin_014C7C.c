/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
/* the out values are loosely typed: the struct field types steer the store/load scheduling */
enum SuDevCount { SU_DEV_COUNT_0 };
struct SuDevInfo {
    s32 f0;
    SuDevCount f1;
    s32 f2;
    long f3;
    long f4;
};

extern "C" s32 func_00014C7C(long *a, long *b, SuDevCount *c, s32 *d) {
    SuDevInfo st;
    s32 arg[1];
    s32 r;
    sce_paf_private_memset((s32) &st, 0, 0x14);
    arg[0] = (s32) &st;
    r = sceIoDevctl("ms0:", 0x2425818, arg, 4, 0, 0);
    if (r >= 0) {
        *a = st.f4;
        *c = st.f1;
        *b = st.f3;
        *d = st.f0;
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00014C7C);
#endif

#if FW_VERSION < 201
s32 func_00014D28(s32 arg0) {
    return __builtin_allegrex_max(func_00014038(0, 0, arg0, 0, 0), -1);
}

struct DbgVtbl14D5C {
    void *f0, *f4, *f8;
    s32 (*log)(const char *, ...);
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00014D5C(const u8 *titleId, const char *saveName, char *outBuf, s32 outSize) {

    if (titleId == NULL || saveName == NULL || outBuf == NULL || outSize < 0x20) {
        return 0x80084002;
    }
    sce_paf_private_memset((s32) outBuf, 0, outSize);
    if ((u32) (sce_paf_private_strlen((s32) titleId) + 1) >= 14) {
        return 0x80083014;
    }
    s32 outLen = 0;
    for (s32 i = 0; i < 13; i++) {
        if ((titleId[i] >= 'A' && titleId[i] <= 'Z') || (titleId[i] >= '0' && titleId[i] <= '9')) {
            outBuf[i] = titleId[i];
            outLen++;
        } else {
            if (i > 0) {
                if (titleId[i] == '\0') {
                    break;
                }
            }
            sce_paf_private_memset((s32) outBuf, 0, outSize);
            D_00022F0C.printf("error title id\n");
            return 0x80083014;
        }
    }
    if ((u32) (sce_paf_private_strlen((s32) saveName) + 1) >= 21) {
        sce_paf_private_memset((s32) outBuf, 0, outSize);
        return 0x80083014;
    }
    s32 j;
    for (j = 0; j < 20; j++) {
        if (j > 0) {
            if (saveName[j] == '\0') {
                outBuf[outLen + j] = '\0';
                return j;
            }
        }
        u8 uc = (u8) saveName[j];
        char c = (char) uc;
        s32 ok = (c != '\\' && c != '/');
        if (!ok) {
            sce_paf_private_memset((s32) outBuf, 0, outSize);
            return 0x80083014;
        }
        if (c == ':') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '*') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '?') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '"') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '<') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '>') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        if (c == '|') { sce_paf_private_memset((s32) outBuf, 0, outSize); return 0x80083014; }
        outBuf[outLen + j] = uc;
    }
    return j;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00014D5C);
#endif

#if FW_VERSION < 201
struct DbgVtbl15EAC {
    void *f0, *f4, *f8;
    s32 (*log)(const char *, ...);
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00015EAC(const u8 *fileName) {
    if ((u32)(sce_paf_private_strlen((s32)fileName) + 1) >= 14) {
        goto err;
    }
    {
        s32 i = sce_paf_private_strlen((s32)fileName);
        while (i > 0) {
            if ((char)fileName[i - 1] == '.') {
                break;
            }
            i--;
        }
        if (i != 0) {
            if (sce_paf_private_memcmp(".SFO", fileName + sce_paf_private_strlen((s32)fileName) - 4, 4) == 0) {
                return 0x80083015;
            }
            if (sce_paf_private_memcmp("ICON", fileName, 4) == 0) {
                return 0x80083015;
            }
            if (sce_paf_private_memcmp("PIC", fileName, 3) == 0) {
                return 0x80083015;
            }
            if (__builtin_expect(sce_paf_private_memcmp("SND", fileName, 3) == 0, 0)) {
                return 0x80083015;
            }
        }
    }
    {
        s32 hasDot = 0;
        s32 extLen = 0;
        for (s32 idx = 0; idx < 13; idx++) {
            if ((fileName[idx] >= 'A' && fileName[idx] <= 'Z') || (fileName[idx] >= '0' && fileName[idx] <= '9')) {
                if (hasDot == 1) {
                    extLen++;
                }
                if (hasDot == 0 && idx >= 8) {
                    goto err;
                }
            } else {
                char c = (char)fileName[idx];
                if (c == '.') {
                    if (idx >= 9) {
                        goto err;
                    }
                    hasDot = 1;
                } else if (c == '\0') {
                    if (hasDot != 1) {
                        goto err;
                    }
                    if (extLen != 3) {
                        goto err;
                    }
                    return idx;
                } else {
                    D_00022F0C.printf("bad fileName(index=%d, char=%c).\n", idx, c);
                    goto err;
                }
            }
        }
    }
err:
    return 0x80083015;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00015EAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_00022BA0);

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00016470);

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_000164BC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00015EAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00016470);

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_000164BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_00022BB0_v150);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00015EAC);
#endif

#if FW_VERSION < 201
extern "C" {
extern const char D_00022954[];
extern const char D_0002295C[];
s32 func_00014B24(void *sfo, const char *path);
s32 func_00015374(void *sfo);
}
#endif

#if FW_VERSION == 100
s32 func_00015148(const char *name, u16 mode) {
    char path[0xE0];
    void *sfo;
    s32 ret;

    if (__builtin_expect(func_00015180(name) == 0, 0)) {
        sce_paf_private_sprintf(path, D_00022954, "ms0:/PSP/SAVEDATA", name);
        ret = func_00015068(path);
        if (ret != 1) {
            return ret;
        }
        sfo = ((void *(*)(s32))func_00013CAC)(0x104);
        if (sfo == NULL) {
            return 0;
        }
        func_00016C28(sfo);
        sce_paf_private_sprintf(path, D_00022954, "ms0:/PSP/SAVEDATA", name);
        ret = func_00014B24(sfo, path);
        if (ret != 0) {
            func_000157E8((SuStateObj *)(sfo));
            return ret;
        }
        sce_paf_private_sprintf((char *)sfo + 0xC, D_0002295C, path);
        ret = func_00015374(sfo);
        if (ret < 0) {
            func_000157E8((SuStateObj *)(sfo));
            return ret;
        }
        ret = func_000158FC(sfo);
        if (ret != 0) {
            func_000157E8((SuStateObj *)(sfo));
            return ret;
        }
        ((SuSfoData *)sfo)->unkFA = func_00012B50(mode);
        return (s32)sfo;
    }
    return (s32)0x80083014;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_0002295C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_0002295C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_0002295C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_0002295C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_0002295C);
#endif

#if FW_VERSION < 201
extern "C" {
extern const char D_00022954[];
s32 func_00015654(struct SfoCtx15374 *obj);
}
#endif

#if FW_VERSION == 100
s32 func_0001646C(SuBufHdr *arg0) {
    char path[0x100];
    s32 ret;
    s32 fd;
    if (arg0 == NULL) {
        return (s32)0x80082007;
    }
    sce_paf_private_sprintf(path, D_00022954, (char *)arg0 + 0xC, "PARAM.SFO");
    ret = func_00015068(path);
    if (ret == 1) {
        func_000157E8((SuStateObj *)(arg0));
        return 0;
    }
    if (__builtin_expect(func_00015654((struct SfoCtx15374 *)arg0) < 0, 0)) {
        ret = (s32)0x8008200D;
        goto fail;
    }
    fd = sceIoOpen(path, 0x202, 0x1FF);
    if (fd < 0) {
        ret = fd;
        goto fail;
    }
    ret = sceIoWrite(fd, arg0->data, arg0->size);
    if (ret < 0) {
        sceIoClose(fd);
        goto fail;
    }
    ret = sceIoClose(fd);
    if (ret < 0) {
        goto fail;
    }
    func_000157E8((SuStateObj *)(arg0));
    return 0;
fail:
    func_000157E8((SuStateObj *)arg0);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_0001646C);
#endif
