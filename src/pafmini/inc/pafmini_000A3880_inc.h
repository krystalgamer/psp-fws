/* Auto-extracted shared functions from pafmini_000A3880.c */
#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" s32 func_000A380C(u8);
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_000A3880(u8 flag, u8 *out, u32 val) {
    u32 tmp = val;
    u8 *b = (u8 *) &tmp;
    if (func_000A380C(flag)) {
        out[3] = b[3];
        out[2] = b[2];
        out[1] = b[1];
        out[0] = b[0];
    } else {
        out[3] = tmp >> 24;
        out[2] = tmp >> 16;
        out[1] = tmp >> 8;
        out[0] = b[0];
    }
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_000A38F4(u8 flag, u8 *out, u16 val) {
    u16 tmp = val;
    u8 *b = (u8 *) &tmp;
    if (func_000A380C(flag)) {
        out[1] = b[1];
        out[0] = b[0];
    } else {
        out[0] = b[0];
        out[1] = val >> 8;
    }
}
#endif

#ifdef PAF_INC_SEG_0
void func_00088F94(u8 *p, u8 v) {
    *p = v;
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_000A3954(u8 flag, u8 *out, u32 val, u32 size) {
    switch (size) {
    case 1:
        func_00088F94(out, val);
        break;
    case 2:
        func_000A38F4(flag, out, val);
        break;
    case 4:
        func_000A3880(flag, out, val);
        break;
    }
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern const u32 D_00108000[1];
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_000A39D4(float a, float b) {
    register float r __asm__("$f0"); /* stand-in */
    if (a < b) r = a / b;
    else r = b / a;
    return r > *(const float *) D_00108000;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct S_A3A0C {
    float f[5];
    u16 h[6];
    u8 b20[0x40];
    u8 b60;
};
#endif

#ifdef PAF_INC_SEG_0
extern "C" u32 func_000A3A0C(const S_A3A0C *p) {
    u32 mask = 0;
    if (p == 0) {
        return 0;
    }
    if (p->f[0] > 0.0f) mask |= 0x1;
    if (p->f[1] > 0.0f) mask |= 0x2;
    if (p->f[2] > 0.0f) mask |= 0x4;
    if (p->f[3] > 0.0f) mask |= 0x8;
    if (p->f[4] > 0.0f) mask |= 0x10;
    if (p->h[0] != 0) mask |= 0x20;
    if (p->h[1] != 0) mask |= 0x40;
    if (p->h[2] != 0) mask |= 0x80;
    if (p->h[3] != 0) mask |= 0x100;
    if (p->h[4] != 0) mask |= 0x200;
    if (p->h[5] != 0) mask |= 0x400;
    if (p->b20[0] != 0) mask |= 0x800;
    if (p->b60 != 0) mask |= 0x1000;
    return mask;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct RegParam_A3AEC {
    s32 regtype;
    char name[0x100];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
};
extern "C" {
extern const char D_00107E10[];
extern const char D_00107E64[];
extern const char D_00107E70[];
extern const char D_00107E7C[];
extern const char D_00107E94[];
extern const char D_00107EA0[];
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_000A3AEC(void *out0, u32 maxSize, u32 *out1, u32 *out2) {
    RegParam_A3AEC param;
    char cat1[0x101];
    char key1[0x101];
    char cat2[0x101];
    char key2[0x101];
    u32 hReg;
    u32 hCat;
    u32 hKey1;
    u32 type1;
    u32 size1;
    u32 hKey2;
    u32 type2;
    u32 size2;

    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, D_00107E10);
    param.namelen = 0;
    param.unk108 = 0;
    param.unk10C = 0;
    if (((s32 (*)(void *, s32, u32 *)) sceRegOpenRegistry)(&param, 2, &hReg) != 0) {
        return 0;
    }

    sce_paf_private_memset(cat1, 0, sizeof(cat1));
    sce_paf_private_strcpy(cat1, D_00107E64);
    if (((s32 (*)(u32, char *, s32, u32 *)) sceRegOpenCategory)(hReg, cat1, 2, &hCat) != 0) {
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }

    sce_paf_private_memset(key1, 0, sizeof(key1));
    sce_paf_private_strcpy(key1, D_00107E70);
    if (((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key1, &hKey1, &type1, &size1) != 0) {
        ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (maxSize < size1) {
        ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey1, out0, size1) != 0) {
        ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    ((s32 (*)(u32)) sceRegCloseCategory)(hCat);

    sce_paf_private_memset(cat2, 0, sizeof(cat2));
    sce_paf_private_strcpy(cat2, D_00107E7C);
    if (((s32 (*)(u32, char *, s32, u32 *)) sceRegOpenCategory)(hReg, cat2, 2, &hCat) != 0) {
        goto close_reg;
    }

    sce_paf_private_memset(key2, 0, sizeof(key2));
    sce_paf_private_strcpy(key2, D_00107E94);
    if (((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key2, &hKey2, &type2, &size2) != 0) {
        goto close_cat;
    }
    if (maxSize < size2) {
        goto close_cat;
    }
    if (((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey2, out1, size2) != 0) {
        *out1 = 0;
        goto close_cat;
    }
    *out1 >>= 6;

    sce_paf_private_memset(key2, 0, sizeof(key2));
    sce_paf_private_strcpy(key2, D_00107EA0);
    if (((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key2, &hKey2, &type2, &size2) != 0) {
        *out1 = 0;
        goto close_cat;
    }
    if (maxSize < size2) {
        goto close_cat;
    }
    if (((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey2, out2, size2) == 0) {
        *out2 >>= 6;
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 1;
    }
    *out2 = 0;
close_cat:
    ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
close_reg:
    ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
    return 0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct RegParam_A3D74 {
    s32 regtype;
    char name[0x100];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
};
extern "C" const char D_00107E10[];
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_12)
extern "C" s32 func_000A3D74(void *out) {
    RegParam_A3D74 param;
    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, D_00107E10);
    param.namelen = 0;
    param.unk108 = 0;
    param.unk10C = 0;
    return (((s32 (*)(void *, s32, void *)) sceRegOpenRegistry)(&param, 2, out) != 0) ? (s32) 0x8046000D : 0;
}
#endif

#ifdef PAF_INC_SEG_0
struct RegEntryC {
    s32 kind;
    const char *name;
    void *dst;
};
extern "C" {
extern const char D_00107F68[];
extern const float D_00108004;
extern RegEntryC D_0010EFBC[15];
struct ItemA8_DF0 {
    u32 w[0xA8 / 4];
};
extern ItemA8_DF0 D_0010FB28;
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_000A3DF0(void *reg, s32 idx, ItemA8_DF0 *out) {
    char catName[0x101];
    char keyName[0x101];
    u32 hCat;
    u32 hKey;
    u32 type;
    u32 size;
    u32 val0;
    u32 val2;
    u32 val3;

    sce_paf_private_memset(catName, 0, sizeof(catName));
    sce_paf_private_sprintf(catName, D_00107F68, idx);
    if (((s32 (*)(void *, char *, s32, u32 *)) sceRegOpenCategory)(reg, catName, 2, &hCat) != 0) {
        ((s32 (*)(void *)) sceRegCloseRegistry)(reg);
        return 0x8046000D;
    }
    for (s32 i = 0; i < 15; i++) {
        sce_paf_private_memset(keyName, 0, sizeof(keyName));
        sce_paf_private_strcpy(keyName, D_0010EFBC[i].name);
        s32 r = ((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, keyName, &hKey, &type, &size);
        if (r != 0) {
            ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
            return 0x8046000D;
        }
        switch (D_0010EFBC[i].kind) {
        case 0:
            if (size >= 5) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val0, size);
            *(float *) D_0010EFBC[i].dst = (float) val0 * D_00108004;
            break;
        case 1:
            if (size >= 0x41) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, D_0010EFBC[i].dst, size);
            break;
        case 2:
            if (size >= 5) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val2, size);
            *(float *) D_0010EFBC[i].dst = (float) val2 * D_00108004;
            break;
        case 3:
            if (size >= 5) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val3, size);
            *(u16 *) D_0010EFBC[i].dst = (u16) val3;
            break;
        }
        if (r != 0) {
            ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
            return 0x8046000D;
        }
    }
    *out = D_0010FB28;
    ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00089714(void) {
    sceRegCloseRegistry();
    return 0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct RegParam_A4078 {
    u32 regtype;
    char name[0x100];
    u32 namelen;
    u32 unk2;
    u32 unk3;
};
extern "C" const char D_00107F84[];
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_000A4078(void) {
    RegParam_A4078 reg;
    char cat[0x101];
    char key[0x101];
    s32 hReg;
    s32 hCat;
    s32 hKey;
    u32 type;
    u32 size;
    s32 val;

    sce_paf_private_memset(&reg, 0, sizeof(reg));
    reg.regtype = 1;
    sce_paf_private_strcpy(reg.name, D_00107E10);
    reg.namelen = 0;
    reg.unk2 = 0;
    reg.unk3 = 0;
    if (((s32 (*)(RegParam_A4078 *, s32, s32 *)) sceRegOpenRegistry)(&reg, 2, &hReg) != 0) {
        return 0;
    }
    sce_paf_private_memset(cat, 0, sizeof(cat));
    sce_paf_private_strcpy(cat, D_00107E64);
    if (((s32 (*)(s32, const char *, s32, s32 *)) sceRegOpenCategory)(hReg, cat, 2, &hCat) != 0) {
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    sce_paf_private_memset(key, 0, sizeof(key));
    sce_paf_private_strcpy(key, D_00107F84);
    if (((s32 (*)(s32, const char *, s32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key, &hKey, &type, &size) != 0) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (size > 4) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (__builtin_expect(((s32 (*)(s32, s32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val, size) == 0, 0)) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return val;
    }
    ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
    ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_000A41B4(s32 a) {
    u8 v[32];
    func_000CCCF0(a, 0x10, v);
    return (v[0] << 0x18) | (v[2] << 0x10) | (v[4] << 8) | v[6];
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" s32 sceIoGetstat(const void *, void *);

struct Stat_A41FC {
    u32 mode;
    u32 attr;
    s64 size;
    u8 pad10[0x50];
};

struct MemStream_A41FC {
    u32 size00;
    u32 pos04;
    void *ptr08;
};

struct Lib_A41FC {
    void *arg0;
    u8 pad04[0x8];
    void *(*alloc0C)(void *, u32);
    void (*free10)(void *, void *);
    void *(*open14)(void *, const char *, s32 *);
};
#endif

#ifdef PAF_INC_SEG_0
extern "C" void *func_000A41FC(Lib_A41FC *lib, u32 mode, const char *path, void *buf, u32 size, s32 *err) {
    Stat_A41FC st;
    void *ret;
    switch (mode) {
    case 4: {
        MemStream_A41FC *m = (MemStream_A41FC *)lib->alloc0C(lib->arg0, 0xC);
        if (m == 0) {
            *err = 0x80460005;
            return 0;
        }
        m->ptr08 = buf;
        m->size00 = size;
        m->pos04 = 0;
        return m;
    }
    case 2: {
        if (lib->open14 == 0) {
            *err = 0x80460005;
            return 0;
        }
        ret = lib->open14(lib->arg0, path, err);
        break;
    }
    case 1:
    case 3: {
        s32 opened = 0;
        *err = 0;
        if (sceIoGetstat((void *)path, &st) != 0) {
            *err = 0x80460005;
            return 0;
        }
        MemStream_A41FC *m = (MemStream_A41FC *)lib->alloc0C(lib->arg0, (u32)st.size + 0xC);
        if (m == 0) {
            *err = 0x80460005;
            return 0;
        }
        s32 fd = sceIoOpen((void *)path, 1, 0);
        if (fd < 0) {
            *err = 0x80460005;
            ret = 0;
        } else {
            ret = (void *)fd;
            opened = 1;
        }
        if (*err == 0) {
            u32 n = (u32)sceIoRead((s32)ret, (u8 *)m + 0xC, (u32)st.size);
            if ((s64)n < st.size) {
                *err = 0x80460005;
            } else {
                *err = 0;
            }
        }
        if (opened != 0) {
            if (sceIoClose((s32)ret) < 0) {
                *err = 0x80460005;
            }
        }
        if (*err != 0) {
            lib->free10(lib->arg0, m);
            *err = 0x80460005;
            return 0;
        }
        m->ptr08 = (u8 *)m + 0xC;
        m->size00 = (u32)st.size;
        m->pos04 = 0;
        return m;
    }
    case 0:
    default: {
        s32 fd = sceIoOpen((void *)path, 1, 0);
        if (fd < 0) {
            *err = 0x80460005;
            ret = 0;
        } else {
            *err = 0;
            ret = (void *)fd;
        }
        break;
    }
    }
    return ret;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct Cb4430 { s32 a0; char pad[0xC]; void (*f10)(s32, s32); s32 pad2; s32 (*f18)(s32, s32); };
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_000A4430(Cb4430 *o, u32 kind, s32 fd) {
    s32 (*fn)(s32, s32);
    switch (kind) {
    case 1:
    case 3:
    case 4:
        o->f10(o->a0, fd);
        return 0;
    case 0:
    default:
        {
            s32 r = sceIoClose(fd);
            return ((~r >> 31) & 0x7FB9FFFA) - 0x7FB9FFFA;
        }
    case 2:
        if (o->f18 == 0) {
            return 0x80460006;
        }
        fn = o->f18;
        return fn(o->a0, fd);
    }
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct Cb44C8 { s32 a0; char pad[0x18]; u32 (*f1C)(s32, s32, void *, u32, u32, s32 *); };
#endif

#ifdef PAF_INC_SEG_0
extern "C" u32 func_000A44C8(Cb44C8 *o, u32 kind, s32 a, void *b, u32 c, u32 d, s32 *err) {
    u32 ret;
    switch (kind) {
    case 1:
    case 3:
    case 4: {
        u32 *p = (u32 *) a;
        u32 n = c * d;
        if (p[0] < p[1] + n) {
            *err = 0x80460007;
            ret = 0;
        } else {
            sce_paf_private_memcpy(b, (u8 *) p[2] + p[1], n);
            *err = 0;
            ret = d;
            p[1] += n;
        }
        break;
    }
    case 0:
    default: {
        u32 n = c * d;
        u32 r = sceIoRead(a, b, n);
        if (r < n) {
            *err = 0x80460007;
            ret = 0;
        } else {
            ret = r / c;
            *err = 0;
        }
        break;
    }
    case 2:
        if (o->f1C == 0) {
            *err = 0x80460007;
            ret = 0;
        } else {
            ret = o->f1C(o->a0, a, b, c, d, err);
        }
        break;
    }
    return ret;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct FontStreamCtxA4600 {
    void *userArg;
    u8 pad04[0x1C];
    s32 (*seekCb)(void *, s32, u32);

    s32 Fn_000A4600(u32 mode, s32 handle, s32 offset_);
};
struct MemStreamA4600 {
    u32 size;
    u32 pos;
};
extern "C" s64 sceIoLseek(s32, s64, s32);
#endif

#ifdef PAF_INC_SEG_0
s32 FontStreamCtxA4600::Fn_000A4600(u32 mode, s32 handle, s32 offset_) {
    u32 offset = (u32)offset_;
    s32 ret;
    switch (mode) {
    case 1:
    case 3:
    case 4: {
        MemStreamA4600 *m = (MemStreamA4600 *)handle;
        if (offset <= m->size) {
            m->pos = offset;
            ret = 0;
        } else {
            ret = 0x80460008;
        }
        break;
    }
    case 0:
    default:
        ret = (sceIoLseek(handle, (s64)offset, 0) < 0) ? 0x80460008 : 0;
        break;
    case 2:
        if (this->seekCb == 0) {
            return 0x80460008;
        }
        ret = this->seekCb(this->userArg, handle, offset);
        break;
    }
    return ret;
}
#endif


#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Evf_A46BC {
    s32 &f0;
    s32 evf;
    Evf_A46BC(s32 &a1, const char *name);
};
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_35)
Evf_A46BC::Evf_A46BC(s32 &a1, const char *name) : f0(a1) {
    evf = sceKernelCreateEventFlag(name, 0x200, 0, NULL);
}
#endif


#ifdef PAF_INC_SEG_2
extern const u32 D_00108000[1] = {0x3F7FBE77};
#endif


#ifdef PAF_INC_SEG_3
void func_000898F0(struct Unk_func_000898F0_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}
#endif

#ifdef PAF_INC_SEG_3
void func_000A4750(struct PafCond *arg0) {
    sceKernelDeleteEventFlag(arg0->evflag);
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_000A476C(struct PafCond *arg0) {
    void *sp0;
    sceKernelSignalSema(*arg0->sema, 1);
    sceKernelWaitEventFlag((u32) arg0->evflag, 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*arg0->sema, 1, NULL);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
void func_000A47CC(struct PafCond *arg0) {
    sceKernelSetEventFlag(arg0->evflag, 1);
}
#endif

#ifdef PAF_INC_SEG_3
void func_000899A8(struct Unk_func_000899A8_0 *arg0) {
    void *sp0;
    sceKernelCancelEventFlag(arg0->unk4, 0U, &sp0);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern const char D_00108008[];
struct ThreadOpt_A4810 { s32 size; s32 mpid; };
extern "C" s32 sceKernelCreateThread(const char *, s32 (*)(s32, void ***), s32, s32, s32, ThreadOpt_A4810 *);
#endif

#ifdef PAF_INC_SEG_3
Class_000DAFE8::Class_000DAFE8(s32 priority, s32 stackSize, const char *name) {
    if (name == 0) {
        name = D_00108008;
    }
    ThreadOpt_A4810 opt;
    opt.size = 8;
    opt.mpid = func_0000FCF0()[1];
    unk4 = sceKernelCreateThread(name, func_0008A2E8, priority, stackSize, 8, &opt);
}
#endif


#ifdef PAF_INC_SEG_4
Class_000DAFE8::~Class_000DAFE8() {
    sceKernelDeleteThread(this->unk4);
}
#endif

#if defined(PAF_INC_SEG_4) || defined(PAF_INC_FN_48)
extern "C" void func_000A49CC(void *o) { void *l = o; sceKernelStartThread(((int *) o)[1], 4, &l); }
#endif

#ifdef PAF_INC_SEG_4
void func_0008A2AC(void) {
    sceKernelExitThread(0);
}
#endif

#ifdef PAF_INC_SEG_4
void func_000A4A14(Class_000DAFE8 *arg0) {
    sceKernelWaitThreadEnd(arg0->unk4, 0);
}
#endif

#if defined(PAF_INC_SEG_4) || defined(PAF_INC_FN_51)
s32 func_0008A2E8(s32 arg0, void ***arg1) {
    void **temp_a0;

    temp_a0 = *arg1;
    ((struct PafVtable8 *) *temp_a0)->v8(temp_a0);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_4
vec4 operator+(vec4 const &a, vec4 const &b) {
    return vec4(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}
#endif

#ifdef PAF_INC_SEG_4
vec4 operator-(vec4 const &a, vec4 const &b) {
    return vec4(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
}
#endif

#if defined(PAF_INC_SEG_4) || defined(PAF_INC_FN_54)
extern "C" vec4 func_0008A400(vec4 const &a) {
    return vec4(-a.x, -a.y, -a.z, -a.w);
}
#endif

#if defined(PAF_INC_SEG_4) || defined(PAF_INC_DECLS)
static inline void v4set(float *r, float x, float y, float z, float w) { r[0] = x; r[1] = y; r[2] = z; r[3] = w; }
#endif

#ifdef PAF_INC_SEG_4
extern "C" float *func_000A4B28(float *r, float *a, float *b) {
    v4set(r, a[0] * b[0], a[1] * b[1], a[2] * b[2], a[3] * b[3]);
    return r;
}
#endif

#ifdef PAF_INC_SEG_4
vec4 operator*(vec4 const &v, float f) {
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}
#endif

#if defined(PAF_INC_SEG_4) || defined(PAF_INC_FN_58)
extern "C" vec4 func_0008A4B8(vec4 const &a, float f) {
    return vec4(a.x * f, a.y * f, a.z * f, a.w * f);
}
#endif


#ifdef PAF_INC_SEG_5
vec4 operator/(vec4 const &v, float f) {
    if (f == 0.0f) {
        return v;
    }
    f = 1.0f / f;
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}
#endif

#ifdef PAF_INC_SEG_5
extern "C" vec4 &func_0008A568(vec4 &a, vec4 const &b) {
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    a.w += b.w;
    return a;
}
#endif

#ifdef PAF_INC_SEG_5
extern "C" vec4 &func_0008A5B0(vec4 &a, vec4 const &b) {
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    a.w -= b.w;
    return a;
}
#endif

#if defined(PAF_INC_SEG_5) || defined(PAF_INC_FN_63)
extern "C" vec4 &func_0008A5F8(vec4 &a, vec4 const &b) {
    a.x *= b.x;
    a.y *= b.y;
    a.z *= b.z;
    a.w *= b.w;
    return a;
}
#endif

#ifdef PAF_INC_SEG_5
vec4 *func_000A4D30(vec4 *arg0, float fparg0) {
    arg0->x = (float) (arg0->x * fparg0);
    arg0->y = (float) (arg0->y * fparg0);
    arg0->z = (float) (arg0->z * fparg0);
    arg0->w = (float) (arg0->w * fparg0);
    return arg0;
}
#endif

#ifdef PAF_INC_SEG_5
struct Kf { float v; };
extern "C" const Kf D_00108034 = {1.0f};
extern "C" float *func_0008A678(float *v, float s);
#endif

#ifdef PAF_INC_SEG_5
extern "C" float *func_0008A678(float *v, float s) {
    if (s != 0.0f) {
        float x = v[0];
        float y = v[1];
        float z = v[2];
        float w = v[3];
        s = D_00108034.v / s;
        v[3] = w * s;
        v[1] = y * s;
        v[2] = z * s;
        v[0] = x * s;
    }
    return v;
}
#endif

#ifdef PAF_INC_SEG_5
float func_0008A6D0(vec4 *arg0, vec4 *arg1) {
    return (arg0->x * arg1->x) + (arg0->y * arg1->y) + (arg0->z * arg1->z);
}
#endif

#if defined(PAF_INC_SEG_5) || defined(PAF_INC_FN_68)
extern "C" vec4 func_0008A700(vec4 const &a, vec4 const &b) {
    return vec4(a.y * b.z - b.y * a.z, a.z * b.x - b.z * a.x, a.x * b.y - b.x * a.y, a.w);
}
#endif

#if defined(PAF_INC_SEG_5) || defined(PAF_INC_DECLS)
extern "C" float func_0008A758(float *v);
#endif

#if defined(PAF_INC_SEG_5) || defined(PAF_INC_FN_70)
extern "C" float func_0008A758(float *v) { return sce_paf_private_sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]); }
#endif

