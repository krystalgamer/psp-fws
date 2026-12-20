/* lang: c++ */
/* compiler[280-352]: 1.9.2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_0005A1D0_n", func_0005A1D0);

struct DirEntry40F20 {
    u8 type;
    u8 ch;
    u16 dir_num;
    u16 idx;
    u16 num;
    u32 unk8;
    u8 pad[0x10];
    u32 unk1C;
};

struct DirCtx40F20 {
    u32 unk0;
    const char *base_path;
    u8 pad[0xAB0];
    DirEntry40F20 *entries;
    u32 unkABC;
    u32 count;
};

extern "C" {
    extern char D_00052D5C[];
    s32 sce_paf_private_sprintf(char *, const char *, ...);
    s32 sceIoDopen(const char *);
    s32 sceIoDread(s32, void *);
    s32 sceIoDclose(s32);
    s32 func_00040D6C(void *, const char *);
}

extern "C" s32 func_00040F20(DirCtx40F20 *self, s32 dir_num, u32 skip) {
    struct {
        u32 mode;
        u8 stat_rest[0x54];
        char d_name[0x100];
        void *d_private;
        u32 dummy;
    } dir;
    u8 priv[0x110];

    if (self->entries == 0) {
        return 0;
    }
    sce_paf_private_sprintf(D_00052D5C, "%s/%03dMNV01", self->base_path, dir_num);
    s32 dfd = sceIoDopen(D_00052D5C);
    s32 count = 0;
    if (dfd >= 0) {
        dir.d_private = priv;
        while (sceIoDread(dfd, &dir) > 0 && self->count < 0x400) {
            if ((dir.mode & 0x2000) != 0) {
                s32 num = func_00040D6C(self, dir.d_name);
                if (num != 0) {
                    if (skip == 0) {
                        DirEntry40F20 *e = &self->entries[self->count];
                        e->type = 1;
                        e->idx = count++;
                        e->num = num;
                        e->dir_num = dir_num;
                        e->ch = dir.d_name[3];
                        e->unk1C = 0;
                        self->count++;
                    } else {
                        skip--;
                    }
                }
            }
        }
        sceIoDclose(dfd);
    }
    return count;
}

struct Ver412E8;
extern char PRX_ZERO;
extern char D_0005315C[];
extern "C" s32 func_00040C6C(void *);
extern "C" s32 func_000412E8(Ver412E8 *, Ver412E8 *);
extern "C" s32 sceIoGetstat(const char *, void *);
extern "C" void sce_paf_private_qsort(void *, u32, u32, s32 (*)(void *, void *));

struct VAlloc4105C {
    ~VAlloc4105C() {}
};

struct Str4105C {
    char *buf;
    s32 len;
    Str4105C(const VAlloc4105C & = VAlloc4105C()) : buf(&PRX_ZERO), len(0) {}
    Str4105C(const Str4105C &o) : buf(&PRX_ZERO), len(0) {
        *(VStr *)this = *(const VStr *)&o;
    }
    ~Str4105C() {
        ((Str_000069E4 *)this)->~Str_000069E4();
    }
    Str4105C &operator=(const Str4105C &o) {
        *(VStr *)this = *(const VStr *)&o;
        return *this;
    }
    Str4105C &Append(const char *s) {
        return *(Str4105C *)&((VStr *)this)->Append(s, sce_paf_private_strlen(s));
    }
    Str4105C operator+(const char *s) const {
        return Str4105C(*this).Append(s);
    }
};

struct Entry4105C {
    u8 b0;
    u8 ch1;
    u16 dir2;
    u16 pad4;
    u16 file6;
    u8 pad8[0x18];
};

struct Obj4105C {
    u32 pad0;
    Str4105C baseStr4;
    u8 padC[4];
    s32 bitmap10[0x2AA];
    Entry4105C *entriesAB8;
    u32 padABC;
    u32 wAC0;
    u32 countAC4;
};

struct IoStat4105C {
    u32 mode;
    u32 attr;
    s32 size_lo;
    s32 size_hi;
    u8 pad10[0x20];
    u16 m_year;
    u16 m_month;
    u16 m_day;
    u16 m_hour;
    u16 m_min;
    u8 pad3A[0x26];
};

extern "C" void func_0004105C(void *self_v) {
    Obj4105C *self = (Obj4105C *)self_v;
    func_00040C6C(self);
    self->wAC0 = 0;
    self->countAC4 = 0;
    for (u32 d = 100; d < 1000; d++) {
        u32 bit = d - 100;
        u32 mask = 1u << (bit & 31);
        if ((self->bitmap10[bit >> 5] & mask) != 0) {
            self->countAC4 += func_00040F20((DirCtx40F20 *)self, d, 0);
        }
    }
    Str4105C path;
    u32 i = 0;
    s32 fileSize = 0;
    if (self->countAC4 > 0) {
        do {
            sce_paf_private_sprintf(D_0005315C, "%03dMNV01/M4V%c%04d.MP4", self->entriesAB8[i].dir2, self->entriesAB8[i].ch1, self->entriesAB8[i].file6);
            path = (Str4105C(self->baseStr4) + "/") + D_0005315C;
            IoStat4105C st;
            if (sceIoGetstat(path.buf, &st) == 0) {
                fileSize = st.size_lo;
                func_000415B4((u8 *)self, i, st.m_year, st.m_month, st.m_day, st.m_hour, st.m_min);
            }
            func_000416AC(self, i, fileSize);
        } while (++i < self->countAC4);
    }
    sce_paf_private_qsort(self->entriesAB8, self->countAC4, 0x20, (s32 (*)(void *, void *))func_000412E8);
}

struct Ver412E8 { u8 p[0x14]; u16 major; u8 b16, b17, b18, b19; };

extern "C" s32 func_000412E8(Ver412E8 *a, Ver412E8 *b) {
    if (a && b) {
        if (a->major < b->major) return 1;
        if (b->major < a->major) return -1;
        if (a->b16 < b->b16) return 1;
        if (b->b16 < a->b16) return -1;
        if (a->b17 < b->b17) return 1;
        if (b->b17 < a->b17) return -1;
        if (a->b18 < b->b18) return 1;
        if (b->b18 < a->b18) return -1;
        if (a->b19 < b->b19) return 1;
        if (b->b19 < a->b19) return -1;
    }
    return 0;
}

extern "C" {
    extern char D_0005315C[];
    s32 sce_paf_private_sprintf(char *, const char *, ...);
}

extern "C" char *func_000413A8(u8 *self, u32 idx, char *out, u32 out_len) {
    if (out != 0 && idx < *(u32 *) (self + 0xAC0)) {
        u8 *e = (u8 *) ((idx << 5) + (u32) *(u8 **) (self + 0xAB8));
        sce_paf_private_sprintf(D_0005315C, "%03dMNV01/M4V%c%04d", *(u16 *) (e + 2), *(u8 *) (e + 1), *(u16 *) (e + 6));
        if ((u32) sce_paf_private_strlen((s32) D_0005315C) < out_len) {
            sce_paf_private_strcpy(out, D_0005315C);
            goto done;
        }
    }
    out = 0;
done:
    return out;
}

extern "C" s32 sce_paf_private_swprintf(s32, s32, s32, s32, s32);
extern char D_00065948[];
extern "C" void func_00041454(void *arg0, u32 arg1, s16 *arg2, s32 arg3);

void func_00041454(void *arg0, u32 arg1, s16 *arg2, s32 arg3) {
    void *temp_v0;
    if (arg2 != NULL) {
        if (arg1 >= M2C_FIELD(arg0, u32 *, 0xAC0)) {
            *arg2 = 0;
        } else {
            temp_v0 = (void *)((arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xAB8));
            sce_paf_private_swprintf((s32) arg2, arg3, (s32) D_00065948, (s32) M2C_FIELD(temp_v0, u8 *, 1), (s32) M2C_FIELD(temp_v0, u16 *, 6));
        }
    }
}

extern "C" s32 func_000414B8(s32 a0, u32 a1);

s32 func_000414B8(s32 a0, u32 a1) {
    s32 r = 0;
    if (a1 < *(u32 *)(a0 + 0xAC0)) {
        *(u8 *)(*(s32 *)(a0 + 0xAB8) + a1 * 32) = 2;
        r = 1;
        *(s32 *)(a0 + 0xAC4) = *(s32 *)(a0 + 0xAC4) - 1;
    }
    return r;
}

void func_000414F8(u8 *arg0, u32 arg1, s32 arg2) {
    if (arg1 < *(u32 *) (arg0 + 0xAC0)) {
        *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) &= 0xF;
        if (arg2 == 1) {
            *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) |= 0x10;
        } else if (__builtin_expect(arg2 != 0, 0)) {
            *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) |= 0x20;
        }
    }
}

extern "C" s32 func_0005A548(T5A *t, u32 i) {
    s32 r = 2;
    if (i < t->cnt) {
        s32 f = t->tab[i].f & 0xF0;
        r = 1;
        if (f != 0x10) {
            r = 0;
            if (f > 0x10) r = 2;
            else if (f != 0) r = 2;
        }
    }
    return r;
}

void func_000415B4(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg1 < *(u32 *) (arg0 + 0xAC0)) {
        *(u16 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x14) = arg2;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x16) = arg3;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x17) = arg4;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x18) = arg5;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x19) = arg6;
        *(u32 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x1C) |= 4;
    }
}

void func_00041618(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_v0;

    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0xAC0)) {
        temp_v0 = (arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xAB8);
        M2C_FIELD(temp_v0, s32 *, 0xC) = (s32) (((((arg2 * 0x3C) + arg3) * 0x3C) + arg4) * 0x15F90);
        M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x1C) | 2);
    }
}

void func_00041678(void *arg0, u32 arg1, s32 arg2) {
    void *temp_v1;

    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0xAC0)) {
        temp_v1 = (arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xAB8);
        M2C_FIELD(temp_v1, s32 *, 0xC) = arg2;
        M2C_FIELD(temp_v1, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x1C) | 2);
    }
}

void func_000416AC(void *arg0, u32 arg1, s32 arg2) {
    void *temp_v1;

    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0xAC0)) {
        temp_v1 = (arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xAB8);
        M2C_FIELD(temp_v1, s32 *, 8) = arg2;
        M2C_FIELD(temp_v1, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x1C) | 1);
    }
}

s32 func_000416E0(void *arg0, u32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    void *temp_v1;

    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0xAC0)) {
        temp_v1 = (arg1 << 5) + M2C_FIELD(arg0, s32 *, 0xAB8);
        if (M2C_FIELD(temp_v1, s32 *, 0x1C) & 4) {
            if (arg2 != NULL) {
                *arg2 = (s32) M2C_FIELD(temp_v1, u16 *, 0x14);
            }
            if (arg3 != NULL) {
                *arg3 = (s32) M2C_FIELD(temp_v1, u8 *, 0x16);
            }
            if (arg4 != NULL) {
                *arg4 = (s32) M2C_FIELD(temp_v1, u8 *, 0x17);
            }
            if (arg5 != NULL) {
                *arg5 = (s32) M2C_FIELD(temp_v1, u8 *, 0x18);
            }
            if (arg6 != NULL) {
                *arg6 = (s32) M2C_FIELD(temp_v1, u8 *, 0x19);
            }
            return 1;
        }
    }
    return 0;
}

#if FW_VERSION == 100
struct E5A878 { u8 p0[0xC]; u32 wC; u8 p10[0xC]; u32 w1C; };
struct O5A878 { u8 p0[0xAB8]; E5A878 *arr; s32 padABC; u32 n; };
extern "C" s32 func_0005A878(O5A878 *o, u32 idx, s32 *h, s32 *m, s32 *s, u32 *ts) {
    E5A878 *e;
    u32 secs, hours, rem, mins, sec;
    if (idx < o->n) {
        e = (E5A878 *) ((idx << 5) + (s32) o->arr);
        if ((e->w1C & 2) != 0) {
            secs = e->wC / 90000;
            hours = secs / 3600;
            rem = secs - hours * 3600;
            mins = rem / 60;
            sec = rem - mins * 60;
            if (h != 0) {
                *h = hours;
            }
            if (m != 0) {
                *m = mins;
            }
            if (s != 0) {
                *s = sec;
            }
            if (ts != 0) {
                *ts = e->wC;
            }
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0005A1D0_n", func_0005A878);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00041828(DirCtx40F20 *self, u32 idx, u32 *out) {
    if (idx < self->count) {
        DirEntry40F20 *e = (DirEntry40F20 *)((idx << 5) + (u32)self->entries);
        if ((e->unk1C & 1) != 0) {
            if (out != 0) {
                *out = e->unk8;
            }
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0005A1D0_n", func_00041828);
#endif

void func_00041874(void *arg0) {
    M2C_FIELD(arg0, s32 **, 0) = &D_00065A58;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0004188C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00065A58;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_000418A4(void *arg0) {
    s32 **temp_s0;
    s32 **var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00065A58;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, s32 ***, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, s32 ***, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}

void func_000418FC(void *arg0) {
    s32 **temp_s0;
    s32 **var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00065A58;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, s32 ***, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, s32 ***, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}
#endif
