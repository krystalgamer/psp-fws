/* cflags[150]: -O2 -ffunction-sections */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[103]: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_000265D8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, void *a5, void *a6, void *a7);
#endif

#if FW_VERSION < 201
extern "C" s32 sceIoWrite(s32, const void *, s32);
#endif

#if FW_VERSION == 100
s32 func_00024FAC(void) {
    char buf[128];
    func_00024F0C(buf);
    return sceIoDopen(buf);
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_toupper(s32);
extern "C" s32 sce_paf_private_look_ctype_table(s32);
extern "C" s32 func_00024FD0(const char *s);
#endif

#if FW_VERSION < 152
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
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D7CC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D7D4);
#endif

#if FW_VERSION < 201
extern const char D_0005D7CC[];

struct MsfDirent {
    u8 stat[0x58];
    char name[0x100];
    void *priv;
};

#if FW_VERSION < 152
/* no return value when the call succeeds (the callers still get buf): reproduces the original source */
static inline char *GetMsfDir(char *buf) {
    if (func_00024F0C(buf) == 0) return buf;
}
#endif

/* path of the next XXXXXXXX.MSF file of an open directory; returns the result of sceIoDread */
#endif

#if FW_VERSION == 100
extern "C" s32 func_000250E4(s32 dir, char *out) {
    char buf[0x80];
    MsfDirent ent;
    s32 ret;
    ent.priv = 0;
    while ((ret = sceIoDread(dir, &ent)) > 0) {
        if (func_00024FD0(ent.name) != 0) {
            sce_paf_private_sprintf(out, D_0005D7CC, GetMsfDir(buf), ent.name);
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" s32 func_000250E4(s32 dir, char *out) {
    char buf[0x80];
    MsfDirent ent;
    s32 ret;
    ent.priv = 0;
    while ((ret = sceIoDread(dir, &ent)) > 0) {
        if (func_00024FD0(ent.name) != 0) {
            sce_paf_private_sprintf(out, "%s/%s", GetMsfDir(buf), ent.name);
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_000250E4(s32 dir, char *out) {
    char buf[0x80];
    char *msfDir = buf;
    MsfDirent ent;
    s32 ret;
    ent.priv = 0;
    while ((ret = sceIoDread(dir, &ent)) > 0) {
        if (func_00024FD0(ent.name) != 0) {
            func_00024F0C(buf);
            sce_paf_private_sprintf(out, "%s/%s", msfDir, ent.name);
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
void func_00025180(s32 arg0) {
    sceIoDclose(arg0);
}

extern "C" s32 sceIoRead(s32, void *, u32);
/* Read a whole file into buf. *size is the room in buf on entry and the size of the file on return. */

extern "C" s32 func_0002519C(const char *path, void *buf, u32 *size) {
    SceIoStat st;
    s32 ret = sceIoGetstat(path, &st);
    if (ret != 0) {
        ret = 0x96A7;
    } else {
        ret = 0x96A7;
        if (*size >= (u32) st.size) {
            s32 fd = sceIoOpen(path, 1, 0);
            if (fd >= 0) {
                ret = sceIoRead(fd, buf, *size);
                if (ret >= 0) {
                    ret = 0;
                } else {
                    ret = 0x96A7;
                }
                sceIoClose(fd);
            }
        }
        *size = st.size;
    }
    return ret;
}

extern const char D_0005D7D4[];

/* asks the memory stick driver (0x02125008) for the write protect switch; *out is 1 while it reports 0 */
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002525C(s32 *out) {
    s32 val;
    s32 fd;
    s32 ret;

    *out = 1;
    fd = ret = sceIoOpen(D_0005D7D4, 1, 0);
    if (fd < 0) goto fail;
    ret = sceIoIoctl(fd, 0x02125008, 0, 0, &val, 4);
    if (ret == 0) *out = val == 0;
    sceIoClose(fd);
    if (ret == 0) goto end;
fail:
    ret = 0x96A7;
end:
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002525C(s32 *out) {
    s32 val;
    s32 fd;
    s32 ret;

    *out = 1;
    fd = ret = sceIoOpen("msstor0:", 1, 0);
    if (fd < 0) goto fail;
    ret = sceIoIoctl(fd, 0x02125008, 0, 0, &val, 4);
    if (ret == 0) *out = val == 0;
    sceIoClose(fd);
    if (ret == 0) goto end;
fail:
    ret = 0x96A7;
end:
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_00025300(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_0002519C(buf, (void *) arg1, (u32 *) arg2);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00025348(char *path, s32 buf, s32 size) {
    s32 fd = sceIoOpen(path, 0x602, 0x21B6);
    s32 ret = 0x96A7;
    if (fd >= 0) {
        ret = sceIoWrite(fd, (const void *)buf, size);
        if (ret >= 0) {
            ret = 0;
        } else {
            ret = 0x96A7;
        }
        sceIoClose(fd);
    }
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_000253BC(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_00025348(buf, arg1, arg2);
}

extern const char D_0005D7E0[];
extern "C" s32 func_0002A5E4(void *, s32, const void *, s32);

/* reads the magic and version from the file header; `ret` also takes the read size */
extern "C" s32 func_00025404(const char *path, u32 *id, u16 *ver)
{
    u8 *buf;
    s32 ret = func_0002A5E4(&buf, 0x400, D_0005D7E0, 0x1C0);

    if (ret == 0) {
        ret = 0x96A7;
        s32 fd = sceIoOpen(path, 1, 0);
        if (fd >= 0) {
            ret = sceIoRead(fd, buf, 0x400);
            if (ret < 0x400) {
                ret = 0x96A7;
            } else {
                ret = 0;
                *id = (buf[0x324] << 24) | (buf[0x325] << 16) | (buf[0x326] << 8) | buf[0x327];
                *ver = (buf[0x34E] << 8) | buf[0x34F];
            }
            sceIoClose(fd);
        }
        func_0002A6A8(buf, (M2C_UNK *) D_0005D7E0, 0x1CF);
    }
    return ret;
}

extern "C" s32 func_00025518(char *a0, s32 mode1, s32 mode2, s32 val, u8 *outFlag, u32 *outCount) {
    u8 *buf;
    s32 sz = 0x4000;
    s32 ret = func_0002A5E4((s32) &buf, 0x4000, (M2C_UNK *) D_0005D7E0, 0x1FC);
    if (ret != 0) {
        return ret;
    }
    sce_paf_private_memset(buf, 0, 0x4000);
    ret = func_0002519C(a0, buf, (u32 *) &sz);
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
                ret = func_0002519C(cur, buf, (u32 *) &size);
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
                ret = func_0002519C(prev, buf, (u32 *) &size);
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
#endif

#if FW_VERSION < 152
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

#if FW_VERSION < 201
extern s32 D_00062BEC;
extern s32 D_00062BF0;
extern "C" s32 vshMSAudioInit(void);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00025CC8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00025CC8(s32, u32 *, s32 *);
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

extern "C" {
s32 func_0002525C(s32 *);
s32 func_00025864(s32);
}

extern "C" s32 func_00026084(char **list) {
    u16 idx[8];
    struct { u8 *p; s32 len; } info;
    s32 isLocked;
    u8 *buf;
    u32 id;
    s32 size = 0x4000;
    s32 *tbl;
    u32 handle;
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

extern "C" s32 func_000263EC(s32 arg0) {
    s32 val;
    s32 r;

    if (func_0002525C(&val) == 0) {
        if (val == 0) {
            if (likely(func_00024710() == 0)) {
                r = (arg0 != 0) ? func_00026084((char **)arg0) : func_00025EE0();
            } else {
                r = 0x96A7;
            }
        } else {
            r = 0x9626;
        }
    } else {
        r = 0x96A7;
    }
    if (r != 0) {
        if (r != 0x9626) {
            r = 0x96A7;
        }
    }
    return r;
}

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

void func_000265A0(s32 arg0, s32 arg1) {
    func_0002647C(arg0, (const u8 *)arg1);
}

extern "C" s32 func_000265BC(void) {
    return ((s32 (*)(void)) func_0002647C)();
}

extern "C" s32 vshMSAudioDecryptTrack(s32, s32, s32, s32, void *, void *, void *);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000265D8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, void *a5, void *a6, void *a7) {
    u64 b0, b1, b2;
    sce_paf_private_memcpy(&b0, a5, 8);
    sce_paf_private_memcpy(&b1, a6, 8);
    sce_paf_private_memcpy(&b2, a7, 8);
    s32 sz = a3 * a4;
    s32 r = vshMSAudioDecryptTrack(a0, a2, a1, sz, &b1, &b0, &b2);
    if (r == sz) {
        r = 0;
    } else if (r >= 0) {
        r = 0x96A7;
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_00026698(void) {
    return vshMSAudioEndTrack();
}

s32 func_000266B4(s32 arg0) {
    return func_00026698();
}

void func_000266D0(void) {
    func_00026698();
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D7E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D7F4);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
extern "C" s32 func_000266EC(u16 a0, s32 a1, u8 a2, s32 a3, MusicAuMsg *msg) {
    s32 tid;
    s32 mbx;
    s32 res;
    if (func_00020400(&tid) != 0) {
        func_00024D58(D_0005D81C, 0x43, "ms_au_snd_msg", D_0005D858);
    } else {
        msg->sender = tid;
    }
    msg->receiver = a1;
    msg->unk4 = 0x6F;
    msg->code = a0;
    msg->unk0 = 0;
    msg->mode = a2;
    s32 flg = func_00026F98(a1, (s32 *)&(mbx));
    if (a2 == 2) {
        msg->result = 0;
        if (func_00020BAC(mbx, (MusicRpcMsg *) msg) != 0) {
            func_00024D58(D_0005D81C, 0x59, "ms_au_snd_msg", D_0005D850);
        }
        if (func_000204EC(D_000617F0, flg) != 0) {
            func_00024D58(D_0005D81C, 0x61, "ms_au_snd_msg", D_0005D848);
        }
        res = 0;
    } else {
        msg->result = a3;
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

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D81C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D830);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D838);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D840);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D848);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D850);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D858);
#endif

#if FW_VERSION < 201
extern "C" {
extern const char D_0005D81C[];
s32 func_0002A5E4(void *, s32, const void *, s32);
void func_00024D58(const char *, s32, const char *, const char *);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000268E4(u16 arg0, s32 arg1, u8 arg2, s32 arg3) {
    s32 sp[4];
    if (func_0002A5E4(sp, 0x44, D_0005D81C, 0x97) != 0) {
        func_00024D58(D_0005D81C, 0x9C, "ms_au_get_snd_msg", "A_MSG06");
    }
    return func_000266EC(arg0, arg1, arg2, arg3, (MusicAuMsg *)sp[0]);
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D7E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D7F4);

extern "C" s32 func_000266EC(u16 a0, s32 a1, u8 a2, s32 a3, MusicAuMsg *msg) {
    s32 tid;
    s32 mbx;
    s32 res;
    if (func_00020400(&tid) != 0) {
        func_00024D58(D_0005D81C, 0x43, "ms_au_snd_msg", D_0005D858);
    } else {
        msg->sender = tid;
    }
    msg->receiver = a1;
    msg->unk4 = 0x6F;
    msg->code = a0;
    msg->unk0 = 0;
    msg->mode = a2;
    s32 flg = func_00026F98(a1, (s32 *)&(mbx));
    if (a2 == 2) {
        msg->result = 0;
        if (func_00020BAC(mbx, (MusicRpcMsg *) msg) != 0) {
            func_00024D58(D_0005D81C, 0x59, "ms_au_snd_msg", D_0005D850);
        }
        if (func_000204EC(D_000617F0, flg) != 0) {
            func_00024D58(D_0005D81C, 0x61, "ms_au_snd_msg", D_0005D848);
        }
        res = 0;
    } else {
        msg->result = a3;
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

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D81C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D830);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D838);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D840);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D848);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D850);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D858);

extern "C" s32 func_000268E4(u16 arg0, s32 arg1, u8 arg2, s32 arg3) {
    s32 sp[4];
    if (func_0002A5E4(sp, 0x44, D_0005D81C, 0x97) != 0) {
        func_00024D58(D_0005D81C, 0x9C, "ms_au_get_snd_msg", "A_MSG06");
    }
    return func_000266EC(arg0, arg1, arg2, arg3, (MusicAuMsg *)sp[0]);
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D7E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D7F4);

extern "C" s32 func_000266EC(u16 a0, s32 a1, u8 a2, s32 a3, MusicAuMsg *msg) {
    s32 tid;
    s32 mbx;
    s32 res;
    if (func_00020400(&tid) != 0) {
        func_00024D58(D_0005D81C, 0x43, "ms_au_snd_msg", D_0005D858);
    } else {
        msg->sender = tid;
    }
    msg->receiver = a1;
    msg->unk4 = 0x6F;
    msg->code = a0;
    msg->unk0 = 0;
    msg->mode = a2;
    s32 flg = func_00026F98(a1, (s32 *)&(mbx));
    if (a2 == 2) {
        msg->result = 0;
        if (func_00020BAC(mbx, (MusicRpcMsg *) msg) != 0) {
            func_00024D58(D_0005D81C, 0x59, "ms_au_snd_msg", D_0005D850);
        }
        if (func_000204EC(D_000617F0, flg) != 0) {
            func_00024D58(D_0005D81C, 0x61, "ms_au_snd_msg", D_0005D848);
        }
        res = 0;
    } else {
        msg->result = a3;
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

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D81C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D830);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D838);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D840);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D848);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D850);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D858);

extern "C" s32 func_000268E4(u16 arg0, s32 arg1, u8 arg2, s32 arg3) {
    s32 sp[4];
    if (func_0002A5E4(sp, 0x44, D_0005D81C, 0x97) != 0) {
        func_00024D58(D_0005D81C, 0x9C, "ms_au_get_snd_msg", "A_MSG06");
    }
    return func_000266EC(arg0, arg1, arg2, arg3, (MusicAuMsg *)sp[0]);
}
#endif

#if FW_VERSION < 201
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

extern "C" s32 func_00020400(s32 *);
struct Msg2703C;
extern "C" Msg2703C *func_0002703C(u32);
#endif

#if FW_VERSION == 100 || FW_VERSION == 150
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
#endif

#if FW_VERSION < 201
extern "C" s32 func_00020400(s32 *);
struct Msg2703C;
extern "C" Msg2703C *func_0002703C(u32);
#endif

#if FW_VERSION == 100 || FW_VERSION == 150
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
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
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
#endif

#if FW_VERSION < 201
#if FW_VERSION == 152
extern "C" s32 func_00021CA0(MusicEvfStatus *, s32);
#endif
void func_00026E30(s32 *arg0) {
    MusicEvfStatus st;
#if FW_VERSION == 152
    func_00021CA0(&st, D_000617F0);
#else
    func_00020774(&st, D_000617F0);
#endif
    *arg0 = st.pattern;
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 150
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

#if FW_VERSION < 201
extern s32 D_000617D0;
extern s32 D_000617D8;
#if FW_VERSION == 150
extern s32 D_000661E8;
#else
extern s32 D_000617E0;
#endif
extern s32 D_000617E4;
extern s32 D_000617E8;
extern const char D_0005D81C[];
extern "C" void func_00024D58(const char *, s32, const char *, const char *);
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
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

#if FW_VERSION < 201
extern "C" s32 func_00026F98(s32 arg0, s32 *arg1) {
    s32 r;
    if (arg0 == D_000617D0) {
        r = 2;
#if FW_VERSION == 150
        *arg1 = D_000661E8;
#else
        *arg1 = D_000617E0;
#endif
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
#endif

#if FW_VERSION < 201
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

struct G616C4 {
    char buf[0x100];
    u8 f100;
    s8 f101;
};
extern "C" G616C4 D_000616C4;
extern "C" double D_0005D9B0;

extern "C" void func_00027554(u8 a0, const char *a1, s32 a2) {
    if (a0 != 1) {
        D_000616C4.f101 = -1;
        D_000616C4.buf[0] = 0;
        D_000616C4.f100 = 0;
        return;
    }
    if (D_000616C4.f100 == 1 && D_000616C4.f101 == -1) {
        if (sce_paf_private_strcmp(D_000616C4.buf, a1) == 0) {
            return;
        }
    }
    s32 v = (s32)((double)a2 * D_0005D9B0);
    if (v < 31) {
        D_000616C4.f101 = v;
    } else {
        D_000616C4.f101 = 30;
    }
    D_000616C4.f100 = 1;
    sce_paf_private_strncpy(D_000616C4.buf, a1, 0x100);
    D_000616C4.buf[0xFF] = 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00027650(u8 *arg0, u8 *arg1) {
    s32 ret = 0;
    *arg1 = 1;
    if (D_000616C4.f101 != -1) {
        D_000616C4.f101--;
        if (D_000616C4.f101 <= 0) {
            arg0[0x36D]--;
            ret = func_000268E4(0xC023, D_000617D4, 1, 0);
            D_000616C4.f100 = 1;
            D_000616C4.f101 = -1;
            *arg1 = 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00024710(void);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 152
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
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D968);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9B0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9B4);
#endif

#if FW_VERSION < 201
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
s32 func_00027BB4(MusicAuMsg *, s32 *);
s32 func_0002488C(s32, const char *);
void func_00029C78(void);
void func_00024D58(const char *, s32, const char *, const char *);
s32 func_0002F210(void);
s32 func_0002E5D8(void);
void func_0002F47C(u8, s32);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00027924(MusicAuMsg *arg0) {
    s32 err;
    s32 cmd;
    void *msg;
    s32 ret;
    func_00027134(0x961C);
    D_00062BF4.flags = 0;
    D_00062BF4.unk15E = 0;
    err = func_00029C38(arg0->u.play.cb10, arg0->u.play.cb14, arg0->u.play.cb18);
    if (err == 0) {
        ret = func_00027BB4(arg0, &err);
        if (ret == 0) {
            func_00029ED4((s32) &D_00062BF4);
            if (func_0002F210() == 0) {
                func_0002F47C(D_00062BF4.unk12C, 3);
            }
            s32 r = func_0002E5D8();
            if (r != 0) {
                err = (r == 0x8300) ? 0x9624 : 0x8300;
                func_00024D58(D_0005D9C8, 0x15C, "ms_au_play_main", D_0005DA04);
                ret = 3;
            }
        }
        if (((s32 (*)(u8, s32)) func_0002F3AC)(D_00062BF4.unk12C, 0) < 0) {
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
#endif

#if FW_VERSION == 152
extern "C" s32 func_00028D78(void *a0, s32 a1, s32 a2, u32 a3, u32 a4, void *a5, void *a6, void *a7) {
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D968);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9B0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9B4);

extern "C" s32 func_00027924(MusicAuMsg *arg0) {
    s32 err;
    s32 cmd;
    void *msg;
    s32 ret;
    func_00027134(0x961C);
    D_00062BF4.flags = 0;
    D_00062BF4.unk15E = 0;
    err = func_00029C38(arg0->u.play.cb10, arg0->u.play.cb14, arg0->u.play.cb18);
    if (err == 0) {
        ret = func_00027BB4(arg0, &err);
        if (ret == 0) {
            func_00029ED4((s32) &D_00062BF4);
            if (func_0002F210() == 0) {
                func_0002F47C(D_00062BF4.unk12C, 3);
            }
            s32 r = func_0002E5D8();
            if (r != 0) {
                ret = 3;
                err = (r == 0x8300) ? 0x9624 : 0x8300;
                func_00024D58(D_0005D9C8, 0x15C, "ms_au_play_main", D_0005DA04);
            }
        }
        if (((s32 (*)(u8, s32)) func_0002F3AC)(D_00062BF4.unk12C, 0) < 0) {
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
#endif

#if FW_VERSION < 201
s32 func_00027B58(s32 arg0) {
    func_0002E638();
    func_0002E724();
    func_000288E4(0, &D_00062BF4);
    func_0002E724();
    func_0002F904();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

extern "C" {
s32 func_00024CBC(s32 ms, s32 flag);
s32 func_00022094(u8 arg0);
s32 func_00022598(const char *path, u8 **out);
s32 func_00023430(const char *path, s32 *out);
s32 func_000273D4(const char *path, const u8 *hdr, u32 size);
s32 func_000294DC(MusicStreamState *st, u8 arg1);
s32 func_00024970(s32 err);
s32 func_00021E7C(u8 arg0, u8 slot);
s32 func_0002924C(MusicStreamState *st, u8 *slot);
void func_00028A78(MusicStreamState *st, u32 size);
s32 func_000276F4(s32 arg0, u8 *flags, u8 *hdr);
}
/* open the requested track (or take the one opened ahead of time) and start reading it */
#endif

#if FW_VERSION < 152
extern "C" s32 func_00027BB4(MusicAuMsg *msg, s32 *out) {
    s32 info[4];
    u8 rights;
    u8 slot = 0xFF;
    u8 *hdr;
    s32 err;
    sce_paf_private_strncpy(D_00062BF4.path, msg->u.play.path, 0x100);
    D_00062BF4.path[0xFF] = 0;
    D_00062BF4.unk4 = msg->u.play.speed;
    D_00062BF4.unk5 = 0;
    D_00062BF4.dir = msg->u.play.dir;
    if (func_0002924C(&D_00062BF4, &slot) == 0) {
        D_00062BF4.flags |= 7;
        hdr = D_00062BF4.unk110;
        func_00023430(D_00062BF4.path, info);
        s32 r = func_000276F4((u8) info[0], &rights, hdr);
        err = r;
        if (r == 0) {
            if (rights != 0) {
                func_00027554(1, D_00062BF4.path, D_00062BF4.unk114);
            } else {
                func_00027554(0, 0, 0);
            }
            if (msg->u.play.speed != D_00062BF4.unk4 || msg->u.play.dir != D_00062BF4.dir
                || msg->u.play.first != -1 || msg->u.play.last != -1) {
                if (slot != 0xFF) {
                    func_00021E7C(0, slot);
                    slot = 0xFF;
                }
                D_00062BF4.unk4 = msg->u.play.speed;
                D_00062BF4.dir = msg->u.play.dir;
                func_00029198((struct MusicOmaParser *) &D_00062BF4, hdr);
                func_00029ED4((s32) &D_00062BF4);
                s32 first = msg->u.play.first;
                s32 last = msg->u.play.last;
                s32 lp = D_00062BF4.unk12E;
                if (first >= 0) {
                    first = func_00024CBC(first, lp);
                }
                if (last >= 0) {
                    if (lp != 0) {
                        last += 0x16;
                    } else {
                        last += 0x2D;
                    }
                    last = func_00024CBC(last, lp);
                }
                D_00062BF4.unk8 = first;
                D_00062BF4.unkC = last;
                func_00028A78(&D_00062BF4, info[2]);
                func_00022094(D_00062BF4.unk12C);
            }
            err = func_0002944C((struct MusicOmaParser *) &D_00062BF4);
        }
    } else {
        err = func_00022598(D_00062BF4.path, &hdr);
        if (err == 0) {
            D_00062BF4.unk110 = hdr;
            D_00062BF4.flags |= 2;
            func_00023430(D_00062BF4.path, info);
            err = func_000273D4(D_00062BF4.path, hdr, info[2]);
            if (err == 0) {
                func_00029198((struct MusicOmaParser *) &D_00062BF4, hdr);
                s32 first = msg->u.play.first;
                s32 last = msg->u.play.last;
                s32 lp = func_00024D50(D_00062BF4.unk12C);
                if (first >= 0) {
                    first = func_00024CBC(first, lp);
                }
                if (last >= 0) {
                    if (lp != 0) {
                        last += 0x16;
                    } else {
                        last += 0x2D;
                    }
                    last = func_00024CBC(last, lp);
                }
                D_00062BF4.unkC = last;
                D_00062BF4.unk8 = first;
                func_00028A78(&D_00062BF4, info[2]);
                func_00029ED4((s32) &D_00062BF4);
                err = func_000276F4((u8) info[0], &rights, hdr);
                if (err == 0) {
                    if (rights != 0) {
                        func_00027554(1, D_00062BF4.path, D_00062BF4.unk114);
                    } else {
                        func_00027554(0, 0, 0);
                    }
                    err = func_00024970(((s32 (*)(s32 *, u8 *)) func_000265A0)(&D_00062BF4.unk138, hdr + 0x320));
                    if (err == 0) {
                        D_00062BF4.flags |= 4;
                        func_0002ED6C();
                        func_00022094(D_00062BF4.unk12C);
                        err = func_0002944C((struct MusicOmaParser *) &D_00062BF4);
                    }
                }
            }
        }
    }
    if (err == 0) {
        u8 none = 0xFF;
        if (slot != 0xFF) {
            func_00021E7C(1, slot);
            none = 0;
        }
        err = func_000294DC(&D_00062BF4, none);
    }
    if (err != 0) {
        func_00029C78();
        func_000288E4(err, &D_00062BF4);
    }
    *out = err;
    return err != 0 ? 3 : 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DA04);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DA20);
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_00021F3C(s32, u8 *);
s32 func_00022050(u8);
void func_00028D8C(void *, void *);
s32 func_00028484(void *, s32);
s32 func_0002488C(s32, const char *);
void func_00028814(void *);
s32 func_00021E7C(u8, u8);
void func_00024D58(const char *, s32, const char *, const char *);
void func_00029690(void *);
extern s32 D_00061828;
extern const char D_0005D9C8[];
extern const char D_0005DA70[];
extern const char D_0005DA64[];
extern const char D_0005DB94[];
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00027F5C(void) {
    u8 slot;
    s32 a, b;
    if (func_00021F3C(1, &slot) == 2) {
        func_00024D58(D_0005D9C8, 0x2D0, "acf_play_exec", "A_PLAY04");
    }
    s32 buf = func_00022050(slot);
    D_00062BF4.unk15E |= 8;
    func_00028D8C(D_00062BF4.unk148, &D_00062BF4);
    s32 r;
    do {
        r = func_00028484(&D_00062BF4, buf);
        if (r != 0) {
            break;
        }
        if (func_00026CC4(2, (u32 *)&a, (void **)&b) == 0) {
            r = func_0002488C(b, D_0005DB94);
            if (func_0002A6A8((void *)(b), (M2C_UNK *) D_0005D9C8, 0x2EC) != 0) {
                func_00024D58(D_0005D9C8, 0x2EE, "acf_play_exec", "A_PLAY05");
            }
        }
        func_00028814(&D_00062BF4);
    } while (r == 0);
    if (r == 6) {
        D_00062BF4.unk140--;
        D_00062BF4.unk144 += (D_00062BF4.dir == 0) ? 1 : -1;
        r = 0;
    }
    func_00021E7C(0, slot);
    D_00062BF4.unk15E &= ~8;
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00028B78(MusicStreamState *);
extern "C" s32 func_00028BEC(MusicStreamState *, u8 *);
#endif

#if FW_VERSION == 152
extern "C" s32 func_00027BB4(MusicAuMsg *msg, s32 *out) {
    s32 info[4];
    u8 rights;
    u8 slot = 0xFF;
    u8 *hdr;
    s32 err;
    sce_paf_private_strncpy(D_00062BF4.path, msg->u.play.path, 0x100);
    D_00062BF4.path[0xFF] = 0;
    D_00062BF4.unk4 = msg->u.play.speed;
    D_00062BF4.unk5 = 0;
    D_00062BF4.dir = msg->u.play.dir;
    if (func_0002924C(&D_00062BF4, &slot) == 0) {
        D_00062BF4.flags |= 7;
        hdr = D_00062BF4.unk110;
        func_00023430(D_00062BF4.path, info);
        s32 r = func_000276F4((u8) info[0], &rights, hdr);
        err = r;
        if (r == 0) {
            if (rights != 0) {
                func_00027554(1, D_00062BF4.path, D_00062BF4.unk114);
            } else {
                func_00027554(0, 0, 0);
            }
            if (msg->u.play.speed != D_00062BF4.unk4 || msg->u.play.dir != D_00062BF4.dir
                || msg->u.play.first != -1 || msg->u.play.last != -1) {
                if (slot != 0xFF) {
                    func_00021E7C(0, slot);
                    slot = 0xFF;
                }
                D_00062BF4.unk4 = msg->u.play.speed;
                D_00062BF4.dir = msg->u.play.dir;
                func_00029198((struct MusicOmaParser *) &D_00062BF4, hdr);
                func_00029ED4((s32) &D_00062BF4);
                s32 first = msg->u.play.first;
                s32 last = msg->u.play.last;
                s32 lp = D_00062BF4.unk12E;
                if (first >= 0) {
                    first = func_00024CBC(first, lp);
                }
                if (last >= 0) {
                    if (lp != 0) {
                        last += 0x16;
                    } else {
                        last += 0x2D;
                    }
                    last = func_00024CBC(last, lp);
                }
                D_00062BF4.unk8 = first;
                D_00062BF4.unkC = last;
                func_00028A78(&D_00062BF4, info[2]);
                func_00022094(D_00062BF4.unk12C);
            }
            err = func_0002944C((struct MusicOmaParser *) &D_00062BF4);
        }
    } else {
        err = func_00022598(D_00062BF4.path, &hdr);
        if (err == 0) {
            D_00062BF4.unk110 = hdr;
            D_00062BF4.flags |= 2;
            func_00023430(D_00062BF4.path, info);
            err = func_000273D4(D_00062BF4.path, hdr, info[2]);
            if (err == 0) {
                func_00029198((struct MusicOmaParser *) &D_00062BF4, hdr);
                s32 first = msg->u.play.first;
                s32 last = msg->u.play.last;
                s32 lp = func_00024D50(D_00062BF4.unk12C);
                if (first >= 0) {
                    first = func_00024CBC(first, lp);
                }
                if (last >= 0) {
                    if (lp != 0) {
                        last += 0x16;
                    } else {
                        last += 0x2D;
                    }
                    last = func_00024CBC(last, lp);
                }
                D_00062BF4.unk8 = first;
                D_00062BF4.unkC = last;
                func_00028A78(&D_00062BF4, info[2]);
                func_00029ED4((s32) &D_00062BF4);
                err = func_000276F4((u8) info[0], &rights, hdr);
                if (err == 0) {
                    if (rights == 0) {
                        func_00027554(0, 0, 0);
                    } else {
                        func_00027554(1, D_00062BF4.path, D_00062BF4.unk114);
                    }
                    err = func_00024970(((s32 (*)(s32 *, u8 *)) func_000265A0)(&D_00062BF4.unk138, hdr + 0x320));
                    if (err == 0) {
                        D_00062BF4.flags |= 4;
                        func_0002ED6C();
                        func_00022094(D_00062BF4.unk12C);
                        err = func_0002944C((struct MusicOmaParser *) &D_00062BF4);
                    }
                }
            }
        }
    }
    if (err == 0) {
        u8 none = 0xFF;
        if (slot != 0xFF) {
            func_00021E7C(1, slot);
            none = 0;
        }
        err = func_000294DC(&D_00062BF4, none);
    }
    if (err != 0) {
        func_00029C78();
        func_000288E4(err, &D_00062BF4);
    }
    *out = err;
    return err != 0 ? 3 : 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005D9F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DA04);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DA20);

#if FW_VERSION < 152
extern "C" s32 func_00027F5C(void) {
    u8 slot;
    s32 a, b;
    if (func_00021F3C(1, &slot) == 2) {
        func_00024D58(D_0005D9C8, 0x2D0, "acf_play_exec", "A_PLAY04");
    }
    s32 buf = func_00022050(slot);
    D_00062BF4.unk15E |= 8;
    func_00028D8C(D_00062BF4.unk148, &D_00062BF4);
    s32 r;
    do {
        r = func_00028484(&D_00062BF4, buf);
        if (r != 0) {
            break;
        }
        if (func_00026CC4(2, (u32 *)&a, (void **)&b) == 0) {
            r = func_0002488C(b, D_0005DB94);
            if (func_0002A6A8((void *)(b), (M2C_UNK *) D_0005D9C8, 0x2EC) != 0) {
                func_00024D58(D_0005D9C8, 0x2EE, "acf_play_exec", "A_PLAY05");
            }
        }
        func_00028814(&D_00062BF4);
    } while (r == 0);
    if (r == 6) {
        D_00062BF4.unk140--;
        D_00062BF4.unk144 += (D_00062BF4.dir == 0) ? 1 : -1;
        r = 0;
    }
    func_00021E7C(0, slot);
    D_00062BF4.unk15E &= ~8;
    return r;
}
#else
extern "C" s32 func_00029924(void *, s32);
extern "C" s32 func_00027F5C(void) {
    u8 slot;
    s32 a, b;
    if (func_00021F3C(1, &slot) == 2) {
        func_00024D58(D_0005D9C8, 0x2D0, "acf_play_exec", "A_PLAY04");
    }
    s32 buf = func_00022050(slot);
    D_00062BF4.unk15E |= 8;
    func_00028D8C(D_00062BF4.unk148, &D_00062BF4);
    s32 r;
    do {
        r = func_00029924(&D_00062BF4, buf);
        if (r != 0) {
            break;
        }
        if (func_00026CC4(2, (u32 *)&a, (void **)&b) == 0) {
            r = func_0002488C(b, D_0005DB94);
            if (func_0002A6A8((void *)(b), (M2C_UNK *) D_0005D9C8, 0x2EC) != 0) {
                func_00024D58(D_0005D9C8, 0x2EE, "acf_play_exec", "A_PLAY05");
            }
        }
        func_00028814(&D_00062BF4);
    } while (r == 0);
    if (r == 6) {
        D_00062BF4.unk140--;
        D_00062BF4.unk144 += (D_00062BF4.dir == 0) ? 1 : -1;
        r = 0;
    }
    func_00021E7C(0, slot);
    D_00062BF4.unk15E &= ~8;
    return r;
}
#endif
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00028108(MusicAuMsg *req) {
    s32 err = 0x9619;
    if ((u32) D_00062BF4.dir < 2 && (u8)(D_00062BF4.unk4 - 1) < 10) {
        err = 0;
        if (D_00062BF4.dir == req->u.speed.dir) {
            D_00062BF4.unk4 = req->u.speed.speed;
            D_00062BF4.unk5 = 0;
        } else {
            if (func_000208E8(D_00061828, -1) != 0) {
                func_00024D58(D_0005D9C8, 0x31F, "acf_play_speed", D_0005DA70);
            }
            MusicStreamState *p = D_000617C8.cur;
            if (p != 0) {
                if (p->flags & 4) {
                    func_000266B4(p->unk138);
                    p->flags &= ~4;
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
            D_00062BF4.unk15E &= ~1;
            D_00062BF4.dir = req->u.speed.dir;
            D_00062BF4.unk4 = req->u.speed.speed;
            D_00062BF4.unk5 = 0;
            func_0002E724();
            func_00028B78(&D_00062BF4);
            func_00029690(&D_00062BF4);
        }
    }
    func_00026A6C((struct Obj26A6C *)((s32) req), err);
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DA64);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DA70);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00028108(MusicAuMsg *req) {
    s32 err = 0x9619;
    if ((u32) D_00062BF4.dir < 2 && (u8)(D_00062BF4.unk4 - 1) < 10) {
        err = 0;
        if (D_00062BF4.dir == req->u.speed.dir) {
            D_00062BF4.unk4 = req->u.speed.speed;
            D_00062BF4.unk5 = 0;
        } else {
            if (func_000208E8(D_00061828, -1) != 0) {
                func_00024D58(D_0005D9C8, 0x31F, "acf_play_speed", D_0005DA70);
            }
            MusicStreamState *p = D_000617C8.cur;
            if (p != 0) {
                if (p->flags & 4) {
                    func_000266B4(p->unk138);
                    p->flags &= ~4;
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
            D_00062BF4.unk15E &= ~1;
            D_00062BF4.dir = req->u.speed.dir;
            D_00062BF4.unk4 = req->u.speed.speed;
            D_00062BF4.unk5 = 0;
            func_0002E724();
            func_00028B78(&D_00062BF4);
            func_00029690(&D_00062BF4);
        }
    }
    func_00026A6C((struct Obj26A6C *)((s32) req), err);
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DA64);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DA70);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000282CC(s32 arg0) {
    func_0002E638();
    func_0002E724();
    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0x36D, "acf_play_stop", D_0005DA70);
    }
    MusicStreamState *p = D_000617C8.cur;
    if (p != 0) {
        if (p->flags & 4) {
            func_000266B4(p->unk138);
            p->flags &= ~4;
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

extern "C" s32 func_00028434(MusicAuMsg *arg0) {
    s32 r;
    s32 p;
    D_00062BF4.flags &= ~0x10;
    r = 0;
    p = arg0->u.err;
    if (p != 0) {
        func_000288E4(p, &D_00062BF4);
        r = 3;
    }
    return r;
}

/* position in a page's entry table */
struct ListCursor290B8 {
    s16 idx;
    s16 pad2;
    s32 prevPos;
    s32 nextPos;
    u8 name[8];
};
extern "C" {
extern const char D_0005D9C8[];
s32 sce_paf_private_printf(const char *, ...);
s32 func_00028654(struct State28654 *, void *);
void func_000290B8(ListCursor290B8 *cur, s32 dir, s32 pos, u8 *table);
}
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
            if (D_00062D54.state == 1) {
                D_00062D54.cb18();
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
            func_000290B8((ListCursor290B8 *)this->unk148, this->unk0, this->unk144, (u8 *)this->unk110);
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

extern "C" s32 func_000285F8(s32 *a, s32 *b, s32 c) {
    s32 ret = func_0002A5E4((s32)a, c + 0x40, (s32)D_0005D9C8, 0x429);
    if (ret == 0) {
        s32 v = *a; v = (v + 0x3F) & ~0x3F; *b = v;
    }
    return ret;
}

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
#endif

#if FW_VERSION == 100
extern "C" s32 func_00028654(State28654 *a0, void *a1_) {
    u8 *p10 = (u8 *)a1_ + 0x10;
    a1_ = (u8 *)a1_ + a0->f128;
    s32 sp0;
    s32 sp4;
    s32 ret = func_000285F8(&sp0, &sp4, 0x800);
    if (__builtin_expect(ret == 0, 1)) {
        MusicAuMsg *msg;
        ret = func_0002A5E4(&msg, 0x44, D_0005D9C8, 0x460);
        if (ret == 0) {
            msg->u.decode.codec = a0->f12C;
            msg->u.decode.size = sp4;
            msg->u.decode.buf = sp0;
            msg->u.decode.skip = a0->f122;
            ret = func_00024970(func_000265D8(a0->f138, (u8 *)a1_, sp4, a0->f122, 1, &a0->f154, (u8 *)a1_ - 8, p10));
            if (ret == 0) {
                if ((a0->f15C & 0x20) != 0) {
                    func_00022368();
                    a0->f15C &= (u16)~0x20;
                }
                ret = func_000266EC(0xC018, D_000617D8, 1, 0, msg);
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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00028654(State28654 *a0, void *a1_) {
    u8 *p10 = (u8 *)a1_ + 0x10;
    a1_ = (u8 *)a1_ + a0->f128;
    s32 sp0;
    s32 sp4;
    s32 ret = func_000285F8(&sp0, &sp4, 0x800);
    if (__builtin_expect(ret == 0, 1)) {
        MusicAuMsg *msg;
        ret = func_0002A5E4(&msg, 0x44, D_0005D9C8, 0x460);
        if (ret == 0) {
            msg->u.decode.codec = a0->f12C;
            msg->u.decode.size = sp4;
            msg->u.decode.buf = sp0;
            msg->u.decode.skip = a0->f122;
            ret = func_00024970(func_000265D8(a0->f138, (u8 *)a1_, sp4, a0->f122, 1, &a0->f154, (u8 *)a1_ - 8, p10));
            if (ret == 0) {
                if ((a0->f15C & 0x20) != 0) {
                    func_00022368();
                    a0->f15C &= (u16)~0x20;
                }
                ret = func_000266EC(0xC018, D_000617D8, 1, 0, msg);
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
#endif

#if FW_VERSION < 201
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

extern "C" {
s32 func_00029630(MusicMainObj *);
s32 func_0002948C(MusicMainObj *);
s32 func_00022DF8(const char *, s32);
s32 func_00022B40(const char *);
}
static inline s32 firstError(s32 err, s32 next) {
    if (err != 0) {
        return err;
    }
    return next;
}
/* Close the track: stop its tasks, release the file and report the first error to whoever waits for the end. */

void func_000288E4(s32 err, MusicStreamState *st) {
    s32 r;
    if (st->flags & 0x20) {
        func_00022368();
        st->flags &= ~0x20;
    }
    r = func_00029630((MusicMainObj *) &D_00062BF4);
    err = firstError(err, r);
    r = func_0002948C((MusicMainObj *) &D_00062BF4);
    err = firstError(err, r);
    if (st->flags & 4) {
        r = func_000266B4(st->unk138);
        st->flags &= ~4;
        r = func_00024970(r);
        err = firstError(err, r);
        if (st->unk15E & 4) {
            st->unk15E &= 4; /* keeps the bit it has just tested (probably meant ~4) */
            r = func_00022DF8(st->path, 0xFF);
            err = firstError(err, r);
        }
    }
    if (st->flags & 2) {
        st->flags &= ~2;
        r = func_00022B40(st->path);
        err = firstError(err, r);
    }
    if (D_00062D54.state == 1) {
        D_00062D54.cb10(err, func_00024BE0(st->unk11C + (st->dir == 0 ? -1 : 1), st->unk12E));
        func_00029C78();
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00028A78(MusicStreamState *arg0, u32 arg1) {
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
    if (arg0->dir == 0)
        arg0->unk11C = b;
    else
        arg0->unk11C = a;
    func_00028BEC(arg0, arg0->unk148);
    s32 n = (arg1 >> 14) - 1;
    arg0->unk13C = n;
    if (arg0->dir == 0)
        arg0->unk140 = n - arg0->unk144 + 1;
    else
        arg0->unk140 = arg0->unk144;
    arg0->unk130 = -1;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00028B78(MusicStreamState *arg0) {
    func_00028BEC(arg0, arg0->unk148);
    if (arg0->dir == 0) {
        arg0->unk118 = arg0->unkC - arg0->unk11C;
        arg0->unk140 = arg0->unk13C - arg0->unk144 + 1;
    } else {
        arg0->unk118 = arg0->unk11C - arg0->unk8 + 1;
        arg0->unk140 = arg0->unk144;
    }
}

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

extern "C" void func_00029054(s16 idx, Sub28D8C *out, void *id, u8 *table);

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

extern "C" {
extern s32 D_000617FC;
s32 func_00024BE0(s32, s32);
}
#endif

#if FW_VERSION == 100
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
        s32 cur = a0->w11C;
        D_00062D54.code = code;
        D_00062D54.cur = cur;
        D_00062D54.unk0C = a0->unk12E;
        func_000204EC(D_000617FC, 1);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00027650(u8 *arg0, u8 *arg1);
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
        s32 cur = a0->w11C;
        D_00062D54.code = code;
        D_00062D54.cur = cur;
        D_00062D54.unk0C = a0->unk12E;
        func_000204EC(D_000617FC, 1);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00029000(void) {
    if (D_00062D54.state == 1) {
        s32 r = func_00024BE0(D_00062D54.cur, D_00062D54.unk0C);
        D_00062D54.cb14(D_00062D54.code, r);
    }
}
#endif

#if FW_VERSION == 100
/* reads entry idx (24 bytes each, from +0x370) of the track information table */
#endif

#if FW_VERSION < 201
extern "C" void func_00029054(s16 idx, Sub28D8C *out, void *id, u8 *table) {
    table += 0x370;
    table += idx * 24;
    out->unk0 = (table[0] << 8) | table[1];
    out->unk2 = table[2];
    out->unk4 = table[3];
    sce_paf_private_memmove(id, table + 4, 8);
}
#endif

#if FW_VERSION == 100
/* moves the list cursor to the next (dir == 0) or previous entry of the table at 0x370 */
#endif

#if FW_VERSION < 201
extern "C" void func_000290B8(ListCursor290B8 *cur, s32 dir, s32 pos, u8 *table) {
    s32 target = (dir == 0) ? cur->nextPos : cur->prevPos;

    if (pos == target) {
        cur->idx += dir == 0 ? 1 : -1;
        table += 0x370;
        table += cur->idx * 24;
        sce_paf_private_memmove(cur->name, table + 0x10, 8);
        if (dir == 0) {
            cur->prevPos = pos + 1;
            cur->nextPos = pos + ((table[0] << 8) | table[1]);
        } else {
            cur->prevPos = pos - ((table[0] << 8) | table[1]);
            cur->nextPos = pos - 1;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00029198);
#endif

typedef struct MusicOmaParser {
    u8 pad0[0x114];
    s32 sampleCount;
    u8 pad118[0x14];
    u8 codec;
    u8 sub;
    s8 flag;
    u8 pad12F[0x2D];
    u16 unk15C;
} MusicOmaParser;

#if FW_VERSION < 201
void func_00029198(MusicOmaParser *arg0, u8 *arg1) {
    void *sp0;
    u8 temp_s0;
    u8 temp_v0;

    temp_s0 = arg1[0x34C];
    arg0->sampleCount = (s32) ((arg1[0x18] << 0x18) | (arg1[0x19] << 0x10) | (arg1[0x1A] << 8) | arg1[0x1B]);
    func_0002716C((const u8 *) arg1, (s32 *)&sp0, (u8 *)arg0 + 0x134);
    arg0->flag = 0;
    arg0->codec = (u8)(u32)sp0;
    if (func_00024D50((s32) sp0) != 0) {
        arg0->flag = 1;
    }
    temp_v0 = arg0->codec;
    arg0->sub = 0;
    if (temp_v0 < 8U) {
        arg0->sub = (s8) (temp_s0 >> 7);
    }
    func_000277EC((s32) ((u8 *)arg0 + 0x122), (s32) ((u8 *)arg0 + 0x120), (s32) temp_v0);
}
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DAD0);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
#if FW_VERSION == 103
extern "C" s32 func_0002924C(MusicStreamState *dst, u8 *slot) {
    s32 ret;
    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0x79D, "acf_play_head_cache_chk", D_0005DA70);
    }
    s32 cached = D_000617C8.cur != 0;
    if (cached != 0) {
        MusicStreamState *p = D_000617C8.cur;
        if (func_000249E4(dst->path, p->path) == 0) {
            ret = 0;
            *dst = *p;
            D_000617C8.cur = 0;
            *slot = D_000617C8.flag;
            D_000617C8.flag = 0xFF;
        } else {
            if (p->flags & 4) {
                func_000266B4(p->unk138);
                p->flags &= ~4;
            }
            func_00022B40(p->path);
            p->flags = 0;
            p->unk15E = 0;
            if (D_000617C8.flag != 0xFF) {
                func_00021E7C(0, D_000617C8.flag);
            }
            *slot = 0xFF;
            ret = 1;
        }
        if (func_0002A6A8(p, (M2C_UNK *) D_0005D9C8, 0x7D0) != 0) {
            func_00024D58(D_0005D9C8, 0x7D2, "acf_play_head_cache_chk", D_0005D9E0);
        }
        D_000617C8.cur = 0;
        D_000617C8.flag = 0xFF;
    } else {
        *slot = 0xFF;
        ret = 1;
    }
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0x7E1, "acf_play_head_cache_chk", D_0005DA64);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002924C);
#endif
#endif

#if FW_VERSION == 100
/* Take over the pre-loaded next track if it is the one asked for, otherwise drop it. */
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_0002924C(MusicStreamState *dst, u8 *slot) {
    s32 ret;
    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0x79D, "acf_play_head_cache_chk", D_0005DA70);
    }
    s32 cached = D_000617C8.cur != 0;
    if (cached != 0) {
        MusicStreamState *p = D_000617C8.cur;
        if (func_000249E4(dst->path, p->path) == 0) {
            ret = 0;
            *dst = *p;
            D_000617C8.cur = 0;
            *slot = D_000617C8.flag;
            D_000617C8.flag = 0xFF;
        } else {
            if (p->flags & 4) {
                func_000266B4(p->unk138);
                p->flags &= ~4;
            }
            func_00022B40(p->path);
            p->flags = 0;
            p->unk15E = 0;
            if (D_000617C8.flag != 0xFF) {
                func_00021E7C(0, D_000617C8.flag);
            }
            *slot = 0xFF;
            ret = 1;
        }
        if (func_0002A6A8(p, (M2C_UNK *) D_0005D9C8, 0x7D0) != 0) {
            func_00024D58(D_0005D9C8, 0x7D2, "acf_play_head_cache_chk", D_0005D9E0);
        }
        D_000617C8.cur = 0;
        D_000617C8.flag = 0xFF;
    } else {
        *slot = 0xFF;
        ret = 1;
    }
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0x7E1, "acf_play_head_cache_chk", D_0005DA64);
    }
    return ret;
}
#endif

#if FW_VERSION < 152 || (FW_VERSION >= 201 && FW_VERSION < 260)
s32 func_0002944C(MusicOmaParser *arg0) {
    func_0002F3B4((s32) arg0->codec, (s32) arg0->sub, (s32) ((u8 *)arg0 + 0x134));
    arg0->unk15C = (u16) (arg0->unk15C | 8);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0002944C(MusicOmaParser *arg0) {
    func_0002F3B4((s32) arg0->codec, (s32) arg0->sub, (u8 *)arg0 + 0x134);
    arg0->unk15C = (u16) (arg0->unk15C | 8);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002948C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000294DC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00029630);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00029690);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000297C0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00029C38);

void func_00029C78(void) {
    D_00062D54.state = 0;
    D_00062D54.code = 0;
    D_00062D54.cur = 0;
    D_00062D54.cb10 = 0;
    D_00062D54.cb14 = 0;
    D_00062D54.cb18 = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B0D8);

s32 func_00029CC4(void) {
    return D_00062D10;
}

u8 func_00029CD0(void) {
    return D_00062D20;
}

u8 func_00029CDC(void) {
    return D_00062BF8;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00029CE8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00029D90);

s32 func_00029ED4(s32 arg0) {
    return 0;
}

s32 func_00029EDC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00029EE4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00029F74);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00029FF4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A070);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A0D8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A160);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A1D0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A25C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A2CC);

s32 func_0002A308(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        temp_v0 = func_00029F74(var_s0);
        var_s0 += 1;
        var_s1 = (temp_v0 != 0) ? ((var_s1 != 0) ? var_s1 : temp_v0) : var_s1;
    } while (var_s0 < 4);
    return var_s1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A358);

s32 func_0002A394(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        temp_v0 = func_0002A070(var_s0);
        var_s0 += 1;
        var_s1 = (temp_v0 != 0) ? ((var_s1 != 0) ? var_s1 : temp_v0) : var_s1;
    } while (var_s0 < 3);
    return var_s1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A3E4);

s32 func_0002A420(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        temp_v0 = func_0002A160(var_s0);
        var_s0 += 1;
        var_s1 = (temp_v0 != 0) ? ((var_s1 != 0) ? var_s1 : temp_v0) : var_s1;
    } while (var_s0 < 5);
    return var_s1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A470);

s32 func_0002A4AC(void) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        temp_v0 = func_0002A25C(var_s0);
        var_s0 += 1;
        var_s1 = (temp_v0 != 0) ? ((var_s1 != 0) ? var_s1 : temp_v0) : var_s1;
    } while (var_s0 < 0x10);
    return var_s1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A4FC);

s32 func_0002A56C(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;

    var_s0 = 0;
    temp_v0 = func_0002A308();
    if (temp_v0 != 0) {
        var_s0 = temp_v0;
    }
    temp_v0_2 = func_0002A4AC();
    if (temp_v0_2 != 0) {
        var_s0 = temp_v0_2;
    }
    temp_v0_3 = func_0002A420();
    if (temp_v0_3 != 0) {
        var_s0 = temp_v0_3;
    }
    temp_v0_4 = func_0002A394();
    if (temp_v0_4 != 0) {
        var_s0 = temp_v0_4;
    }
    return var_s0;
}

s32 func_0002A5CC(void) {
    return 0;
}

s32 func_0002A5D4(void) {
    return 0;
}

s32 func_0002A5DC(s32 arg0) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DB94);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DBC4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DBD0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DBDC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DBE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DBF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DC00);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DC14);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DC28);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DC38);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DC44);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DC54);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DC68);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DC78);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DC88);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DC98);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DCA8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DCB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DCC8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DCD8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DCE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DCF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DD08);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DD18);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DD2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DD3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DD50);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DD64);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DD78);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A5E4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A6A8);

