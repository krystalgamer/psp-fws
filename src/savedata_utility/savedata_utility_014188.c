/* compiler[152]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

struct SfoCtx14188 {
    void *data;
    u32 size;
    SfFile *sf;
    u8 pad0C[0xF4];
    s32 m100[1];
    s32 Method_1523C(const char *entry);
};

#if FW_VERSION < 250
extern "C" s32 func_00014188(SfoCtx14188 *sfo) {
    u8 buf0[0x80];
    u8 buf1[0x80];
    u8 hash1[0x10];
    u8 hash2[0x10];
    void *ptr;
    u32 sz;
    SfEntryRef *ref;
    s32 ret;
    s32 r;

    r = func_00011F2C(sfo->sf, D_00020530[7], &ptr, &sz);
    if (r < 0) {
#if FW_VERSION >= 102
        ret = r == (s32)0x80083006 ? 0x80083004 : 0x80083007;
#else
        ret = 0x80083007;
#endif
        goto out;
    }
    if (__builtin_expect(sz != 0x80, 0)) {
        ret = 0x8008400D;
        goto out;
    }
    sce_paf_private_memcpy(buf0, ptr, 0x80);
    sce_paf_private_memcpy(buf1, ptr, sz);
    sce_paf_private_memset(buf1 + 0x10, 0, 0x10);
    r = func_0001B830(sfo->sf, D_00020530[7], (void **)&ref);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    r = func_000187B0(sfo->sf, ref, buf1, sz);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    sce_paf_private_memset(hash1, 0, 0x10);
    r = func_0001A618(hash1, sfo->data, sfo->size, ((sfo->size + 0xF) >> 4) << 4, 1);
    if (r < 0) {
        ret = 0x80083008;
        goto out;
    }
    r = sce_paf_private_memcmp(hash1, buf0 + 0x10, 0x10);
    if (r != 0) {
        ret = 0x80083003;
        goto out;
    }
    if (func_0001A30C((s8 *)buf0, 1) != 0) {
        sce_paf_private_memset(buf1 + 0x20, 0, 0x10);
        func_0001A320(buf1, 1);
        r = func_000187B0(sfo->sf, ref, buf1, sz);
        if (r != 0) {
            ret = 0x80083008;
            goto out;
        }
        sce_paf_private_memset(hash2, 0, 0x10);
        r = func_0001A618(hash2, sfo->data, sfo->size, ((sfo->size + 0xF) >> 4) << 4, 2);
        if (r < 0) {
            ret = 0x80083008;
            goto out;
        }
        if (sce_paf_private_memcmp(hash2, buf0 + 0x20, 0x10) != 0) {
            func_000143EC(sfo->m100, 0, 2);
        } else {
            func_000143EC(sfo->m100, 0, 1);
        }
    } else {
        func_00014410(sfo->m100, 0);
    }
    r = func_0001B830(sfo->sf, D_00020530[7], (void **)&ref);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    r = func_000187B0(sfo->sf, ref, buf0, sz);
    ret = (r == 0) ? 0 : 0x80083008;
out:
    return ret;
}

void func_000143EC(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}

void func_00014410(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}

void func_0001A2FC(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_0001A30C(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_0001A320(u8 *flags, u8 bits) {
    *flags &= ~bits;
}

extern "C" s32 func_00014468(SfoCtx14188 *obj) {
    u8 buf[0x80];
    void *ptr;
    u32 sz;
    void *out88;
    s32 r;
    s32 ret;

    r = func_00018924((s32)obj, (s32)D_00020530[7], (s32)&ptr, (s32)&sz);
    if (r < 0) {
        ret = (s32)0x80083007;
        goto out;
    }
    if (__builtin_expect(sz != 0x80, 0)) {
        ret = (s32)0x8008400D;
        goto out;
    }
    sce_paf_private_memcpy(buf, ptr, 0x80);
    sce_paf_private_memset(buf, 0, 0x10);
    sce_paf_private_memset(buf + 0x20, 0, 0x20);
    r = func_0001A618(buf + 0x20, obj->data, obj->size, ((obj->size + 15) >> 4) << 4, 2);
    if (r < 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    func_0001A2FC(buf, 1);
    r = func_0001B830(obj->sf, D_00020530[7], &out88);
    if (r != 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    r = func_000187B0(obj->sf, (SfEntryRef *)out88, buf, 0x80);
    if (r != 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    r = func_0001A618(buf + 0x10, obj->data, obj->size, ((obj->size + 15) >> 4) << 4, 1);
    if (r < 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    r = func_000187B0(obj->sf, (SfEntryRef *)out88, buf, 0x80);
    ret = (r == 0) ? 0 : (s32)0x80083008;
out:
    return ret;
}

void func_0001A59C(SuSfoData *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
    arg0->unk0C = 0;
    arg0->unkEC = 0;
    arg0->unkFA = 0;
    arg0->unk100 = 0xFFF;
}

void func_000145FC(SuStateObj *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_00018C48(arg0->unk08);
        temp_v1 = arg0->unk00;
        if (temp_v1 != 0) {
            func_00017678(temp_v1);
            arg0->unk00 = 0;
        }
        func_00017678((s32) arg0);
    }
}

s32 func_0001A618(u8 *out, const void *data, u32 size, u32 asize, u8 mode) {
    u8 ctx[0x30];
    s32 ret;

    ret = 0x80082002;
    if (__builtin_expect(sceSdSetIndex(ctx, mode) < 0, 0)) {
        return ret;
    }
    sce_paf_private_memset((s32) ((u8 *) data + size), 0, asize - size);
    if (__builtin_expect(sceSdRemoveValue(ctx, data, asize) < 0, 0)) {
        return ret;
    }
    ret = sceSdGetLastIndex(ctx, out, 0);
    if (ret < 0) {
        ret = 0x80082002;
    } else {
        ret = 0;
    }
    return ret;
}

s32 func_00014710(void *sfo) {
    char buf[0x20];
    void *val;
    s32 len;
    s32 ret;

    if (__builtin_expect(func_00018924(sfo, D_00020530[0], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[1], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[4], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(*(u16 *) val != 0x534D, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[5], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[7], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00018924(sfo, D_00020530[6], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(len == 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_0001486C((char *) sfo + 0xC, buf, 0x20) == 0, 0)) {
        return 0x80083007;
    }
    if (sce_paf_private_memcmp(val, buf, len) != 0) {
        return 0x80083004;
    }
    return 0;
}

s32 func_0001486C(const char *s, char *out, s32 size) {
    s32 n;
    s32 i;

    n = sce_paf_private_strlen((s32) s);
    if (n == 0) {
        return -1;
    }
    for (i = n; i > 0; i--) {
        if (s[i - 1] == '/') {
            if (i == n) {
                continue;
            }
            break;
        }
    }
    n -= i;
    if (n < 0) {
        return 0;
    }
    if (size < n) {
        return 0;
    }
    sce_paf_private_memcpy(out, s + i, n);
    out[n] = 0;
    return n;
}

s32 func_0001492C(void *arg0) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != NULL) {
        var_v0 = ((SdSaveParam *)(arg0))->unk100;
    }
    return var_v0;
}

struct SdReadObj {
    void *m0;
    s32 m4;
    void *m8;
    char dir[0xE0];
    char name[0xE];
    u16 openFlags;
    s32 ReadFile(const char *filename, void *buf, u32 bufSize, s32 a4, s32 a5);
    s32 WriteFile(const char *filename, u8 *buf, u32 bufSize, s32 (*cb)(void *, f32), void *cbArg);
};
namespace {
struct SdIoStat {
    u32 w0, w4;
    s64 size;
    u8 pad[0x50];
};
}
extern "C" const char D_00025530[];
extern "C" s32 func_00012048(SdReadObj *, const char *, void *);
extern "C" s32 sceSdCreateList(void *, s32, s32, void *, s32);
extern "C" s32 sceSdCleanList(void *);
extern "C" s32 func_00014C34(s32, u8 *, u32, void *, void *, s32 (*)(void *, f32), void *);
#endif

#if FW_VERSION == 100
s32 SdReadObj::ReadFile(const char *filename, void *buf, u32 bufSize, s32 a4, s32 a5) {
    SdReadObj *self = this;
    s32 fd = -1;
    if (self == 0) return (s32)0x80082002;
    if (self->m0 == 0 || self->m8 == 0) return (s32)0x8008200E;
    if (buf == 0 || bufSize == 0) return 0;
    if (((s32 (*)(const char *))func_00013D7C)(filename) < 0) return (s32)0x80083015;
    char path[0x100];
    u8 mac[0x10];
    u8 key[0x20];
    u8 sdCtx[0x30];
    u8 listCtx[0x20];
    u8 hdr[0x10];
    SdIoStat st;
    sce_paf_private_sprintf(path, (void *)D_00025530, self->dir, filename);
    s32 r = sceIoGetstat(path, &st);
    if (r != 0) return r;
    if (st.size - 0x10 > (s64)bufSize) return (s32)0x8008400D;
    if ((s32)st.size - 0x10 < 0) return (s32)0x80083004;
    sce_paf_private_memset(key, 0, 0x20);
    r = func_00012048(self, filename, key);
    if (r != 0) return r;
    r = sceSdSetIndex(sdCtx, 1);
    if (r >= 0) {
        fd = sceIoOpen(path, self->openFlags | 1, 0x124);
        if (fd < 0) return fd;
        sce_paf_private_memcpy(self->name, filename, 0xD);
        r = sceIoRead(fd, hdr, 0x10);
        if (r >= 0) {
            r = sceSdCreateList(listCtx, 1, 2, hdr, 0);
            if (r >= 0) {
                r = sceSdRemoveValue(sdCtx, hdr, 0x10);
                if (r < 0) return (s32)0x80082002;
                s32 readBytes = func_00014C34(fd, (u8 *)buf, (u32)((s32)st.size - 0x10), sdCtx, listCtx, (s32 (*)(void *, f32))a4, (void *)a5);
                if (readBytes >= 0) {
                    r = sceSdCleanList(listCtx);
                    if (r >= 0) {
                        sce_paf_private_memset(mac, 0, 0x10);
                        r = sceSdGetLastIndex(sdCtx, mac, 0);
                        if (r >= 0) {
                            if (sce_paf_private_memcmp(mac, key + 0xD, 0x10) == 0) {
                                s32 c = sceIoClose(fd);
                                if (c < 0) return c;
                                return readBytes;
                            } else {
                                sce_paf_private_memset(buf, 0, bufSize);
                                r = (s32)0x80083003;
                            }
                        } else {
                            r = (s32)0x80082002;
                        }
                    } else {
                        r = (s32)0x80082002;
                    }
                } else {
                    sce_paf_private_memset(buf, 0, bufSize);
                    r = (s32)0x80082002;
                }
            } else {
                r = (s32)0x80082002;
            }
        }
    } else {
        r = (s32)0x80082002;
    }
    sceIoClose(fd);
    return r;
}
#endif

#if FW_VERSION < 250
extern "C" s32 sceSdSetMember(void *, void *, u32);
struct SdBufEnt {
    void *ptr;
    u16 size;
    u16 pad;
};
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 SdReadObj::ReadFile(const char *filename, void *buf, u32 bufSize, s32 a4, s32 a5) {
    SdReadObj *self = this;
    s32 fd = -1;
    if (self == 0) return (s32)0x80082002;
    if (self->m0 == 0 || self->m8 == 0) return (s32)0x8008200E;
    if (buf == 0 || bufSize == 0) return 0;
    if (((s32 (*)(const char *))func_00013D7C)(filename) < 0) return (s32)0x80083015;
    char path[0x100];
    u8 mac[0x10];
    u8 key[0x20];
    u8 sdCtx[0x30];
    u8 listCtx[0x20];
    u8 hdr[0x10];
    SdIoStat st;
    sce_paf_private_sprintf(path, (void *)D_00025530, self->dir, filename);
    s32 r = sceIoGetstat(path, &st);
    if (r != 0) return r;
    if (st.size - 0x10 > (s64)bufSize) return (s32)0x8008400D;
    if ((s32)st.size - 0x10 < 0) return (s32)0x80083004;
    sce_paf_private_memset(key, 0, 0x20);
    r = func_00012048(self, filename, key);
    if (r != 0) return r;
    r = sceSdSetIndex(sdCtx, 1);
    if (r >= 0) {
        fd = sceIoOpen(path, self->openFlags | 1, 0x124);
        if (fd < 0) return fd;
        sce_paf_private_memcpy(self->name, filename, 0xD);
        r = sceIoRead(fd, hdr, 0x10);
        if (r >= 0) {
            r = sceSdCreateList(listCtx, 1, 2, hdr, 0);
            if (r >= 0) {
                r = sceSdRemoveValue(sdCtx, hdr, 0x10);
                if (r < 0) {
                    r = (s32)0x80082002;
                    goto close;
                }
                s32 readBytes = func_00014C34(fd, (u8 *)buf, (u32)((s32)st.size - 0x10), sdCtx, listCtx, (s32 (*)(void *, f32))a4, (void *)a5);
                if (readBytes >= 0) {
                    r = sceSdCleanList(listCtx);
                    if (r >= 0) {
                        sce_paf_private_memset(mac, 0, 0x10);
                        r = sceSdGetLastIndex(sdCtx, mac, 0);
                        if (r >= 0) {
                            if (sce_paf_private_memcmp(mac, key + 0xD, 0x10) == 0) {
                                s32 c = sceIoClose(fd);
                                if (c < 0) return c;
                                return readBytes;
                            } else {
                                sce_paf_private_memset(buf, 0, bufSize);
                                r = (s32)0x80083003;
                            }
                        } else {
                            r = (s32)0x80082002;
                        }
                    } else {
                        r = (s32)0x80082002;
                    }
                } else {
                    sce_paf_private_memset(buf, 0, bufSize);
                    r = (s32)0x80082002;
                }
            } else {
                r = (s32)0x80082002;
            }
        }
    } else {
        r = (s32)0x80082002;
    }
close:
    sceIoClose(fd);
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 SdReadObj::ReadFile(const char *filename, void *buf, u32 bufSize, s32 a4, s32 a5) {
    SdReadObj *self = this;
    s32 fd = -1;
    if ((buf == 0 && bufSize != 0) || (buf != 0 && bufSize == 0)) return (s32)0x8008400D;
    if (self == 0) return (s32)0x80082002;
    if (self->m0 == 0 || self->m8 == 0) return (s32)0x8008200E;
    if (buf == 0 || bufSize == 0) return 0;
    if (((s32 (*)(const char *))func_00013D7C)(filename) < 0) return (s32)0x80083015;
    char path[0x100];
    u8 mac[0x10];
    u8 key[0x20];
    u8 sdCtx[0x30];
    u8 listCtx[0x20];
    u8 hdr[0x10];
    SdIoStat st;
    sce_paf_private_sprintf(path, (void *)D_00025530, self->dir, filename);
    s32 r = sceIoGetstat(path, &st);
    if (r != 0) return r;
    if (st.size - 0x10 > (s64)bufSize) return (s32)0x8008400D;
    if ((s32)st.size - 0x10 < 0) return (s32)0x80083004;
    sce_paf_private_memset(key, 0, 0x20);
    r = func_00012048(self, filename, key);
    if (r != 0) return r;
    r = sceSdSetIndex(sdCtx, 1);
    if (r >= 0) {
        fd = sceIoOpen(path, self->openFlags | 1, 0x124);
        if (fd < 0) return fd;
        sce_paf_private_memcpy(self->name, filename, 0xD);
        r = sceIoRead(fd, hdr, 0x10);
        if (r >= 0) {
            r = sceSdCreateList(listCtx, 1, 2, hdr, 0);
            if (r >= 0) {
                r = sceSdRemoveValue(sdCtx, hdr, 0x10);
                if (r < 0) {
                    r = (s32)0x80082002;
                    goto close;
                }
                s32 readBytes = func_00014C34(fd, (u8 *)buf, (u32)((s32)st.size - 0x10), sdCtx, listCtx, (s32 (*)(void *, f32))a4, (void *)a5);
                if (readBytes >= 0) {
                    r = sceSdCleanList(listCtx);
                    if (r >= 0) {
                        sce_paf_private_memset(mac, 0, 0x10);
                        r = sceSdGetLastIndex(sdCtx, mac, 0);
                        if (r >= 0) {
                            if (sce_paf_private_memcmp(mac, key + 0xD, 0x10) == 0) {
                                s32 c = sceIoClose(fd);
                                if (c < 0) return c;
                                return readBytes;
                            } else {
                                sce_paf_private_memset(buf, 0, bufSize);
                                r = (s32)0x80083003;
                            }
                        } else {
                            r = (s32)0x80082002;
                        }
                    } else {
                        r = (s32)0x80082002;
                    }
                } else {
                    sce_paf_private_memset(buf, 0, bufSize);
                    r = (s32)0x80082002;
                }
            } else {
                r = (s32)0x80082002;
            }
        }
    } else {
        r = (s32)0x80082002;
    }
close:
    sceIoClose(fd);
    return r;
}
#endif

#if FW_VERSION < 250
extern "C" s32 func_00014C34(s32 fd, u8 *dst, u32 size, void *macCtx, void *cipherCtx, s32 (*cb)(void *, f32), void *cbArg) {
    s32 bufId = func_0001538C();
    if (bufId < 0) {
        return bufId;
    }
    func_00015374(bufId, 1);
    u32 chunk = ((SdBufEnt *) D_000205BC)[bufId].size;
    if (size < chunk) {
        chunk = size;
    }
    u32 total = 0;
    s32 ret;
    while (total < size) {
        s32 rd = sceIoRead(fd, ((SdBufEnt *) D_000205BC)[bufId].ptr, chunk);
        if (rd < 0) {
            ret = rd;
            goto done;
        }
        u32 padSize = ((SdBufEnt *) D_000205BC)[bufId].size;
        if (chunk < padSize) {
            sce_paf_private_memset((u8 *) ((SdBufEnt *) D_000205BC)[bufId].ptr + chunk, 0, padSize - chunk);
            padSize = ((chunk + 0xF) >> 4) << 4;
        }
        ret = sceSdRemoveValue(macCtx, ((SdBufEnt *) D_000205BC)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2002;
        }
        ret = sceSdSetMember(cipherCtx, ((SdBufEnt *) D_000205BC)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2002;
        }
        sce_paf_private_memcpy(dst + total, ((SdBufEnt *) D_000205BC)[bufId].ptr, rd);
        total += rd;
        if (size < total + chunk) {
            chunk = size - total;
        }
        if (cb != NULL) {
            ret = cb(cbArg, 0.0f);
            if (ret != 0) {
                ret = (s32) 0x80084004;
                goto done;
            }
        }
    }
    ret = total + chunk;
done:
    func_00015374(bufId, 0);
    return ret;
err_2002:
    ret = (s32) 0x80082002;
    goto done;
}

extern "C" s32 func_00015064(s32 fd, u8 *src, u32 size, void *macCtx, void *cipherCtx, s32 (*cb)(void *, f32), void *cbArg);
extern "C" s32 func_0001523C(struct SfoCtx14188 *a0, const char *entry);
#endif

#if FW_VERSION < 150
s32 SdReadObj::WriteFile(const char *filename, u8 *buf, u32 bufSize, s32 (*cb)(void *, f32), void *cbArg) {
    SdReadObj *self = this;
    char path[0x100];
    u8 mac[0x10];
    u8 entry[0x20];
    u8 sdCtx[0x30];
    u8 listCtx[0x20];
    u8 hdr[0x10];
    s32 fd;
    s32 r;
    s32 written;
    s32 len;

    if (self == 0) {
        return (s32) 0x80082003;
    }
    r = ((s32 (*)(const char *)) func_00013D7C)(filename);
    if (r < 0) {
        return (s32) 0x80083015;
    }
    sce_paf_private_sprintf(path, (void *) D_00025530, self->dir, filename);
    fd = sceIoOpen(path, self->openFlags | 0x202, 0x1FF);
    if (fd < 0) {
        return fd;
    }
    sce_paf_private_memcpy(self->name, filename, 0xD);
    sce_paf_private_memset(hdr, 0, 0x10);
    r = sceSdCreateList(listCtx, 1, 1, hdr, 0);
    if (r < 0) {
        goto err_2003;
    }
    r = sceSdSetIndex(sdCtx, 1);
    if (r < 0) {
        goto err_2003;
    }
    if (sceSdRemoveValue(sdCtx, hdr, 0x10) < 0) {
        return (s32) 0x80082003;
    }
    r = sceIoWrite(fd, hdr, 0x10);
    if (r != 0x10) {
        goto close_ret;
    }
    written = func_00015064(fd, buf, bufSize, sdCtx, listCtx, cb, cbArg);
    if (written < 0) {
        r = written;
        goto close_ret;
    }
    r = sceSdCleanList(listCtx);
    if (r < 0) {
        goto err_2003;
    }
    sce_paf_private_memset(mac, 0, 0x10);
    r = sceSdGetLastIndex(sdCtx, mac, 0);
    if (r < 0) {
        goto err_2003;
    }
    if (sceIoClose(fd) < 0) {
        return fd;
    }
    len = sce_paf_private_strlen(self->name);
    sce_paf_private_memset(entry, 0, 0x20);
    sce_paf_private_memcpy(entry, self->name, len);
    entry[len] = 0;
    sce_paf_private_memcpy(entry + 0xD, mac, 0x10);
    r = func_0001523C((SfoCtx14188 *)self, (const char *) entry);
    if (r != 0) {
        return (s32) 0x80082003;
    }
    return written;
err_2003:
    r = (s32) 0x80082003;
close_ret:
    sceIoClose(fd);
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 SdReadObj::WriteFile(const char *filename, u8 *buf, u32 bufSize, s32 (*cb)(void *, f32), void *cbArg) {
    SdReadObj *self = this;
    char path[0x100];
    u8 mac[0x10];
    u8 entry[0x20];
    u8 sdCtx[0x30];
    u8 listCtx[0x20];
    u8 hdr[0x10];
    s32 fd;
    s32 r;
    s32 written;
    s32 len;

    if (self == 0) {
        return (s32) 0x80082003;
    }
    if ((buf == 0 && bufSize != 0) || (buf != 0 && bufSize == 0)) {
        return (s32) 0x8008400D;
    }
    r = ((s32 (*)(const char *)) func_00013D7C)(filename);
    if (r < 0) {
        return (s32) 0x80083015;
    }
    sce_paf_private_sprintf(path, (void *) D_00025530, self->dir, filename);
    fd = sceIoOpen(path, self->openFlags | 0x202, 0x1FF);
    if (fd < 0) {
        return fd;
    }
    sce_paf_private_memcpy(self->name, filename, 0xD);
    sce_paf_private_memset(hdr, 0, 0x10);
    r = sceSdCreateList(listCtx, 1, 1, hdr, 0);
    if (r < 0) {
        goto err_2003;
    }
    r = sceSdSetIndex(sdCtx, 1);
    if (r < 0) {
        goto err_2003;
    }
    if (sceSdRemoveValue(sdCtx, hdr, 0x10) < 0) {
        return (s32) 0x80082003;
    }
    r = sceIoWrite(fd, hdr, 0x10);
    if (r != 0x10) {
        goto close_ret;
    }
    written = func_00015064(fd, buf, bufSize, sdCtx, listCtx, cb, cbArg);
    if (written < 0) {
        r = written;
        goto close_ret;
    }
    r = sceSdCleanList(listCtx);
    if (r < 0) {
        goto err_2003;
    }
    sce_paf_private_memset(mac, 0, 0x10);
    r = sceSdGetLastIndex(sdCtx, mac, 0);
    if (r < 0) {
        goto err_2003;
    }
    if (sceIoClose(fd) < 0) {
        return fd;
    }
    len = sce_paf_private_strlen(self->name);
    sce_paf_private_memset(entry, 0, 0x20);
    sce_paf_private_memcpy(entry, self->name, len);
    entry[len] = 0;
    sce_paf_private_memcpy(entry + 0xD, mac, 0x10);
    r = func_0001523C((SfoCtx14188 *)self, (const char *) entry);
    if (r != 0) {
        return (s32) 0x80082003;
    }
    return written;
err_2003:
    r = (s32) 0x80082003;
close_ret:
    sceIoClose(fd);
    return r;
}
#endif

#if FW_VERSION < 250
extern "C" s32 func_00015064(s32 fd, u8 *src, u32 size, void *macCtx, void *cipherCtx, s32 (*cb)(void *, f32), void *cbArg) {
    s32 bufId = func_0001538C();
    if (bufId < 0) {
        return bufId;
    }
    func_00015374(bufId, 1);
    u32 chunk = ((SdBufEnt *) D_000205BC)[bufId].size;
    if (size < chunk) {
        chunk = size;
    }
    u32 total = 0;
    s32 wr = 0;
    s32 ret;
    while (total < size) {
        sce_paf_private_memcpy(((SdBufEnt *) D_000205BC)[bufId].ptr, src + total, chunk);
        u32 padSize = ((SdBufEnt *) D_000205BC)[bufId].size;
        if (chunk < padSize) {
            padSize = ((chunk + 0xF) >> 4) << 4;
        }
        ret = sceSdSetMember(cipherCtx, ((SdBufEnt *) D_000205BC)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2003;
        }
        if (padSize != chunk) {
            sce_paf_private_memset((u8 *) ((SdBufEnt *) D_000205BC)[bufId].ptr + chunk, 0, padSize - chunk);
        }
        ret = sceSdRemoveValue(macCtx, ((SdBufEnt *) D_000205BC)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2003;
        }
        wr = sceIoWrite(fd, ((SdBufEnt *) D_000205BC)[bufId].ptr, chunk);
        if (wr < 0) {
            ret = wr;
            goto done;
        }
        total += wr;
        if (size < total + chunk) {
            chunk = size - total;
        }
        if (cb != NULL) {
            ret = cb(cbArg, 0.0f);
            if (ret != 0) {
                ret = (s32) 0x80084004;
                goto done;
            }
        }
    }
    ret = wr;
done:
    func_00015374(bufId, 0);
    return ret;
err_2003:
    ret = (s32) 0x80082003;
    goto done;
}

s32 SfoCtx14188::Method_1523C(const char *entry) {
    char table[99][0x20];
    u32 outSz;
    void *id;
    s32 r;
    s32 ret;
    sce_paf_private_memset(table, 0, sizeof(table));
    r = func_00011F2C(this->sf, D_00020530[5], (void **)table, &outSz);
    if (r != 0) {
        ret = 0x80083006;
        goto out;
    }
    s32 i;
    for (i = 0; i < 99; i++) {
        if (table[i][0] == 0) break;
        if (table[i][0] == entry[0] && sce_paf_private_strcmp(table[i], entry) == 0) break;
    }
    sce_paf_private_memcpy(table[i], entry, 0x20);
    r = func_0001B830(this->sf, D_00020530[5], &id);
    if (__builtin_expect(r != 0, 0)) {
        ret = 0x80083006;
        goto out;
    }
    r = func_000187B0(this->sf, (SfEntryRef *)id, table, sizeof(table));
    ret = (r == 0) ? 0 : 0x80083006;
out:
    return ret;
}

void func_00015374(s32 arg0, s8 arg1) {
    ((SuIconSlot *)D_000205BC)[arg0].unk6 = arg1;
}

s32 func_0001538C(void) {
    s32 i;

    for (i = 0; i < D_000205C0; i++) {
        if (((SuIconSlot *)D_000205BC)[i].unk6 == 0) {
            return i;
        }
    }
    return 0x80084007;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025530);

s32 func_0001B948(s32 dir, SuStateObj *obj, s32 idx) {
    char path[0x100];
    s32 ret;

    if (dir == 0) {
#if FW_VERSION >= 150
        sce_paf_private___assert("libsavedata_rw.c", 0x31C, D_00025580, D_000255A8);
#elif FW_VERSION >= 102
        sce_paf_private___assert("libsavedata_rw.c", 0x314, D_00025580, D_000255A8);
#else
        sce_paf_private___assert("libsavedata_rw.c", 0x313, D_00025580, D_000255A8);
#endif
    }
    if (obj == 0) {
#if FW_VERSION >= 150
        sce_paf_private___assert("libsavedata_rw.c", 0x31D, D_00025580, D_00025598);
#elif FW_VERSION >= 102
        sce_paf_private___assert("libsavedata_rw.c", 0x315, D_00025580, D_00025598);
#else
        sce_paf_private___assert("libsavedata_rw.c", 0x314, D_00025580, D_00025598);
#endif
        return 0x80084002;
    }
    if (obj->unk00 == 0 || obj->unk04 == 0) {
        return 0x8008400D;
    }
    if (__builtin_expect((u32) idx >= 4, 0)) {
        return 0x80084009;
    }
    sce_paf_private_sprintf(path, D_00025560, D_0002556C, (const char *) dir, D_00020560[idx]);
    ret = func_0001BA70(path, obj->unk00, obj->unk04);
    if (ret > 0) {
        obj->unk08 = ret;
    }
    return ret;
}

extern "C" const char D_000255C8[];
extern "C" s32 func_0001BA70(const char *path, s32 buf, s32 size);

extern "C" s32 func_000154EC(const char *a0, s32 a1, s32 a2) {
    if (__builtin_expect(a0 == 0 || a1 == 0, 0) || a2 == 0) {
        return 0x8008400D;
    }
    if (sce_paf_private_memcmp(D_000255C8, a0, sce_paf_private_strlen(D_000255C8)) != 0) {
        return 0x8008400D;
    }
    return func_0001BA70(a0, a1, a2);
}

s32 func_0001BA70(const char *path, s32 buf, s32 size) {
    s32 sz;
    s32 r;
    s32 fd;
    r = func_00017D48(path, &sz);
    if (r < 0) {
        return r;
    }
    if (sz == 0) {
        return 0x80082009;
    }
    if (__builtin_expect((u32) size < (u32) sz, 1)) {
        return 0x8008400D;
    }
    fd = sceIoOpen((void *) path, 1, 0x124);
    if (fd < 0) {
        return fd;
    }
    r = sceIoRead(fd, (void *) buf, sz);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025560);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_0002556C);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025580);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025598);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255A8);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255C8);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255FC);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025604);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025614);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025624);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025634);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025640);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025654);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025668);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025678);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025684);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025690);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_0002569C);
#endif

#if FW_VERSION == 150
extern "C" s32 sceIoChstat(const char *path, void *st, s32 bits);

extern "C" s32 func_00017538(const char *name, s32 *b, s32 slot) {
    char path[0x100];
    SceIoStat st;
    s32 fd;
    s32 r;

    if (b == NULL) {
        return 0x80084002;
    }
    if (b[1] == 0x2000000 || b[2] == 0x2000000) {
        return 0x8008400D;
    }
    if ((u32) b[1] < (u32) b[2]) {
        return 0x8008400D;
    }
    if (b[0] == 0 || b[1] == 0) {
        return 0x8008400D;
    }
    sce_paf_private_sprintf(path, D_00025560, D_0002556C, name, D_00020560[slot]);
    st.st_mode = 0x11FF;
    sceIoChstat(path, &st, 1);
    fd = sceIoOpen(path, 0x202, 0x1FF);
    if (fd < 0) {
        return fd;
    }
    r = sceIoWrite(fd, (void *) b[0], b[2]);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    r = sceIoClose(fd);
    if (r > 0) {
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION < 150
s32 func_00015654(const char *name, s32 *b, s32 slot) {
    char path[0x100];
    s32 fd;
    s32 r;

    if (b == NULL) {
        return 0x80084002;
    }
    if (b[1] == 0x2000000 || b[2] == 0x2000000) {
        return 0x8008400D;
    }
    if ((u32) b[1] < (u32) b[2]) {
        return 0x8008400D;
    }
    if (b[0] == 0 || b[1] == 0) {
        return 0x8008400D;
    }
    sce_paf_private_sprintf(path, D_00025560, D_0002556C, name, D_00020560[slot]);
    fd = sceIoOpen(path, 0x202, 0x1FF);
    if (fd < 0) {
        return fd;
    }
    r = sceIoWrite(fd, (void *) b[0], b[2]);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    r = sceIoClose(fd);
    if (r > 0) {
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION < 250
struct Param15758 {
    s32 w0, w4, w8;
    const char *path;
};
struct IoStat15758 {
    u32 w0, w4;
    s32 size;
    u8 pad[0x54];
};
struct BufEnt15758 {
    void *ptr;
    u16 size;
    u16 pad;
};
extern "C" const char D_000255C8[];
extern "C" const char D_00025560[];
extern "C" const char D_0002556C[];
#endif

#if FW_VERSION < 150
extern "C" s32 func_00015758(const char *dir, Param15758 *param, s32 idx) {
    if (param == 0) return (s32)0x80084002;
    if (param->path == 0) return (s32)0x8008400D;
    if (sce_paf_private_memcmp((void *)D_000255C8, (void *)param->path, sce_paf_private_strlen((void *)D_000255C8)) != 0) {
        return (s32)0x8008400D;
    }
    IoStat15758 st;
    char dstPath[0x100];
    sce_paf_private_sprintf(dstPath, (void *)D_00025560, D_0002556C, dir, D_00020560[idx]);
    s32 r = sceIoGetstat((void *)param->path, &st);
    if (r != 0) {
        if (r == (s32)0x80010002 || r == (s32)0x80000202) return (s32)0x8008400D;
        return r;
    }
    s32 fdIn = sceIoOpen((void *)param->path, 1, 0x124);
    if (fdIn < 0) return (s32)0x80081086;
    s32 fdOut = sceIoOpen(dstPath, 0x202, 0x1FF);
    if (fdOut < 0) {
        sceIoClose(fdIn);
        return (s32)0x80081006;
    }
    s32 bufId = func_0001538C();
    if (bufId < 0) return bufId;
    func_00015374(bufId, 1);
    s32 chunk = ((BufEnt15758 *)D_000205BC)[bufId].size;
    s32 fileSize = st.size;
    if (chunk > fileSize) chunk = fileSize;
    s32 written = 0;
    while (written < fileSize) {
        s32 rd = sceIoRead(fdIn, ((BufEnt15758 *)D_000205BC)[bufId].ptr, chunk);
        if (rd < 0) {
            r = (s32)0x80082002;
            goto done;
        }
        s32 wr = sceIoWrite(fdOut, ((BufEnt15758 *)D_000205BC)[bufId].ptr, rd);
        written += wr;
        if (wr < 0) {
            r = (s32)0x80082003;
            goto done;
        }
        if (written + chunk > fileSize) {
            chunk = fileSize - written;
        }
    }
    r = 0;
done:
    sceIoClose(fdIn);
    sceIoClose(fdOut);
    func_00015374(bufId, 0);
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025560);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_0002556C);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025580);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025598);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255A8);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255C8);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255FC);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025604);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025614);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025624);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025634);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025640);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025654);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025668);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025678);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025684);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025690);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_0002569C);
#endif

#if FW_VERSION == 152
extern "C" s32 sceIoChstat(const char *path, void *st, s32 bits);

extern "C" s32 func_00017538(const char *name, s32 *b, s32 slot) {
    char path[0x100];
    SceIoStat st;
    s32 fd;
    s32 r;

    if (b == NULL) {
        return 0x80084002;
    }
    if (b[1] == 0x2000000 || b[2] == 0x2000000) {
        return 0x8008400D;
    }
    if ((u32) b[1] < (u32) b[2]) {
        return 0x8008400D;
    }
    if (b[0] == 0 || b[1] == 0) {
        return 0x8008400D;
    }
    sce_paf_private_sprintf(path, D_00025560, D_0002556C, name, D_00020560[slot]);
    st.st_mode = 0x11FF;
    sceIoChstat(path, &st, 1);
    fd = sceIoOpen(path, 0x202, 0x1FF);
    if (fd < 0) {
        return fd;
    }
    r = sceIoWrite(fd, (void *) b[0], b[2]);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    r = sceIoClose(fd);
    if (r > 0) {
        r = 0;
    }
    return r;
}

struct BufEnt163DC {
    void *ptr;
    u16 size;
    u16 pad;
};
extern "C" s32 sce_paf_private_snprintf(char *buf, s32 len, const char *fmt, ...);
struct IoStat163DC {
    u32 w0, w4;
    s32 size;
    u8 pad[0x54];
};
struct Param163DC {
    s32 w0, w4, w8;
    const char *path;
};
#endif

#if FW_VERSION == 150
struct BufEnt163DC {
    void *ptr;
    u16 size;
    u16 pad;
};
extern "C" s32 sce_paf_private_snprintf(char *buf, s32 len, const char *fmt, ...);
struct IoStat163DC {
    u32 w0, w4;
    s32 size;
    u8 pad[0x54];
};
struct Param163DC {
    s32 w0, w4, w8;
    const char *path;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" s32 func_00017654(const char *dir, Param163DC *param, s32 idx, s32 *status) {
    *status = 2;
    if (param == 0) return (s32)0x80084002;
    if (param->path == 0) return (s32)0x8008400D;
    if (sce_paf_private_memcmp((void *)D_000255C8, (void *)param->path, sce_paf_private_strlen((void *)D_000255C8)) != 0) {
        return (s32)0x8008400D;
    }
    IoStat163DC st;
    char dstPath[0x100];
    SceIoStat dstStat;
    sce_paf_private_snprintf(dstPath, 0xF3, (void *)D_00025560, D_0002556C, dir, D_00020560[idx]);
    dstStat.st_mode = 0x11FF;
    sceIoChstat(dstPath, &dstStat, 1);
    s32 r = sceIoGetstat((void *)param->path, &st);
    if (r != 0) {
        *status = 1;
        return r;
    }
    s32 fdIn = sceIoOpen((void *)param->path, 1, 0x124);
    if (fdIn < 0) {
        *status = 1;
        return fdIn;
    }
    s32 fdOut = sceIoOpen(dstPath, 0x202, 0x1FF);
    if (fdOut < 0) {
        sceIoClose(fdIn);
        *status = 0;
        return fdOut;
    }
    s32 bufId = func_0001538C();
    if (bufId < 0) {
        *status = 2;
        return bufId;
    }
    func_00015374(bufId, 1);
    s32 chunk = ((BufEnt163DC *)D_000205BC)[bufId].size;
    s32 fileSize = st.size;
    if (chunk > fileSize) chunk = fileSize;
    s32 written = 0;
    while (written < fileSize) {
        s32 rd = sceIoRead(fdIn, ((BufEnt163DC *)D_000205BC)[bufId].ptr, chunk);
        if (rd < 0) {
            r = rd;
            *status = 1;
            goto done;
        }
        s32 wr = sceIoWrite(fdOut, ((BufEnt163DC *)D_000205BC)[bufId].ptr, rd);
        written += wr;
        if (wr < 0) {
            r = wr;
            *status = 0;
            goto done;
        }
        if (written + chunk > fileSize) {
            chunk = fileSize - written;
        }
    }
    r = 0;
done:
    sceIoClose(fdIn);
    sceIoClose(fdOut);
    func_00015374(bufId, 0);
    return r;
}
#endif

#if FW_VERSION < 250
Class_000202C8::Class_000202C8(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025560);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_0002556C);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025580);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025598);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255A8);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255C8);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_000255FC);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025604);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025614);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025624);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025634);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025640);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025654);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025668);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025678);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025684);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025690);

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_0002569C);
#endif

#if FW_VERSION < 250
void func_00015A90(s32 *o, s32 arg1) {

    o[1] = arg1;
    o[2] = paf::View::Find("system_plugin");
    if (o[2] != 0) {
        o[4] = (s32) ((paf::View *) o[2])->GetInterface(1);
    }
    o[3] = paf::View::Find("topmenu_plugin");
    if (o[3] != 0) {
        o[5] = (s32) ((paf::View *) o[3])->GetInterface(1);
    }
#if FW_VERSION >= 103
    o[6] = (s32) *(void **) (o[1] + 0x54);
#else
    o[6] = (s32) *(void **) (o[1] + 0x50);
#endif
    o[7] = 0;
    func_000100F4((SuArrM *)((s32) (o + 8)));
}

void func_00015B24(SuStateObj *arg0) {
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
}

void func_00015B44(Class_000202C8 *arg0) {
    arg0->unk4->PageCloseAll();
    arg0->unk1C = 0;
    func_000100F4((SuArrM *)((s32) (&arg0->unk20)));
}

s32 func_00015B7C(s32 arg0, s32 arg1) {
    ((void (*)(void *))((SuVt *)(*(void ***) arg0))->fn10)((void *) arg0);
    (**(void (**)(s32))((SuStateObj *)arg0)->unk14)(arg1);
    return 0;
}

s32 func_00015BC8(Class_000202C8 *obj, const char *page) {
    VStrArray *a = &obj->unk20;
    s32 root;

    if (a->count == 0) {
        SuMem_00000464 s;
        s.Assign(page);
        a->PushBack(*(VStr *) &s);
    } else {
        VStr *top = obj->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            SuMem_00000464 s;
            s.Assign(page);
            a->PushBack(*(VStr *) &s);
        }
    }
    obj->unk4->PageOpen(page, 0, 0);
    root = obj->unk4->PageRoot(page);
    if (root != 0) {
        obj->unk1C = root;
        obj->unk4->PageActivate(page);
    } else {
        VStr *top = obj->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            func_00016058((SuStateObj *)(a));
        }
    }
    return 0;
}

s32 func_00015CD4(Class_000202C8 *obj) {
    VStrArray *a = &obj->unk20;

    if ((u32) a->count < 2) {
        (*(s32 (***)(Class_000202C8 *, s32)) obj)[5](obj, 2);
    } else {
        VStr *top = obj->unk20.data + a->count;
        const char *name;
        s32 page;

        obj->unk4->PageClose(top[-1].buf);
        func_00016058((SuStateObj *)(a));
        VStr *top2 = obj->unk20.data + a->count;
        name = top2[-1].buf;
        page = obj->unk4->PageRoot(name);
        if (__builtin_expect(page != 0, 1)) {
            obj->unk1C = page;
            obj->unk4->PageActivate(name);
        } else {
            obj->unk1C = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
/* close the page on top of the stack and open `page` in its place */
s32 func_00015D98(Class_000202C8 *obj, const char *page) {
    VStrArray *a = &obj->unk20;
    s32 root;

    if (!a->empty()) {
        VStr *top = obj->unk20.data + a->count;
        obj->unk4->PageClose(top[-1].buf);
        func_00016058((SuStateObj *)(a));
    }

    if (a->empty()) {
        SuMem_00000464 s;
        s.Assign(page);
        a->PushBack(*(VStr *) &s);
    } else {
        VStr *top = obj->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            SuMem_00000464 s;
            s.Assign(page);
            a->PushBack(*(VStr *) &s);
        }
    }
    obj->unk4->PageOpen(page, 0, 0);
    root = obj->unk4->PageRoot(page);
    if (__builtin_expect(root != 0, 1)) {
        obj->unk1C = root;
        obj->unk4->PageActivate(page);
    } else {
        VStr *top = obj->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            func_00016058((SuStateObj *)(a));
        }
    }
    return 0;
}
#endif
