/* cflags: -O2 -ffunction-sections */
/* lang: c++ */

#define INCLUDE_ASM_FUNCTION_SECTIONS 1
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

extern const char D_0005D7E0[];
extern "C" s32 func_0002A5E4(void *, s32, const void *, s32);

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

#if FW_VERSION == 100

extern "C" s32 func_00025720(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    char sp[128];
    s32 var_v1;

    var_v1 = 0x9619;
    if (arg0 != 0) {
        func_00024F5C(sp, arg0);
        var_v1 = func_00025518(sp, arg1, arg2, arg3, arg4, arg5);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002525C(s32 *);

extern "C" s32 func_000257B4(char *arg0) {
    SceIoStat st;
    s32 out[4];
    s32 r = 0x9616;
    if (func_0002525C(out) == 0 && out[0] == 0) {
        r = sceIoGetstat(arg0, &st);
        if (r == 0) {
            s32 a = st.attr;
            if (__builtin_expect(a & 0x10, 0)) {
                r = 0x9616;
            } else if (a & 1) {
                st.attr = a & ~1;
                r = sceIoChstat(arg0, &st, 2);
                if (r != 0) {
                    r = r == 0x7FFFFFDB ? 0x9617 : 0x9616;
                }
            }
        }
    }
    return r;
}

s32 func_00025864(s32 arg0) {
    char buf[0x80];
    func_00024F5C(buf, arg0);
    return func_000257B4(buf);
}
#endif

#if FW_VERSION == 100
extern "C" {
extern const char D_0005D7E0[];
s32 func_0002A5E4(void *, s32, const void *, s32);
s32 func_000250E4(s32, char *);
void *memset(void *, s32, u32);
}

extern "C" s32 func_0002588C(void) {
    char buf[0x80];
    s32 r = 0x9616;
    s32 fd = func_00024FAC();
    if (fd >= 0) {
        while (func_000250E4(fd, buf) > 0) {
            r = func_000257B4(buf);
            if (r != 0) {
                break;
            }
        }
        func_00025180(fd);
    }
    return r;
}

extern "C" s32 func_000258F0(u32 id) {
    char target[0x80];
    char cur[0x80];
    char prev[0x80];
    u8 *buf;
    s32 size;
    u8 savedFlag = 0x40;
    s32 ret = func_0002A5E4(&buf, 0x4000, D_0005D7E0, 0x2A3);
    if (ret != 0) {
        return ret;
    }
    target[0] = 0;
    if (id != 0 && id != 0xFFFFFFFFU) {
        func_00024F5C(target, id);
    }
    ret = func_0002588C();
    if (ret == 0) {
        memset(prev, 0, sizeof(prev));
        s32 dfd = func_00024FAC();
        if (dfd >= 0) {
            while (func_000250E4(dfd, cur) > 0) {
                size = 0x4000;
                ret = func_0002519C(cur, (s32)buf, (s32)&size);
                if (ret != 0) {
                    break;
                }
                u8 *p = buf;
                u8 *flag = p + 0xB;
                u8 orig = p[0xB];
                if (sce_paf_private_strcmp(target, cur) == 0) {
                    p[0xB] = 0x40;
                } else {
                    if ((p[0xB] & 0x40) != 0 && sce_paf_private_strlen(prev) == 0) {
                        sce_paf_private_strcpy(prev, cur);
                        savedFlag = p[0xB];
                    }
                    *flag = 0;
                }
                if (*flag != orig) {
                    ret = func_00025348(cur, (s32)buf, size);
                    if (ret != 0) {
                        break;
                    }
                }
            }
            func_00025180(dfd);
            if (ret != 0 && sce_paf_private_strlen(prev) != 0) {
                size = 0x4000;
                ret = func_0002519C(prev, (s32)buf, (s32)&size);
                if (ret == 0) {
                    buf[0xB] = savedFlag;
                    func_00025348(prev, (s32)buf, size);
                }
            }
        }
    }
    func_0002A6A8((void *)((s32)buf), (M2C_UNK *)D_0005D7E0, 0x2EF);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00025AF8(s32 arg0) {
    char path[128];
    u8 st[0x60];
    func_00024F5C(path, arg0);
    return sceIoGetstat(path, st) == 0;
}

extern "C" {
extern const char D_0005D7E0[];
s32 func_0002A5E4(void *, s32, const void *, s32);
s32 vshMSAudioGetInitialEKB(void *, s32);
s32 func_000258F0(u32);
s32 func_0002525C(s32 *);
s32 vshMSAudioAuth(void *);
s32 vshMSAudioCheckICV(void *);
}
extern "C" s32 func_00025B28(u32 *outId) {
    u8 *buf;
    s32 st;
    s32 ret = func_0002A5E4(&buf, 0x4000, D_0005D7E0, 0x30C);
    if (ret == 0) {
        sce_paf_private_memset(buf, 0, 0x4000);
        s32 ekbLen = vshMSAudioGetInitialEKB(buf + 0x20, 0x3FE0);
        if (ekbLen <= 0x3FE0) {
            u32 id = ((u32) buf[0x20] << 24) | ((u32) buf[0x21] << 16) | ((u32) buf[0x22] << 8) | buf[0x23];
            *outId = id;
            if (func_00025AF8(id) == 0) {
                if (func_0002525C(&st) == 0 && st == 0) {
                    sce_paf_private_memset(buf, 0, 0x20);
                    buf[0] = 'E';
                    buf[1] = 'K';
                    buf[2] = 'B';
                    buf[3] = ' ';
                    buf[6] = 0x23;
                    buf[7] = 0;
                    buf[11] = 0x40;
                    buf[12] = 0;
                    buf[13] = 0;
                    buf[14] = 0;
                    buf[15] = 0;
                    func_000253BC((s32) *outId, (s32) buf, ekbLen + 0x20);
                }
            }
            ret = func_000258F0(*outId);
            if (ret != 0) {
                ret = 0x9616;
            }
        }
        func_0002A6A8((void *)((s32) buf), (M2C_UNK *)D_0005D7E0, 0x349);
    }
    return ret;
}

struct IcvBuf25CC8 {
    u8 *ptr;
    s32 len;
};
extern "C" s32 func_00025CC8(s32 arg0, u32 *arg1, s32 *outAuth) {
    IcvBuf25CC8 icv;
    u8 *buf;
    s32 size;
    s32 hasIcv = 0;
    s32 ret = 1;
    if (func_0002A5E4(&buf, 0x4000, D_0005D7E0, 0x36B) == 0) {
        sce_paf_private_memset(buf, 0, 0x4000);
        s32 auth = vshMSAudioAuth(arg1);
        if (auth >= 0) {
            u32 id = *arg1;
            *outAuth = auth;
            ret = 2;
            if (id != 0 && id != 0xFFFFFFFFU) {
                size = 0x4000;
                if (func_00025300((s32) id, (s32) buf, (s32) &size) == 0) {
                    hasIcv = 1;
                    icv.ptr = buf + 0x20;
                    icv.len = size - 0x20;
                } else {
                    icv.ptr = 0;
                    icv.len = 0;
                }
            } else {
                icv.ptr = 0;
                icv.len = 0;
            }
            if (((((u32) auth >> 2) ^ 1) & 1) != 0) {
                if (vshMSAudioCheckICV(hasIcv ? &icv : 0) == 0) {
                    ret = 3;
                }
            }
        }
        func_0002A6A8((void *)((s32) buf), (M2C_UNK *)D_0005D7E0, 0x399);
    }
    return ret;
}
#endif

#if FW_VERSION == 100
extern s32 D_00062BEC;
extern s32 D_00062BF0;
extern "C" s32 vshMSAudioInit(void);

extern "C" s32 func_00025E0C(s32 arg0) {
    if (__builtin_expect(D_00062BE8 == 0, 0)) {
        if (vshMSAudioInit() != 0) {
            D_00062BE8 = 1;
        } else {
            D_00062BE8 = func_00025CC8(arg0, &D_00062BEC, &D_00062BF0);
        }
    }
    return D_00062BE8;
}
#endif

#if FW_VERSION == 100
s32 func_00025E80(void) {
    vshMSAudioDeauth();
    vshMSAudioEnd();
    D_00062BE8 = 0;
    return 0;
}

s32 func_00025EB0(void) {
    return D_00062BE8;
}

s32 func_00025EBC(s32 arg0) {
    s32 var_v0;

    var_v0 = vshMSAudioGetICVInfo();
    if (var_v0 != 0) {
        var_v0 = 0x96A7;
    }
    return var_v0;
}

#if FW_VERSION == 100
extern "C" {
s32 func_0002588C(void);
s32 func_0002A5E4(void *, s32, const void *, s32);
s32 func_00025B28(u32 *);
s32 vshMSAudioInvalidateICV(void);
s32 vshMSAudioClearMACEntry(s32, s32, void *);
s32 func_00024FAC(void);
s32 func_000250E4(s32, char *);
void func_00025180(s32);
s32 sce_paf_private_printf(const char *, ...);
extern const char D_0005D7E0[];
extern const char D_0005D7F4[];
}
extern "C" s32 func_00025EE0(void) {
    char path[0x80];
    struct { u8 *p; s32 len; } info;
    u8 *buf;
    u32 id;
    s32 size = 0x4000;
    s32 err = func_0002588C();
    if (err == 0) {
        err = func_0002A5E4((s32) &buf, 0x4000, (M2C_UNK *) D_0005D7E0, 0x409);
        if (err == 0) {
            sce_paf_private_memset(buf, 0, 0x4000);
            err = func_00025EBC((s32) &id);
            if (err == 0) {
                if ((id != 0) && (~id != 0)) {
                } else {
                    if (func_00025B28(&id) == 0) {
                        goto do_read;
                    }
                    err = 0x9616;
                }
                if (err != 0) {
                    goto free_buf;
                }
do_read:
                err = func_00025300(id, (s32) buf, (s32) &size);
                if (err == 0) {
                    err = vshMSAudioInvalidateICV();
                    if (err == 0) {
                        info.p = buf + 0x20;
                        info.len = size - 0x20;
                        err = vshMSAudioClearMACEntry(0, 0x190, &info);
                        if (err == 0) {
                            s32 d = func_00024FAC();
                            if (d >= 0) {
                                while (func_000250E4(d, path) > 0) {
                                    func_00025518(path, 0, 4, 0, 0, 0);
                                }
                                func_00025180(d);
                            }
                        }
                    }
                }
            }
free_buf:
            func_0002A6A8((void *)((s32) buf), (M2C_UNK *) D_0005D7E0, 0x434);
        }
    }
    if (err != 0) {
        sce_paf_private_printf(D_0005D7F4, err);
        err = 0x96A7;
    }
    return err;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00025EE0);
#endif

#if FW_VERSION == 100
extern "C" {
s32 func_0002525C(s32 *);
s32 func_00025404(void *, s32 *, u16 *);
s32 func_00025864(s32);
}

extern "C" s32 func_00026084(void **list) {
    u16 idx[8];
    struct { u8 *p; s32 len; } info;
    s32 isLocked;
    u8 *buf;
    u32 id;
    s32 size = 0x4000;
    s32 *tbl;
    s32 handle;
    s32 err = func_0002525C(&isLocked);
    if (err != 0) {
        err = 0x96A7;
    } else if (isLocked != 0) {
        err = 0x9616;
    } else {
        err = func_0002A5E4((s32) &buf, 0x4000, (M2C_UNK *) D_0005D7E0, 0x461);
        if (err == 0) {
            sce_paf_private_memset(buf, 0, 0x4000);
            err = func_00025EBC((s32) &id);
            if (err == 0) {
                if ((id != 0) && (~id != 0)) {
                } else {
                    if (func_00025B28(&id) == 0) {
                        goto do_read;
                    }
                    err = 0x9616;
                }
                if (err != 0) {
                    goto free_buf;
                }
do_read:
                err = func_00025300(id, (s32) buf, (s32) &size);
                if (err == 0) {
                    err = func_0002A5E4((s32) &tbl, 0xC80, (M2C_UNK *) D_0005D7E0, 0x47A);
                    if (err == 0) {
                        sce_paf_private_memset(tbl, 0, 0xC80);
                        s32 total = 0;
                        s32 *ids = tbl + 0x190;
                        s32 count = 0;
                        if (*list == 0) {
                            goto free_tbl;
                        }
                        s32 *dst;
                        dst = ids;
                        do {
                            if (func_00025404(*list, &handle, idx) == 0 && (u16)(idx[0] - 1) < 0x190) {
                                s32 dup = 0;
                                for (s32 j = 0; j < count; j++) {
                                    if (ids[j] == idx[0]) {
                                        dup = 1;
                                        break;
                                    }
                                }
                                if (!dup) {
                                    tbl[idx[0]] = handle;
                                    *dst++ = idx[0];
                                    total++;
                                    count++;
                                }
                            }
                            list++;
                        } while (*list != 0);
                        if (count > 0) {
                            s32 done = 0;
                            for (s32 i = 0; i < 0x190 && done < total; i++) {
                                if (tbl[i] != 0) {
                                    done++;
                                    err = func_00025864(tbl[i]);
                                    if (err != 0) {
                                        goto free_tbl;
                                    }
                                }
                            }
                            if (err == 0) {
                                err = vshMSAudioInvalidateICV();
                                if (err == 0) {
                                    info.p = buf + 0x20;
                                    info.len = size - 0x20;
                                    err = vshMSAudioClearMACEntry((s32) ids, count, &info);
                                    if (err == 0) {
                                        for (s32 i = 0; i < 0x190; i++) {
                                            s32 h = tbl[i];
                                            if (h != 0) {
                                                s32 n = 0;
                                                for (s32 j = i; j < 0x190; j++) {
                                                    if (tbl[j] == h) {
                                                        tbl[j] = 0;
                                                        n++;
                                                    }
                                                }
                                                if (n > 0) {
                                                    func_00025720(h, 0, 3, -n, 0, 0);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
free_tbl:
                        func_0002A6A8((void *)((s32) tbl), (M2C_UNK *) D_0005D7E0, 0x4E0);
                    }
                }
            }
free_buf:
            func_0002A6A8((void *)((s32) buf), (M2C_UNK *) D_0005D7E0, 0x4E5);
        }
        if (err != 0) {
            sce_paf_private_printf(D_0005D7F4, err);
            err = 0x96A7;
        }
    }
    return err;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00026084);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_000263EC);

#if FW_VERSION == 100
extern "C" s32 func_0002A5E4(void *, s32, const void *, s32);
extern "C" const char D_0005D7E0[];
extern "C" s32 vshMSAudioInitTrack(s32, s32, s32, s32);
extern "C" s32 func_0002647C(s32 arg0, const u8 *arg1) {
    struct { u8 *ptr; s32 len; } info;
    u8 *buf;
    s32 size = 0x4000;
    s32 ret = func_0002A5E4((s32) &buf, 0x4000, (M2C_UNK *) D_0005D7E0, 0x543);
    if (ret == 0) {
        sce_paf_private_memset(buf, 0, 0x4000);
        u32 id = ((u32) arg1[4] << 24) | ((u32) arg1[5] << 16) | ((u32) arg1[6] << 8) | arg1[7];
        if (id != 0) {
            ret = func_00025300(id, (s32) buf, (s32) &size);
            if (ret == 0) {
                info.ptr = buf + 0x20;
                info.len = size - 0x20;
            }
        } else {
            info.ptr = 0;
            info.len = 0;
        }
        if (ret == 0) {
            func_00024710();
            ret = vshMSAudioInitTrack(arg0, (s32)arg1, (s32) &info, 0);
        }
        func_0002A6A8((void *)((s32) buf), (M2C_UNK *) D_0005D7E0, 0x55F);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_0002647C);
#endif

void func_000265A0(s32 arg0, s32 arg1) {
    func_0002647C(arg0, (const u8 *)arg1);
}

extern "C" s32 func_000265BC(void) {
    return ((s32 (*)(void)) func_0002647C)();
}

#if FW_VERSION == 100
extern "C" s32 vshMSAudioDecryptTrack(s32, s32, s32, s32, void *, void *, void *);
extern "C" s32 func_000265D8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, void *a5, void *a6, void *a7) {
    u64 b0, b1, b2;
    s32 sz = a3 * a4;
    sce_paf_private_memcpy(&b0, a5, 8);
    sce_paf_private_memcpy(&b1, a6, 8);
    sce_paf_private_memcpy(&b2, a7, 8);
    s32 r = vshMSAudioDecryptTrack(a0, a2, a1, sz, &b1, &b0, &b2);
    if (r == sz) {
        r = 0;
    } else if (r >= 0) {
        r = 0x96A7;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_000265D8);
#endif

s32 func_00026698(void) {
    return vshMSAudioEndTrack();
}

s32 func_000266B4(s32 arg0) {
    return func_00026698();
}

void func_000266D0(void) {
    func_00026698();
}

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D7E0);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D7F4);

#if FW_VERSION == 100
struct Msg266EC {
    s32 unk0;
    u8 unk4;
    u8 pad5[7];
    u16 unkC;
    u16 padE;
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[3];
    s32 unk1C;
    s32 *unk20;
};
extern "C" {
extern const char D_0005D81C[];
extern const char D_0005D830[];
extern const char D_0005D838[];
extern const char D_0005D840[];
extern const char D_0005D848[];
extern const char D_0005D850[];
extern const char D_0005D858[];
extern s32 D_000617F0;
s32 func_00020400(s32 *);
s32 func_00026F98(s32, s32 *);
s32 func_000204EC(s32, s32);
void func_00024D58(const char *, s32, const char *, const char *);
}
extern "C" s32 func_000266EC(u16 a0, s32 a1, u8 a2, s32 a3, Msg266EC *msg) {
    s32 tid;
    s32 mbx;
    s32 res;
    if (func_00020400(&tid) != 0) {
        func_00024D58(D_0005D81C, 0x43, "ms_au_snd_msg", D_0005D858);
    } else {
        msg->unk10 = tid;
    }
    msg->unk14 = a1;
    msg->unk4 = 0x6F;
    msg->unkC = a0;
    msg->unk0 = 0;
    msg->unk18 = a2;
    s32 flg = func_00026F98(a1, (s32 *)&(mbx));
    if (a2 == 2) {
        msg->unk1C = 0;
        if (func_00020BAC(mbx, (MusicRpcMsg *) msg) != 0) {
            func_00024D58(D_0005D81C, 0x59, "ms_au_snd_msg", D_0005D850);
        }
        if (func_000204EC(D_000617F0, flg) != 0) {
            func_00024D58(D_0005D81C, 0x61, "ms_au_snd_msg", D_0005D848);
        }
        res = 0;
    } else {
        msg->unk1C = a3;
        msg->unk20 = &res;
        if (func_00020BAC(mbx, (MusicRpcMsg *) msg) != 0) {
            func_00024D58(D_0005D81C, 0x71, "ms_au_snd_msg", D_0005D840);
        }
        if (func_000204EC(D_000617F0, flg) != 0) {
            func_00024D58(D_0005D81C, 0x79, "ms_au_snd_msg", D_0005D838);
        }
        if (((s32 (*)(s32)) func_00020240)(-1) != 0) {
            func_00024D58(D_0005D81C, 0x82, "ms_au_snd_msg", D_0005D830);
        }
    }
    return res;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_000266EC);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D81C);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D830);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D838);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D840);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D848);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D850);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D858);
#endif

#if FW_VERSION == 100
extern "C" {
extern const char D_0005D81C[];
s32 func_0002A5E4(void *, s32, const void *, s32);
void func_00024D58(const char *, s32, const char *, const char *);
}

extern "C" s32 func_000268E4(u16 arg0, s32 arg1, u8 arg2, s32 arg3) {
    s32 sp[4];
    if (func_0002A5E4(sp, 0x44, D_0005D81C, 0x97) != 0) {
        func_00024D58(D_0005D81C, 0x9C, "ms_au_get_snd_msg", "A_MSG06");
    }
    return func_000266EC(arg0, arg1, arg2, arg3, (Msg266EC *)sp[0]);
}
#endif

#if FW_VERSION == 100
extern const char D_0005D81C[];
struct Obj26998 {
    u8 pad0[0xC];
    u16 hC;
    u8 padE[6];
    s32 w14;
    bool b18;
    u8 pad19[3];
    s32 w1C;
};
extern "C" s32 func_0002A5E4(void *, s32, const void *, s32);
extern "C" s32 func_00026F98(s32, s32 *);
extern "C" s32 func_000204EC(s32, s32);
extern "C" s32 func_00026998(u16 arg0, s32 arg1) {
    Obj26998 *p;
    void *out;
    s32 ret = func_0002A5E4(&p, 0x44, D_0005D81C, 0xB4);
    if (ret == 0) {
        p->hC = arg0;
        p->b18 = true;
        p->w14 = arg1;
        s32 h = func_00026F98(arg1, (s32 *)&(out));
        p->w1C = 0;
        ret = func_00020BAC((s32)out, (MusicRpcMsg *)p);
        if (ret == 0) {
            ret = func_000204EC(D_000617F0, h);
        }
        if (ret != 0) {
            func_0002A6A8((void *)((s32)p), (M2C_UNK *)D_0005D81C, 0xCA);
        }
    }
    return ret;
}

struct Obj26A6C {
    u8 pad0[0x10];
    s32 w10;
    s32 w14;
    u8 b18;
    u8 pad19[7];
    s32 *p20;
};
extern "C" s32 func_000202AC(s32);
extern "C" void func_00024D58(const char *, s32, const char *, const char *);
extern "C" s32 func_00026A6C(Obj26A6C *a, s32 val) {
    if (a->b18 == 1 && a->p20 != 0) {
        *a->p20 = val;
        if (func_000202AC(a->w10) != 0) {
            func_00024D58(D_0005D81C, 0xE4, "ms_au_rsp_msg", "A_MSG07");
        }
    } else if (a->b18 != 1) {
        func_00024D58(D_0005D81C, 0xEC, "ms_au_rsp_msg", "A_MSG08");
    } else {
        func_00024D58(D_0005D81C, 0xF2, "ms_au_rsp_msg", "A_MSG09");
    }
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_00020400(s32 *);
struct Msg2703C;
extern "C" Msg2703C *func_0002703C(u32);
extern "C" s32 func_00026B20(u32 mask, u32 *outMask, void **outMsg) {
    s32 tid;
    void *mbx;
    u32 pat;
    MusicRpcMsg *msg;
    if (func_00020400(&tid) != 0) {
        func_00024D58(D_0005D81C, 0x10D, "ms_au_rcv_msg", "A_MSG10");
    }
    u32 bit = func_00026F98(tid, (s32 *)&(mbx));
    s32 ret;
    s32 cont;
    do {
        cont = 0;
        ret = func_00020564((s32 *)&pat, D_000617F0, mask, 1, -1);
        pat &= mask;
        if (ret != 0) {
            *outMsg = 0;
            pat = 0;
            func_00024D58(D_0005D81C, 0x122, "ms_au_rcv_msg", "A_MSG11");
        }
        if (pat & bit) {
            ret = func_00020CF8(&msg, (s32)mbx);
            if (ret == 0) {
                *outMsg = msg;
            } else {
                *outMsg = 0;
            }
            if (ret == (s32)0x800201A8) {
                ret = func_00020528(D_000617F0, ~bit);
                if (ret != 0) {
                    func_00024D58(D_0005D81C, 0x139, "ms_au_rcv_msg", "A_MSG12");
                }
                cont = 1;
            }
        } else {
            *outMsg = func_0002703C(pat);
        }
    } while (cont);
    *outMask = pat & mask;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00026B20);
#endif

extern "C" s32 func_00020400(s32 *);
struct Msg2703C;
extern "C" Msg2703C *func_0002703C(u32);
extern "C" s32 func_00026CC4(u32 mask, u32 *outMask, void **outMsg) {
    s32 tid;
    void *mbx;
    u32 pat;
    MusicRpcMsg *msg;
    if (func_00020400(&tid) != 0) {
        func_00024D58(D_0005D81C, 0x167, "ms_au_prcv_msg", "A_MSG13");
    }
    u32 bit = func_00026F98(tid, (s32 *)&(mbx));
    s32 ret = func_0002067C((s32 *)&pat, D_000617F0, mask, 1);
    pat &= mask;
    if (ret != 0 && ret != (s32)0x800201A8) {
        func_00024D58(D_0005D81C, 0x172, "ms_au_prcv_msg", "A_MSG14");
    }
    if (ret == 0) {
        if (pat & bit) {
            ret = func_00020CF8(&msg, (s32)mbx);
            *outMsg = msg;
            if (ret == (s32)0x800201A8) {
                func_00020528(D_000617F0, ~bit);
            }
        } else {
            *outMsg = func_0002703C(pat);
        }
    } else {
        *outMsg = 0;
    }
    *outMask = pat & mask;
    return ret;
}

void func_00026E30(s32 *arg0) {
    MusicEvfStatus st;
    func_00020774(&st, D_000617F0);
    *arg0 = st.pattern;
}

extern "C" s32 func_00026E68(void) {
    s32 tid;
    void *mbx;
    MusicRpcMsg *msg;
    if (func_00020400(&tid) != 0) {
        func_00024D58(D_0005D81C, 0x1BA, "ms_au_msg_init", "A_MSG18");
    }
    u32 bit = func_00026F98(tid, (s32 *)&(mbx));
    func_00020528(D_000617F0, ~bit);
    s32 r = func_00020CF8(&msg, (s32)mbx);
    while (r != (s32)0x800201A8) {
        if (r != 0) {
            func_00024D58(D_0005D81C, 0x1C8, "ms_au_msg_init", "A_MSG19");
            break;
        }
        if (func_0002A6A8((void *)((s32)msg), (M2C_UNK *)D_0005D81C, 0x1CC) != 0) {
            func_00024D58(D_0005D81C, 0x1CD, "ms_au_msg_init", "A_MSG20");
        }
        r = func_00020CF8(&msg, (s32)mbx);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern s32 D_000617D0;
extern s32 D_000617D4;
extern s32 D_000617D8;
extern s32 D_000617E0;
extern s32 D_000617E4;
extern s32 D_000617E8;
extern const char D_0005D81C[];
extern "C" void func_00024D58(const char *, s32, const char *, const char *);
extern "C" s32 func_00026F98(s32 arg0, s32 *arg1) {
    s32 r;
    if (arg0 == D_000617D0) {
        r = 2;
        *arg1 = D_000617E0;
    } else if (arg0 == D_000617D4) {
        r = 4;
        *arg1 = D_000617E4;
    } else if (arg0 == D_000617D8) {
        r = 8;
        *arg1 = D_000617E8;
    } else {
        r = 0;
        func_00024D58(D_0005D81C, 0x1F4, "ms_au_get_task_info", "A_MSG15");
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00026F98);
#endif

#if FW_VERSION == 100
struct Msg2703C {
    u8 pad00[0xC];
    u16 f0C;
    u8 pad0E[0xA];
    u8 f18;
};

extern "C" s32 func_0002A5E4(void *, s32, const void *, s32);

extern "C" Msg2703C *func_0002703C(u32 flags) {
    Msg2703C *msg;
    if (func_0002A5E4(&msg, 0x44, D_0005D81C, 0x207) != 0) {
        func_00024D58(D_0005D81C, 0x20C, "ms_au_evt_msg_chk", "A_MSG16");
    }
    if (flags & 0x100) {
        msg->f0C = 0xC005;
        msg->f18 = 2;
    } else if (flags & 0x200) {
        msg->f0C = 0xC002;
        msg->f18 = 2;
    } else if (flags & 0x400) {
        msg->f0C = 0xC003;
        msg->f18 = 2;
    } else if (flags & 0x1800) {
        msg->f0C = 0xC004;
        msg->f18 = 2;
    } else {
        msg->f0C = 0xC001;
        msg->f18 = 2;
    }
    return msg;
}
#endif

#if FW_VERSION == 100
void func_0002711C(s32 arg0) {
    M2C_VFIELD(&D_000616BC, s32, 4) = arg0;
    M2C_VFIELD(&D_000616BC, s32, 0) = 0x961B;
}

void func_00027134(s32 arg0) {
    D_000616BC = arg0;
}

s32 func_00027140(void) {
    return D_000616BC;
}

void func_0002714C(s32 arg0, s32 arg1) {
    func_0002439C(arg0, 0x52, arg1);
}

struct Tbl2716C {
    s16 frameSize;
    s16 unk2;
};

extern "C" {
extern u8 D_0005D9A0[];
s32 func_00024710(void);
}

extern "C" s32 func_0002716C(const u8 *hdr, s32 *outCodec, u8 *outBytes) {
    s32 isAtrac = func_00024710();
    s32 ret = 0x9625;
    s32 b = hdr[0x34C];
    if (b == 2) {
        u32 n = ((u32) hdr[0x16] << 8) | hdr[0x17];
        const u8 *p = hdr + n * 24 + 0x370;
        s32 found = 0;
        while (*p == 0x69) {
            u32 sz = ((u32) p[4] << 8) | p[5];
            if (p[2] == 0x52) {
                found = 1;
                break;
            }
            if (sz > 0x4000) {
                break;
            }
            p += sz;
        }
        if (found != 0) {
            found = 0;
            u32 w;
            if (p[0xC] != 0) {
                if (p[0xC] == 1) {
                    w = ((u32) p[0xE] << 8) | p[0xF];
                    u32 raw = w;
                    w &= 0x1C00;
                    w >>= 10;
                    if (w == 1 || w == 2) {
                        w = raw & 0x3FF;
                        ret = 0;
                        if (w == 0x17) {
                            *outCodec = 8;
                        } else if (w == 0x22) {
                            *outCodec = 9;
                        } else if (w == 0x2E) {
                            *outCodec = 10;
                        } else if (w == 0x8B) {
                            *outCodec = 11;
                        } else if (w == 0xB9) {
                            *outCodec = 12;
                        } else if (w == 0xFF) {
                            *outCodec = 13;
                        } else {
                            ret = 0x9625;
                        }
                        if (ret == 0) {
                            outBytes[0] = p[0xE];
                            outBytes[1] = p[0xF];
                            outBytes[2] = 0;
                            outBytes[3] = 0;
                        }
                    }
                }
            } else {
                w = ((u32) p[0xE] << 8) | p[0xF];
                w &= 0x3FF;
                for (s32 i = 0; i < 8; i++) {
                    if (((Tbl2716C *) D_0005D968)[i].frameSize == (s32) w) {
                        *outCodec = i;
                        found = 1;
                        break;
                    }
                }
                if (found != 0) {
                    if (isAtrac != 0) {
                        goto check_codec;
                    }
                }
            }
        }
    } else if (isAtrac == 0) {
        s32 idx = (b & 0x70) >> 4;
        *outCodec = idx;
        if ((b & 0x80) != 0) {
            if (D_0005D9A0[idx] != 0) {
                goto check_codec;
            }
        } else {
            if (D_0005D9A0[idx] == 0) {
                goto check_codec;
            }
        }
    }
    return ret;
check_codec:
    if (*outCodec == 2 || *outCodec == 4 || *outCodec == 5) {
        ret = 0;
    }
    return ret;
}

extern "C" {
s32 sce_paf_private_sprintf(char *, const char *, ...);
s32 func_000249E4(const char *, const char *);
}

extern "C" s32 func_000273D4(const char *path, const u8 *hdr, u32 size) {
    char buf[0x10];
    u8 outBytes[0x10];
    s32 outCodec;
    const u8 *p328 = hdr + 0x328;
    s32 ret = 0x96B2;
    s32 isAtrac = func_00024710();
    u32 f14 = ((u32) hdr[0x14] << 8) | hdr[0x15];
    s32 f16 = ((u32) hdr[0x16] << 8) | hdr[0x17];
    s32 trackNo = ((u32) hdr[0x34E] << 8) | hdr[0x34F];
    if (size >= 0x8000) {
        if (f14 <= 0x3C68) {
            if (f16 >= 1 && f16 <= 0x285) {
                if (trackNo != 0) {
                    if ((isAtrac != 0) ? (trackNo <= 0x7D00) : (trackNo <= 0x190)) {
                        const char *fname = path + sce_paf_private_strlen((s32) path) - sce_paf_private_strlen((s32) "A3D00000.MSA");
                        sce_paf_private_sprintf(buf, "A3D%05X.MSA", trackNo);
                        if (func_000249E4(buf, fname) == 0) {
                            s32 r = func_0002716C(hdr, &outCodec, outBytes);
                            if (r == 0) {
                                u32 allZero = 1;
                                if (isAtrac != 0) {
                                    for (s32 i = 0; i < 8 && allZero != 0; i++) {
                                        if (p328[i] != 0) {
                                            allZero = 0;
                                        }
                                    }
                                }
                                if (allZero != 0) {
                                    ret = 0;
                                }
                            } else {
                                ret = r;
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}

#if FW_VERSION == 100
struct G616C4 {
    char buf[0x100];
    u8 f100;
    s8 f101;
};
extern "C" s8 D_000616C4[];
extern "C" double D_0005D9B0;

extern "C" void func_00027554(u8 a0, const char *a1, s32 a2) {
    if (a0 != 1) {
        ((G616C4 *)D_000616C4)->f101 = -1;
        ((G616C4 *)D_000616C4)->buf[0] = 0;
        ((G616C4 *)D_000616C4)->f100 = 0;
        return;
    }
    if (((G616C4 *)D_000616C4)->f100 == 1 && ((G616C4 *)D_000616C4)->f101 == -1) {
        if (sce_paf_private_strcmp(((G616C4 *)D_000616C4)->buf, a1) == 0) {
            return;
        }
    }
    s32 v = (s32)((double)a2 * D_0005D9B0);
    if (v < 31) {
        ((G616C4 *)D_000616C4)->f101 = v;
    } else {
        ((G616C4 *)D_000616C4)->f101 = 30;
    }
    ((G616C4 *)D_000616C4)->f100 = 1;
    sce_paf_private_strncpy(((G616C4 *)D_000616C4)->buf, a1, 0x100);
    ((G616C4 *)D_000616C4)->buf[0xFF] = 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00027554);
#endif

extern "C" s8 D_000616C4[];
extern "C" s32 D_000617D4;

extern "C" s32 func_00027650(u8 *arg0, u8 *arg1) {
    s32 ret = 0;
    *arg1 = 1;
    if (D_000616C4[0x101] != -1) {
        D_000616C4[0x101]--;
        if (D_000616C4[0x101] <= 0) {
            arg0[0x36D]--;
            ret = func_000268E4(0xC023, D_000617D4, 1, 0);
            D_000616C4[0x100] = 1;
            D_000616C4[0x101] = -1;
            *arg1 = 0;
        }
    }
    return ret;
}

#if FW_VERSION == 100
extern "C" s32 func_00024710(void);
extern "C" s32 func_000276F4(s32 arg0, u8 *arg1, u8 *arg2) {
    s32 ret = 0;
    *arg1 = 0;
    u8 flags = arg2[0x34D];
    u32 v0 = ((u32) arg2[0x364] << 24) | ((u32) arg2[0x365] << 16) | ((u32) arg2[0x366] << 8) | arg2[0x367];
    u32 v1 = ((u32) arg2[0x368] << 24) | ((u32) arg2[0x369] << 16) | ((u32) arg2[0x36A] << 8) | arg2[0x36B];
    if ((v0 | v1) != 0) {
        *arg1 = 1;
        ret = 0x96B7;
    }
    if ((flags & 0x40) == 0) {
        if ((s8) flags < 0) {
            *arg1 |= 2;
            ret = 0x96B4;
        } else if (func_00024710() != 0) {
            if ((flags & 0x3F) != 1) {
                ret = 0x96B3;
            }
        } else {
            if ((flags & 0x3F) != 0) {
                ret = 0x96B3;
            }
        }
    } else {
        ret = 0x96B7;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_000276F4);
#endif

void func_000277EC(s32 arg0, s32 arg1, s32 arg2) {
    u16 x = D_0005D968[(u8)arg2].a;
    u16 y = D_0005D968[(u8)arg2].b;
    *(u16 *)arg0 = x;
    *(u16 *)arg1 = y;
}

u8 func_00027814(u8 arg0) {
    return D_0005D9A0[arg0];
}

s32 func_0002782C(s32 arg0, s32 arg1) {
    return func_00024BE0(D_0005D968[arg1].b * arg0, func_00024D50(arg1)) / 1000;
}

#if FW_VERSION == 100
extern "C" s32 func_000278A4(void *a0, s32 a1, s32 a2, u32 a3, u32 a4, void *a5, void *a6, void *a7) {
    s32 ret = 0x9619;
    if (a0 != 0) {
        if (a3 >= 1 && a3 <= 10) {
            if (a4 < 2) {
                if (a5 != 0) {
                    if (a6 != 0) {
                        if (a7 != 0) {
                            if (a1 >= -1) {
                                if (a2 >= -1) {
                                    if (a1 == -1) {
                                        ret = 0;
                                    } else if (a2 == -1) {
                                        ret = 0;
                                    } else if (a2 >= a1) {
                                        ret = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_000278A4);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D968);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D9A0);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D9B0);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D9B4);

#if FW_VERSION == 100
extern "C" {
extern const char D_0005D9C8[];
extern const char D_0005DB94[];
extern char D_0005D9EC[];
extern char D_0005D9E0[];
extern char D_0005D9F8[];
extern char D_0005DA04[];
extern char D_0005DA20[];
void func_00027134(s32);
s32 func_00029C38(s32, s32, s32);
s32 func_00027BB4(void *, s32 *);
s32 func_0002488C(s32, const char *);
void func_00029C78(void);
void func_00024D58(const char *, s32, const char *, const char *);
s32 func_0002F210(void);
s32 func_0002E5D8(void);
void func_0002F47C(u8, s32);
}
struct Msg27924 {
    u8 pad0[0x38];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
struct State27924 {
    u8 pad0[0x12C];
    u8 unk12C;
    u8 pad12D[0x2F];
    u16 unk15C;
    u8 unk15E;
};
extern "C" s32 func_00027924(Msg27924 *arg0) {
    s32 err;
    s32 cmd;
    void *msg;
    s32 ret;
    func_00027134(0x961C);
    D_00062BF4.flags.h = 0;
    ((State27924 *) &D_00062BF4)->unk15E = 0;
    err = func_00029C38(arg0->unk38, arg0->unk3C, arg0->unk40);
    if (err == 0) {
        ret = func_00027BB4(arg0, &err);
        if (ret == 0) {
            func_00029ED4((s32) &D_00062BF4);
            if (func_0002F210() == 0) {
                func_0002F47C(((State27924 *) &D_00062BF4)->unk12C, 3);
            }
            s32 r = func_0002E5D8();
            if (r != 0) {
                err = (r == 0x8300) ? 0x9624 : 0x8300;
                func_00024D58(D_0005D9C8, 0x15C, "ms_au_play_main", D_0005DA04);
                ret = 3;
            }
        }
        if (((s32 (*)(u8, s32)) func_0002F3AC)(((State27924 *) &D_00062BF4)->unk12C, 0) < 0) {
            func_00024D58(D_0005D9C8, 0x161, "ms_au_play_main", D_0005D9F8);
        }
        func_00026A6C((struct Obj26A6C *)((s32) arg0), err);
        if (ret == 0) {
            do {
                if (func_00026B20(0x202, &cmd, &msg) == 0) {
                    ret = func_0002488C((s32) msg, D_0005DB94);
                    if (func_0002A6A8((void *)((s32) msg), (M2C_UNK *) D_0005D9C8, 0x174) != 0) {
                        func_00024D58(D_0005D9C8, 0x175, "ms_au_play_main", D_0005D9E0);
                    }
                } else {
                    func_00024D58(D_0005D9C8, 0x17B, "ms_au_play_main", D_0005D9EC);
                }
            } while (ret == 0);
        }
        func_00029C78();
    } else {
        func_00026A6C((struct Obj26A6C *)((s32) arg0), err);
        ret = 3;
        func_00024D58(D_0005D9C8, 0x187, "ms_au_play_main", D_0005DA20);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00027924);
#endif

s32 func_00027B58(s32 arg0) {
    func_0002E638();
    func_0002E724();
    func_000288E4(0, &D_00062BF4);
    func_0002E724();
    func_0002F904();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00027BB4);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D9C8);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D9EC);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D9F8);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005DA04);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005DA20);

#if FW_VERSION == 100
extern "C" {
s32 func_00021F3C(s32, u8 *);
s32 func_00022050(u8);
void func_00028D8C(void *, void *);
s32 func_00028484(void *, s32);
s32 func_0002488C(s32, const char *);
void func_00028814(void *);
void func_00021E7C(s32, u8);
void func_00024D58(const char *, s32, const char *, const char *);
void func_00029690(void *);
extern s32 D_00061828;
extern const char D_0005D9C8[];
extern const char D_0005DA70[];
extern const char D_0005DA64[];
extern const char D_0005DB94[];
}
struct Stream28108 {
    u32 dir;
    u8 speed;
    u8 unk5;
    u8 pad6[0x13A];
    s32 unk140;
    s32 unk144;
    u8 unk148[0x14];
    u16 unk15C;
    u8 unk15E;
};
#define ST28108 ((Stream28108 *) &D_00062BF4)
extern "C" s32 func_00027F5C(void) {
    u8 slot;
    s32 a, b;
    if (func_00021F3C(1, &slot) == 2) {
        func_00024D58(D_0005D9C8, 0x2D0, "acf_play_exec", "A_PLAY04");
    }
    s32 buf = func_00022050(slot);
    ST28108->unk15E |= 8;
    func_00028D8C(ST28108->unk148, ST28108);
    s32 r;
    do {
        r = func_00028484(ST28108, buf);
        if (r != 0) {
            break;
        }
        if (func_00026CC4(2, (u32 *)&a, (void **)&b) == 0) {
            r = func_0002488C(b, D_0005DB94);
            if (func_0002A6A8((void *)(b), (M2C_UNK *) D_0005D9C8, 0x2EC) != 0) {
                func_00024D58(D_0005D9C8, 0x2EE, "acf_play_exec", "A_PLAY05");
            }
        }
        func_00028814(ST28108);
    } while (r == 0);
    if (r == 6) {
        ST28108->unk140--;
        ST28108->unk144 += (ST28108->dir == 0) ? 1 : -1;
        r = 0;
    }
    func_00021E7C(0, slot);
    ST28108->unk15E &= ~8;
    return r;
}

struct PlayState282CC {
    MusicStreamState *cur;
    u8 flag;
};
extern "C" PlayState282CC D_000617C8;
struct Req28108 {
    u8 pad0[0x24];
    s32 dir;
    u8 speed;
};
struct Seek28A78;
extern "C" void func_00028B78(Seek28A78 *);
extern "C" s32 func_00028BEC(Seek28A78 *, u8 *);
extern "C" s32 func_00028108(Req28108 *req) {
    s32 err = 0x9619;
    if (ST28108->dir < 2 && (u8)(ST28108->speed - 1) < 10) {
        err = 0;
        if ((s32) ST28108->dir == req->dir) {
            ST28108->speed = req->speed;
            ST28108->unk5 = 0;
        } else {
            if (func_000208E8(D_00061828, -1) != 0) {
                func_00024D58(D_0005D9C8, 0x31F, "acf_play_speed", D_0005DA70);
            }
            MusicStreamState *p = D_000617C8.cur;
            if (p != 0) {
                if (p->flags.h & 4) {
                    func_000266B4(p->unk138);
                    p->flags.h &= ~4;
                }
                func_0002A6A8((void *)((s32) p), (M2C_UNK *) D_0005D9C8, 0x32A);
            }
            if (D_000617C8.flag != 0xFF) {
                func_00021E7C(0, D_000617C8.flag);
            }
            D_000617C8.flag = 0xFF;
            D_000617C8.cur = 0;
            if (func_0002088C(D_00061828) != 0) {
                func_00024D58(D_0005D9C8, 0x336, "acf_play_speed", D_0005DA64);
            }
            ST28108->unk15E &= ~1;
            ST28108->dir = req->dir;
            ST28108->speed = req->speed;
            ST28108->unk5 = 0;
            func_0002E724();
            func_00028B78((Seek28A78 *)ST28108);
            func_00029690(ST28108);
        }
    }
    func_00026A6C((struct Obj26A6C *)((s32) req), err);
    return 0;
}
#undef ST28108
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00027F5C);

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00028108);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005DA64);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005DA70);

#if FW_VERSION == 100
extern "C" s32 func_000282CC(s32 arg0) {
    func_0002E638();
    func_0002E724();
    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0x36D, "acf_play_stop", D_0005DA70);
    }
    MusicStreamState *p = D_000617C8.cur;
    if (p != 0) {
        if (p->flags.h & 4) {
            func_000266B4(p->unk138);
            p->flags.h &= ~4;
        }
        func_0002A6A8((void *)((s32) p), (M2C_UNK *) D_0005D9C8, 0x378);
    }
    if (D_000617C8.flag != 0xFF) {
        func_00021E7C(0, D_000617C8.flag);
    }
    D_000617C8.flag = 0xFF;
    D_000617C8.cur = 0;
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0x385, "acf_play_stop", D_0005DA64);
    }
    MusicStreamState *st = &D_00062BF4;
    st->unk15E &= ~1;
    func_0002ED6C();
    func_000288E4(0, st);
    func_0002E724();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 2;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_000282CC);
#endif
#endif

#if FW_VERSION == 100
extern "C" s32 func_00028434(MusicMainObj *arg0) {
    s32 r;
    s32 p;
    D_00062BF4.flags.h &= ~0x10;
    r = 0;
    p = arg0->unk24;
    if (p != 0) {
        func_000288E4(p, &D_00062BF4);
        r = 3;
    }
    return r;
}
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" {
extern const char D_0005D9C8[];
s32 sce_paf_private_printf(const char *, ...);
s32 func_00028654(struct State28654 *, void *);
void func_000290B8(void *, s32, s32, s32);
}
struct Cb28484 {
    s32 state;
    u8 pad4[0x14];
    void (*fn18)(void);
};
struct Self28484 {
    s32 unk0;
    u8 pad4[0x10C];
    s32 unk110;
    s32 unk114;
    s32 unk118;
    u8 pad11C[8];
    s16 unk124;
    u8 pad126[8];
    u8 unk12E;
    u8 pad12F[0xD];
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    u8 unk148[0x16];
    u8 unk15E;
    s32 Method_28484(void *buf);
};
s32 Self28484::Method_28484(void *buf) {
    s32 ret = 2;
    s32 err = 0;
    if (this->unk118 > 0) {
        if ((this->unk12E != 0 ? (this->unk118 < 0x2C) : (this->unk118 < 0x16)) && (this->unk15E & 1) == 0) {
            Cb28484 *cb = (Cb28484 *) &D_00062D54;
            if (cb->state == 1) {
                cb->fn18();
            }
            this->unk15E |= 1;
        }
        if (this->unk124 > 0) {
            if (((u32) buf & 7) != 0) {
                sce_paf_private_printf("NOT aligned 8 bytes bounds!\r\n", D_0005D9C8, 0x3E9);
            }
            err = func_00028654((State28654 *)this, buf);
            ret = (err != 0) ? 3 : 0;
        } else {
            func_000290B8(this->unk148, this->unk0, this->unk144, this->unk110);
            s32 next = this->unk0 == 0 ? this->unk144 + 1 : this->unk144 - 1;
            if (next <= 0 || next > this->unk13C) {
                err = 0x96B2;
                ret = 3;
            } else {
                err = 0;
                ret = 6;
            }
        }
    }
    if (ret != 0 && ret != 6) {
        func_000288E4(err, (MusicStreamState *) this);
    }
    this->unk15E &= ~2;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00028484);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_000285F8);

#if FW_VERSION == 100
union Msg28654 {
    struct {
        u8 pad0[0x24];
        s32 f24;
        s32 f28;
        s32 f2C;
        s32 f30;
    };
    s16 h[32];
};
struct State28654 {
    u8 pad0[0x122];
    s16 f122;
    u8 pad124[4];
    s32 f128;
    u8 f12C;
    u8 pad12D[0xB];
    s32 f138;
    u8 pad13C[0x18];
    s32 f154;
    u8 pad158[4];
    u16 f15C;
};
extern "C" {
extern char D_0005DAD0[];
extern s32 D_000617D8;
s32 func_000285F8(s32 *, s32 *, s32);
s32 func_0002A5E4(void *, s32, const void *, s32);
void func_00024D58(const char *, s32, const char *, const char *);
s32 func_00024970(s32);
s32 func_00022368(void);
}

extern "C" s32 func_00028654(State28654 *a0, void *a1_) {
    u8 *p10 = (u8 *)a1_ + 0x10;
    a1_ = (u8 *)a1_ + a0->f128;
    s32 sp0;
    s32 sp4;
    s32 ret = func_000285F8(&sp0, &sp4, 0x800);
    if (__builtin_expect(ret == 0, 1)) {
        Msg28654 *msg;
        ret = func_0002A5E4(&msg, 0x44, D_0005D9C8, 0x460);
        if (ret == 0) {
            msg->f24 = a0->f12C;
            msg->f2C = sp4;
            msg->f28 = sp0;
            msg->f30 = a0->f122;
            ret = func_00024970(func_000265D8(a0->f138, (u8 *)a1_, sp4, a0->f122, 1, &a0->f154, (u8 *)a1_ - 8, p10));
            if (ret == 0) {
                if ((a0->f15C & 0x20) != 0) {
                    func_00022368();
                    a0->f15C &= (u16)~0x20;
                }
                ret = func_000266EC(0xC018, D_000617D8, 1, 0, (Msg266EC *)msg);
                a0->f15C |= 0x20;
            } else {
                func_0002A6A8((void *)((s32)msg), (M2C_UNK *)D_0005D9C8, 0x49C);
                func_0002A6A8((void *)(sp0), (M2C_UNK *)D_0005D9C8, 0x49D);
            }
        } else {
            func_0002A6A8((void *)(sp0), (M2C_UNK *)D_0005D9C8, 0x4A1);
            func_00024D58(D_0005D9C8, 0x4A3, "acf_play_decrypt_exe", "A_PLAY09");
        }
    } else {
        func_00024D58(D_0005D9C8, 0x4A6, "acf_play_decrypt_exe", D_0005DAD0);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00028654);
#endif

struct S_28814 {
    s32 w0;
    u8 b4;
    u8 b5;
    u8 pad6[0x110 - 6];
    s32 unk110;
    u8 pad114[4];
    s32 w118;
    s32 w11C;
    u8 pad120[2];
    s16 h122;
    u16 h124;
    u8 pad126[2];
    s32 w128;
    u8 unk12C;
    u8 unk12D;
    u8 unk12E;
    u8 unk12F;
    s32 unk130;
    u8 pad134[0x2A];
    u8 unk15E;
    void Method_28814();
};
extern "C" void func_00028F18(S_28814 *);
void S_28814::Method_28814() {
    func_00028F18(this);
    u8 step;
    if (this->b4 == 1) {
        step = 1;
    } else if (this->b5 == 1) {
        this->b5 = 0;
        step = this->b4 * 2 - 2;
    } else {
        this->b5++;
        step = 1;
    }
    if (this->w118 < step) {
        step = this->w118;
    }
    this->h124 -= step;
    this->w118 -= step;
    if (this->w0 == 0) {
        this->w128 += step * this->h122;
        this->w11C += step;
    } else {
        this->w128 -= step * this->h122;
        this->w11C -= step;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_000288E4);
#endif

#if FW_VERSION == 100
extern "C" void func_00028A78(Seek28A78 *arg0, u32 arg1) {
    s32 a, b;
    if (arg0->unk8 < 0) {
        arg0->unk8 = 0;
        func_00027554(0, 0, 0);
    }
    a = arg0->unkC;
    if (a < 0 || a >= arg0->unk114) {
        arg0->unkC = arg0->unk114 - 1;
        func_00027554(0, 0, 0);
        a = arg0->unkC;
    }
    b = arg0->unk8;
    if (b >= arg0->unk114) {
        arg0->unk8 = a;
        b = a;
    }
    arg0->unk118 = a - b + 1;
    if (arg0->unk0 == 0)
        arg0->unk11C = b;
    else
        arg0->unk11C = a;
    func_00028BEC(arg0, arg0->unk148);
    b = (arg1 >> 14) - 1;
    arg0->unk13C = b;
    if (arg0->unk0 == 0)
        arg0->unk140 = b - arg0->unk144 + 1;
    else
        arg0->unk140 = arg0->unk144;
    arg0->unk130 = -1;
}

#endif

#if FW_VERSION == 100
extern "C" void func_00028B78(Seek28A78 *arg0) {
    func_00028BEC(arg0, arg0->unk148);
    if (arg0->unk0 == 0) {
        arg0->unk118 = arg0->unkC - arg0->unk11C;
        arg0->unk140 = arg0->unk13C - arg0->unk144 + 1;
    } else {
        arg0->unk118 = arg0->unk11C - arg0->unk8 + 1;
        arg0->unk140 = arg0->unk144;
    }
}
#endif

#if FW_VERSION == 100
struct Self28D8C;
struct Info28D8C {
    s16 unk0;
    s16 pad2;
    s32 unk4;
    s32 unk8;
    u8 unkC[8];
    void Method_28D8C(Self28D8C *ctx);
};

struct Sub28D8C {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
};

extern "C" void func_00029054(s16, Sub28D8C *, void *, s32);

struct Self28D8C {
    s32 unk0;
    u8 pad4[0x10C];
    u8 *unk110;
    u8 pad114[0x8];
    s32 unk11C;
    s16 unk120;
    s16 unk122;
    s16 unk124;
    s16 pad126;
    s32 unk128;
    u8 pad12C[0x18];
    s32 unk144;
    u8 pad148[0x14];
    u16 unk15C;
    u8 unk15E;
    s32 Method_28BEC(Info28D8C *info);
};

s32 Self28D8C::Method_28BEC(Info28D8C *info) {
    s32 total = 0;
    s32 start = 1;
    s16 i = 0;
    s32 done = 1;
    this->unk15E |= 2;
    u8 *p = this->unk110;
    s32 pos = this->unk11C;
    s16 count = (s16) ((p[0x16] << 8) | p[0x17]);
    p += 0x370;
    s32 nBlocks = 0;
    while (i < count && done != 0) {
        u16 raw0 = *(u16 *) p;
        u16 raw2 = *(u16 *) (p + 2);
        nBlocks = (s16) (((raw0 & 0xFF) << 8) | (raw0 >> 8));
        u16 be2 = (u16) (((raw2 & 0xFF) << 8) | (raw2 >> 8));
        s32 skip = be2 >> 8;
        s32 tail = be2 & 0xFF;
        s32 len = nBlocks * this->unk120;
        len -= skip;
        s32 d = tail - this->unk120;
        len = (len + d) + 1;
        if (total + len >= this->unk11C + 1) {
            pos += skip;
            s16 rem = pos % this->unk120;
            if (this->unk0 == 0) {
                this->unk124 = this->unk120 - rem;
            } else {
                this->unk124 = rem + 1;
            }
            this->unk128 = this->unk122 * rem + 0x20;
            this->unk144 = start + pos / this->unk120;
            done = 0;
        } else {
            total += len;
            pos -= len;
            p += 0x18;
            start += nBlocks;
            i++;
        }
    }
    if (done == 0) {
        info->unk0 = i;
        sce_paf_private_memmove(info->unkC, p + 4, 8);
        info->unk4 = start;
        info->unk8 = start + nBlocks - 1;
    }
    return done;
}

void Info28D8C::Method_28D8C(Self28D8C *ctx) {
    Sub28D8C sub;
    if ((ctx->unk15E & 2) != 0) {
        ctx->unk15E &= ~2;
    } else {
        s16 d = ctx->unk124 < 0 ? -ctx->unk124 : ctx->unk124;
        ctx->unk124 = ctx->unk120 - d;
        s16 idx;
        if (unk8 == ctx->unk144 || unk4 == ctx->unk144) {
            func_00029054(unk0, &sub, unkC, ctx->unk110);
            if (ctx->unk0 == 0) {
                idx = d;
                if (unk4 == ctx->unk144) {
                    ctx->unk124 -= sub.unk2;
                    idx += sub.unk2;
                }
                if (unk8 == ctx->unk144) {
                    ctx->unk124 += (sub.unk4 - ctx->unk120) + 1;
                }
            } else {
                idx = (ctx->unk120 - d) - 1;
                if (unk8 == ctx->unk144) {
                    ctx->unk124 += (sub.unk4 - ctx->unk120) + 1;
                    idx += (sub.unk4 - ctx->unk120) + 1;
                }
                if (unk4 == ctx->unk144) {
                    ctx->unk124 -= sub.unk2;
                }
            }
        } else {
            if (ctx->unk0 == 0) {
                idx = d;
            } else {
                idx = ctx->unk124 - 1;
            }
        }
        ctx->unk128 = ctx->unk122 * idx + 0x20;
    }
    ctx->unk15C |= 0x40;
}

struct Msg28F18 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
};
extern "C" {
extern s32 D_000617FC;
s32 func_00024BE0(s32, s32);
}
extern "C" void func_00028F18(S_28814 *a0) {
    s32 code = 0x960B;
    s32 v = a0->w11C;
    v = func_00024BE0(v, func_00024D50(a0->unk12C)) / 1000;
    s32 sec = v;
    if (sec != a0->unk130) {
        a0->unk130 = sec;
        if (a0->w0 == 0) {
            if (a0->b4 == 1) {
                u8 flag;
                code = 0x961C;
                func_00027650((u8 *)a0->unk110, &flag);
                if (flag == 0) {
                    a0->unk15E |= 4;
                }
            } else {
                code = 0x960D;
            }
        }
        Msg28F18 *m = (Msg28F18 *)&D_00062D54;
        s32 cur = a0->w11C;
        m->unk4 = code;
        m->unk8 = cur;
        m->unkC = a0->unk12E;
        func_000204EC(D_000617FC, 1);
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_00029000(void) {
    if (((MusicMainObj *)&D_00062D54)->unk00 == 1) {
        s32 r = func_00024BE0(((MusicMainObj *)&D_00062D54)->unk08, ((MusicMainObj *)&D_00062D54)->unk0C);
        ((s32 (*)(s32, s32))((MusicPluginVt *)(&D_00062D54))->fn14)(((MusicMainObj *)&D_00062D54)->unk04, r);
    }
}
#endif