void func_0002A728(void) {

}

void func_0002A730(void) {

}

void func_0002A738(void) {

}

void func_0002A740(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A748);

s32 func_0002A85C(void) {
    func_0002A748(0);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022294);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000222D8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002231C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002236C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000223B0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000223BC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022408);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085CC8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085CE0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022498);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000225B0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022D6C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022D98);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022DD0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022DEC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022E08);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022E24);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022E54);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022F74);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023094);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023224);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0008D218D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0008D218D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0008D218D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023518_v250);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023560);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000235A8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000235F0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00013F78);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00014004);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023698);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000236D4_v250);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023724);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002372C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000237A4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023800);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002398C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023A30);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023B98);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085D10);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D1C0_v250);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023CF4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023E48);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023F40);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023F74);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023FA4_v250);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023FD4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024004);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024034);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024064);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000240A4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000240D4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024104);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024138);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024174);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000241A8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000241B4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000241C0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000241C8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000241D0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000242EC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024408);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000245BC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024894);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0008D6C0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0008D6C0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0008D6C0D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024AAC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00025158);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000254B8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00025818);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D218);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D250);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000259E4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00025EAC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000261F0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000261F8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000262A0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026400);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026410);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026428);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026438);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026618);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026870);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026890);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026AC8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026C04);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00027A60);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00027B14);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00027C58);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000283DC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028C88);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028CD4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028CF0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E098D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E098D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E098D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028D98);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028DA0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028DAC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028DE8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028E24);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028EB4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028EF0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028F28);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028F44);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028F4C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028F68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000225EC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002261C);

