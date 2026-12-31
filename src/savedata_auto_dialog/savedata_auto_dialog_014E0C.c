/* cflags: -O2 -ffunction-sections */
/* compiler[152]: 1.5.1 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION < 201
struct SfoCtx14E0C {
    void *data;
    u32 size;
    SfFile *sf;
    u8 pad0C[0xF4];
    s32 m100[1];
    s32 Method_15EC0(const char *entry);
};

extern "C" s32 func_00012BB0(SfFile *f, const char *key, void **out, u32 *size);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
extern "C" s32 func_00014E0C(SfoCtx14E0C *sfo) {
    u8 buf0[0x80];
    u8 buf1[0x80];
    u8 hash1[0x10];
    u8 hash2[0x10];
    void *ptr;
    u32 sz;
    SfEntryRef *ref;
    s32 ret;
    s32 r;

    r = func_00012BB0(sfo->sf, D_0002097C[7], &ptr, &sz);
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
    r = func_0001BC10(sfo->sf, D_0002097C[7], (void **)&ref);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    r = func_00018B90(sfo->sf, ref, buf1, sz);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    sce_paf_private_memset(hash1, 0, 0x10);
    r = func_0000AF6C(hash1, sfo->data, sfo->size, ((sfo->size + 0xF) >> 4) << 4, 1);
    if (r < 0) {
        ret = 0x80083008;
        goto out;
    }
    r = sce_paf_private_memcmp(hash1, buf0 + 0x10, 0x10);
    if (r != 0) {
        ret = 0x80083003;
        goto out;
    }
    if (func_0000AC60((s8 *)buf0, 1) != 0) {
        sce_paf_private_memset(buf1 + 0x20, 0, 0x10);
        func_0000AC74(buf1, 1);
        r = func_00018B90(sfo->sf, ref, buf1, sz);
        if (r != 0) {
            ret = 0x80083008;
            goto out;
        }
        sce_paf_private_memset(hash2, 0, 0x10);
        r = func_0000AF6C(hash2, sfo->data, sfo->size, ((sfo->size + 0xF) >> 4) << 4, 2);
        if (r < 0) {
            ret = 0x80083008;
            goto out;
        }
        if (sce_paf_private_memcmp(hash2, buf0 + 0x20, 0x10) != 0) {
            func_00015070(sfo->m100, 0, 2);
        } else {
            func_00015070(sfo->m100, 0, 1);
        }
    } else {
        func_00015094(sfo->m100, 0);
    }
    r = func_0001BC10(sfo->sf, D_0002097C[7], (void **)&ref);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    r = func_00018B90(sfo->sf, ref, buf0, sz);
    ret = (r == 0) ? 0 : 0x80083008;
out:
    return ret;
}
#endif

#if FW_VERSION == 102
extern "C" s32 func_00014E0C(SfoCtx14E0C *sfo) {
    u8 buf0[0x80];
    u8 buf1[0x80];
    u8 hash1[0x10];
    u8 hash2[0x10];
    void *ptr;
    u32 sz;
    SfEntryRef *ref;
    s32 ret;
    s32 r;

    r = func_00012BB0(sfo->sf, D_0002097C[7], &ptr, &sz);
    if (r < 0) {
        ret = (r == (s32) 0x80083006) ? 0x80083004 : 0x80083007;
        goto out;
    }
    if (__builtin_expect(sz != 0x80, 0)) {
        ret = 0x8008400D;
        goto out;
    }
    sce_paf_private_memcpy(buf0, ptr, 0x80);
    sce_paf_private_memcpy(buf1, ptr, sz);
    sce_paf_private_memset(buf1 + 0x10, 0, 0x10);
    r = func_0001BC10(sfo->sf, D_0002097C[7], (void **)&ref);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    r = func_00018B90(sfo->sf, ref, buf1, sz);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    sce_paf_private_memset(hash1, 0, 0x10);
    r = func_0000AF6C(hash1, sfo->data, sfo->size, ((sfo->size + 0xF) >> 4) << 4, 1);
    if (r < 0) {
        ret = 0x80083008;
        goto out;
    }
    r = sce_paf_private_memcmp(hash1, buf0 + 0x10, 0x10);
    if (r != 0) {
        ret = 0x80083003;
        goto out;
    }
    if (func_0000AC60((s8 *)buf0, 1) != 0) {
        sce_paf_private_memset(buf1 + 0x20, 0, 0x10);
        func_0000AC74(buf1, 1);
        r = func_00018B90(sfo->sf, ref, buf1, sz);
        if (r != 0) {
            ret = 0x80083008;
            goto out;
        }
        sce_paf_private_memset(hash2, 0, 0x10);
        r = func_0000AF6C(hash2, sfo->data, sfo->size, ((sfo->size + 0xF) >> 4) << 4, 2);
        if (r < 0) {
            ret = 0x80083008;
            goto out;
        }
        if (sce_paf_private_memcmp(hash2, buf0 + 0x20, 0x10) != 0) {
            func_00015070(sfo->m100, 0, 2);
        } else {
            func_00015070(sfo->m100, 0, 1);
        }
    } else {
        func_00015094(sfo->m100, 0);
    }
    r = func_0001BC10(sfo->sf, D_0002097C[7], (void **)&ref);
    if (r != 0) {
        ret = 0x80083008;
        goto out;
    }
    r = func_00018B90(sfo->sf, ref, buf0, sz);
    ret = (r == 0) ? 0 : 0x80083008;
out:
    return ret;
}
#endif

#if FW_VERSION < 201
void func_00015070(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}

void func_00015094(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}

void func_0000AC50(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_0000AC60(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_0000AC74(u8 *flags, u8 bits) {
    *flags &= ~bits;
}

extern "C" s32 func_000150EC(struct SfoCtx14E0C *obj) {
    u8 buf[0x80];
    void *ptr;
    u32 sz;
    void *out88;
    s32 r;
    s32 ret;

    r = func_00009278((s32)obj, (s32)D_0002097C[7], (s32)&ptr, (s32)&sz);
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
    r = func_0000AF6C(buf + 0x20, obj->data, obj->size, ((obj->size + 15) >> 4) << 4, 2);
    if (r < 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    func_0000AC50(buf, 1);
    r = func_0001BC10(obj->sf, D_0002097C[7], &out88);
    if (r != 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    r = func_00018B90(obj->sf, (SfEntryRef *)out88, buf, 0x80);
    if (r != 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    r = func_0000AF6C(buf + 0x10, obj->data, obj->size, ((obj->size + 15) >> 4) << 4, 1);
    if (r < 0) {
        ret = (s32)0x80083008;
        goto out;
    }
    r = func_00018B90(obj->sf, (SfEntryRef *)out88, buf, 0x80);
    ret = (r == 0) ? 0 : (s32)0x80083008;
out:
    return ret;
}

void func_0000AEF0(SuSfoData *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
    arg0->unk0C = 0;
    arg0->unkEC = 0;
    arg0->unkFA = 0;
    arg0->unk100 = 0xFFF;
}

void func_00015280(SuStateObj *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_00019028(arg0->unk08);
        temp_v1 = arg0->unk00;
        if (temp_v1 != 0) {
            func_00007FCC(temp_v1);
            arg0->unk00 = 0;
        }
        func_00007FCC((s32) arg0);
    }
}

s32 func_0000AF6C(u8 *out, const void *data, u32 size, u32 asize, u8 mode) {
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

s32 func_00015394(void *sfo) {
    char buf[0x20];
    void *val;
    s32 len;
    s32 ret;

    if (__builtin_expect(func_00009278(sfo, D_0002097C[0], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[1], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[4], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(*(u16 *) val != 0x534D, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[5], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[7], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_00009278(sfo, D_0002097C[6], &val, &len) != 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(len == 0, 0)) {
        return 0x80083007;
    }
    if (__builtin_expect(func_000154F0((char *) sfo + 0xC, buf, 0x20) == 0, 0)) {
        return 0x80083007;
    }
    if (sce_paf_private_memcmp(val, buf, len) != 0) {
        return 0x80083004;
    }
    return 0;
}

s32 func_000154F0(const char *s, char *out, s32 size) {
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

s32 func_000155B0(void *arg0) {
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
extern "C" const char D_0001AF54[];
extern "C" s32 func_00012CCC(SdReadObj *, const char *, void *);
extern "C" s32 sceSdCreateList(void *, s32, s32, void *, s32);
extern "C" s32 sceSdCleanList(void *);
extern "C" s32 func_000158B8(s32, u8 *, u32, void *, void *, s32 (*)(void *, f32), void *);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 SdReadObj::ReadFile(const char *filename, void *buf, u32 bufSize, s32 a4, s32 a5) {
    SdReadObj *self = this;
    s32 fd = -1;
#if FW_VERSION >= 150
    if ((buf == 0 && bufSize != 0) || (buf != 0 && bufSize == 0)) return (s32)0x8008400D;
#endif
    if (self == 0) return (s32)0x80082002;
    if (self->m0 == 0 || self->m8 == 0) return (s32)0x8008200E;
    if (buf == 0 || bufSize == 0) return 0;
    if (((s32 (*)(const char *))func_00014A00)(filename) < 0) return (s32)0x80083015;
    char path[0x100];
    u8 mac[0x10];
    u8 key[0x20];
    u8 sdCtx[0x30];
    u8 listCtx[0x20];
    u8 hdr[0x10];
    SdIoStat st;
    sce_paf_private_sprintf(path, (void *)D_0001AF54, self->dir, filename);
    s32 r = sceIoGetstat(path, &st);
    if (r != 0) return r;
    if (st.size - 0x10 > (s64)bufSize) return (s32)0x8008400D;
    if ((s32)st.size - 0x10 < 0) return (s32)0x80083004;
    sce_paf_private_memset(key, 0, 0x20);
    r = func_00012CCC(self, filename, key);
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
#if FW_VERSION >= 150
                if (r < 0) {
                    r = (s32)0x80082002;
                    goto close;
                }
#else
                if (r < 0) return (s32)0x80082002;
#endif
                s32 readBytes = func_000158B8(fd, (u8 *)buf, (u32)((s32)st.size - 0x10), sdCtx, listCtx, (s32 (*)(void *, f32))a4, (void *)a5);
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
#if FW_VERSION >= 150
close:
#endif
    sceIoClose(fd);
    return r;
}
#endif

#if FW_VERSION < 201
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
    if (((s32 (*)(const char *))func_00014A00)(filename) < 0) return (s32)0x80083015;
    char path[0x100];
    u8 mac[0x10];
    u8 key[0x20];
    u8 sdCtx[0x30];
    u8 listCtx[0x20];
    u8 hdr[0x10];
    SdIoStat st;
    sce_paf_private_sprintf(path, (void *)D_0001AF54, self->dir, filename);
    s32 r = sceIoGetstat(path, &st);
    if (r != 0) return r;
    if (st.size - 0x10 > (s64)bufSize) return (s32)0x8008400D;
    if ((s32)st.size - 0x10 < 0) return (s32)0x80083004;
    sce_paf_private_memset(key, 0, 0x20);
    r = func_00012CCC(self, filename, key);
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
                s32 readBytes = func_000158B8(fd, (u8 *)buf, (u32)((s32)st.size - 0x10), sdCtx, listCtx, (s32 (*)(void *, f32))a4, (void *)a5);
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
extern "C" s32 func_000158B8(s32 fd, u8 *dst, u32 size, void *macCtx, void *cipherCtx, s32 (*cb)(void *, f32), void *cbArg) {
    s32 bufId = func_00016010();
    if (bufId < 0) {
        return bufId;
    }
    func_00015FF8(bufId, 1);
    u32 chunk = ((SdBufEnt *) D_00020A2C)[bufId].size;
    if (size < chunk) {
        chunk = size;
    }
    u32 total = 0;
    s32 ret;
    while (total < size) {
        s32 rd = sceIoRead(fd, ((SdBufEnt *) D_00020A2C)[bufId].ptr, chunk);
        if (rd < 0) {
            ret = rd;
            goto done;
        }
        u32 padSize = ((SdBufEnt *) D_00020A2C)[bufId].size;
        if (chunk < padSize) {
            sce_paf_private_memset((u8 *) ((SdBufEnt *) D_00020A2C)[bufId].ptr + chunk, 0, padSize - chunk);
            padSize = ((chunk + 0xF) >> 4) << 4;
        }
        ret = sceSdRemoveValue(macCtx, ((SdBufEnt *) D_00020A2C)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2002;
        }
        ret = sceSdSetMember(cipherCtx, ((SdBufEnt *) D_00020A2C)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2002;
        }
        sce_paf_private_memcpy(dst + total, ((SdBufEnt *) D_00020A2C)[bufId].ptr, rd);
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
    func_00015FF8(bufId, 0);
    return ret;
err_2002:
    ret = (s32) 0x80082002;
    goto done;
}

extern "C" s32 func_00015CE8(s32 fd, u8 *src, u32 size, void *macCtx, void *cipherCtx, s32 (*cb)(void *, f32), void *cbArg);
extern "C" s32 func_00015EC0(struct SfoCtx14E0C *a0, const char *entry);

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
#if FW_VERSION >= 150
    if ((buf == 0 && bufSize != 0) || (buf != 0 && bufSize == 0)) {
        return (s32) 0x8008400D;
    }
#endif
    r = ((s32 (*)(const char *)) func_00014A00)(filename);
    if (r < 0) {
        return (s32) 0x80083015;
    }
    sce_paf_private_sprintf(path, (void *) D_0001AF54, self->dir, filename);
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
    written = func_00015CE8(fd, buf, bufSize, sdCtx, listCtx, cb, cbArg);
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
    r = func_00015EC0((SfoCtx14E0C *)self, (const char *) entry);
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

extern "C" s32 func_00015CE8(s32 fd, u8 *src, u32 size, void *macCtx, void *cipherCtx, s32 (*cb)(void *, f32), void *cbArg) {
    s32 bufId = func_00016010();
    if (bufId < 0) {
        return bufId;
    }
    func_00015FF8(bufId, 1);
    u32 chunk = ((SdBufEnt *) D_00020A2C)[bufId].size;
    if (size < chunk) {
        chunk = size;
    }
    u32 total = 0;
    s32 wr = 0;
    s32 ret;
    while (total < size) {
        sce_paf_private_memcpy(((SdBufEnt *) D_00020A2C)[bufId].ptr, src + total, chunk);
        u32 padSize = ((SdBufEnt *) D_00020A2C)[bufId].size;
        if (chunk < padSize) {
            padSize = ((chunk + 0xF) >> 4) << 4;
        }
        ret = sceSdSetMember(cipherCtx, ((SdBufEnt *) D_00020A2C)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2003;
        }
        if (padSize != chunk) {
            sce_paf_private_memset((u8 *) ((SdBufEnt *) D_00020A2C)[bufId].ptr + chunk, 0, padSize - chunk);
        }
        ret = sceSdRemoveValue(macCtx, ((SdBufEnt *) D_00020A2C)[bufId].ptr, padSize);
        if (ret < 0) {
            goto err_2003;
        }
        wr = sceIoWrite(fd, ((SdBufEnt *) D_00020A2C)[bufId].ptr, chunk);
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
    func_00015FF8(bufId, 0);
    return ret;
err_2003:
    ret = (s32) 0x80082003;
    goto done;
}

s32 SfoCtx14E0C::Method_15EC0(const char *entry) {
    char table[99][0x20];
    u32 outSz;
    void *id;
    s32 r;
    s32 ret;
    sce_paf_private_memset(table, 0, sizeof(table));
    r = func_00012BB0(this->sf, D_0002097C[5], (void **)table, &outSz);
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
    r = func_0001BC10(this->sf, D_0002097C[5], &id);
    if (__builtin_expect(r != 0, 0)) {
        ret = 0x80083006;
        goto out;
    }
    r = func_00018B90(this->sf, (SfEntryRef *)id, table, sizeof(table));
    ret = (r == 0) ? 0 : 0x80083006;
out:
    return ret;
}

void func_00015FF8(s32 arg0, s8 arg1) {
    ((SuIconSlot *)D_00020A2C)[arg0].unk6 = arg1;
}

s32 func_00016010(void) {
    s32 i;

    for (i = 0; i < D_00020A30; i++) {
        if (((SuIconSlot *)D_00020A2C)[i].unk6 == 0) {
            return i;
        }
    }
    return 0x80084007;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014E0C", D_0001AF54);

s32 func_00016060(s32 dir, SuStateObj *obj, s32 idx) {
    char path[0x100];
    s32 ret;

    if (dir == 0) {
#if FW_VERSION >= 150
        sce_paf_private___assert("libsavedata_rw.c", 0x31C, D_0001AFA4, D_0001AFCC);
#elif FW_VERSION >= 102
        sce_paf_private___assert("libsavedata_rw.c", 0x314, D_0001AFA4, D_0001AFCC);
#else
        sce_paf_private___assert("libsavedata_rw.c", 0x313, D_0001AFA4, D_0001AFCC);
#endif
    }
    if (obj == 0) {
#if FW_VERSION >= 150
        sce_paf_private___assert("libsavedata_rw.c", 0x31D, D_0001AFA4, D_0001AFBC);
#elif FW_VERSION >= 102
        sce_paf_private___assert("libsavedata_rw.c", 0x315, D_0001AFA4, D_0001AFBC);
#else
        sce_paf_private___assert("libsavedata_rw.c", 0x314, D_0001AFA4, D_0001AFBC);
#endif
        return 0x80084002;
    }
    if (obj->unk00 == 0 || obj->unk04 == 0) {
        return 0x8008400D;
    }
    if (__builtin_expect((u32) idx >= 4, 0)) {
        return 0x80084009;
    }
    sce_paf_private_sprintf(path, D_0001AF84, D_0001AF90, (const char *) dir, D_000209AC[idx]);
    ret = func_0000C3C4(path, obj->unk00, obj->unk04);
    if (ret > 0) {
        obj->unk08 = ret;
    }
    return ret;
}

extern "C" const char D_0001AFEC[];
extern "C" s32 func_0000C3C4(const char *path, s32 buf, s32 size);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00016170(const char *a0, s32 a1, s32 a2)
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00016CE4(const char *a0, s32 a1, s32 a2)
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000071C4(const char *a0, s32 a1, s32 a2)
#endif

#if FW_VERSION < 201
{
    if (__builtin_expect(a0 == 0 || a1 == 0, 0) || a2 == 0) {
        return 0x8008400D;
    }
    if (sce_paf_private_memcmp(D_0001AFEC, a0, sce_paf_private_strlen(D_0001AFEC)) != 0) {
        return 0x8008400D;
    }
    return func_0000C3C4(a0, a1, a2);
}

s32 func_0000C3C4(const char *path, s32 buf, s32 size) {
    s32 sz;
    s32 r;
    s32 fd;
    r = func_0000869C(path, &sz);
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

s32 func_000162D8(const char *name, s32 *b, s32 slot) {
    char path[0x100];
#if FW_VERSION >= 150
    SceIoStat st;
#endif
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
    sce_paf_private_sprintf(path, D_0001AF84, D_0001AF90, name, D_000209AC[slot]);
#if FW_VERSION >= 150
    st.st_mode = 0x11FF;
    sceIoChstat(path, &st, 1);
#endif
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

struct Param163DC {
    s32 w0, w4, w8;
    const char *path;
};
struct IoStat163DC {
    u32 w0, w4;
    s32 size;
    u8 pad[0x54];
};
struct BufEnt163DC {
    void *ptr;
    u16 size;
    u16 pad;
};
extern "C" const char D_0001AFEC[];
extern "C" const char D_0001AF84[];
extern "C" const char D_0001AF90[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000163DC(const char *dir, Param163DC *param, s32 idx, s32 *status) {
    *status = 2;
    if (param == 0) return (s32)0x80084002;
    if (param->path == 0) return (s32)0x8008400D;
    if (sce_paf_private_memcmp((void *)D_0001AFEC, (void *)param->path, sce_paf_private_strlen((void *)D_0001AFEC)) != 0) {
        return (s32)0x8008400D;
    }
    IoStat163DC st;
    char dstPath[0x100];
    SceIoStat dstStat;
    sce_paf_private_snprintf(dstPath, 0xF3, (void *)D_0001AF84, D_0001AF90, dir, D_000209AC[idx]);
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
    s32 bufId = func_00016010();
    if (bufId < 0) {
        *status = 2;
        return bufId;
    }
    func_00015FF8(bufId, 1);
    s32 chunk = ((BufEnt163DC *)D_00020A2C)[bufId].size;
    s32 fileSize = st.size;
    if (chunk > fileSize) chunk = fileSize;
    s32 written = 0;
    while (written < fileSize) {
        s32 rd = sceIoRead(fdIn, ((BufEnt163DC *)D_00020A2C)[bufId].ptr, chunk);
        if (rd < 0) {
            r = rd;
            *status = 1;
            goto done;
        }
        s32 wr = sceIoWrite(fdOut, ((BufEnt163DC *)D_00020A2C)[bufId].ptr, rd);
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
    func_00015FF8(bufId, 0);
    return r;
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_000163DC(const char *dir, Param163DC *param, s32 idx) {
    if (param == 0) return (s32)0x80084002;
    if (param->path == 0) return (s32)0x8008400D;
    if (sce_paf_private_memcmp((void *)D_0001AFEC, (void *)param->path, sce_paf_private_strlen((void *)D_0001AFEC)) != 0) {
        return (s32)0x8008400D;
    }
    IoStat163DC st;
    char dstPath[0x100];
    sce_paf_private_sprintf(dstPath, (void *)D_0001AF84, D_0001AF90, dir, D_000209AC[idx]);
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
    s32 bufId = func_00016010();
    if (bufId < 0) return bufId;
    func_00015FF8(bufId, 1);
    s32 chunk = ((BufEnt163DC *)D_00020A2C)[bufId].size;
    s32 fileSize = st.size;
    if (chunk > fileSize) chunk = fileSize;
    s32 written = 0;
    while (written < fileSize) {
        s32 rd = sceIoRead(fdIn, ((BufEnt163DC *)D_00020A2C)[bufId].ptr, chunk);
        if (rd < 0) {
            r = (s32)0x80082002;
            goto done;
        }
        s32 wr = sceIoWrite(fdOut, ((BufEnt163DC *)D_00020A2C)[bufId].ptr, rd);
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
    func_00015FF8(bufId, 0);
    return r;
}
#endif
