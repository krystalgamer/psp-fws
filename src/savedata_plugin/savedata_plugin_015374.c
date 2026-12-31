/* compiler[152]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 201
struct SfoCtx15374 {
    void *data;
    u32 size;
    SfFile *sf;
    u8 pad0C[0xF4];
    s32 m100[1];
    s32 Method_16428(const char *entry);
};

extern "C" s32 func_00013118(SfFile *f, const char *key, void **out, u32 *size);

extern "C" s32 func_00015374(SfoCtx15374 *sfo) {
    u8 buf0[0x80];
    u8 buf1[0x80];
    u8 hash1[0x10];
    u8 hash2[0x10];
    void *ptr;
    u32 sz;
    SfEntryRef *ref;
    s32 ret;
    s32 r;

    r = func_00013118(sfo->sf, D_00021C24[7], &ptr, &sz);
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
    r = func_0001E0CC(sfo->sf, D_00021C24[7], (void **)&ref);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    r = func_0001BF30(sfo->sf, ref, buf1, sz);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    sce_paf_private_memset(hash1, 0, 0x10);
    r = func_00016CA4(hash1, sfo->data, sfo->size, ((sfo->size + 0xF) >> 4) << 4, 1);
    if (r < 0) {
        ret = 0x80083008;
        goto out;
    }
    r = sce_paf_private_memcmp(hash1, buf0 + 0x10, 0x10);
    if (r != 0) {
        ret = 0x80083003;
        goto out;
    }
    if (func_00016998((s8 *)buf0, 1) != 0) {
        sce_paf_private_memset(buf1 + 0x20, 0, 0x10);
        func_000169AC(buf1, 1);
        r = func_0001BF30(sfo->sf, ref, buf1, sz);
        if (r != 0) {
            ret = 0x80083008;
            goto out;
        }
        sce_paf_private_memset(hash2, 0, 0x10);
        r = func_00016CA4(hash2, sfo->data, sfo->size, ((sfo->size + 0xF) >> 4) << 4, 2);
        if (r < 0) {
            ret = 0x80083008;
            goto out;
        }
        if (sce_paf_private_memcmp(hash2, buf0 + 0x20, 0x10) != 0) {
            func_000155D8(sfo->m100, 0, 2);
        } else {
            func_000155D8(sfo->m100, 0, 1);
        }
    } else {
        func_000155FC(sfo->m100, 0);
    }
    r = func_0001E0CC(sfo->sf, D_00021C24[7], (void **)&ref);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    r = func_0001BF30(sfo->sf, ref, buf0, sz);
    ret = (r == 0) ? 0 : 0x80083008;
out:
    return ret;
}

void func_000155D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}

void func_000155FC(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}

void func_00016988(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_00016998(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_000169AC(u8 *flags, u8 bits) {
    *flags &= ~bits;
}

extern "C" s32 func_00015654(struct SfoCtx15374 *obj) {
    u8 buf[0x80];
    void *ptr;
    u32 sz;
    void *out88;
    s32 r;
    s32 ret;

    r = func_00014FB0((s32)obj, (s32)D_00021C24[7], (s32)&ptr, (s32)&sz);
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
    r = func_00016CA4(buf + 0x20, obj->data, obj->size, ((obj->size + 15) >> 4) << 4, 2);
    if (r < 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    func_00016988(buf, 1);
    r = func_0001E0CC(obj->sf, D_00021C24[7], &out88);
    if (r != 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    r = func_0001BF30(obj->sf, (SfEntryRef *)out88, buf, 0x80);
    if (r != 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    r = func_00016CA4(buf + 0x10, obj->data, obj->size, ((obj->size + 15) >> 4) << 4, 1);
    if (r < 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    r = func_0001BF30(obj->sf, (SfEntryRef *)out88, buf, 0x80);
    ret = (r == 0) ? 0 : (s32)0x80083008;
out:
    return ret;
}

void func_00016C28(SuSfoData *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
    arg0->unk0C = 0;
    arg0->unkEC = 0;
    arg0->unkFA = 0;
    arg0->unk100 = 0xFFF;
}

void func_000157E8(SuStateObj *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_0001C2A0(arg0->unk08);
        temp_v1 = arg0->unk00;
        if (temp_v1 != 0) {
            func_00013D04(temp_v1);
            arg0->unk00 = 0;
        }
        func_00013D04((s32) arg0);
    }
}

s32 func_00016CA4(u8 *out, const void *data, u32 size, u32 asize, u8 mode) {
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

s32 func_000158FC(void *sfo) {
    char buf[0x20];
    void *val;
    s32 len;
    s32 ret;

    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[0], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[1], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[4], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(*(u16 *) val != 0x534D, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[5], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[7], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00014FB0(sfo, D_00021C24[6], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(len == 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00015A58((char *) sfo + 0xC, buf, 0x20) == 0, 0)) {
        return 0x80083007;
    }
    if (sce_paf_private_memcmp(val, buf, len) != 0) {
        return 0x80083004;
    }
    return 0;
}

s32 func_00015A58(const char *s, char *out, s32 size) {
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

s32 func_00015B18(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != 0) {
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
extern "C" const char D_000229A0[];
extern "C" s32 func_00013234(SdReadObj *, const char *, void *);
extern "C" s32 sceSdCreateList(void *, s32, s32, void *, s32);
extern "C" s32 sceSdCleanList(void *);
extern "C" s32 func_00015E20(s32, u8 *, u32, void *, void *, s32 (*)(void *, f32), void *);
#endif

#if FW_VERSION == 100
s32 SdReadObj::ReadFile(const char *filename, void *buf, u32 bufSize, s32 a4, s32 a5) {
    SdReadObj *self = this;
    s32 fd = -1;
    if (self == 0) return (s32)0x80082002;
    if (self->m0 == 0 || self->m8 == 0) return (s32)0x8008200E;
    if (buf == 0 || bufSize == 0) return 0;
    if (((s32 (*)(const char *))func_00015EAC)(filename) < 0) return (s32)0x80083015;
    char path[0x100];
    u8 mac[0x10];
    u8 key[0x20];
    u8 sdCtx[0x30];
    u8 listCtx[0x20];
    u8 hdr[0x10];
    SdIoStat st;
    sce_paf_private_sprintf(path, (void *)D_000229A0, self->dir, filename);
    s32 r = sceIoGetstat(path, &st);
    if (r != 0) return r;
    if (st.size - 0x10 > (s64)bufSize) return (s32)0x8008400D;
    if ((s32)st.size - 0x10 < 0) return (s32)0x80083004;
    sce_paf_private_memset(key, 0, 0x20);
    r = func_00013234(self, filename, key);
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
                s32 readBytes = func_00015E20(fd, (u8 *)buf, (u32)((s32)st.size - 0x10), sdCtx, listCtx, (s32 (*)(void *, f32))a4, (void *)a5);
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

#if FW_VERSION < 201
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
    if (((s32 (*)(const char *))func_00015EAC)(filename) < 0) return (s32)0x80083015;
    char path[0x100];
    u8 mac[0x10];
    u8 key[0x20];
    u8 sdCtx[0x30];
    u8 listCtx[0x20];
    u8 hdr[0x10];
    SdIoStat st;
    sce_paf_private_sprintf(path, (void *)D_000229A0, self->dir, filename);
    s32 r = sceIoGetstat(path, &st);
    if (r != 0) return r;
    if (st.size - 0x10 > (s64)bufSize) return (s32)0x8008400D;
    if ((s32)st.size - 0x10 < 0) return (s32)0x80083004;
    sce_paf_private_memset(key, 0, 0x20);
    r = func_00013234(self, filename, key);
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
                s32 readBytes = func_00015E20(fd, (u8 *)buf, (u32)((s32)st.size - 0x10), sdCtx, listCtx, (s32 (*)(void *, f32))a4, (void *)a5);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 SdReadObj::ReadFile(const char *filename, void *buf, u32 bufSize, s32 a4, s32 a5) {
    SdReadObj *self = this;
    s32 fd = -1;
    if ((buf == 0 && bufSize != 0) || (buf != 0 && bufSize == 0)) return (s32)0x8008400D;
    if (self == 0) return (s32)0x80082002;
    if (self->m0 == 0 || self->m8 == 0) return (s32)0x8008200E;
    if (buf == 0 || bufSize == 0) return 0;
    if (((s32 (*)(const char *))func_00015EAC)(filename) < 0) return (s32)0x80083015;
    char path[0x100];
    u8 mac[0x10];
    u8 key[0x20];
    u8 sdCtx[0x30];
    u8 listCtx[0x20];
    u8 hdr[0x10];
    SdIoStat st;
    sce_paf_private_sprintf(path, (void *)D_000229A0, self->dir, filename);
    s32 r = sceIoGetstat(path, &st);
    if (r != 0) return r;
    if (st.size - 0x10 > (s64)bufSize) return (s32)0x8008400D;
    if ((s32)st.size - 0x10 < 0) return (s32)0x80083004;
    sce_paf_private_memset(key, 0, 0x20);
    r = func_00013234(self, filename, key);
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
                s32 readBytes = func_00015E20(fd, (u8 *)buf, (u32)((s32)st.size - 0x10), sdCtx, listCtx, (s32 (*)(void *, f32))a4, (void *)a5);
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

#if FW_VERSION < 201
extern "C" s32 func_00015E20(s32 fd, u8 *dst, u32 size, void *macCtx, void *cipherCtx, s32 (*cb)(void *, f32), void *cbArg) {
    s32 bufId = func_00016578();
    if (bufId < 0) {
        return bufId;
    }
    func_00016560(bufId, 1);
    u32 chunk = ((SdBufEnt *) D_00021CB8)[bufId].size;
    if (size < chunk) {
        chunk = size;
    }
    u32 total = 0;
    s32 ret;
    while (total < size) {
        s32 rd = sceIoRead(fd, ((SdBufEnt *) D_00021CB8)[bufId].ptr, chunk);
        if (rd < 0) {
            ret = rd;
            goto done;
        }
        u32 padSize = ((SdBufEnt *) D_00021CB8)[bufId].size;
        if (chunk < padSize) {
            sce_paf_private_memset((u8 *) ((SdBufEnt *) D_00021CB8)[bufId].ptr + chunk, 0, padSize - chunk);
            padSize = ((chunk + 0xF) >> 4) << 4;
        }
        ret = sceSdRemoveValue(macCtx, ((SdBufEnt *) D_00021CB8)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2002;
        }
        ret = sceSdSetMember(cipherCtx, ((SdBufEnt *) D_00021CB8)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2002;
        }
        sce_paf_private_memcpy(dst + total, ((SdBufEnt *) D_00021CB8)[bufId].ptr, rd);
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
    func_00016560(bufId, 0);
    return ret;
err_2002:
    ret = (s32) 0x80082002;
    goto done;
}

extern "C" s32 func_00016250(s32 fd, u8 *src, u32 size, void *macCtx, void *cipherCtx, s32 (*cb)(void *, f32), void *cbArg);
extern "C" s32 func_00016428(struct SfoCtx15374 *a0, const char *entry);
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
    r = ((s32 (*)(const char *)) func_00015EAC)(filename);
    if (r < 0) {
        return (s32) 0x80083015;
    }
    sce_paf_private_sprintf(path, (void *) D_000229A0, self->dir, filename);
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
    written = func_00016250(fd, buf, bufSize, sdCtx, listCtx, cb, cbArg);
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
    r = func_00016428((SfoCtx15374 *)self, (const char *) entry);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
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
    r = ((s32 (*)(const char *)) func_00015EAC)(filename);
    if (r < 0) {
        return (s32) 0x80083015;
    }
    sce_paf_private_sprintf(path, (void *) D_000229A0, self->dir, filename);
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
    written = func_00016250(fd, buf, bufSize, sdCtx, listCtx, cb, cbArg);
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
    r = func_00016428((SfoCtx15374 *)self, (const char *) entry);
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

#if FW_VERSION < 201
extern "C" s32 func_00016250(s32 fd, u8 *src, u32 size, void *macCtx, void *cipherCtx, s32 (*cb)(void *, f32), void *cbArg) {
    s32 bufId = func_00016578();
    if (bufId < 0) {
        return bufId;
    }
    func_00016560(bufId, 1);
    u32 chunk = ((SdBufEnt *) D_00021CB8)[bufId].size;
    if (size < chunk) {
        chunk = size;
    }
    u32 total = 0;
    s32 wr = 0;
    s32 ret;
    while (total < size) {
        sce_paf_private_memcpy(((SdBufEnt *) D_00021CB8)[bufId].ptr, src + total, chunk);
        u32 padSize = ((SdBufEnt *) D_00021CB8)[bufId].size;
        if (chunk < padSize) {
            padSize = ((chunk + 0xF) >> 4) << 4;
        }
        ret = sceSdSetMember(cipherCtx, ((SdBufEnt *) D_00021CB8)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2003;
        }
        if (padSize != chunk) {
            sce_paf_private_memset((u8 *) ((SdBufEnt *) D_00021CB8)[bufId].ptr + chunk, 0, padSize - chunk);
        }
        ret = sceSdRemoveValue(macCtx, ((SdBufEnt *) D_00021CB8)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2003;
        }
        wr = sceIoWrite(fd, ((SdBufEnt *) D_00021CB8)[bufId].ptr, chunk);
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
    func_00016560(bufId, 0);
    return ret;
err_2003:
    ret = (s32) 0x80082003;
    goto done;
}

s32 SfoCtx15374::Method_16428(const char *entry) {
    char table[99][0x20];
    u32 outSz;
    void *id;
    s32 r;
    s32 ret;
    sce_paf_private_memset(table, 0, sizeof(table));
    r = func_00013118(this->sf, D_00021C24[5], (void **)table, &outSz);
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
    r = func_0001E0CC(this->sf, D_00021C24[5], &id);
    if (__builtin_expect(r != 0, 0)) {
        ret = 0x80083006;
        goto out;
    }
    r = func_0001BF30(this->sf, (SfEntryRef *)id, table, sizeof(table));
    ret = (r == 0) ? 0 : 0x80083006;
out:
    return ret;
}

void func_00016560(s32 arg0, s8 arg1) {
    ((SuIconSlot *)D_00021CB8)[arg0].unk6 = arg1;
}

s32 func_00016578(void) {
    s32 i;

    for (i = 0; i < D_00021CBC; i++) {
        if (((SuIconSlot *)D_00021CB8)[i].unk6 == 0) {
            return i;
        }
    }
    return 0x80084007;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_000229A0);

s32 func_00017FD4(s32 dir, SuStateObj *obj, s32 idx) {
    char path[0x100];
    s32 ret;

    if (dir == 0) {
#if FW_VERSION >= 150
        sce_paf_private___assert("libsavedata_rw.c", 0x31C, D_000229F0, D_00022A18);
#elif FW_VERSION >= 102
        sce_paf_private___assert("libsavedata_rw.c", 0x314, D_000229F0, D_00022A18);
#else
        sce_paf_private___assert("libsavedata_rw.c", 0x313, D_000229F0, D_00022A18);
#endif
    }
    if (obj == 0) {
#if FW_VERSION >= 150
        sce_paf_private___assert("libsavedata_rw.c", 0x31D, D_000229F0, D_00022A08);
#elif FW_VERSION >= 102
        sce_paf_private___assert("libsavedata_rw.c", 0x315, D_000229F0, D_00022A08);
#else
        sce_paf_private___assert("libsavedata_rw.c", 0x314, D_000229F0, D_00022A08);
#endif
        return 0x80084002;
    }
    if (obj->unk00 == 0 || obj->unk04 == 0) {
        return 0x8008400D;
    }
    if (__builtin_expect((u32) idx >= 4, 0)) {
        return 0x80084009;
    }
    sce_paf_private_sprintf(path, D_000229D0, D_000229DC, (const char *) dir, D_00021C54[idx]);
    ret = func_000180FC(path, obj->unk00, obj->unk04);
    if (ret > 0) {
        obj->unk08 = ret;
    }
    return ret;
}

extern "C" const char D_00022A38[];

extern "C" s32 func_000180FC(const char *path, s32 buf, s32 size);

extern "C" s32 func_000166D8(const char *a0, s32 a1, s32 a2) {
    if (__builtin_expect(a0 == 0 || a1 == 0, 0) || a2 == 0) {
        return 0x8008400D;
    }
    if (sce_paf_private_memcmp(D_00022A38, a0, sce_paf_private_strlen(D_00022A38)) != 0) {
        return 0x8008400D;
    }
    return func_000180FC(a0, a1, a2);
}

s32 func_000180FC(const char *path, s32 buf, s32 size) {
    s32 sz;
    s32 r;
    s32 fd;
    r = func_000143D4(path, &sz);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_000229D0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_000229DC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_000229F0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A18);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A6C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A74);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A94);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AA4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AC4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AD8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AE8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AF4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022B00);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022B0C);

extern "C" s32 sceIoChstat(const char *path, void *st, s32 bits);

extern "C" s32 func_00017CBC(const char *name, s32 *b, s32 slot) {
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
    sce_paf_private_sprintf(path, D_000229D0, D_000229DC, name, D_00021C54[slot]);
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
s32 func_00016840(const char *name, s32 *b, s32 slot) {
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
    sce_paf_private_sprintf(path, D_000229D0, D_000229DC, name, D_00021C54[slot]);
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

#if FW_VERSION < 201
struct Param16944 {
    s32 w0, w4, w8;
    const char *path;
};
struct IoStat16944 {
    u32 w0, w4;
    s32 size;
    u8 pad[0x54];
};
struct BufEnt16944 {
    void *ptr;
    u16 size;
    u16 pad;
};
extern "C" const char D_00022A38[];
extern "C" const char D_000229D0[];
extern "C" const char D_000229DC[];
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_000229D0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_000229DC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_000229F0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A18);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A6C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A74);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A94);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AA4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AC4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AD8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AE8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AF4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022B00);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022B0C);
#endif

#if FW_VERSION < 150
extern "C" s32 func_00016944(const char *dir, struct Param16944 *param, s32 idx) {
    if (param == 0) return (s32)0x80084002;
    if (param->path == 0) return (s32)0x8008400D;
    if (sce_paf_private_memcmp((void *)D_00022A38, (void *)param->path, sce_paf_private_strlen((void *)D_00022A38)) != 0) {
        return (s32)0x8008400D;
    }
    IoStat16944 st;
    char dstPath[0x100];
    sce_paf_private_sprintf(dstPath, (void *)D_000229D0, D_000229DC, dir, D_00021C54[idx]);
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
    s32 bufId = func_00016578();
    if (bufId < 0) return bufId;
    func_00016560(bufId, 1);
    s32 chunk = ((BufEnt16944 *)D_00021CB8)[bufId].size;
    s32 fileSize = st.size;
    if (chunk > fileSize) chunk = fileSize;
    s32 written = 0;
    while (written < fileSize) {
        s32 rd = sceIoRead(fdIn, ((BufEnt16944 *)D_00021CB8)[bufId].ptr, chunk);
        if (rd < 0) {
            r = (s32)0x80082002;
            goto done;
        }
        s32 wr = sceIoWrite(fdOut, ((BufEnt16944 *)D_00021CB8)[bufId].ptr, rd);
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
    func_00016560(bufId, 0);
    return r;
}
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00017DD8(const char *dir, Param163DC *param, s32 idx, s32 *status) {
    *status = 2;
    if (param == 0) return (s32)0x80084002;
    if (param->path == 0) return (s32)0x8008400D;
    if (sce_paf_private_memcmp((void *)D_00022A38, (void *)param->path, sce_paf_private_strlen((void *)D_00022A38)) != 0) {
        return (s32)0x8008400D;
    }
    IoStat163DC st;
    char dstPath[0x100];
    SceIoStat dstStat;
    sce_paf_private_snprintf(dstPath, 0xF3, (void *)D_000229D0, D_000229DC, dir, D_00021C54[idx]);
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
    s32 bufId = func_00016578();
    if (bufId < 0) {
        *status = 2;
        return bufId;
    }
    func_00016560(bufId, 1);
    s32 chunk = ((BufEnt163DC *)D_00021CB8)[bufId].size;
    s32 fileSize = st.size;
    if (chunk > fileSize) chunk = fileSize;
    s32 written = 0;
    while (written < fileSize) {
        s32 rd = sceIoRead(fdIn, ((BufEnt163DC *)D_00021CB8)[bufId].ptr, chunk);
        if (rd < 0) {
            r = rd;
            *status = 1;
            goto done;
        }
        s32 wr = sceIoWrite(fdOut, ((BufEnt163DC *)D_00021CB8)[bufId].ptr, rd);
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
    func_00016560(bufId, 0);
    return r;
}
#endif

#if FW_VERSION < 201
Class_00022B58::Class_00022B58(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_000229D0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_000229DC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_000229F0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A18);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A6C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A74);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022A94);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AA4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AC4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AD8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AE8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022AF4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022B00);

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_00022B0C);
#endif

#if FW_VERSION < 201
void func_00018C8C(s32 *o, s32 arg1) {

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
    func_00013680((SuArrM *)((s32) (o + 8)));
}

void func_00018D20(SuStateObj *arg0) {
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
}

void func_00016D30(Class_00022B58 *arg0) {
    arg0->unk4->PageCloseAll();
    arg0->unk1C = 0;
    func_00013680((SuArrM *)(&arg0->unk20));
}

extern "C" s32 func_00018D78(s32 arg0, s32 arg1) {
    ((void (*)(void *))((SuVt *)(*(void ***) arg0))->fn10)((void *) arg0);
    (**(void (**)(s32))((SuStateObj *)arg0)->unk14)(arg1);
    return 0;
}

s32 func_00018DC4(Class_00022B58 *obj, const char *page) {
    VStrArray *a = &obj->unk20;
    s32 root;

    if (a->count == 0) {
        Str_00011150 s;
        s.Assign(page);
        a->PushBack(*(VStr *) &s);
    } else {
        VStr *top = obj->unk20.data + a->count;
        if (sce_paf_private_strcmp((const char *) top[-1].buf, (const char *) page) != 0) {
            Str_00011150 s;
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
        if (sce_paf_private_strcmp((const char *) top[-1].buf, (const char *) page) == 0) {
            func_0001906C((Unk_func_0001906C_0 *) a);
        }
    }
    return 0;
}

s32 func_00018ED0(Class_00022B58 *obj) {
    VStrArray *a = &obj->unk20;

    if ((u32) a->count < 2) {
        (*(s32 (***)(Class_00022B58 *, s32)) obj)[5](obj, 2);
    } else {
        VStr *top = obj->unk20.data + a->count;
        const char *name;
        s32 page;

        obj->unk4->PageClose(top[-1].buf);
        func_0001906C((Unk_func_0001906C_0 *) a);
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

#if FW_VERSION >= 102 && FW_VERSION < 201
/* close the page on top of the stack and open `page` in its place */
s32 func_00016F84(Class_00022B58 *obj, const char *page) {
    VStrArray *a = &obj->unk20;
    s32 root;

    if (!a->empty()) {
        VStr *top = obj->unk20.data + a->count;
        obj->unk4->PageClose(top[-1].buf);
        func_0001906C((Unk_func_0001906C_0 *) a);
    }

    if (a->empty()) {
        Str_00011150 s;
        s.Assign(page);
        a->PushBack(*(VStr *) &s);
    } else {
        VStr *top = obj->unk20.data + a->count;
        if (sce_paf_private_strcmp((const char *) top[-1].buf, (const char *) page) != 0) {
            Str_00011150 s;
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
        if (sce_paf_private_strcmp((const char *) top[-1].buf, (const char *) page) == 0) {
            func_0001906C((Unk_func_0001906C_0 *) a);
        }
    }
    return 0;
}
#endif