Class_00085D40::~Class_00085D40() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000226D4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022750);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D6C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D6D0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085D10);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002278C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002295C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000229E0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022A68);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022ACC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022CF8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022D38);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000296C8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085D40);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022D40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00022E80);

Class_00085F70::~Class_00085F70() {
}
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085D40);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D710);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D71C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023048);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D758);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D764);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D770);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D784);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D7A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D7B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D7D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D7F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D80C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D824);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D828);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008D830);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023328);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023394);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023458);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002357C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023648);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000237FC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023AB8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A7C4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00023E58_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024194);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002443C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024858);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024BA0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00024E28);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002504C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000251D4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00025474);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002597C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002614C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026504);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026654);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026794);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026820);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000268F0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026A30);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026ACC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026B90);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026E1C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D418);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D910);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00026EEC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000276A8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028054);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028144);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028234);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000282F4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002836C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028A98);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002EDEC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00028B28);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00029084);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00029B14);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A038);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A184);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A328);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A438);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A5F4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A620);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A720);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A7AC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A878);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002A8DC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002AB14);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002ABBC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002ACA4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002ADB0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002AE50);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002AE70);

void func_00013548(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

Arr_00013558::~Arr_00013558() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00013598);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002AF5C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002AFC4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B02C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B088);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B118);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B174);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B204);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B260);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B2BC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B380);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B388);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B3C4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B400);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B458);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B4B0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B4E8);

Class_00086100::~Class_00086100() {
}
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085E48);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085E58);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085E70);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085E7C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085E90);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085E9C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085EA8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085EBC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085ED8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085EEC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085F08);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085F28);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085F44);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085F5C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085F60);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085F70);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085F80);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085F84);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00085F98);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000317DC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B5A8_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002BB38);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002BB94);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002BC90);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C14C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C234);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C27C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C284);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C2B4);

Class_00086180::~Class_00086180() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000860E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000860EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000860F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000860F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086100);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C36C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00032744);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C564_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C5A4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C5AC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C5DC);

Class_000862D0::~Class_000862D0() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C694);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C7D4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086180);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086190);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086194);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000329F8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C818_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002CA74);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000861B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000861C8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002CFB8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002DB94);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002DB9C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002DBCC);

Class_00086480::~Class_00086480() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086228);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008624C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086264);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086278);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086290);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008DC28);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086298);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000862D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000862E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000862FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086318);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086320);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086328);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086330);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086338);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086344);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086364);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086384);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000863A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000863C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000863E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000863FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086408);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086410);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008641C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086440);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002DC84);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033F50);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00034278);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002DEC8_v201);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E1F0_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E2C4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E3C8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000345D4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E54C_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E5EC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E670);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086480);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086490);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086494);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086498);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008649C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000864A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000864A4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E678);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00030810);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00030860);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00030F0C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031198);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031220);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031238);

Class_00087060::~Class_00087060() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031298);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000312A4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031318);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086C90);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031360);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031704);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086E14);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086E18);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086E1C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086E38);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086E54);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086E78);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086E94);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086EAC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086EC8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086EE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086F00);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086F18);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086F30);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086F4C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00086F6C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003173C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003181C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003188C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000319B8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036DB8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031A18);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031AF8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031B38);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000328E4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00032904);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00032924);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003292C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003297C);

Class_000875F0::~Class_000875F0() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087060);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087070);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087088);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000870A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000870B8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00032A54);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00032FBC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000870F4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033048);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087138);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087150);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087168);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087188);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000871A0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008E834);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000871A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000872E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087304);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008E9B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087320);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008733C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087358);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008736C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087388);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000873A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000873C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000873D8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000873F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087408);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087424);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008743C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087450);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008746C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087480);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087494);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000874A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000874C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000874E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087500);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087520);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087540);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087560);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087564);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087568);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008756C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087570);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087574);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087578);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008757C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087580);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000332D0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033560);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000335E0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033694);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033700);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000339B8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033AF8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033CA0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033D58);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033FFC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00034038);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000341D8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00034450);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00034604);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000348F0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00034970);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035434);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003591C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035980);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035F30);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035F80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035FD8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036058);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036078);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036098);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000360F4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B4F0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036174_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000361D0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003622C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036234);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036270);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000362C8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036308);

Class_00061F10::~Class_00061F10() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000363D0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036494);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000875F0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008EC88);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008ECB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008ECD8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008ECF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008ED18);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008ED3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008ED60);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008ED80);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008EDA0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087600);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087620);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087640);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087660);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087680);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000876A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000876C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000876EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008770C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008772C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087750);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087770);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008EF34);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008EF4C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008EF64);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008EF7C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008EF98);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008EFB4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008EFD0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008EFE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008F004);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008F01C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008F02C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008F03C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000364F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000877B0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000877B4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036568);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000367E8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036848);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003699C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008791C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087944);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087968);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036A20);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036D1C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036DCC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00037004);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087B50);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087B68);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087B90);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087BB4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087BDC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087C00);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087C18);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087C3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087C60);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087C80);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087C84);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00087C88);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00037004);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000372E0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003C3C4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003C4A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00037354);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000373AC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00037408);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000374CC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000374F0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00037554);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000376D8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000378BC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00037938);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002BCA0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002BCCC);

s32 func_0002BCD8(void) {
    return D_00065EB4;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00061F10);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00061F28);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00061F38);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002BCE4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C044);

Class_00062628::~Class_00062628() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C42C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C778);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C7E4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C84C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C8A8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C910);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002CCC8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002CD08);

s32 func_0002CE18(MusicMainObj *arg0) {
    return arg0->unk1D4;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002CE20);

s32 func_0002CE74(MusicMainObj *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00038B20);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00038B78);

Class_0005DE90::~Class_0005DE90() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D120);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D1B0);

Class_00062130::~Class_00062130() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00061FC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DE90);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DDF8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002AA24);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00039754);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B37C);

s32 func_0002B3D8(void) {
    return 0x80070005;
}

s32 func_0002B3E4(void) {
    return 0x80070005;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B3F0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B454);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005DFA0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005DFA0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005DFA0D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00062130);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DEF0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002B790);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E9B4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002EB38);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C38C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000621F8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C4D8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C564);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C62C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C690);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002EF38);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003ACE8);

s32 func_0002C7A8(void) {
    return 0x80070005;
}

s32 func_0002C7B4(void) {
    return 0x80070005;
}

Class_0005DFF8::Class_0005DFF8() : unk4(0), unk8(0) {
}

Class_0005DFF8::~Class_0005DFF8() {
    Close();
}

s32 Class_0005DFF8::Close() {
    return func_0002C894((MusicMainObj *)(this));
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C894);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002C8DC);

Class_0005E020::Class_0005E020() {
    unk4 = 2;
}

Class_0005E020::~Class_0005E020() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002CA1C);

s32 func_0002CA9C(s32 arg0) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005DFF8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002CAA4);

void func_0002CB18(s32 *arg0) {
    *arg0 = 0;
}

void func_0002CB20(s32 *arg0) {
    *arg0 = 0;
}

void func_0002CB28(s32 arg0) {
    func_0002CBBC(arg0);
}

void func_0002CB44(s32 arg0) {
    func_0002CBBC(arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002CB60);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002CBBC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000404BC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000404D8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040510);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_000880D0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_000880D0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_000880D0D0Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B2B4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B2D4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B324);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B3E8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B538);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B570);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040644);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040684);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000406A0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000407C0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B5BC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B65C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B6F0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B868);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B890);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002CC1C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_000880E0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B9B8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003B9D0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003BA18);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003BB14);

Class_000880F0::~Class_000880F0() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003BBD4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003BBE4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003BC1C);

Class_00088100::~Class_00088100() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003BCDC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003BCEC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003BD5C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003BD94);

Class_00088110::~Class_00088110() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003BE54);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003BE64);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D044);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D084);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN26Class_0005E058_b2_b2_b2_b2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN26Class_0005E058_b2_b2_b2_b2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN26Class_0005E058_b2_b2_b2_b2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D258);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D41C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D58C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D67C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D724);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D7AC);

Class_0005E078::~Class_0005E078() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E020);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088088);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008808C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088098);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000880A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000880B0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000880BC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000880C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000880C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000880CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000880D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000880E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000880F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088100);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088110);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E058);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E078);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003C714);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003C74C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003C774);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003C78C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003C794);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003C7B0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003C980);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003C9D4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CA44);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CA60);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CA7C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CA88);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CA94);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CAA0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CAAC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CAB4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CB30);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CB94);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CC0C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CC4C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CCE8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CD78);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CE00);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CE90);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CF0C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003CF84);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D048);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D058);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D318);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D320);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D328);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D330);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D338);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D3C8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D3E4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D400);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D41C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D440);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D464);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D488);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D4AC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D4D0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D4F4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D52C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000884A0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D644);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003D864);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_000884D0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_000884D0D1Ev);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DB2C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_000884D0D0Ev);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DBD4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DC84);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DC8C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DCD4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DD28);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DD68);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DD70);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DD78);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DDD4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DDE4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DDF4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003DED8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E1A8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E298);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E3C0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E558);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E574);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E590);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E5AC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E5C8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E5E4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E600);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E61C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E638);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E654);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E670);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E68C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E6A8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E730);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E7B8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003E878);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN26Class_00060B08_b2_b2_b2_b2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN26Class_00060B08_b2_b2_b2_b2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN26Class_00060B08_b2_b2_b2_b2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003EB74);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003EB7C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003EBF8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003EC7C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003ECF0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003ED4C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003EE88);

Class_00088640::Class_00088640() {
}

Class_00088640::~Class_00088640() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003EF00);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003EF58);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003EFB0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F018);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN17Class_00088660_b2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN17Class_00088660_b2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN17Class_00088660_b2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F184);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F18C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004411C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F194);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F1E4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F234);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F284);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F2D4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F5F8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F614);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F630);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F64C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F668);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F684);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F6A0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F6BC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F710);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F764);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F7A8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN17Class_000886D0_b2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN17Class_000886D0_b2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN17Class_000886D0_b2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F8C0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044874);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F8C8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F918);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003F968);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003FC18);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003FC34);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003FC50);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003FC6C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003FCCC);

Class_00088748::~Class_00088748() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003FD74);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000884D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088548);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008856C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088590);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000885B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000885E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088618);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088640);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088660);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000886D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088718);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008871C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088720);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088724);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088728);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008872C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088730);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088734);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003FD90);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000404F8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040530);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040568);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000405A0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_00088758D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_00088758D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_00088758D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040678);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040694);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000406B0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000406B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000406C0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040724);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088748);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088758);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000887D0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040788);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004090C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040A90);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040B04);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040B78);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040BF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040BFC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040C44);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040C90);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040CA0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040CB0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040CB8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040DB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00040FD0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000410C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
Class_00088838::Class_00088838() {
}

Class_00088838::~Class_00088838() {
}

Class_00088870::Class_00088870() {
}

Class_00088870::~Class_00088870() {
}

Class_00088888::Class_00088888() {
}

Class_00088888::~Class_00088888() {
}

Class_00060D88::Class_00060D88() {
}

Class_00060D88::~Class_00060D88() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000413DC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000413F4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004140C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041414);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004141C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041524);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041770);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041854);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041A6C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041D74);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041E64);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041F5C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041F64);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041FE0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041FE8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041FF0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00041FF8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00042000);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00042008);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00042010);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00042058);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000423B8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004248C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004256C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000425F8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00042688);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000426CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00042710);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088800);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088838);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088870);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088888);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000888A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000888C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000888EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088910);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088938);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088960);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004277C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00042B00);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00042D44);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00042E44);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00042F14);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000433B4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000433C0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00043534);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000437D4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000438CC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00043C2C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00043DE4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00043E00);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00043E1C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00043E38);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002D8BC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E088D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E088D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E088D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00043F4C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00043F64);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00043F7C);

s32 func_00058890(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00043F90);

s32 func_0002DA7C(MusicMainObj *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044070);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000440AC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002DB38);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044144);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044160);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E098D2Ev);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_00088A10D2Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E098D1Ev);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_00088A10D1Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E098D0Ev);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_00088A10D0Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044208);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00058B1C);

s32 func_0002DC5C(volatile s32 *arg0) {
    s32 r = -1;
    if (arg0[1] > 0) {
        r = sceKernelWaitSema(arg0[1], 1, 0);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002DC98);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044294);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002DD6C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002DDA8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044398);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000443B4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000443BC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000443D8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000443E4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044450);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000444BC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044534);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_00088A20D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_00088A20D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_00088A20D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044710);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044910);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044918);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044A54);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044C14);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044C30);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044C4C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044C68);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044C84);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044CA0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000499E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044CBC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044D28);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044DC0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044DE8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044ECC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00044F5C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004500C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045084);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000450E8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000451C8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000452B8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045378);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000453E0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045414);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000454EC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004555C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045618);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045728);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045798);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045800);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004586C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000458B0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045910);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045954);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000459C0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045A2C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045A9C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045AE8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045CC4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045D38);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045D84);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045F80);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00045FA8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000460AC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004619C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046294);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000462E4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046340);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046420);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046500);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046610);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000466C8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004678C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000467FC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000468E0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000469D0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046A0C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046A40);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046AA0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046AF8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046B78);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046C00);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046CD0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046D24);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046D70);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046DB4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046DE8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046E10);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046E64);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046F0C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046FB4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00046FE8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00038C7C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000470A0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004714C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000471EC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00047224);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000889D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088A00);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088A10);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088A20);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00047254);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004750C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004757C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00047644);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000476B0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004789C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000478AC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00047AD0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00047B98);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00047D5C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00047E0C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00047E94);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00047F90);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00047FE0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00048024);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00048054);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004808C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004D120);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000480E4);

s32 func_0002DE04(s32 arg0) {
    D_00062D74 = 1;
    D_00062D70 = arg0;
    return 0;
}

void func_0002DE20(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(1, &cmd, res);
}

void func_0002DE58(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(2, &cmd, res);
}

void func_0002DE90(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(3, &cmd, res);
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002DEC8);

s32 func_0002DF30(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk4 = a0;
    cmd.unk0 = a1;
    cmd.unk8 = a2 + 1;
    return func_000369C0(5, &cmd, res);
}

void func_0002DF9C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk18 = 1;
    func_000369C0(6, &cmd, res);
}

void func_0002E000(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(7, &cmd, res);
}

void func_0002E038(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(8, &cmd, res);
}

void func_0002E078(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(9, &cmd, res);
}

void func_0002E0B8(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk10 = -1;
    cmd.unk14 = -1;
    cmd.unk18 = 1;
    func_000369C0(0xa, &cmd, res);
}

s32 func_0002E128(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk1C = a0;
    return func_000369C0(0xb, &cmd, res);
}

void func_0002E170(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = a0;
    func_000369C0(0xc, &cmd, res);
}

void func_0002E1B8(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xd, &cmd, res);
}

void func_0002E1F0(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xe, &cmd, res);
}

void func_0002E228(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xf, &cmd, res);
}

void func_0002E260(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    func_000369C0(0x10, &cmd, res);
}

s32 func_0002E2A8(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    return func_000369C0(0x11, &cmd, res);
}

void func_0002E2F4(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    cmd.unk14 = a2;
    func_000369C0(0x12, &cmd, res);
}

void func_0002E360(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    func_000369C0(0x13, &cmd, res);
}

s32 func_0002E3BC(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    return func_000369C0(0x17, &cmd, res);
}

void func_0002E404(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x18, &cmd, res);
}

s32 func_0002E43C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    cmd.unk20 = a1;
    return func_000369C0(0x19, &cmd, res);
}

void func_0002E494(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x16, &cmd, res);
}

void func_0002E4CC(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x14, &cmd, res);
}

void func_0002E504(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk20 = a0;
    func_000369C0(0x15, &cmd, res);
}

s32 func_0002E54C(void) {
    return D_00062D74;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E558);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E584);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E5D8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E638);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E698);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E724);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E79C);

void func_0002E898(s32 arg0) {
    func_0002E79C();
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E8B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E0B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E0D4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E0DC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E8D4);

s32 func_0002E934(s32 arg0) {
    func_0002E968();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

s32 func_0002E968(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002E970);

s32 func_0002E9F0(s32 arg0) {
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 4;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002EA10);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002EA88);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00048E24);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002EC9C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002ED00);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002ED6C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002ED98);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002EF90);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002F074);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E0FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E11C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E134);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002F08C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002F19C);

s32 func_0002F210(void) {
    s32 temp_s1;

    func_000208E8(D_00061834, -1);
    temp_s1 = D_00062F1C != 0;
    func_0002088C(D_00061834);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002F25C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002F30C);

s32 func_0002F3AC(s32 arg0) {
    return 0;
}

void func_0002F3B4(s32 arg0, s32 arg1, s32 arg2) {
    func_0002ED98(arg0 & 0xFF, arg1 & 0xFF, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002F3D4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002F47C);

s32 func_0002F530(void) {
    func_0002F074();
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E14C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E164);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002F550);

s32 func_0002F660(void) {
    func_0002F550(0);
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E18C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E1A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E1B4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002F680);

s32 func_0002F8D0(s32 arg0) {
    func_0002F904();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002F904);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E27C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002F9C0);

void func_0002FABC(s32 arg0) {
    func_0002F9C0();
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002FAD8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002FAF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E2B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E2D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E2D8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002FB30);

s32 func_0002FB90(s32 arg0) {
    func_0002FBC4();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

s32 func_0002FBC4(void) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E2F8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002FBCC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E328);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E340);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E348);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002FCE0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002FDE8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002FF3C);

s32 func_0002FFB4(s32 arg0) {
    func_00021E34(1);
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 2;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0002FFEC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E380);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00030020);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000301C4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000302B0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00030354);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000304BC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00030618);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003082C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00030A84);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00030B04);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003309C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00030DE4);

s32 func_00030E44(void) {
    return 0x0A1FAFFB;
}
#endif

#if FW_VERSION == 250
Class_00090590::Class_00090590() {
}

Class_00090590::~Class_00090590() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00050398);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000503DC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_000905D0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_000905D0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_000905D0D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000504AC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000504C4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000504DC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000504E4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000504F0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0005059C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000505D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00030E50);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00030EB0);

Class_0005E500::~Class_0005E500() {
}
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00090590);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000905D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031164);

s32 func_00031E10(void) {
    return 0x80070005;
}

Class_00062E20::Class_00062E20() {
    this->unk04 = 0;
    this->unk08 = 0;
}

Class_00062E20::~Class_00062E20() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004B8B0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004B948);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004B9E0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004BA54);

Class_0005E528::~Class_0005E528() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004BB50);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004BBC0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004BC30);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004BCB4);

Class_00088F78::~Class_00088F78() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004BDC0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004BDC8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031F5C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00031FB4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E538D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E538D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E538D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00032094);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00032158);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003221C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000322B4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003234C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004C218);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004C270);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003245C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003249C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", _ZN14Class_0005E558D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00032538);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00032594);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003266C);

Class_00062798::~Class_00062798() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E500);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000627B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E528);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00088F78);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E538);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E548);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E558);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E5A8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004C5DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E5E4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004C8B8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004CBE0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004D244);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00089068);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_00089080);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00032C90);

s32 func_00032CEC(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00032CF8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035944);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033648);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033734);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035D94);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035E24);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033930);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033940);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033950);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033960);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_000890C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E618);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033988);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033AA8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033D30);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004E60C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00033DB0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0003695C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E6B8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0008917C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E6CC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029198", D_0005E6D8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00034608);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000347F0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000348C8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00037348);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0004F8B0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000353B8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000357DC);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000501B4);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_0005075C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00050B60);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00050B98);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00050C98);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00050E5C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00050F14);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00050FFC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00056608);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00056670);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00051400);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
Class_0005E718::Class_0005E718() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}

Class_0005E718::~Class_0005E718() {
    func_00035B00((s32) this);
    func_00035C84((s32) this);
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035A8C);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035B00);

s32 func_00035B4C(MusicMainObj *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if ((((MusicFlags *)arg0)->unk04 != 0) && ((arg0->unk10 >= arg1) || (func_00035C84((s32) arg0), temp_v0 = func_00035C14((s32) arg0, arg1), var_v1 = temp_v0, (temp_v0 >= 0)))) {
        arg0->unk14 = sceIoRead(arg0->unk08, (void *)arg0->unk0C, (u32) arg1);
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035BD0);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035C14);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035C84);

u8 func_00035CCC(s32 *arg0, s32 arg1) {
    u8 r = 0;
    if (arg1 >= 0 && arg0[5] >= arg1 + 1) {
        r = ((u8 *) arg0[3])[arg1];
    }
    return r;
}

s32 func_00035CFC(MusicMainObj *arg0, s32 arg1) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 2))) {
        temp_v0 = arg0->unk0C + arg1;
        var_v1 = (((u8 *)temp_v0)[0] << 8) | ((u8 *)temp_v0)[1];
    }
    return var_v1;
}

s32 func_00035D38(MusicMainObj *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 4))) {
        temp_v1 = arg0->unk0C + arg1;
        var_a2 = (((u8 *)temp_v1)[0] << 0x18) | (((u8 *)temp_v1)[1] << 0x10) | (((u8 *)temp_v1)[2] << 8) | ((u8 *)temp_v1)[3];
    }
    return var_a2;
}

s32 func_00035D8C(const char *arg0) {
    s32 buf[0x18];
    s32 r = sceIoGetstat(arg0, buf);
    if (r < 0) {
        return r;
    }
    return buf[2];
}

Class_0005E738::Class_0005E738() {
    this->unk28 = 0;
}

Class_0005E738::~Class_0005E738() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035EA8);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00035EF0);

void Arr_00013558::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void func_0003601C(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn24)(arg0, 0x20, arg1, arg2);
}

void func_00036048(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn24)(arg0, 0x120, arg1, arg2);
}

Class_0005E768::Class_0005E768() : unk28(0), unk2C(0x190) {
}

Class_0005E768::~Class_0005E768() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_00036174);

INCLUDE_ASM("nonmatchings/music_plugin_00029198", func_000361BC);

Class_0005E798::Class_0005E798() : unk18(0), unk1C(0), unk20(0), unk24(0) {
}

Class_0005E798::~Class_0005E798() {
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002948C(MusicMainObj *arg0) {
    s32 ret = 0;
    if (arg0->unk15C & 8) {
        ret = func_0002F530();
        arg0->unk15C &= ~8;
    }
    return ret;
}

extern const char D_0005D9C8[];
extern char D_0005DA20[];
extern "C" s32 func_0002A5E4(void *, s32, const void *, s32);
extern "C" void func_00024D58(const char *, s32, const char *, const char *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000294DC(MusicStreamState *arg0, u8 arg1) {
    s32 r;
    s32 cnt = arg0->unk140;
    s32 idx = arg0->unk144;
    if (arg1 == 0) {
        cnt--;
        if (arg0->dir == 0) {
            idx++;
        } else {
            idx--;
        }
    }
    if (cnt <= 0) {
        r = 0;
    } else {
        MusicAuMsg *msg;
        if (func_0002A5E4(&msg, 0x44, D_0005D9C8, 0x827) != 0) {
            func_00024D58(D_0005D9C8, 0x828, "ms_au_start_ms_read_task", D_0005DA20);
        }
        msg->u.read.path = arg0->path;
        msg->u.read.dir = arg0->dir;
        msg->u.read.cur = cnt;
        msg->u.read.next = idx;
        msg->u.read.last = arg0->unk13C;
        if (arg1 == 0) {
            msg->u.read.cur = arg0->unk140 - 1;
            s32 v = arg0->unk144;
            msg->u.read.next = (arg0->dir == 0) ? (v + 1) : (v - 1);
        } else {
            msg->u.read.cur = arg0->unk140;
            msg->u.read.next = arg0->unk144;
        }
        r = func_000266EC(0xC025, D_000617D4, 1, 0, msg);
        if (r == 0) {
            D_00062BF4.flags |= 0x10;
        }
    }
    return r;
}

extern "C" s32 func_00029630(MusicMainObj *arg0) {
    s32 var_v1 = 0;
    if (arg0->unk15C & 0x10) {
        var_v1 = func_000268E4(0xC022, D_000617D4, 1, 0);
        arg0->unk15C = (u16) (arg0->unk15C & 0xFFEF);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION < 152
extern "C" s32 func_000294DC(MusicStreamState *arg0, u8 arg1) {
    s32 r;
    s32 cnt = arg0->unk140;
    s32 idx = arg0->unk144;
    if (arg1 == 0) {
        cnt--;
        if (arg0->dir == 0) {
            idx++;
        } else {
            idx--;
        }
    }
    if (cnt <= 0) {
        r = 0;
    } else {
        MusicAuMsg *msg;
        if (func_0002A5E4(&msg, 0x44, D_0005D9C8, 0x827) != 0) {
            func_00024D58(D_0005D9C8, 0x828, "ms_au_start_ms_read_task", D_0005DA20);
        }
        msg->u.read.path = arg0->path;
        msg->u.read.dir = arg0->dir;
        msg->u.read.cur = cnt;
        msg->u.read.next = idx;
        msg->u.read.last = arg0->unk13C;
        if (arg1 == 0) {
            msg->u.read.cur = arg0->unk140 - 1;
            s32 v = arg0->unk144;
            msg->u.read.next = (arg0->dir == 0) ? (v + 1) : (v - 1);
        } else {
            msg->u.read.cur = arg0->unk140;
            msg->u.read.next = arg0->unk144;
        }
        r = func_000266EC(0xC025, D_000617D4, 1, 0, msg);
        if (r == 0) {
            D_00062BF4.flags |= 0x10;
        }
    }
    return r;
}
#else
extern "C" s32 func_000294DC(MusicStreamState *arg0, u8 arg1) {
    s32 r = 0;
    s32 cnt = arg0->unk140;
    s32 idx = arg0->unk144;
    if (arg1 == 0) {
        cnt--;
        if (arg0->dir == 0) {
            idx++;
        } else {
            idx--;
        }
    }
    if (cnt > 0) {
        MusicAuMsg *msg;
        if (func_0002A5E4(&msg, 0x44, D_0005D9C8, 0x827) != 0) {
            func_00024D58(D_0005D9C8, 0x828, "ms_au_start_ms_read_task", D_0005DA20);
        }
        msg->u.read.path = arg0->path;
        msg->u.read.dir = arg0->dir;
        msg->u.read.cur = cnt;
        msg->u.read.next = idx;
        msg->u.read.last = arg0->unk13C;
        if (arg1 == 0) {
            msg->u.read.cur = arg0->unk140 - 1;
            s32 v = arg0->unk144;
            msg->u.read.next = (arg0->dir == 0) ? (v + 1) : (v - 1);
        } else {
            msg->u.read.cur = arg0->unk140;
            msg->u.read.next = arg0->unk144;
        }
        r = func_000266EC(0xC025, D_000617D4, 1, 0, msg);
        if (r == 0) {
            D_00062BF4.flags |= 0x10;
        }
    }
    return r;
}
#endif

extern "C" s32 func_00029630(MusicMainObj *arg0) {
    s32 var_v1 = 0;
    if (arg0->unk15C & 0x10) {
        var_v1 = func_000268E4(0xC022, D_000617D4, 1, 0);
        arg0->unk15C = (u16) (arg0->unk15C & 0xFFEF);
    }
    return var_v1;
}
#endif
