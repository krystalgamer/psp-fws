/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#define MSVIDEO_4461C_IMPL 1
#define MSVIDEO_42FEC_IMPL 1
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
struct Edts42460 {
    u32 size;
    u32 type;
    u32 elstSize;
    u32 elstType;
    u32 m10;
    u32 count;
    u32 tbl;
    s32 Method_42460(s32 idx, u32 *vals, u32 mode);
};

s32 Edts42460::Method_42460(s32 idx, u32 *vals, u32 mode) {
    Edts42460 *self = this;
    if (self == NULL) {
        return 0x500F;
    }
    if (self->size == 0) {
        sce_paf_private_memset(self, 0, 0x1C);
        self->size = 0x1C;
        self->type = 0x65647473;
    }
    if (self->elstSize == 0) {
        sce_paf_private_memset(&self->elstSize, 0, 0x14);
        self->elstSize = 0x14;
        self->elstType = 0x656C7374;
    }
    if ((u32)idx >= self->count) {
        return func_0005E228((struct Unk_func_0005E228_0 *)&self->elstSize, (s32)vals);
    }
    if (mode == 2) {
        if (func_0005E228((struct Unk_func_0005E228_0 *)&self->elstSize, (s32)vals) != 0) {
            return 1;
        }
        s32 j = self->count - 2;
        while (j >= idx) {
            u32 tmp[3];
            func_00042410((struct Unk_func_00042410_0 *)&self->elstSize, j, 0, (s32)&tmp[0]);
            func_00042410((struct Unk_func_00042410_0 *)&self->elstSize, j, 1, (s32)&tmp[1]);
            func_00042410((struct Unk_func_00042410_0 *)&self->elstSize, j, 2, (s32)&tmp[2]);
            if (self->Method_42460(j + 1, tmp, 1) != 0) {
                return 1;
            }
            j--;
        }
    }
    if (func_0005CF38((s32)&self->tbl, idx, 3, 0, vals[0]) != 0) return 1;
    if (func_0005CF38((s32)&self->tbl, idx, 3, 1, vals[1]) != 0) return 1;
    return func_0005CF38((s32)&self->tbl, idx, 3, 2, vals[2]) != 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00042460);
#endif

#if FW_VERSION < 201
struct S34AC4 { u8 p0[0xC]; u32 n; };

extern "C" s32 func_00034AC4(S34AC4 *s, u32 pos, u32 *outIdx, u32 *outOff) {
    u32 i;
    u32 total;
    u32 v;
    if (s == 0) {
        return 0x500F;
    }
    total = 0;
    for (i = 0; i < s->n; i++) {
        func_00042410((s32) s, i, 0, &v);
        total += v;
        if (pos < total) {
            *outIdx = i;
            *outOff = pos - (total - v);
            return 0;
        }
    }
    return 0x5001;
}

struct DrefEntry34B88 {
    u32 size;
    u32 type;
    u8 pad8[3];
    u8 flags;
    void *url;
    s32 unk10;
};

struct Obj34B88 {
    u8 pad0[0x16C];
    u32 count;
    s32 unk170;
    DrefEntry34B88 *entries;
};

extern "C" s32 func_00034B88(Obj34B88 *a0, u32 a1, void **a2, u32 *a3) {
    if (a0 == 0) {
        return 0x5001;
    }
    if (a1 >= a0->count) {
        return 0x500A;
    }
    DrefEntry34B88 *e = (DrefEntry34B88 *)((a1 * sizeof(DrefEntry34B88)) + (u32)a0->entries);
    if (e->size == 0) {
        return 0x5001;
    }
    if (e->flags == 1) {
        *a2 = 0;
        *a3 = 0;
        return 0x500B;
    }
    if (e->type == 0x75726C20) {
        if (e->url == 0) {
            return 0x5001;
        }
        *a3 = e->size - 12;
        *a2 = e->url;
        return 0;
    }
    *a2 = 0;
    *a3 = 0;
    return 0x5001;
}

extern "C" s32 func_00041944(void *, u32, u32);
struct Url34C18 {
    u32 size;
    u32 type;
    u8 ver;
    u8 flags[3];
    char *url;
    u16 ref;
    u16 pad12;
};
struct Dref34C18 {
    u8 pad0[0xC];
    u32 count;
    u16 cap;
    u16 pad12;
    Url34C18 *entries;
};
struct Obj34C18 {
    u8 pad0[0x160];
    Dref34C18 dref;
    s32 Method_34C18(const char *url, u32 idx);
};

s32 Obj34C18::Method_34C18(const char *url, u32 idx) {
    Obj34C18 *self = this;
    if (self == NULL) {
        return 0x1003;
    }
    Dref34C18 *d = &self->dref;
    s32 ret = 0x5009;
    if (idx >= d->count) {
        if (d->count == d->cap) {
            if (func_00041944(&d->entries, d->count * 20, d->count * 20 + 60) != 0) {
                return 1;
            }
            d->cap += 3;
        }
        idx = d->count;
        d->count = idx + 1;
        ret = 0x500C;
    }
    if (d->entries[idx].url != NULL) {
        func_00041C08(d->entries[idx].url);
        d->entries[idx].url = NULL;
    }
    if (url != NULL) {
        d->entries[idx].url = (char *)func_00041908(sce_paf_private_strlen((s32)url) + 1);
        if (d->entries[idx].url == NULL) {
            return 1;
        }
        sce_paf_private_strcpy((s32)d->entries[idx].url, (s32)url);
        d->entries[idx].size = sce_paf_private_strlen((s32)url) + 0xD;
        d->entries[idx].type = 0x75726C20;
        sce_paf_private_memset(d->entries[idx].flags, 0, 3);
    } else {
        d->entries[idx].flags[0] = 0;
        d->entries[idx].flags[1] = 0;
        d->entries[idx].flags[2] = 1;
        d->entries[idx].size = 0xC;
        d->entries[idx].type = 0x75726C20;
    }
    d->entries[idx].ref = (u16)self->dref.count;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00042650);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0002B664);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004298C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000429D4);
#endif

#if FW_VERSION < 201
struct Sub84_42AF8 {
    u8 pad0[0x1C];
    s32 entries[1];
};

struct Obj42AF8 {
    u8 pad0[0xC];
    s32 f0C;
    u8 pad10[0x74];
    Sub84_42AF8 *f84;
};

extern "C" s32 func_00042C0C(s32, u32, u32 = 0);

extern "C" s32 func_00042AF8(struct Obj42AF8 *obj, u32 tag, s32 idx) {
    if (obj == 0) {
        return 0x5001;
    }
    switch (tag) {
    case 0x6D766864:
        if (obj->f0C != 0) return 0;
        break;
    case 0x6D766578:
        if (obj->f84 != 0) return 0;
        break;
    case 0x7472616B:
        if (func_00042278((s32)obj, idx) != 0) return 0;
        break;
    case 0x74726578:
        if (obj->f84 != 0 && obj->f84->entries[idx] != 0) return 0;
        break;
    default:
        if (func_00042278((s32)obj, idx) != 0) {
            if (func_00042C0C(func_00042278((s32)obj, idx), tag, idx) == 0) return 0;
        }
        break;
    }
    return 0x5001;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00042AF8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0002BAAC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00042CD8(s32, u32);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00042C0C(s32 a0, u32 a1, u32 a2) {
    s32 v;
    s32 r;
    switch (a1) {
    case 0x65647473:
        v = *(s32 *)(a0 + 0x7C);
    blk:
        r = 0;
        if (v == 0) r = 0x5001;
        break;
    case 0x656C7374:
        v = *(s32 *)(a0 + 0x84);
        goto blk;
    case 0x6D646961:
        v = *(s32 *)(a0 + 0x98);
        goto blk;
    case 0x746B6864:
        v = *(s32 *)(a0 + 0xC);
        goto blk;
    case 0x74726566:
        v = *(s32 *)(a0 + 0x28C);
        goto blk;
    case 0x73796E63:
        a0 = *(s32 *)(a0 + 0x28C);
        if (a0 == 0) {
            r = 0x5001;
            break;
        }
        v = *(s32 *)(a0 + 8);
        goto blk;
    default:
        r = 0;
        v = func_00042CD8(a0 + 0x98, a1);
        if (v != 0) r = 0x5001;
        break;
    }
    return r;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00042C0C);
#endif

#if FW_VERSION < 280
extern "C" s32 func_00042D58(struct Obj42D58 *a0, s32);
#endif

#if FW_VERSION == 152
extern "C" s32 func_00042C0C(s32 a0, u32 a1, u32 a2) {
    s32 v;
    s32 r;
    switch (a1) {
    case 0x65647473:
        v = *(s32 *)(a0 + 0x7C);
    blk:
        r = 0;
        if (v == 0) goto err;
        break;
    case 0x656C7374:
        v = *(s32 *)(a0 + 0x84);
        goto blk;
    case 0x6D646961:
        v = *(s32 *)(a0 + 0x98);
        goto blk;
    case 0x746B6864:
        v = *(s32 *)(a0 + 0xC);
        goto blk;
    case 0x74726566:
        v = *(s32 *)(a0 + 0x28C);
        goto blk;
    case 0x73796E63:
        a0 = *(s32 *)(a0 + 0x28C);
        if (a0 == 0) {
            r = 0x5001;
            break;
        }
        v = *(s32 *)(a0 + 8);
        goto blk;
    default:
        v = func_00042CD8(a0 + 0x98, a1);
        r = 0;
        if (v == 0) break;
    err:
        r = 0x5001;
        break;
    }
    return r;
}
#endif

#if FW_VERSION < 280
extern "C" s32 func_00042CD8(s32 a0, u32 a1) {
    s32 v;
    s32 r;
    switch (a1) {
    case 0x68646C72:
        v = *(s32 *)(a0 + 0x30);
    blk:
        r = 0;
        if (v == 0) r = 0x5001;
        break;
    default:
        r = 0;
        v = func_00042D58(a0 + 0x94, a1);
        if (v != 0) r = 0x5001;
        break;
    case 0x6D696E66:
        v = *(s32 *)(a0 + 0x94);
        goto blk;
    case 0x6D646864:
        v = *(s32 *)(a0 + 8);
        goto blk;
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000350F8(struct Obj350F8 *obj, u32, u32);

struct Obj42D58 {
    u8 pad0[8];
    s32 vmhd;
    u8 padC[0x10];
    s32 smhd;
    u8 pad20[0xC];
    s32 dinf;
    s32 unk30;
    s32 dref;
    u8 pad38[0x14];
    s32 stbl;
};
#endif

#if FW_VERSION < 152
extern "C" s32 func_00042D58(struct Obj42D58 *a0, s32 a1_) {
    u32 a1 = (u32)a1_;
    s32 v;
    s32 r;
    switch (a1) {
    case 0x64696E66:
        v = a0->dinf;
    blk:
        r = 0;
        if (v == 0) r = 0x5001;
        break;
    case 0x64726566:
        v = a0->dref;
        goto blk;
    case 0x7374626C:
        v = a0->stbl;
        goto blk;
    case 0x766D6864:
        v = a0->vmhd;
        goto blk;
    case 0x736D6864:
        v = a0->smhd;
        goto blk;
    default:
        r = 0;
        v = ((s32 (*)(s32, u32))func_000350F8)((s32)&a0->stbl, a1);
        if (v != 0) r = 0x5001;
        break;
    }
    return r;
}
#endif

#if FW_VERSION < 201
struct Entry350F8 {
    s32 f00;
    u32 f04;
    u8 pad08[0x2C];
};

struct Obj350F8 {
    u8 pad0[8];
    s32 f08;
    u8 padC[8];
    u32 f14;
    s32 pad18;
    Entry350F8 *f1C;
    s32 pad20;
    s32 f24;
    u8 pad28[0x20];
    s32 f48;
    u8 pad4C[0x20];
    s32 f6C;
    u8 pad70[0x24];
    u32 f94;
    u8 pad98[0x1C];
    s32 fB4;
    u8 padB8[0x20];
    s32 fD8;
};
#endif

#if FW_VERSION == 152
extern "C" s32 func_00042D58(struct Obj42D58 *a0, s32 a1_) {
    u32 a1 = (u32)a1_;
    s32 v;
    s32 r;
    switch (a1) {
    case 0x64696E66:
        v = a0->dinf;
    blk:
        r = 0;
        if (v == 0) goto err;
        break;
    case 0x64726566:
        v = a0->dref;
        goto blk;
    case 0x7374626C:
        v = a0->stbl;
        goto blk;
    case 0x766D6864:
        v = a0->vmhd;
        goto blk;
    case 0x736D6864:
        v = a0->smhd;
        goto blk;
    default:
        v = ((s32 (*)(s32, u32))func_000350F8)((s32)&a0->stbl, a1);
        r = 0;
        if (v == 0) break;
    err:
        r = 0x5001;
        break;
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00042D58);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000350F8(struct Obj350F8 *obj, u32 tag, u32 idx) {
    switch (tag) {
    case 0x63747473:
        if (obj->fD8 != 0) return 0;
        break;
    case 0x6D703476:
        if (idx < obj->f14 && obj->f1C[idx].f04 == tag) return 0;
        break;
    case 0x7374636F:
        if (obj->fB4 != 0) return 0;
        break;
    case 0x73747363:
        if (obj->f6C != 0) return 0;
        break;
    case 0x73747364:
        if (obj->f08 != 0) return 0;
        break;
    case 0x73747373:
        if (obj->f48 != 0) return 0;
        break;
    case 0x7374737A:
        if (obj->f94 == tag) return 0;
        break;
    case 0x73747473:
        if (obj->f24 != 0) return 0;
        break;
    }
    return 0x5001;
}
#endif

#if FW_VERSION < 152
s32 func_00035204(MsvAtom21C *arg0, s32 *arg1) {
    if (arg0 == NULL) return 0x2002;
    *arg1 = arg0->unk284;
    return arg0->unk284 != 0 ? 0 : 0x2002;
}
#endif

#if FW_VERSION == 152
s32 func_00038674(MsvAtom21C *arg0, s32 *arg1) {
    if (arg0 == NULL) return 0x2002;
    *arg1 = arg0->unk284;
    return arg0->unk284 != 0 ? 0 : 0x2002;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003522C(u32 *a0, s32 a1, s32 *a2) {
    if (a0 == 0 || a0[0] == 0) return 4;
    u32 n = a0[3];
    u32 i = 0;
    if (n != 0) {
        s32 *q = (s32 *)a0[5] + 6;
        s32 *p = q - 6;
        do {
            if (*q == a1) {
                *a2 = (s32)p;
                return 0;
            }
            i++;
            q += 13;
            p += 13;
        } while (i < n);
    }
    return 0x2002;
}

struct Sub8C_3528C {
    u8 pad0[0xE8];
    u32 fE8;
};

struct Sub294_3528C {
    u8 pad0[0xC];
    u32 f0C;
    u8 pad10[0x7C];
    Sub8C_3528C *f8C;
};

struct Obj3528C {
    u8 pad0[0x28];
    u32 f28;
    u8 pad2C[0x3C];
    u32 f68;
    u8 pad6C[0x18];
    u32 f84;
    u8 pad88[0x18];
    u32 fA0;
    u8 padA4[0x10];
    u32 fB4;
    u8 padB8[0x1DC];
    Sub294_3528C *f294;
};

struct Tmp3528C {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 pad[3];
};

extern "C" s32 func_0003528C(struct Obj3528C *obj, u32 sample, s32 flag, u32 *out) {
    Tmp3528C tmp;
    u32 sp20, sp24, sp28, sp2C;
    Sub294_3528C *p294 = obj->f294;
    if (p294 == 0 || p294->f0C == 0) {
        return 0x2003;
    }
    if (obj->fA0 == 0) {
        return 0x2003;
    }
    u32 rem;
    if (obj->f84 != 0) {
        if (p294->f8C->fE8 != 0) {
            return 3;
        }
        s32 r;
        if (flag == 0) {
            if (sample == 0) {
                return 0x2004;
            }
            r = func_00034AC4((s32)&obj->f84, (s32)(sample - 1), (s32)&sp20, (s32)&sp24);
        } else {
            r = func_00034AC4((s32)&obj->f84, (s32)sample, (s32)&sp20, (s32)&sp24);
        }
        if (r != 0) {
            return 0x2004;
        }
        if (func_00042410((Unk_func_00042410_0 *)&obj->f84, sp20, 1, (s32)&sp28) != 0) {
            return 0x2003;
        }
        if (__builtin_expect(sp28 == (u32)-1, 0)) {
            return 0x2007;
        }
        u32 sum = 0;
        for (u32 i = 0; i < sp20; i++) {
            if (func_00042410((Unk_func_00042410_0 *)&obj->f84, i, 0, (s32)&sp2C) != 0) {
                return 0x2003;
            }
            sum += sp2C;
        }
        rem = sample - sum;
    } else {
        if (__builtin_expect((sample == 0) & (flag == 0), 1)) {
            return 0x2004;
        }
        if (p294->f8C->fE8 == 0) {
            if (sample > obj->f28) {
                return 0x2004;
            }
            if ((sample == obj->f28) & (flag == 1)) {
                return 0x2004;
            }
        }
        sp28 = 0;
        rem = sample;
    }
    func_00043D74((s32)rem, (s32)obj->fB4, &tmp.f00, &tmp.f04);
    func_00043E10(tmp.f00, tmp.f04, (s32)obj->f68, &tmp.f08, (s32)&tmp.f0C, &tmp.f10);
    *out = sp28 + (u32)tmp.f0C;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00042DF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00042F74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00042F94);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004351C(struct Entry4351C *arr, s32, u32, s32);
extern "C" s32 func_00042AF8(struct Obj42AF8 *obj, u32, s32);
struct Moov42FEC {
    u32 m00;
    u32 m04;
    u32 numTracks;
    s32 Method_42FEC(s32 a1, s32 a2, u32 startTs, u32 endTs);
};
struct Trak42FEC {
    u8 pad0[0x28];
    u32 m28;
    u8 pad2C[0x58];
    u32 elst;
    u8 pad88[0x8];
    u32 elstCount;
};
#endif

#if FW_VERSION < 152
s32 Moov42FEC::Method_42FEC(s32 a1, s32 a2, u32 startTs, u32 endTs) {
    Moov42FEC *self = this;
    if (func_0004351C(a1, a2, startTs, 1) != 0) {
        return 0x5001;
    }
    for (u32 i = 0; i < self->numTracks; i++) {
        if (func_00042278((s32)self, i) != 0) {
            if (func_00042AF8((s32)self, 0x656C7374, i) == 0x5001 ||
                (func_00042AF8((s32)self, 0x656C7374, i) != 0x5001 &&
                 func_00042278((s32)self, i)->elstCount == 0)) {
                if (startTs < func_00042278((s32)self, i)->duration &&
                    func_00042278((s32)self, i)->duration <= endTs) {
                    if (func_0004351C(a1, a2, func_00042278((s32)self, i)->duration, 1) != 0) {
                        return 0x5001;
                    }
                }
            }
            if (func_00042AF8((s32)self, 0x656C7374, i) != 0x5001) {
                u32 acc = 0;
                if (func_00042278((s32)self, i)->elstCount != 0) {
                    for (u32 j = 0; j < func_00042278((s32)self, i)->elstCount; j++) {
                        u32 mediaTime, segDur;
                        func_00042410((struct Unk_func_00042410_0 *)&func_00042278((s32)self, i)->elst, j, 1, (s32)&mediaTime);
                        func_00042410((struct Unk_func_00042410_0 *)&func_00042278((s32)self, i)->elst, j, 0, (s32)&segDur);
                        if ((s32)mediaTime != -1) {
                            if (startTs < acc && acc < endTs) {
                                if (func_0004351C(a1, a2, acc, 1) != 0) {
                                    return 0x5001;
                                }
                            }
                            if (startTs < acc + segDur && acc + segDur <= endTs) {
                                if (func_0004351C(a1, a2, acc + segDur, 1) != 0) {
                                    return 0x5001;
                                }
                            }
                        }
                        acc += segDur;
                    }
                }
            }
        }
    }
    if (func_0004351C(a1, a2, endTs, 1) != 0) {
        return 0x5001;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct Entry4351C {
    u32 key;
    s32 val;
};
#endif

#if FW_VERSION == 152
s32 Moov42FEC::Method_42FEC(s32 a1, s32 a2, u32 startTs, u32 endTs) {
    Moov42FEC *self = this;
    if (func_0004351C(a1, a2, startTs, 1) != 0) {
        return 0x5001;
    }
    for (u32 i = 0; i < self->numTracks; i++) {
        if (func_00042278((s32)self, i) != 0) {
            if (func_00042AF8((s32)self, 0x656C7374, i) == 0x5001 ||
                (func_00042AF8((s32)self, 0x656C7374, i) != 0x5001 &&
                 func_00042278((s32)self, i)->elstCount == 0)) {
                if (startTs < func_00042278((s32)self, i)->duration &&
                    func_00042278((s32)self, i)->duration <= endTs) {
                    if (func_0004351C(a1, a2, func_00042278((s32)self, i)->duration, 1) != 0) {
                        return 0x5001;
                    }
                }
            }
            if (func_00042AF8((s32)self, 0x656C7374, i) != 0x5001) {
                u32 acc = 0;
                if (func_00042278((s32)self, i)->elstCount != 0) {
                    for (u32 j = 0; j < func_00042278((s32)self, i)->elstCount; j++) {
                        u32 mediaTime, segDur;
                        func_00042410((struct Unk_func_00042410_0 *)&func_00042278((s32)self, i)->elst, j, 1, (s32)&mediaTime);
                        func_00042410((struct Unk_func_00042410_0 *)&func_00042278((s32)self, i)->elst, j, 0, (s32)&segDur);
                        if ((s32)mediaTime != -1) {
                            if (startTs < acc && acc < endTs) {
                                if (func_0004351C(a1, a2, acc, 1) != 0) {
                                    return 0x5001;
                                }
                            }
                            if (startTs < acc + segDur && acc + segDur <= endTs) {
                                if (func_0004351C(a1, a2, acc + segDur, 1) != 0) {
                                    return 0x5001;
                                }
                            }
                        }
                        acc += segDur;
                    }
                }
            }
        }
    }
    if (func_0004351C(a1, a2, endTs, 1) != 0) {
        return 0x5001;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00042FEC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004351C(struct Entry4351C *arr, s32 maxLen, u32 key, s32 val) {
    s32 pos = 0;
    s32 last = 0;
    s32 j;
    while (arr[pos].val != 0 && arr[pos].key <= key) {
        if (arr[pos].val == val && arr[pos].key == key) {
            return 0;
        }
        pos++;
        if (pos == maxLen) {
            return 0x5001;
        }
    }
    for (j = pos; arr[j].val != 0; j++) {
        last = j;
    }
    for (j = last; j >= pos; j--) {
        arr[j + 1] = arr[j];
    }
    arr[pos].key = key;
    arr[pos].val = val;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004351C);
#endif

#if FW_VERSION < 280
s32 func_00043614(u8 arg0, s32 arg1) {
    return (s32) (arg0 & 0xFF & (1 << arg1)) >> arg1;
}

void func_0004362C(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        *arg0 = *arg0 & ~(1 << arg1);
    } else {
        *arg0 = *arg0 | (1 << arg1);
    }
}
#endif

#if FW_VERSION < 201
extern "C" SampleTable *func_0005D3DC(SampleTable *);

extern "C" s32 func_00043658(SampleTable **headPtr, u32 startIdx, u32 endIdx, u32 stride) {
    SampleTable *cur = *headPtr;
    if (cur == NULL) {
        return 0x5001;
    }
    SampleTable *startNode = func_0005D0EC(cur, &startIdx);
    if (startNode == NULL) {
        return 0x5001;
    }
    SampleTable *endNode = func_0005D0EC(cur, &endIdx);
    if (endNode == NULL) {
        return 0x5001;
    }
    if (startNode != endNode) {
        cur = startNode->next;
        while (cur != endNode) {
            SampleTable *next = cur->next;
            func_00041C08(cur->data);
            func_00041C08(cur);
            cur = next;
        }
        startNode->next = endNode;
        startNode->count = startIdx;
        for (u32 i = 0; i < (endNode->count - endIdx - 1) * stride; i++) {
            endNode->data[i] = *(u32 *)((u8 *)endNode->data + (endIdx * 4 + 4) * stride + i * 4);
        }
        endNode->count = endNode->count - endIdx - 1;
    } else {
        for (u32 i = 0; i < (startNode->count - endIdx - 1) * stride; i++) {
            startNode->data[startIdx * stride + i] = *(u32 *)((u8 *)startNode->data + (endIdx * 4 + 4) * stride + i * 4);
        }
        startNode->count += startIdx - endIdx - 1;
    }
    *headPtr = func_0005D3DC(*headPtr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00043658);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00043850(s32 *p) {
    s32 r = 0x500F;
    u32 mx = 0;
    if (p != 0) {
        r = 0x2003;
        if (p[3] != 0) {
            u32 i;
            for (i = 0; i < (u32)p[2]; i++) {
                if (((s32 *)func_00042278((s32)p, i))[3] != 0) {
                    if (mx < ((u32 *)func_00042278((s32)p, i))[10]) mx = ((u32 *)func_00042278((s32)p, i))[10];
                }
            }
            p[9] = mx;
            r = 0;
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00043850);
#endif

#if FW_VERSION < 201
s32 func_00035B14(VideoStateObj *obj) {
    s32 var_v0;

    if ((u32) (obj->unkCC - 1) < 0xFU) {
        obj->unkCC = 0x10;
    }
    if (obj->unk98 == 0) {
        var_v0 = obj->unk00;
    } else {
        func_0005EBB0((struct S5EBB0 *)((u8 *)obj + 0x98));
        var_v0 = obj->unk00;
    }
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005E278((struct Moov5E278 *)obj);
    }
    return var_v0;
}

struct Track3BB74;
struct Movie35B88 {
    u8 pad0[0x84];
    s32 fragmented;
};
struct Trak35B88 {
    u8 pad0[0xA0];
    s32 duration;
    u8 padA4[0x14];
    s32 mediaDuration;
    u8 padBC[0xBC];
    u8 stbl[0x11C];
    Movie35B88 *movie;
};
extern "C" s32 func_0003E6F4(struct Track3BB74 *, u32 *, s32);

extern "C" s32 func_00035B88(Trak35B88 *a0, s32 *a1, s32 a2) {
    s32 r = 0x2003;
    if (a0->duration != 0) {
        Movie35B88 *movie = a0->movie;
        if (movie != 0 && movie->fragmented == 0) {
            r = 0;
            *a1 = a0->mediaDuration;
        } else {
            r = func_0003E6F4((s32) a0->stbl, (s32) a1, a2);
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004392C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004396C);
#endif

#if FW_VERSION == 201
void func_0004396C(struct Unk_func_0004396C_0 *arg0) {
    if ((u32) (arg0->unkD4 - 1) < 0xFU) {
        arg0->unkD4 = 0x10;
    }
    if (arg0->unkA0 == 0) {

    } else {
        func_0005EBB0((struct S5EBB0 *)&arg0->unkA0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000439BC);
#endif

#if FW_VERSION == 201
s32 func_000439BC(struct Unk_func_000439BC_0 *arg0, s32 *arg1, s32 arg2) {
    s32 var_a3;
    struct Unk_func_000439BC_temp_v0 *temp_v0;

    var_a3 = 0x2003;
    if (arg0->unkA0 != 0) {
        temp_v0 = arg0->unk298;
        if ((temp_v0 != NULL) && (var_a3 = 0, (temp_v0->unk84 == 0))) {
            *arg1 = arg0->unkB8;
        } else {
            var_a3 = func_0004D0F4((s32) ((u8 *)arg0 + 0x174), (s32) arg1, arg2);
        }
    }
    return var_a3;
}
#endif

#if FW_VERSION < 201
typedef struct Track43A14 {
    u8 pad0[0xB4];
    u32 timescale;
    u8 padB8[0x178 - 0xB8];
    u8 stbl[4];
} Track43A14;

typedef struct Sub84_43A14 {
    u32 f00;
    u32 f04;
    u32 f08;
    u32 f0C;
    u32 f10;
    u32 f14;
} Sub84_43A14;

typedef struct Ctx43A14 {
    u32 f00;
    u32 f04;
    u32 trackCount;
    u32 f0C;
    u8 pad10[0x10];
    u32 timescale;
    u32 duration;
    u8 pad28[0x84 - 0x28];
    Sub84_43A14 *f84;
} Ctx43A14;

s32 func_00043A14(Ctx43A14 *ctx, u32 *outDur, s32 waitFlag) {
    s32 t[4];
    s32 dur;
    u32 *pending;
    u32 pendingCount;
    u32 *durs;
    u32 i;
    s32 ret;

    if (ctx->f0C == 0) {
        return 0x2003;
    }
    if (ctx->f84 == NULL) {
        *outDur = ctx->duration;
        return 0;
    }
    if (ctx->f84->f08 != 0) {
        *outDur = ctx->f84->f14;
        return 0;
    }
    if (ctx->trackCount == 0) {
        *outDur = 0;
        return 0;
    }
    durs = (u32 *) func_00041908(ctx->trackCount * 4);
    if (durs == NULL) {
        return 1;
    }
    pending = (u32 *) func_00041908(ctx->trackCount * 4);
    if (pending == NULL) {
        func_00041C08(durs);
        return 1;
    }
    pendingCount = 0;
    for (i = 0; i < ctx->trackCount; i++) {
        Track43A14 *trk = (Track43A14 *) func_00042278((s32) ctx, i);
        if (trk != NULL) {
            ret = func_0003E6F4((s32) trk->stbl, &dur, 0);
            if (ret == 0) {
                func_00043D74(dur, ctx->timescale, &t[0], &t[1]);
                func_00043E10(t[0], t[1], trk->timescale, &t[2], (s32) &durs[i], &t[3]);
                if (t[2] != 0) {
                    func_00041C08(durs);
                    func_00041C08(pending);
                    return 0x1019;
                }
            } else if (ret == 2) {
                pending[pendingCount++] = i;
            } else {
                func_00041C08(durs);
                func_00041C08(pending);
                return ret;
            }
        }
    }
    if (pendingCount != 0 && waitFlag == 0) {
        func_00041C08(durs);
        func_00041C08(pending);
        return 2;
    }
    if (pendingCount != 0) {
        s32 done;
        do {
            done = 1;
            for (i = 0; i < pendingCount; i++) {
                ret = ((s32 (*)(void *)) func_0003BB58)(((Track43A14 *) func_00042278((s32) ctx, pending[i]))->stbl);
                if (ret != 0 && ret != 0x5010) {
                    func_00041C08(durs);
                    func_00041C08(pending);
                    return ret;
                }
                if (ret == 0) {
                    done = 0;
                }
            }
        } while (!done);
        for (i = 0; i < pendingCount; i++) {
            Track43A14 *trk = (Track43A14 *) func_00042278((s32) ctx, pending[i]);
            ret = func_0003E6F4((s32) trk->stbl, &dur, 0);
            if (ret != 0) {
                func_00041C08(durs);
                func_00041C08(pending);
                return ret;
            }
            func_00043D74(dur, ctx->timescale, &t[0], &t[1]);
            func_00043E10(t[0], t[1], trk->timescale, &t[2], (s32) &durs[pending[i]], &t[3]);
            if (t[2] != 0) {
                func_00041C08(durs);
                func_00041C08(pending);
                return 0x1019;
            }
        }
    }
    *outDur = durs[0];
    for (i = 1; i < ctx->trackCount; i++) {
        if (*outDur < durs[i]) {
            *outDur = durs[i];
        }
    }
    func_00041C08(durs);
    func_00041C08(pending);
    return 0;
}

/* 32 x 32 -> 64 bit unsigned multiply out of 16-bit halves */
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00043A14);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00043D74(s32 a, s32 b, s32 *hi, s32 *lo) {
    u32 unused[6];
    u32 bl = (u32)b & 0xFFFF;
    u32 ah = (u32)a >> 16;
    u32 bh = (u32)b >> 16;
    u32 al = (u32)a & 0xFFFF;
    u32 p0 = al * bl;
    u32 p1 = ah * bl;
    u32 p2 = al * bh;
    u32 p3 = ah * bh;
    u32 m = (p0 >> 16) + (p1 & 0xFFFF) + (p2 & 0xFFFF);
    u32 h = (p1 >> 16) + (p2 >> 16) + (p3 & 0xFFFF) + (m >> 16);
    *hi = (((p3 >> 16) + (h >> 16)) << 16) + (h & 0xFFFF);
    *lo = (m << 16) + (p0 & 0xFFFF);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00043D74);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000440BC(u32 *, u32 *, u32, u32);
extern "C" s32 func_000440F8(u32 *, u32 *, u32, u32);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00043E10(s32 hi_, s32 lo_, s32 div_, u32 *qHi, u32 *qLo, u32 *rem) {
    u32 hi = (u32)hi_;
    u32 lo = (u32)lo_;
    u32 div = (u32)div_;
    u32 divBit = 0;
    u32 sub[2];
    u32 bit[2];
    bit[0] = 0;
    bit[1] = 0;
    if (div == 0) {
        *rem = 0;
        *qLo = 0;
        *qHi = 0;
        return 0x5001;
    }
    *qHi = 0;
    *qLo = 0;
    *rem = 0;
    for (u32 i = 0; i < 32; i++) {
        u32 t = div & (1U << i);
        if (t) {
            divBit = i;
        }
    }
    for (;;) {
        u32 curBit = 0;
        for (u32 i = 0; i < 32; i++) {
            u32 t = lo & (1U << i);
            if (t) {
                curBit = i;
            }
        }
        for (u32 i = 0; i < 32; i++) {
            u32 t = hi & (1U << i);
            if (t) {
                curBit = i + 32;
            }
        }
        if (curBit > divBit) {
            curBit -= divBit;
            func_0004405C(div, curBit, &sub[0], &sub[1]);
            func_0004405C(1, curBit, &bit[0], &bit[1]);
            if (hi < sub[0] || (hi == sub[0] && lo < sub[1])) {
                curBit--;
                func_0004405C(div, curBit, &sub[0], &sub[1]);
                func_0004405C(1, curBit, &bit[0], &bit[1]);
            }
            if (func_000440BC(&hi, &lo, sub[0], sub[1]) != 0) {
                return 0x500D;
            }
            if (func_000440F8(qHi, qLo, bit[0], bit[1]) != 0) {
                return 0x500E;
            }
        } else if (curBit == divBit && lo >= div) {
            if (func_000440BC(&hi, &lo, 0, div) != 0) {
                return 0x500D;
            }
            if (func_000440F8(qHi, qLo, 0, 1) != 0) {
                return 0x500E;
            }
        } else {
            *rem = lo;
            return 0;
        }
    }
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00043E10);
#endif

#if FW_VERSION < 201
s32 func_0004405C(u32 arg0, u32 arg1, u32 *arg2, u32 *arg3) {
    if (arg1 >= 0x40) {
        *arg2 = 0;
        *arg3 = 0;
        return 0;
    }
    if (arg1 - 0x20 < 0x20) {
        *arg2 = arg0 << (arg1 - 0x20);
        *arg3 = 0;
    } else if (arg1 - 1 < 0x1F) {
        *arg2 = arg0 >> (0x20 - arg1);
        *arg3 = arg0 << arg1;
    } else {
        *arg2 = 0;
        *arg3 = arg0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004405C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000440BC(u32 *a0, u32 *a1, u32 a2, u32 a3);

extern "C" s32 func_000440BC(u32 *a0, u32 *a1, u32 a2, u32 a3) {
    u32 lo = *a1;
    u32 d = lo - a3;
    u32 borrow = 0;
    if (lo < a3) borrow = 1;
    u32 hi = *a0;
    u32 sub = a2 + borrow;
    if (hi < sub) return 0x500D;
    *a0 = hi - sub;
    *a1 = d;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000440BC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000440F8(u32 *hiPtr, u32 *loPtr, u32 addHi, u32 addLo) {
    u32 limb[4];
    u32 lo = *loPtr;
    u32 hi = *hiPtr;
    limb[0] = (lo & 0xFFFF) + (addLo & 0xFFFF);
    limb[1] = (lo >> 16) + (addLo >> 16) + (limb[0] >> 16);
    limb[2] = (hi & 0xFFFF) + (addHi & 0xFFFF) + (limb[1] >> 16);
    limb[3] = (hi >> 16) + (addHi >> 16) + (limb[2] >> 16);
    if ((limb[3] >> 16) != 0) {
        return 0x500E;
    }
    *hiPtr = (limb[3] << 16) + (limb[2] & 0xFFFF);
    *loPtr = (limb[1] << 16) + (limb[0] & 0xFFFF);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000440F8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000441A0(s32 a0, s32 a1, s32 a2) {
    if (a2 < 0) {
        if (func_000440BC((u32 *)a0, (u32 *)a1, 0, -a2) != 0) {
            return 0x500D;
        }
    } else {
        if (func_000440F8((u32 *)a0, (u32 *)a1, 0, a2) != 0) {
            return 0x500E;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000441A0);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000363D4(s32 *a0, s32 a1);

s32 func_000363D4(s32 *a0, s32 a1) {
    s32 p = *a0;
    s32 n = p + a1;
    if (a1 < 0) {
        if (p < n) return 0x500D;
    } else if (n < p) return 0x500E;
    *a0 = n;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000363D4);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00044230(u32 *pos, s32 delta);

s32 func_00044230(u32 *pos, s32 delta) {
    if (delta >= 0) {
        u32 next = *pos + delta;
        if (next < *pos) return 0x500E;
        *pos = next;
    } else {
        if (*pos < (u32)-delta) return 0x500D;
        *pos += delta;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00044230);
#endif

#if FW_VERSION < 201
s32 func_00036458(u32 *arg0, u32 arg1) {
    s32 var_a2;
    u32 temp_v0;
    u32 temp_v1;

    temp_v0 = *arg0;
    temp_v1 = temp_v0 + arg1;
    var_a2 = 0x500E;
    if ((temp_v1 >= temp_v0) & (temp_v1 >= arg1)) {
        *arg0 = temp_v1;
        var_a2 = 0;
    }
    return var_a2;
}
#endif

#if FW_VERSION < 152
s32 func_0003648C(s32 arg0) {
    s32 var_s1;
    s32 var_s4;
    u16 temp_a0;
    u32 var_s2;
    MsvSubEntry34 *temp_a2;
    void *temp_a2_2;
    VideoStateObj *temp_s0;

    var_s4 = 0;
    temp_s0 = (VideoStateObj *)(arg0 + 0x178);
    var_s2 = 0;
    if ((u32)temp_s0->unk14 != 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            temp_a2 = (MsvSubEntry34 *)(var_s1 + temp_s0->unk1C);
            temp_a0 = temp_a2->unk0E;
            temp_a2_2 = (u8 *)temp_a2 + 0x14;
            var_s1 += 0x34;
            if (func_00044204(temp_a0, arg0 + 0x160, temp_a2_2) != 0) {
                var_s4 = 1;
            }
        } while (var_s2 < (u32) temp_s0->unk14);
    }
    return var_s4 == 1 ? 0x5001 : 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00044274(u32 *arg0, u32 arg1) {
    s32 var_a2;
    u32 temp_v0;
    u32 temp_v1;

    temp_v0 = *arg0;
    temp_v1 = temp_v0 + arg1;
    var_a2 = 0x500E;
    if ((temp_v1 >= temp_v0) & (temp_v1 >= arg1)) {
        *arg0 = temp_v1;
        var_a2 = 0;
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000442A8);
#endif

#if FW_VERSION < 201
struct Entry44358 {
    u16 a;
    u16 pad2;
    u32 b;
    u16 c;
    u16 d;
    char str[0x20];
};
struct List44358 {
    u32 w0;
    u32 w4;
    u16 count;
    u16 padA;
    u32 cap;
    Entry44358 *entries;
    s32 Method_44358(u16 a1, u32 a2, u16 a3, u16 a4, u32 idx, void *a6);
};
#endif

#if FW_VERSION == 152
s32 func_0003648C(s32 arg0) {
    s32 var_s1;
    s32 var_s4;
    u16 temp_a0;
    u32 var_s2;
    MsvSubEntry34 *temp_a2;
    void *temp_a2_2;
    VideoStateObj *temp_s0;

    var_s4 = 0;
    temp_s0 = (VideoStateObj *)(arg0 + 0x178);
    var_s2 = 0;
    if ((u32)temp_s0->unk14 != 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            temp_a2 = (MsvSubEntry34 *)(var_s1 + temp_s0->unk1C);
            temp_a0 = temp_a2->unk0E;
            temp_a2_2 = (u8 *)temp_a2 + 0x14;
            var_s1 += 0x34;
            if (func_00044204(temp_a0, arg0 + 0x160, temp_a2_2) != 0) {
                var_s4 = 1;
            }
        } while (var_s2 < (u32) temp_s0->unk14);
    }
    return var_s4 == 1 ? 0x5001 : 0;
}
#endif

#if FW_VERSION < 201
s32 List44358::Method_44358(u16 a1, u32 a2, u16 a3, u16 a4, u32 idx, void *a6) {
    List44358 *self = this;
    if (self->entries == NULL) {
        self->entries = (Entry44358 *)func_00041908(10 * sizeof(Entry44358));
        if (self->entries == NULL) {
            return 1;
        }
        self->cap = 10;
    }
    if (idx >= self->cap) {
        if (func_00041944(&self->entries, self->cap * 20, self->cap * 20 + 200) == 1) {
            return 1;
        }
        self->cap += 10;
    }
    self->entries[idx].a = a1;
    self->entries[idx].b = a2;
    self->entries[idx].c = a3;
    self->entries[idx].d = a4;
    if (a1 >= 11) {
        if (a1 >= 42) {
            func_0003A288((s32)self->entries[idx].str, (s32)a6, 31);
            self->entries[idx].str[31] = 0;
        } else {
            func_0003A288((s32)self->entries[idx].str, (s32)a6, a1 - 10);
        }
    }
    if (idx >= self->count) {
        self->count++;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00044358);
#endif

#if FW_VERSION < 201
struct Entry444B4 {
    u16 a;
    u16 pad2;
    u32 b;
    u16 c;
    u16 d;
    void *str;
};
struct List444B4 {
    u32 w0;
    u32 w4;
    u16 count;
    u16 padA;
    u32 cap;
    Entry444B4 *entries;
    s32 Method_444B4(u16 a1, u32 a2, u16 a3, u16 a4, u32 idx, void *a6);
};

s32 List444B4::Method_444B4(u16 a1, u32 a2, u16 a3, u16 a4, u32 idx, void *a6) {
    List444B4 *self = this;
    if (self->entries == NULL) {
        self->entries = (Entry444B4 *)func_00041908(10 * sizeof(Entry444B4));
        if (self->entries == NULL) {
            return 1;
        }
        self->cap = 10;
    }
    if (idx >= self->cap) {
        if (func_00041944((Entry44358 **)&self->entries, self->cap * 16, self->cap * 16 + 160) == 1) {
            return 1;
        }
        self->cap += 10;
    }
    self->entries[idx].a = a1;
    self->entries[idx].b = a2;
    self->entries[idx].c = a3;
    self->entries[idx].d = a4;
    if (a1 >= 11) {
        if (self->entries[idx].str != NULL) {
            func_00041C08(self->entries[idx].str);
        }
        self->entries[idx].str = (void *)func_00041908(a1 - 10);
        if (self->entries[idx].str == NULL) {
            return 1;
        }
        func_0003A288((s32)self->entries[idx].str, (s32)a6, a1 - 10);
    }
    if (idx >= self->count) {
        self->count++;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000444B4);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00018B7C(s32);
extern "C" s32 func_000446CC(struct Top446CC *, s32, struct Stream446CC *, s32);

extern "C" s32 func_0004461C(s32 a0, s32 *a1, s32 a2) {
    a1[1] = 0;
    s32 r = func_000446CC((Top446CC *)a0, func_00018B7C(a1[0]), (Stream446CC *)a1, a2);
    if (r == 0x5001) return 0x5001;
    if ((a1[1] & 0xE0000000) != 0) return 0x5001;
    if ((a1[1] & 0xFF) != 0) return 0x5005;
    if (a2 == 1) {
        if (r == 0x200F) return 0x200F;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004461C);
#endif

#if FW_VERSION < 201
struct Track446CC {
    u8 pad0[0x08];
    Track446CC *next;     /* +0x08 */
    u8 padC[0x5C];
    u32 f68;              /* +0x68 */
    u8 pad6C[0x10C];
    u8 f178[0x10C];       /* +0x178 */
    void *f284;           /* +0x284 */
};

struct Moof446CC {
    u32 size;             /* +0x00 */
    u32 type;             /* +0x04 */
    u8 pad8[0x10];
    u32 trafCount;        /* +0x18 */
    void *trafs[128];     /* +0x1C .. +0x21B */
    u8 pad21C[4];
    u32 offset220;        /* +0x220 */
    u32 pad224;
    u32 end228;           /* +0x228 */
};

struct Top446CC {
    u32 moovSize;         /* +0x00 */
    u32 moovType;         /* +0x04 */
    u32 trackCount;       /* +0x08 */
    u8 padC[0x14];
    u32 mvhd20;           /* +0x20 */
    u8 pad24[0x5C];
    Track446CC *firstTrk; /* +0x80 */
    u32 pad84;
    u32 f88;              /* +0x88 */
    Top446CC *moovSelf;   /* +0x8C */
    u32 f90;              /* +0x90 */
    u32 pad94;
    u32 profSize;         /* +0x98 */
    u32 profType;         /* +0x9C */
    u32 profUuid[4];      /* +0xA0 */
    u8 profVer;           /* +0xB0 */
    u8 profFlags[3];      /* +0xB1 */
    u8 padB4[0x18];
    u32 ftypSize;         /* +0xCC */
    u8 padD0[0x24];
    u32 fF4;              /* +0xF4 */
    s32 ParseTop(s32 rem, struct Stream446CC *st, s32 mode);
};

struct Stream446CC {
    s32 fd;               /* +0x00 */
    u32 err;              /* +0x04 */
    u32 f8;               /* +0x08 */
    u32 fC;               /* +0x0C */
    u32 f10;              /* +0x10 */
};

struct Moov44CFC;
struct Stream44CFC;
struct Ftyp46510;

extern "C" {
s32 func_0003A1CC(s32, s32);
s32 func_00044CFC(Moov44CFC *, u32, Stream44CFC *);
s32 func_00046510(Ftyp46510 *, u32 *, u32 *, s32 *);
s32 func_00046694(struct Prof46694 *, u32, struct St46694 *);
s32 func_00049140(void **, s32, s32, s32, s32 *);
s32 func_0003E728(Moof446CC *, u32, Stream446CC *);
void func_0003FF80(Top446CC *, Moof446CC *);
void func_0004056C(void *, Moof446CC *, void *);
}

s32 Top446CC::ParseTop(s32 rem, Stream446CC *st, s32 mode) {
    Top446CC *self = this;
    u32 uuid[4];
    u8 ver;
    u32 totalSize = (u32) rem;
    u32 boxSize;
    Moof446CC *moof = NULL;
    u16 moofCount = 0;
    Moof446CC *prevMoof = NULL;
    u32 i;
    u32 boxType;

    while ((u32) rem >= 8) {
        boxSize = func_000590D0((s32) st);
        if (boxSize < 8) {
            func_0004912C(0x736D666D, 1, (VideoStateObj *)((void *) st));
            return 0;
        }
        boxType = func_000590D0((s32) st);
        if ((u32) rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *) st));
            boxSize = (u32) rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        switch (boxType) {
        case 0x66747970: /* 'ftyp' */
            if (boxSize < 16) {
                func_0004912C(0x66747970, 0x20000000, (VideoStateObj *)((void *) st));
            } else if (self->ftypSize != 0) {
                func_0004912C(0x66747970, 8, (VideoStateObj *)((void *) st));
                func_0003A1CC(st->fd, nextPos);
            } else {
                func_00046510((Ftyp46510 *) &self->ftypSize, (u32 *) &rem, &boxSize, (s32 *) st);
            }
            break;
        case 0x6D6F6F76: /* 'moov' */
            if (self->moovSize == 0) {
                self->moovSize = boxSize;
                self->moovType = boxType;
                self->moovSelf = self;
                if (func_00044CFC((Moov44CFC *) self, boxSize - 8, (Stream44CFC *) st) == 0x5001) {
                    return 0x5001;
                }
                for (i = 0; i < self->trackCount; i++) {
                    Track446CC *tr = (Track446CC *) func_00042278((s32) self, i);
                    tr->f68 = self->mvhd20;
                }
                self->f88 = totalSize;
                self->f90 = nextPos - boxSize;
                if (mode != 0) {
                    Track446CC *tr = self->firstTrk;
                    for (i = 0; i < self->trackCount && tr != NULL; i++) {
                        tr->f284 = tr->f178;
                        tr = tr->next;
                    }
                    self->fF4 = 1;
                }
            } else {
                func_0004912C(0x6D6F6F76, 8, (VideoStateObj *)((void *) st));
                func_0003A1CC(st->fd, nextPos);
            }
            break;
        case 0x6D6F6F66: /* 'moof' */
            if (moofCount == 0) {
                self->f88 = nextPos - boxSize;
                st->f10 = 1;
            } else if (prevMoof != NULL) {
                prevMoof->end228 = nextPos - boxSize;
            }
            if (mode == 1) {
                if (func_00049140((void **) &moof, (s32) boxType, 0x22C, (s32) nextPos, (s32 *) st) != 0x5001) {
                    moof->size = boxSize;
                    moof->type = boxType;
                    if (func_0003E728(moof, boxSize - 8, st) == 0x5001) {
                        for (u8 j = 0; j < moof->trafCount; j++) {
                            func_0003F9E8((struct Unk_func_0003F9E8_0 *) moof->trafs[j]);
                            moof->trafs[j] = NULL;
                        }
                        moof->trafCount = 0;
                    }
                    func_0003FF80(self, moof);
                    moof->offset220 = nextPos - boxSize;
                    if (moof->trafCount != 0) {
                        void *prevTraf = NULL;
                        for (u32 k = 0; k < moof->trafCount; k++) {
                            func_0004056C(prevTraf, moof, moof->trafs[k]);
                            prevTraf = moof->trafs[k];
                        }
                    }
                    moofCount++;
                    prevMoof = moof;
                    moof = NULL;
                    prevMoof->end228 = totalSize;
                }
            } else if (mode == 2) {
                moofCount++;
                func_0003A1CC(st->fd, nextPos);
            } else {
                func_0004912C(0x736D666D, 4, (VideoStateObj *)((void *) st));
                func_0003A1CC(st->fd, nextPos);
            }
            break;
        case 0x75756964: /* 'uuid' */
            if (boxSize < 24) {
                func_0004912C(0x75756964, 0x20000000, (VideoStateObj *)((void *) st));
                return 0;
            }
            for (i = 0; i < 4; i++) {
                uuid[i] = func_000590D0((s32) st);
            }
            if (uuid[1] == 0x21D24FCE && uuid[2] == 0xBB88695C && uuid[3] == 0xFAC9C740) {
                if (uuid[0] != 0x50524F46) {
                    func_0004912C(0x736D666D, 4, (VideoStateObj *)((void *) st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 12) {
                    func_0004912C(boxType, 0x20000000, (VideoStateObj *)((void *) st));
                } else {
                    func_00059210((s32 *) &ver, 1, (s32) st);
                    if (ver != 0) {
                        func_0004912C(boxType, 4, (VideoStateObj *)((void *) st));
                        func_0003A1CC(st->fd, nextPos);
                    } else if (boxSize < 32) {
                        func_0004912C(self->profType, 0x20000000, (VideoStateObj *)((void *) st));
                        return 0;
                    } else if (self->profSize == 0) {
                        self->profSize = boxSize;
                        self->profType = boxType;
                        for (i = 0; i < 4; i++) {
                            self->profUuid[i] = uuid[i];
                        }
                        self->profVer = ver;
                        func_00059210((s32 *) self->profFlags, 3, (s32) st);
                        u32 cnt = func_000590D0((s32) st);
                        if (func_00046694((Prof46694 *)&self->profSize, cnt, (St46694 *)st) != 0) {
                            return 0x5001;
                        }
                    } else {
                        func_0004912C(boxType, 8, (VideoStateObj *)((void *) st));
                        func_0003A1CC(st->fd, nextPos);
                    }
                }
            } else {
                func_0004912C(boxType, 4, (VideoStateObj *)((void *) st));
                func_0003A1CC(st->fd, nextPos);
            }
            break;
        case 0x66726565: /* 'free' */
            func_0003A1CC(st->fd, nextPos);
            break;
        case 0x6D646174: /* 'mdat' */
            func_0003A1CC(st->fd, nextPos);
            break;
        case 0x77696465: /* 'wide' */
        default:
            func_0004912C(0x736D666D, 4, (VideoStateObj *)((void *) st));
            func_0003A1CC(st->fd, nextPos);
            break;
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if (func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *) st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x736D666D, 1, (VideoStateObj *)((void *) st));
    }
    if (mode == 1 && self->moovSize == 0) {
        return 0x200F;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000446CC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0002DC14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0002DE24);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003A1CC(s32, s32);
extern "C" s32 func_00049140(void **, s32, s32, s32, s32 *);
extern "C" void func_0003AB98(u8 *, u8 *, u32, s32 *);
extern "C" s32 func_00030C38(void *, u32, void *);
extern "C" s32 func_00046090(void *, u32, void *);
struct Trak454B8;
struct Stream454B8;
extern "C" s32 func_000454B8(Trak454B8 *, u32, Stream454B8 *);
extern "C" s32 func_00042044(void *, void *);
extern "C" M2C_UNK D_000491AC;
struct Mvex44CFC {
    u32 size;
    u32 type;
};
struct Usmt44CFC {
    u32 size;
    u32 type;
    u32 uuid[4];
};
struct Trak44CFC {
    u32 size;
    u32 type;
    u8 pad08[0x170];
    u32 m178;
    u8 pad17C[0x100];
    Trak44CFC *m27C;
};
struct Moov44CFC {
    u32 m00;
    u32 m04;
    u32 m08;
    u32 mvhdSize;
    u32 mvhdType;
    u8 mvhdVer;
    u8 mvhdData[0x6F];
    Mvex44CFC *mvex;
    u8 pad88[0xC];
    Usmt44CFC *usmt;
    s32 Method_44CFC(u32 rem, struct Stream44CFC *st);
};
struct Stream44CFC {
    s32 fd;
    u32 err;
};

s32 Moov44CFC::Method_44CFC(u32 rem, Stream44CFC *st) {
    Moov44CFC *self = this;
    u32 uuid[4];
    u8 ver;
    u32 i;
    while (rem >= 8) {
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x6D6F6F76, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        switch (boxType) {
        case 0x6D766864:
            if (boxSize < 12) {
                func_0004912C(0x6D766864, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x6D766864, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 108) {
                    func_0004912C(0x6D766864, 0x20000000, (VideoStateObj *)((void *)st));
                } else if (self->mvhdSize != 0) {
                    func_0004912C(0x6D766864, 8, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    self->mvhdSize = boxSize;
                    self->mvhdType = boxType;
                    self->mvhdVer = ver;
                    func_0003AB98((u8 *)&D_000491AC, self->mvhdData, 3, (s32 *)st);
                }
            }
            break;
        case 0x6D766578:
            if (((s32 (*)(Mvex44CFC **, u32, u32, u32, Stream44CFC *))func_00049140)(&self->mvex, 0x6D766578, 0x218, nextPos, st) != 0x5001) {
                self->mvex->size = boxSize;
                self->mvex->type = boxType;
                if (func_00030C38(self->mvex, boxSize - 8, st) == 0x5001) {
                    return 0x5001;
                }
            }
            break;
        case 0x7472616B: {
            Trak44CFC *t = (Trak44CFC *)func_00041908(0x2A8);
            if (t == NULL) {
                func_0004912C(0x7472616B, 0x40000000, (VideoStateObj *)((void *)st));
                return 0x5001;
            }
            t->size = boxSize;
            t->type = boxType;
            s32 r = func_000454B8((Trak454B8 *)t, boxSize - 8, (Stream454B8 *)st);
            if (func_0003648C((s32)t) != 0) {
                func_0004912C(0x7472616B, 0x20, (VideoStateObj *)((void *)st));
            }
            if (t->m178 != 0) {
                t->m27C = t;
            }
            if (func_00042044(self, t) == 0x5001) {
                func_0004912C(0x7472616B, 0x20000000, (VideoStateObj *)((void *)st));
            }
            if (r != 0) {
                return r;
            }
            break;
        }
        case 0x75756964:
            if (boxSize < 24) {
                func_0004912C(0x55534D54, 1, (VideoStateObj *)((void *)st));
            } else {
                for (i = 0; i < 4; i++) {
                    uuid[i] = func_000590D0((s32)st);
                }
                if (uuid[1] != 0x21D24FCE || uuid[2] != 0xBB88695C || uuid[3] != 0xFAC9C740) {
                    func_0004912C(0x55534D54, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (uuid[0] != 0x55534D54) {
                    func_0004912C(0x736D666D, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (self->usmt != NULL) {
                    func_0004912C(boxType, 8, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (((s32 (*)(Usmt44CFC **, u32, u32, u32, Stream44CFC *))func_00049140)(&self->usmt, 0x55534D54, 0x40, nextPos, st) != 0x5001) {
                    self->usmt->size = boxSize;
                    self->usmt->type = boxType;
                    for (i = 0; i < 4; i++) {
                        self->usmt->uuid[i] = uuid[i];
                    }
                    if (func_00046090(self->usmt, boxSize - 24, st) == 0x5001) {
                        return 0x5001;
                    }
                }
            }
            break;
        case 0x75756965:
        default:
            func_0004912C(0x6D6F6F76, 4, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
            break;
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x6D6F6F76, 1, (VideoStateObj *)((void *)st));
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00044CFC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003A1CC(s32, s32);
extern "C" s32 func_00049140(void **, s32, s32, s32, s32 *);
extern "C" void func_0003AB98(u8 *, u8 *, u32, s32 *);
extern "C" s32 func_00046090(void *, u32, void *);
extern "C" M2C_UNK D_000491AC;
extern "C" M2C_UNK D_000491CC;
struct Usmt45164 {
    u32 size;
    u32 type;
    u32 uuid[4];
};
struct Moov45164 {
    u32 m00;
    u32 m04;
    u32 m08;
    u32 mvhdSize;
    u32 mvhdType;
    u8 mvhdVer;
    u8 mvhdData[0x7F];
    Usmt45164 *usmt;
    s32 Method_45164(u32 rem, u32 flags, struct Stream45164 *st);
};
struct Stream45164 {
    s32 fd;
    u32 err;
};

s32 Moov45164::Method_45164(u32 rem, u32 flags, Stream45164 *st) {
    Moov45164 *self = this;
    u32 uuid[4];
    u8 ver;
    u32 i;
    while (rem >= 8) {
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x6D6F6F76, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        switch (boxType) {
        case 0x6D766864:
            if ((flags & 4) == 0) {
                func_0003A1CC(st->fd, nextPos);
                if (self->mvhdSize != 0) {
                    func_0004912C(0x6D766864, 8, (VideoStateObj *)((void *)st));
                }
            } else if (boxSize < 12) {
                func_0004912C(0x6D766864, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 108) {
                    func_0004912C(0x6D766864, 0x20000000, (VideoStateObj *)((void *)st));
                } else {
                    self->mvhdSize = boxSize;
                    self->mvhdType = boxType;
                    self->mvhdVer = ver;
                    func_0003AB98((u8 *)&D_000491AC, self->mvhdData, 3, (s32 *)st);
                    flags -= 4;
                }
            }
            break;
        case 0x75756964:
            if (boxSize < 24) {
                func_0004912C(0x55534D54, 1, (VideoStateObj *)((void *)st));
            } else {
                for (i = 0; i < 4; i++) {
                    uuid[i] = func_000590D0((s32)st);
                }
                if (uuid[1] == 0x21D24FCE && uuid[2] == 0xBB88695C && uuid[3] == 0xFAC9C740 && uuid[0] == 0x55534D54) {
                    if ((flags & 8) == 0) {
                        func_0003A1CC(st->fd, nextPos);
                        if (self->usmt != NULL) {
                            func_0004912C(boxType, 8, (VideoStateObj *)((void *)st));
                        }
                    } else {
                        s32 r = ((s32 (*)(Usmt45164 **, u32, u32, u32, Stream45164 *))func_00049140)(&self->usmt, 0x55534D54, 0x40, nextPos, st);
                        if (r != 0x5001) {
                            self->usmt->size = boxSize;
                            self->usmt->type = boxType;
                            for (i = 0; i < 4; i++) {
                                self->usmt->uuid[i] = uuid[i];
                            }
                            r = func_00046090(self->usmt, boxSize - 24, st);
                            st->err &= 0xE000000B;
                            if (r != 0) {
                                return 0x5001;
                            }
                            flags -= 8;
                        }
                    }
                } else {
                    func_0003A1CC(st->fd, nextPos);
                }
            }
            break;
        case 0x75756965:
        default:
            func_0003A1CC(st->fd, nextPos);
            break;
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
        if (flags == 0) {
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00045164);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0002E718);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0002EB44);
#endif

#if FW_VERSION < 201
struct Tref458A0;
struct Stream458A0;
struct Edts45AF0;
struct Stream45AF0;
struct Mdia45D44;
struct Stream45D44;
extern "C" s32 func_000458A0(Tref458A0 *, u32, Stream458A0 *);
extern "C" s32 func_00045AF0(Edts45AF0 *, u32, Stream45AF0 *);
extern "C" s32 func_00045D44(Mdia45D44 *, u32, Stream45D44 *);
struct Usmt454B8 {
    u32 size;
    u32 type;
    u32 uuid[4];
};
struct Tref454B8 {
    u32 size;
    u32 type;
};
struct Trak454B8 {
    u32 m00;
    u32 m04;
    u32 m08;
    u32 tkhdSize;
    u32 tkhdType;
    u8 tkhdVer;
    u8 tkhdData[0x67];
    u32 edtsSize;
    u32 edtsType;
    u8 pad84[0x14];
    u32 mdiaSize;
    u32 mdiaType;
    u8 padA0[0x1E8];
    Usmt454B8 *usmt;
    Tref454B8 *tref;
    s32 Method_454B8(u32 rem, struct Stream454B8 *st);
};
struct Stream454B8 {
    s32 fd;
    u32 err;
};

s32 Trak454B8::Method_454B8(u32 rem, Stream454B8 *st) {
    Trak454B8 *self = this;
    u32 uuid[4];
    u8 ver;
    u32 i;
    while (rem >= 8) {
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x7472616B, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        switch (boxType) {
        case 0x746B6864:
            if (boxSize < 12) {
                func_0004912C(0x746B6864, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x746B6864, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 0x5C) {
                    func_0004912C(0x746B6864, 0x20000000, (VideoStateObj *)((void *)st));
                } else if (self->tkhdSize != 0) {
                    func_0004912C(0x746B6864, 8, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    self->tkhdSize = boxSize;
                    self->tkhdType = boxType;
                    self->tkhdVer = ver;
                    func_0003AB98((u8 *)&D_000491CC, self->tkhdData, 3, (s32 *)st);
                }
            }
            break;
        case 0x65647473:
            if (self->edtsSize != 0) {
                func_0004912C(0x65647473, 8, (VideoStateObj *)((void *)st));
                func_0003A1CC(st->fd, nextPos);
            } else {
                self->edtsSize = boxSize;
                self->edtsType = boxType;
                if (func_00045AF0((Edts45AF0 *)&self->edtsSize, boxSize - 8, (Stream45AF0 *)st) == 0x5001) {
                    return 0x5001;
                }
            }
            break;
        case 0x6D646961:
            if (self->mdiaSize != 0) {
                func_0004912C(0x6D646961, 8, (VideoStateObj *)((void *)st));
                func_0003A1CC(st->fd, nextPos);
            } else {
                self->mdiaSize = boxSize;
                self->mdiaType = boxType;
                if (func_00045D44((Mdia45D44 *)&self->mdiaSize, boxSize - 8, (Stream45D44 *)st) == 0x5001) {
                    return 0x5001;
                }
            }
            break;
        case 0x74726566:
            if (((s32 (*)(Tref454B8 **, u32, u32, u32, Stream454B8 *))func_00049140)(&self->tref, 0x74726566, 0xC, nextPos, st) != 0x5001) {
                self->tref->size = boxSize;
                self->tref->type = boxType;
                if (func_000458A0((Tref458A0 *)self->tref, boxSize - 8, (Stream458A0 *)st) == 0x5001) {
                    return 0x5001;
                }
            }
            break;
        case 0x75756964:
            if (boxSize < 24) {
                func_0004912C(0x55534D54, 1, (VideoStateObj *)((void *)st));
            } else {
                for (i = 0; i < 4; i++) {
                    uuid[i] = func_000590D0((s32)st);
                }
                if (uuid[1] == 0x21D24FCE && uuid[2] == 0xBB88695C && uuid[3] == 0xFAC9C740 && uuid[0] == 0x55534D54) {
                    if (((s32 (*)(Usmt454B8 **, u32, u32, u32, Stream454B8 *))func_00049140)(&self->usmt, 0x55534D54, 0x40, nextPos, st) != 0x5001) {
                        self->usmt->size = boxSize;
                        self->usmt->type = boxType;
                        for (i = 0; i < 4; i++) {
                            self->usmt->uuid[i] = uuid[i];
                        }
                        if (func_00046090(self->usmt, boxSize - 24, st) == 0x5001) {
                            return 0x5001;
                        }
                    }
                } else {
                    func_0004912C(boxType, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                }
            }
            break;
        case 0x75756965:
        default:
            func_0004912C(0x7472616B, 4, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
            break;
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x7472616B, 1, (VideoStateObj *)((void *)st));
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000454B8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003A1CC(s32, s32);
extern "C" s32 func_00049140(void **, s32, s32, s32, s32 *);
struct Sync458A0 {
    u32 size;
    u32 type;
    u16 count;
    u16 cap;
    u32 *ids;
};
struct Tref458A0 {
    u32 m00;
    u32 m04;
    Sync458A0 *sync;
    s32 Method_458A0(u32 rem, struct Stream458A0 *st);
};
struct Stream458A0 {
    s32 fd;
    u32 err;
};

s32 Tref458A0::Method_458A0(u32 rem, Stream458A0 *st) {
    Tref458A0 *self = this;
    while (rem >= 8) {
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x74726566, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        if ((boxSize & 3) != 0) {
            func_0004912C(0x74726566, 2, (VideoStateObj *)((void *)st));
            u32 aligned = (boxSize >> 2) << 2;
            rem -= boxSize - aligned;
            boxSize = aligned;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        if (boxType == 0x73796E63) {
            if (((s32 (*)(Sync458A0 **, u32, u32, u32, Stream458A0 *))func_00049140)(&self->sync, 0x73796E63, 0x10, nextPos, st) != 0x5001) {
                Sync458A0 *s = self->sync;
                u16 cnt = (boxSize - 8) >> 2;
                s->size = boxSize;
                s->type = boxType;
                s->ids = (u32 *)func_00041908(cnt * 4);
                if (self->sync->ids == NULL) {
                    func_0004912C(0x73796E63, 0x40000000, (VideoStateObj *)((void *)st));
                } else {
                    self->sync->cap = cnt;
                    self->sync->count = cnt;
                    for (u32 i = 0; i < cnt; i++) {
                        u32 v = func_000590D0((s32)st);
                        self->sync->ids[i] = v;
                    }
                }
            }
        } else {
            func_0004912C(0x74726566, 4, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x74726566, 1, (VideoStateObj *)((void *)st));
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000458A0);
#endif

#if FW_VERSION < 201
struct Edts45AF0 {
    u32 m00;
    u32 m04;
    u32 elstSize;
    u32 elstType;
    u8 version;
    u8 flags[3];
    u32 entryCount;
    u32 tbl;
    s32 Method_45AF0(u32 rem, struct Stream45AF0 *st);
};
struct Stream45AF0 {
    s32 fd;
    u32 err;
};
extern "C" s32 func_00047A1C(void *, u32, u32, Stream45AF0 *);

s32 Edts45AF0::Method_45AF0(u32 rem, Stream45AF0 *st) {
    Edts45AF0 *self = this;
    while (rem >= 8) {
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x65647473, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        if (boxType == 0x656C7374) {
            if (boxSize < 12) {
                func_0004912C(0x656C7374, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                u8 ver;
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x656C7374, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 16) {
                    func_0004912C(0x656C7374, 0x20000000, (VideoStateObj *)((void *)st));
                } else if (self->elstSize != 0) {
                    func_0004912C(0x656C7374, 8, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    self->elstSize = boxSize;
                    self->elstType = boxType;
                    self->version = ver;
                    func_00059210((s32 *)self->flags, 3, (s32)st);
                    self->entryCount = func_000590D0((s32)st);
                    u32 maxEntries = (boxSize - 16) / 12;
                    if (self->entryCount > maxEntries) {
                        func_0004912C(0x65647473, 2, (VideoStateObj *)((void *)st));
                        self->entryCount = maxEntries;
                    }
                    if (func_00047A1C(&self->tbl, self->entryCount, 3, st) == 0x5001) {
                        return 0x5001;
                    }
                }
            }
        } else {
            func_0004912C(0x65647473, 4, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x65647473, 1, (VideoStateObj *)((void *)st));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00045AF0);
#endif

#if FW_VERSION < 201
extern "C" M2C_UNK D_000491F4;
extern "C" void func_0003AB98(u8 *, u8 *, u32, s32 *);
struct Mdia45D44 {
    u32 m00;
    u32 m04;
    u32 mdhdSize;
    u32 mdhdType;
    u8 mdhdVer;
    u8 mdhdData[0x1F];
    u32 hdlrSize;
    u32 hdlrType;
    u8 hdlrVer;
    u8 hdlrFlags[7];
    u32 handlerType;
    u8 pad44[0xC];
    u8 name[0x40];
    u8 nameLen;
    u8 pad91[3];
    u32 minfSize;
    u32 minfType;
    s32 Method_45D44(u32 rem, struct Stream45D44 *st);
};
struct Stream45D44 {
    s32 fd;
    u32 err;
};
struct Minf46C88;
struct Stream46C88;
extern "C" s32 func_00046C0C(u8 *, u32, s32 *);
extern "C" s32 func_00046C88(Minf46C88 *, u32, Stream46C88 *, u32);

s32 Mdia45D44::Method_45D44(u32 rem, Stream45D44 *st) {
    Mdia45D44 *self = this;
    u32 handler = 0;
    u8 ver;
    while (rem >= 8) {
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x6D646961, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        switch (boxType) {
        case 0x6D646864:
            if (boxSize < 12) {
                func_0004912C(0x6D646864, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x6D646864, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 32) {
                    func_0004912C(0x6D646864, 0x20000000, (VideoStateObj *)((void *)st));
                } else if (self->mdhdSize != 0) {
                    func_0004912C(0x6D646864, 8, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    self->mdhdSize = boxSize;
                    self->mdhdType = boxType;
                    self->mdhdVer = ver;
                    func_0003AB98((u8 *)&D_000491E8, self->mdhdData, 3, (s32 *)st);
                }
            }
            break;
        case 0x68646C72:
            if (boxSize < 12) {
                func_0004912C(0x68646C72, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x68646C72, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 33) {
                    func_0004912C(0x68646C72, 0x20000000, (VideoStateObj *)((void *)st));
                } else if (self->hdlrSize != 0) {
                    func_0004912C(0x68646C72, 8, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    self->hdlrSize = boxSize;
                    self->hdlrType = boxType;
                    self->hdlrVer = ver;
                    func_0003AB98((u8 *)&D_000491F4, self->hdlrFlags, 3, (s32 *)st);
                    if (boxSize - 32 <= 0x40) {
                        self->nameLen = func_00046C0C(self->name, boxSize - 32, (s32 *)st);
                    } else {
                        self->nameLen = func_00046C0C(self->name, 0x40, (s32 *)st);
                        func_0003A1CC(st->fd, nextPos);
                        self->hdlrSize = 0x60;
                    }
                    handler = self->handlerType;
                }
            }
            break;
        case 0x6D696E66:
            if (self->minfSize != 0) {
                func_0004912C(0x6D696E66, 8, (VideoStateObj *)((void *)st));
                func_0003A1CC(st->fd, nextPos);
            } else {
                self->minfSize = boxSize;
                self->minfType = boxType;
                if (func_00046C88((Minf46C88 *)&self->minfSize, boxSize - 8, (Stream46C88 *)st, handler) == 0x5001) {
                    return 0x5001;
                }
            }
            break;
        default:
            func_0004912C(0x6D646961, 4, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
            break;
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x6D646961, 1, (VideoStateObj *)((void *)st));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00045D44);
#endif

#if FW_VERSION < 201
extern "C" u16 func_0003AA9C(s32 *);

struct Usmt46090 {
    u32 size;
    u32 type;
    u32 uuid[4];
    List44358 mtdf;
    List444B4 mtdt;
    s32 Method_46090(u32 rem, Stream45D44 *st);
};

/* reads the user metadata box: the text list (MTDF) and the data list (MTDT) */
s32 Usmt46090::Method_46090(u32 rem, Stream45D44 *st) {
    u8 text[0x20];
    u32 size;
    u32 type;
    u32 next;
    u32 count;
    u32 count2;
    u32 i;
    s32 left;
    u16 len;
    u16 dataLen;
    while (rem >= 8) {
        size = func_000590D0((s32 *) st);
        if (size < 8) {
            func_0004912C(0x55534D54, 1, (VideoStateObj *) st);
            return 0;
        }
        type = func_000590D0((s32 *) st);
        if (rem < size) {
            func_0004912C(type, 1, (VideoStateObj *) st);
            size = rem;
        }
        next = func_000189C8(st->fd) + size - 8;
        switch (type) {
        case 0x4D544446:
            if (size < 10) {
                func_0004912C(0x4D544446, 0x20000000, (VideoStateObj *) st);
            } else if (mtdf.w0 != 0) {
                func_0004912C(0x4D544446, 8, (VideoStateObj *) st);
                func_0003A1CC(st->fd, next);
            } else {
                left = size - 10;
                mtdf.w0 = size;
                mtdf.w4 = type;
                count = func_0003AA9C((s32 *) st);
                for (i = 0; i < count; i++) {
                    u16 b;
                    u16 c;
                    u32 a;
                    s32 avail = left;
                    left -= 10;
                    if (avail < 10) {
                        func_0004912C(0x4D544446, 0x20000000, (VideoStateObj *) st);
                        break;
                    }
                    len = func_0003AA9C((s32 *) st);
                    if (len < 10) {
                        func_0004912C(0x4D544446, 1, (VideoStateObj *) st);
                        break;
                    }
                    if (len > 0x2A) {
                        func_0004912C(0x4D544446, 1, (VideoStateObj *) st);
                        len = 0x2A;
                    }
                    a = func_000590D0((s32 *) st);
                    b = func_0003AA9C((s32 *) st);
                    c = func_0003AA9C((s32 *) st);
                    dataLen = len - 10;
                    if (left < dataLen) {
                        func_0004912C(0x4D544446, 0x20000000, (VideoStateObj *) st);
                        break;
                    }
                    if (dataLen != 0) {
                        func_00059210((s32) text, dataLen, (s32 *) st);
                        left -= dataLen;
                    }
                    if (mtdf.Method_44358(len, a, b, c, mtdf.count, text) == 1) {
                        func_0004912C(0x4D544446, 0x40000000, (VideoStateObj *) st);
                        return 0x5001;
                    }
                }
            }
            break;
        case 0x4D544454:
            if (size < 10) {
                func_0004912C(0x4D544454, 0x20000000, (VideoStateObj *) st);
            } else if (mtdt.w0 != 0) {
                func_0004912C(0x4D544454, 8, (VideoStateObj *) st);
                func_0003A1CC(st->fd, next);
            } else {
                left = size - 10;
                mtdt.w0 = size;
                mtdt.w4 = type;
                count2 = func_0003AA9C((s32 *) st);
                for (i = 0; i < count2; i++) {
                    u16 b;
                    u16 c;
                    u32 a;
                    void *data = NULL;
                    if (left < 10) {
                        func_0004912C(0x4D544454, 0x20000000, (VideoStateObj *) st);
                        break;
                    }
                    len = func_0003AA9C((s32 *) st);
                    a = func_000590D0((s32 *) st);
                    b = func_0003AA9C((s32 *) st);
                    c = func_0003AA9C((s32 *) st);
                    left -= 10;
                    if (len < 10) {
                        func_0004912C(0x4D544454, 0x20000000, (VideoStateObj *) st);
                        break;
                    }
                    if (left < len - 10) {
                        func_0004912C(0x4D544454, 1, (VideoStateObj *) st);
                        len = left + 10;
                    }
                    dataLen = len - 10;
                    if (dataLen != 0) {
                        data = func_00041908(dataLen);
                        if (data == NULL) {
                            func_0004912C(0x4D544454, 0x40000000, (VideoStateObj *) st);
                            return 0x5001;
                        }
                        func_00059210((s32) data, dataLen, (s32 *) st);
                        left -= dataLen;
                    }
                    if (mtdt.Method_444B4(len, a, b, c, mtdt.count, data) != 0) {
                        func_0004912C(0x4D544446 /* MTDF here too: reproduces the original source */, 0x40000000, (VideoStateObj *) st);
                        return 0x5001;
                    }
                    if (data != NULL) {
                        func_00041C08(data);
                    }
                }
            }
            break;
        case 0x75756964:
        default:
            func_0004912C(0x55534D54, 4, (VideoStateObj *) st);
            func_0003A1CC(st->fd, next);
            break;
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32) func_000189C8(st->fd) < next) {
            func_0004912C(type, 1, (VideoStateObj *) st);
            func_0003A1CC(st->fd, next);
        }
        rem -= size;
    }
    if (rem != 0) {
        func_0004912C(0x55534D54, 1, (VideoStateObj *) st);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00046090);
#endif

#if FW_VERSION < 201
struct Ftyp46510 {
    u32 size;
    u32 type;
    u32 majorBrand;
    u32 minorVer;
    u16 count;
    u16 cap;
    u32 *brands;
    s32 Method_46510(u32 *rem, u32 *boxSize, s32 *stream);
};

s32 Ftyp46510::Method_46510(u32 *rem, u32 *boxSize, s32 *stream) {
    Ftyp46510 *self = this;
    if ((*boxSize & 3) != 0) {
        func_0004912C(0x66747970, 1, (VideoStateObj *)stream);
        u32 aligned = (((*boxSize - 0x10) >> 2) << 2) + 0x10;
        *rem -= (*boxSize - aligned);
        *boxSize = aligned;
    }
    self->size = *boxSize;
    self->type = 0x66747970;
    self->majorBrand = func_000590D0(stream);
    self->minorVer = func_000590D0(stream);
    self->count = (*boxSize - 0x10) >> 2;
    self->cap = self->count / 5;
    if ((u16)(self->count % 5) != 0) {
        self->cap++;
    }
    self->cap *= 5;
    if (self->cap != 0) {
        self->brands = (u32 *)sce_paf_private_malloc(self->cap * 4);
        if (self->brands == NULL) {
            func_0004912C(0x66747970, 0x40000000, (VideoStateObj *)(stream));
            return 0x5001;
        }
    }
    u32 *p = self->brands;
    for (u32 i = 0; i < self->count; i++) {
        *p++ = func_000590D0(stream);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00046510);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00041944(void *, u32, u32);

struct Fprf46694 {
    u32 size;
    u32 tag;
    u8 ver;
    u8 pad9[0xB];
};

struct Aprf46694 {
    u32 size;
    u32 tag;
    u8 ver;
    u8 pad9[0x23];
};

struct Vprf46694 {
    u32 size;
    u32 tag;
    u8 ver;
    u8 pad9[0x2B];
};

struct Prof46694 {
    u32 size;
    u8 pad4[0x18];
    u32 fprfCount;
    u32 aprfCount;
    u32 vprfCount;
    Fprf46694 *fprf;
    Aprf46694 *aprf;
    Vprf46694 *vprf;
};

struct St46694 {
    s32 fd;
    u32 flags;
};

extern "C" s32 func_00046694(Prof46694 *prof, u32 count, St46694 *st) {
    u32 rem = prof->size - 0x20;
    u32 tag = 0x50524F46;
    for (u32 i = 0; i < count; i++) {
        if (rem < 8) {
            func_0004912C(0x50524F46, 1, (VideoStateObj *)((s32)st));
            return 0;
        }
        u32 sz = func_000590D0((s32)st);
        tag = func_000590D0((s32)st);
        if (rem < sz) {
            func_0004912C(tag, 1, (VideoStateObj *)((s32)st));
            sz = rem;
        }
        u32 endPos = func_000189C8(st->fd) + sz - 8;
        u8 ver;
        switch (tag) {
        case 0x46505246:
            if (sz < 0xC) {
                func_0004912C(0x46505246, 0x20000000, (VideoStateObj *)((s32)st));
                break;
            }
            func_00059210((s32)&ver, 1, (s32)st);
            if (ver != 0) {
                func_0004912C(0x46505246, 4, (VideoStateObj *)((s32)st));
                func_0003A1CC(st->fd, endPos);
                break;
            }
            if (sz < 0x14) {
                func_0004912C(0x46505246, 0x20000000, (VideoStateObj *)((s32)st));
                break;
            }
            if (prof->fprfCount != 0) {
                func_0004912C(0x46505246, 2, (VideoStateObj *)((s32)st));
                break;
            }
            {
                Fprf46694 *e = (Fprf46694 *)func_00041908(sizeof(Fprf46694));
                prof->fprf = e;
                if (e == 0) {
                    func_0004912C(0x46505246, 0x40000000, (VideoStateObj *)((s32)st));
                    return 0x5001;
                }
                e->size = sz;
                e->tag = tag;
                e->ver = ver;
                func_00046A68((struct Unk_func_00046A68_0 *)e, (s32)st);
                prof->fprfCount++;
            }
            break;
        case 0x41505246:
            if (sz < 0xC) {
                func_0004912C(0x41505246, 0x20000000, (VideoStateObj *)((s32)st));
                break;
            }
            func_00059210((s32)&ver, 1, (s32)st);
            if (ver != 0) {
                func_0004912C(0x41505246, 4, (VideoStateObj *)((s32)st));
                func_0003A1CC(st->fd, endPos);
                break;
            }
            if (sz < 0x2C) {
                func_0004912C(0x41505246, 0x20000000, (VideoStateObj *)((s32)st));
                break;
            }
            {
                Aprf46694 *e;
                if (prof->aprfCount == 0) {
                    prof->aprf = (Aprf46694 *)func_00041908(sizeof(Aprf46694));
                    if (prof->aprf == 0) {
                        func_0004912C(0x41505246, 0x40000000, (VideoStateObj *)((s32)st));
                        return 0x5001;
                    }
                    e = prof->aprf;
                } else {
                    if (func_00041944(&prof->aprf, prof->aprfCount * sizeof(Aprf46694), (prof->aprfCount + 1) * sizeof(Aprf46694)) != 0) {
                        func_0004912C(0x41505246, 0x40000000, (VideoStateObj *)((s32)st));
                        return 0x5001;
                    }
                    e = &prof->aprf[prof->aprfCount];
                }
                e->size = sz;
                e->tag = tag;
                e->ver = ver;
                func_00046ABC((struct Unk_func_00046ABC_0 *)e, (s32)st);
                prof->aprfCount++;
            }
            break;
        case 0x56505246:
            if (sz < 0xC) {
                func_0004912C(0x56505246, 0x20000000, (VideoStateObj *)((s32)st));
                break;
            }
            func_00059210((s32)&ver, 1, (s32)st);
            if (ver != 0) {
                func_0004912C(0x56505246, 4, (VideoStateObj *)((s32)st));
                func_0003A1CC(st->fd, endPos);
                break;
            }
            if (sz < 0x34) {
                func_0004912C(0x56505246, 0x20000000, (VideoStateObj *)((s32)st));
                break;
            }
            {
                Vprf46694 *e;
                if (prof->vprfCount == 0) {
                    prof->vprf = (Vprf46694 *)func_00041908(sizeof(Vprf46694));
                    if (prof->vprf == 0) {
                        return 1;
                    }
                    e = prof->vprf;
                } else {
                    if (func_00041944(&prof->vprf, prof->vprfCount * sizeof(Vprf46694), (prof->vprfCount + 1) * sizeof(Vprf46694)) != 0) {
                        func_0004912C(0x56505246, 0x40000000, (VideoStateObj *)((s32)st));
                        return 0x5001;
                    }
                    e = &prof->vprf[prof->vprfCount];
                }
                e->size = sz;
                e->tag = tag;
                e->ver = ver;
                func_00046B58((struct Unk_func_00046B58_0 *)e, (s32)st);
                prof->vprfCount++;
            }
            break;
        default:
            func_0004912C(0x736D666D, 4, (VideoStateObj *)((s32)st));
            func_0003A1CC(st->fd, endPos);
            break;
        }
        if (st->flags & 0xE0000000) {
            return 0x5001;
        }
        if (func_000189C8(st->fd) < endPos) {
            func_0004912C(tag, 1, (VideoStateObj *)((s32)st));
            func_0003A1CC(st->fd, endPos);
        }
        rem -= sz;
    }
    if (rem != 0) {
        func_0004912C(tag, 1, (VideoStateObj *)((s32)st));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00046694);
#endif

#if FW_VERSION < 201
void func_00046A68(struct Unk_func_00046A68_0 *arg0, s32 arg1) {
    func_00059210((s32) &arg0->pad0[9], 3, arg1);
    arg0->unkC = func_000590D0(arg1);
    arg0->unk10 = func_000590D0(arg1);
}

void func_00046ABC(struct Unk_func_00046ABC_0 *arg0, s32 arg1) {
    func_00059210((s32) &arg0->pad0[9], 3, arg1);
    arg0->unkC = func_000590D0(arg1);
    arg0->unk10 = func_000590D0(arg1);
    arg0->unk14 = func_000590D0(arg1);
    arg0->unk18 = func_000590D0(arg1);
    arg0->unk1C = func_000590D0(arg1);
    arg0->unk20 = func_000590D0(arg1);
    arg0->unk24 = func_000590D0(arg1);
    arg0->unk28 = func_000590D0(arg1);
}

void func_00046B58(struct Unk_func_00046B58_0 *arg0, s32 arg1) {
    func_00059210((s32) &arg0->pad0[9], 3, arg1);
    arg0->unkC = func_000590D0(arg1);
    arg0->unk10 = func_000590D0(arg1);
    arg0->unk14 = func_000590D0(arg1);
    arg0->unk18 = func_000590D0(arg1);
    arg0->unk1C = func_000590D0(arg1);
    arg0->unk20 = func_000590D0(arg1);
    arg0->unk24 = func_000590D0(arg1);
    arg0->unk28 = func_000590D0(arg1);
    arg0->unk2C = func_000590D0(arg1);
    arg0->unk30 = func_000590D0(arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00046A68(struct Unk_func_00046A68_0 *arg0, s32 arg1) {
    func_00059210((u8 *)arg0 + 9, 3, arg1);
    arg0->unkC = func_000590D0(arg1);
    arg0->unk10 = func_000590D0(arg1);
}

void func_00046ABC(struct Unk_func_00046ABC_0 *arg0, s32 arg1) {
    func_00059210((u8 *)arg0 + 9, 3, arg1);
    arg0->unkC = func_000590D0(arg1);
    arg0->unk10 = func_000590D0(arg1);
    arg0->unk14 = func_000590D0(arg1);
    arg0->unk18 = func_000590D0(arg1);
    arg0->unk1C = func_000590D0(arg1);
    arg0->unk20 = func_000590D0(arg1);
    arg0->unk24 = func_000590D0(arg1);
    arg0->unk28 = func_000590D0(arg1);
}

void func_00046B58(struct Unk_func_00046B58_0 *arg0, s32 arg1) {
    func_00059210((u8 *)arg0 + 9, 3, arg1);
    arg0->unkC = func_000590D0(arg1);
    arg0->unk10 = func_000590D0(arg1);
    arg0->unk14 = func_000590D0(arg1);
    arg0->unk18 = func_000590D0(arg1);
    arg0->unk1C = func_000590D0(arg1);
    arg0->unk20 = func_000590D0(arg1);
    arg0->unk24 = func_000590D0(arg1);
    arg0->unk28 = func_000590D0(arg1);
    arg0->unk2C = func_000590D0(arg1);
    arg0->unk30 = func_000590D0(arg1);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00046C0C(u8 *dst, u32 n, s32 *p) {
    if (n == 0) {
        *dst = 0;
        return 1;
    }
    func_00059210((s32) dst, n, p);
    if (dst[n - 1] == 0) return 1;
    func_0003A288((s32) dst, (s32) (dst + 1), n - 1);
    dst[n - 1] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00046C0C);
#endif

#if FW_VERSION < 201
struct Minf46C88 {
    u32 m00;
    u32 m04;
    u32 vmhdSize;
    u32 vmhdType;
    u8 vmhdVer;
    u8 vmhdData[0xB];
    u32 smhdSize;
    u32 smhdType;
    u8 smhdVer;
    u8 smhdData[0x7];
    u32 dinfSize;
    u32 dinfType;
    u8 pad34[0x18];
    u32 stblSize;
    u32 stblType;
    s32 Method_46C88(u32 rem, struct Stream46C88 *st, u32 handler);
};
struct Stream46C88 {
    s32 fd;
    u32 err;
};
struct Dinf46FB4;
struct Stream46FB4;
extern "C" s32 func_00046FB4(Dinf46FB4 *, u32, Stream46FB4 *);
extern "C" s32 func_000396AC(struct Stbl396AC *, u32, Stream46C88 *, u32);

s32 Minf46C88::Method_46C88(u32 rem, Stream46C88 *st, u32 handler) {
    Minf46C88 *self = this;
    u8 ver;
    while (rem >= 8) {
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x6D696E66, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        switch (boxType) {
        case 0x766D6864:
            if (boxSize < 12) {
                func_0004912C(0x766D6864, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x766D6864, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 20) {
                    func_0004912C(0x766D6864, 0x20000000, (VideoStateObj *)((void *)st));
                } else if (self->vmhdSize != 0) {
                    func_0004912C(0x766D6864, 8, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    self->vmhdSize = boxSize;
                    self->vmhdType = boxType;
                    self->vmhdVer = ver;
                    func_0003AB98((u8 *)&D_00049200, self->vmhdData, 3, (s32 *)st);
                }
            }
            break;
        case 0x736D6864:
            if (boxSize < 12) {
                func_0004912C(0x736D6864, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x736D6864, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 16) {
                    func_0004912C(0x736D6864, 0x20000000, (VideoStateObj *)((void *)st));
                } else if (self->smhdSize != 0) {
                    func_0004912C(0x736D6864, 8, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    self->smhdSize = boxSize;
                    self->smhdType = boxType;
                    self->smhdVer = ver;
                    func_0003AB98((u8 *)&D_0004920C, self->smhdData, 3, (s32 *)st);
                }
            }
            break;
        case 0x64696E66:
            if (self->dinfSize != 0) {
                func_0004912C(0x64696E66, 8, (VideoStateObj *)((void *)st));
                func_0003A1CC(st->fd, nextPos);
            } else {
                self->dinfSize = boxSize;
                self->dinfType = boxType;
                if (func_00046FB4((Dinf46FB4 *)&self->dinfSize, boxSize - 8, (Stream46FB4 *)st) == 0x5001) {
                    return 0x5001;
                }
            }
            break;
        case 0x7374626C:
            if (self->stblSize != 0) {
                func_0004912C(0x7374626C, 8, (VideoStateObj *)((void *)st));
                func_0003A1CC(st->fd, nextPos);
            } else {
                self->stblSize = boxSize;
                self->stblType = boxType;
                if (func_000396AC((Stbl396AC *)&self->stblSize, boxSize - 8, st, handler) == 0x5001) {
                    return 0x5001;
                }
            }
            break;
        case 0x75756965:
        default:
            func_0004912C(0x6D696E66, 4, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
            break;
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x6D696E66, 1, (VideoStateObj *)((void *)st));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00046C88);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003A1CC(s32, s32);
struct Dinf46FB4 {
    u32 m00;
    u32 m04;
    u32 drefSize;
    u32 drefType;
    u8 version;
    u8 flags[3];
    u32 entryCount;
    s32 Method_46FB4(u32 rem, struct Stream46FB4 *st);
};
struct Stream46FB4 {
    s32 fd;
    u32 err;
};
extern "C" s32 func_000471C4(struct Dref471C4 *, u32, Stream46FB4 *);

s32 Dinf46FB4::Method_46FB4(u32 rem, Stream46FB4 *st) {
    Dinf46FB4 *self = this;
    while (rem >= 8) {
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x64696E66, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        if (boxType == 0x64726566) {
            if (boxSize < 12) {
                func_0004912C(0x64726566, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                u8 ver;
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x64726566, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 16) {
                    func_0004912C(0x64726566, 0x20000000, (VideoStateObj *)((void *)st));
                } else if (self->drefSize != 0) {
                    func_0004912C(0x64726566, 8, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    self->drefSize = boxSize;
                    self->drefType = boxType;
                    self->version = ver;
                    func_00059210((s32 *)self->flags, 3, (s32)st);
                    self->entryCount = func_000590D0((s32)st);
                    if (self->entryCount != 0) {
                        if (func_000471C4((Dref471C4 *)&self->drefSize, boxSize - 16, st) == 0x5001) {
                            return 0x5001;
                        }
                    }
                }
            }
        } else {
            func_0004912C(0x64696E66, 4, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x64696E66, 1, (VideoStateObj *)((void *)st));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00046FB4);
#endif

#if FW_VERSION < 201
struct Url471C4 {
    u32 size;
    u32 type;
    u8 version;
    u8 flags[3];
    u8 *loc;
    u16 idx;
    u16 pad12;
};
struct Dref471C4 {
    u32 size;
    u32 type;
    u32 m08;
    u32 entryCount;
    u16 cap;
    u16 pad12;
    Url471C4 *entries;
    s32 ParseDref(u32 rem, Stream46FB4 *st);
};

s32 Dref471C4::ParseDref(u32 rem, Stream46FB4 *st) {
    Dref471C4 *self = this;
    u32 idx = 0;
    u8 ver;
    u32 maxEntries = (self->size - 16) / 12;
    if (self->entryCount > maxEntries) {
        self->entryCount = maxEntries;
        func_0004912C(0x64726566, 2, (VideoStateObj *)((void *)st));
    }
    self->entries = (Url471C4 *)func_00041908(self->entryCount * sizeof(Url471C4));
    if (self->entries == NULL) {
        func_0004912C(0x64726566, 0x40000000, (VideoStateObj *)((void *)st));
        self->entryCount = 0;
        return 0x5001;
    }
    self->cap = self->entryCount;
    while (rem >= 8) {
        if (idx == self->entryCount) {
            func_0004912C(0x64726566, 2, (VideoStateObj *)((void *)st));
            break;
        }
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x64726566, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        if (boxType == 0x75726C20) {
            if (boxSize < 12) {
                func_0004912C(0x75726C20, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x75726C20, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    self->entries[idx].size = boxSize;
                    self->entries[idx].type = boxType;
                    self->entries[idx].version = ver;
                    func_00059210((s32 *)self->entries[idx].flags, 3, (s32)st);
                    u32 flags = (self->entries[idx].flags[0] << 16) | (self->entries[idx].flags[1] << 8) | self->entries[idx].flags[2];
                    if (flags == 0) {
                        if (boxSize != 12) {
                            self->entries[idx].loc = (u8 *)func_00041908(boxSize - 11);
                            if (self->entries[idx].loc == NULL) {
                                func_0004912C(0x75726C20, 0x40000000, (VideoStateObj *)((void *)st));
                                return 0x5001;
                            }
                            func_00059210((s32 *)self->entries[idx].loc, boxSize - 12, (s32)st);
                            self->entries[idx].loc[boxSize - 12] = 0;
                        }
                    }
                    self->entries[idx].idx = idx + 1;
                    idx++;
                }
            }
        } else {
            func_0004912C(0x64726566, 4, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x64726566, 1, (VideoStateObj *)((void *)st));
    }
    if (idx < self->entryCount) {
        self->entryCount = idx;
        func_0004912C(0x64726566, 2, (VideoStateObj *)((void *)st));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000471C4);
#endif

#if FW_VERSION < 201
struct TblBox396AC {
    u32 size;
    u32 type;
    u8 version;
    u8 flags[3];
    u32 sampleSize;
    u32 count;
    u32 tbl;
};
struct Stbl396AC {
    u32 m00;
    u32 m04;
    u32 stsdSize;
    u32 stsdType;
    u8 stsdVer;
    u8 stsdFlags[3];
    u32 stsdCount;
    u16 stsdCap;
    u16 pad1A;
    void *stsdEntries;
    Stbl396AC *stsdParent;
    u8 pad24[0xDC];
    void *m100;
    s32 ParseStbl(u32 rem, Stream46C88 *st, u32 handler);
};
extern "C" s32 func_00039CD8(struct Stsd39CD8 *, u32, Stream46C88 *, u32);
#endif

#if FW_VERSION < 152
s32 Stbl396AC::ParseStbl(u32 rem, Stream46C88 *st, u32 handler) {
    Stbl396AC *self = this;
    TblBox396AC *tbl = NULL;
    u8 ver;
    while (rem >= 8) {
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x7374626C, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        switch (boxType) {
        case 0x73747364:
            if (boxSize < 12) {
                func_0004912C(0x73747364, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x73747364, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 16) {
                    func_0004912C(0x73747364, 0x20000000, (VideoStateObj *)((void *)st));
                } else if (self->stsdSize != 0) {
                    func_0004912C(0x73747364, 8, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    self->stsdSize = boxSize;
                    self->stsdType = boxType;
                    self->stsdVer = ver;
                    func_00059210((s32 *)self->stsdFlags, 3, (s32)st);
                    self->stsdCount = func_000590D0((s32)st);
                    u32 maxCnt = (self->stsdSize - 16) >> 4;
                    if (self->stsdCount > maxCnt) {
                        self->stsdCount = maxCnt;
                        func_0004912C(0x73747364, 2, (VideoStateObj *)((void *)st));
                    }
                    self->stsdEntries = (void *)func_00041908(self->stsdCount * 0x34);
                    if (self->stsdEntries == NULL) {
                        func_0004912C(0x73747364, 0x40000000, (VideoStateObj *)((void *)st));
                        self->stsdCount = 0;
                    } else {
                        self->stsdCap = self->stsdCount;
                        if (self->stsdCount != 0) {
                            if (func_00039CD8((Stsd39CD8 *)&self->stsdSize, boxSize - 16, st, handler) == 0x5001) {
                                return 0x5001;
                            }
                            self->m100 = self->stsdEntries;
                        }
                        self->stsdParent = self;
                    }
                }
            }
            break;
        case 0x73747473:
        case 0x63747473:
        case 0x73747373:
        case 0x73747363:
        case 0x7374737A:
        case 0x7374636F:
            if (boxSize < 12) {
                func_0004912C(boxType, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(boxType, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    u32 hdrSize = 16;
                    if (boxType == 0x7374737A) {
                        hdrSize = 20;
                        tbl = (TblBox396AC *)((u8 *)self + 0x90);
                    }
                    if (boxSize < hdrSize) {
                        func_0004912C(boxType, 0x20000000, (VideoStateObj *)((void *)st));
                    } else {
                        if (boxType == 0x73747473) {
                            tbl = (TblBox396AC *)((u8 *)self + 0x24);
                        } else if (boxType == 0x73747363) {
                            tbl = (TblBox396AC *)((u8 *)self + 0x6C);
                        } else if (boxType == 0x7374636F) {
                            tbl = (TblBox396AC *)((u8 *)self + 0xB4);
                        } else if (boxType == 0x73747373) {
                            tbl = (TblBox396AC *)((u8 *)self + 0x48);
                        } else if (boxType == 0x63747473) {
                            tbl = (TblBox396AC *)((u8 *)self + 0xD8);
                        }
                        u32 entrySize = 4;
                        if (boxType == 0x73747473 || boxType == 0x63747473) {
                            entrySize = 8;
                        } else if (boxType == 0x73747363) {
                            entrySize = 12;
                        }
                        if (tbl->size != 0) {
                            func_0004912C(boxType, 8, (VideoStateObj *)((void *)st));
                            func_0003A1CC(st->fd, nextPos);
                        } else {
                            tbl->size = boxSize;
                            tbl->type = boxType;
                            tbl->version = ver;
                            func_00059210((s32 *)tbl->flags, 3, (s32)st);
                            if (hdrSize == 20) {
                                tbl->sampleSize = func_000590D0((s32)st);
                            }
                            tbl->count = func_000590D0((s32)st);
                            if (tbl->sampleSize == 0) {
                                u32 maxCnt = (boxSize - hdrSize) / entrySize;
                                if (tbl->count > maxCnt) {
                                    func_0004912C(boxType, 2, (VideoStateObj *)((void *)st));
                                    tbl->count = (boxSize - hdrSize) / entrySize;
                                }
                                if (tbl->sampleSize == 0 && tbl->count != 0) {
                                    if (func_00047A1C(&tbl->tbl, tbl->count, entrySize >> 2, (Stream45AF0 *)st) == 0x5001) {
                                        return 0x5001;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            break;
        default:
            func_0004912C(0x7374626C, 4, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
            break;
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x7374626C, 1, (VideoStateObj *)((void *)st));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000474EC);
#endif

#if FW_VERSION < 201
typedef void *(*AllocFn47A1C)(u32);
extern "C" s32 func_0003A9E8(u32 *, u32, s32 *);
struct Chunk47A1C {
    u32 count;
    u32 cap;
    u32 stride;
    Chunk47A1C *next;
    void *buf;
};
#endif

#if FW_VERSION < 152
extern "C" s32 func_00047A1C(void *pp_, u32 rem, u32 stride, Stream45AF0 *st) {
    Chunk47A1C **pp = (Chunk47A1C **)pp_;
    while (rem != 0) {
        if (*pp != 0) {
            func_0004912C(0, 0x20000000, (VideoStateObj *)(st));
            return 0x5001;
        }
        Chunk47A1C *c = (Chunk47A1C *)func_00041908(0x18);
        *pp = c;
        pp = &c->next;
        if (c == 0) {
            func_0004912C(0, 0x40000000, (VideoStateObj *)(st));
            return 0x5001;
        }
        c->stride = stride;
        if (c->buf != 0) {
            func_0004912C(0, 0x20000000, (VideoStateObj *)(st));
            return 0x5001;
        }
        c->buf = ((AllocFn47A1C)func_00041928)(stride * 0xFA0);
        if (c->buf == 0) {
            func_0004912C(0, 0x40000000, (VideoStateObj *)(st));
            return 0x5001;
        }
        c->cap = 0x3E8;
        u32 n = rem > c->cap ? 0x3E8 : rem;
        rem -= n;
        func_0003A9E8((u32 *)c->buf, (n * c->stride) << 2, (s32 *)st);
        if (*(u32 *)((u8 *)st + 4) & 0xE0000000) {
            return 0x5001;
        }
        c->count = n;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" const char D_00049234[];
extern "C" const char D_00049244[];
extern "C" const char D_00049250[];
extern "C" u16 func_0003AA9C(s32 *);
struct Entry39CD8 {
    u32 size;
    u32 type;
    u8 reserved[6];
    u16 dataRefIdx;
    u32 handler;
    u32 m14;
    u32 index;
    void *parent;
    u8 *data;
    u8 pad24[0x10];
};
struct Stsd39CD8 {
    u32 m00;
    u32 m04;
    u32 m08;
    u32 count;
    u32 m10;
    Entry39CD8 *entries;
    s32 ParseStsd(u32 rem, Stream46C88 *st, u32 handler);
};
struct Entry3A040;
struct Stream3A040;
extern "C" s32 func_0003A040(Entry3A040 *, u32, u32, Stream3A040 *);
#endif

#if FW_VERSION == 152
s32 Stbl396AC::ParseStbl(u32 rem, Stream46C88 *st, u32 handler) {
    Stbl396AC *self = this;
    TblBox396AC *tbl = NULL;
    u8 ver;
    while (rem >= 8) {
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x7374626C, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        switch (boxType) {
        case 0x73747364:
            if (boxSize < 12) {
                func_0004912C(0x73747364, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x73747364, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (boxSize < 16) {
                    func_0004912C(0x73747364, 0x20000000, (VideoStateObj *)((void *)st));
                } else if (self->stsdSize != 0) {
                    func_0004912C(0x73747364, 8, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    self->stsdSize = boxSize;
                    self->stsdType = boxType;
                    self->stsdVer = ver;
                    func_00059210((s32 *)self->stsdFlags, 3, (s32)st);
                    self->stsdCount = func_000590D0((s32)st);
                    u32 maxCnt = (self->stsdSize - 16) >> 4;
                    if (self->stsdCount > maxCnt) {
                        self->stsdCount = maxCnt;
                        func_0004912C(0x73747364, 2, (VideoStateObj *)((void *)st));
                    }
                    self->stsdEntries = (void *)func_00041908(self->stsdCount * 0x34);
                    if (self->stsdEntries == NULL) {
                        func_0004912C(0x73747364, 0x40000000, (VideoStateObj *)((void *)st));
                        self->stsdCount = 0;
                    } else {
                        self->stsdCap = self->stsdCount;
                        if (self->stsdCount != 0) {
                            if (func_00039CD8((Stsd39CD8 *)&self->stsdSize, boxSize - 16, st, handler) == 0x5001) {
                                return 0x5001;
                            }
                            self->m100 = self->stsdEntries;
                        }
                        self->stsdParent = self;
                    }
                }
            }
            break;
        case 0x73747473:
        case 0x63747473:
        case 0x73747373:
        case 0x73747363:
        case 0x7374737A:
        case 0x7374636F:
            if (boxSize < 12) {
                func_0004912C(boxType, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(boxType, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else {
                    u32 hdrSize = 16;
                    if (boxType == 0x7374737A) {
                        hdrSize = 20;
                        tbl = (TblBox396AC *)((u8 *)self + 0x90);
                    }
                    if (boxSize < hdrSize) {
                        func_0004912C(boxType, 0x20000000, (VideoStateObj *)((void *)st));
                    } else {
                        if (boxType == 0x73747473) {
                            tbl = (TblBox396AC *)((u8 *)self + 0x24);
                        } else if (boxType == 0x73747363) {
                            tbl = (TblBox396AC *)((u8 *)self + 0x6C);
                        } else if (boxType == 0x7374636F) {
                            tbl = (TblBox396AC *)((u8 *)self + 0xB4);
                        } else if (boxType == 0x73747373) {
                            tbl = (TblBox396AC *)((u8 *)self + 0x48);
                        } else if (boxType == 0x63747473) {
                            tbl = (TblBox396AC *)((u8 *)self + 0xD8);
                        }
                        u32 entrySize = 4;
                        if (boxType == 0x73747473 || boxType == 0x63747473) {
                            entrySize = 8;
                        } else if (boxType == 0x73747363) {
                            entrySize = 12;
                        }
                        if (tbl->size != 0) {
                            func_0004912C(boxType, 8, (VideoStateObj *)((void *)st));
                            func_0003A1CC(st->fd, nextPos);
                        } else {
                            tbl->size = boxSize;
                            tbl->type = boxType;
                            tbl->version = ver;
                            func_00059210((s32 *)tbl->flags, 3, (s32)st);
                            if (hdrSize == 20) {
                                tbl->sampleSize = func_000590D0((s32)st);
                            }
                            tbl->count = func_000590D0((s32)st);
                            if (tbl->sampleSize == 0) {
                                u32 maxCnt = (boxSize - hdrSize) / entrySize;
                                if (tbl->count > maxCnt) {
                                    func_0004912C(boxType, 2, (VideoStateObj *)((void *)st));
                                    tbl->count = (boxSize - hdrSize) / entrySize;
                                }
                                if (tbl->sampleSize == 0 && tbl->count != 0) {
                                    if (func_00047A1C(&tbl->tbl, tbl->count, entrySize >> 2, (Stream45AF0 *)st) == 0x5001) {
                                        return 0x5001;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            break;
        default:
            func_0004912C(0x7374626C, 4, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
            break;
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x7374626C, 1, (VideoStateObj *)((void *)st));
    }
    return 0;
}

extern "C" s32 func_00047A1C(void *pp_, u32 rem, u32 stride, Stream45AF0 *st) {
    Chunk47A1C **pp = (Chunk47A1C **)pp_;
    while (rem != 0) {
        if (*pp != 0) {
            func_0004912C(0, 0x20000000, (VideoStateObj *)(st));
            return 0x5001;
        }
        Chunk47A1C *c = (Chunk47A1C *)func_00041908(0x18);
        *pp = c;
        pp = &c->next;
        if (c == 0) {
            func_0004912C(0, 0x40000000, (VideoStateObj *)(st));
            return 0x5001;
        }
        c->stride = stride;
        if (c->buf != 0) {
            func_0004912C(0, 0x20000000, (VideoStateObj *)(st));
            return 0x5001;
        }
        c->buf = ((AllocFn47A1C)func_00041928)(stride * 0xFA0);
        if (c->buf == 0) {
            func_0004912C(0, 0x40000000, (VideoStateObj *)(st));
            return 0x5001;
        }
        c->cap = 0x3E8;
        u32 n = rem > c->cap ? 0x3E8 : rem;
        func_0003A9E8((u32 *)c->buf, (n * c->stride) << 2, (s32 *)st);
        if (*(u32 *)((u8 *)st + 4) & 0xE0000000) {
            return 0x5001;
        }
        c->count = n;
        rem -= n;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00047A1C);
#endif

#if FW_VERSION < 201
s32 Stsd39CD8::ParseStsd(u32 rem, Stream46C88 *st, u32 handler) {
    Stsd39CD8 *self = this;
    u32 maxEntries = self->count;
    self->count = 0;
    while (rem >= 8) {
        if (self->count == maxEntries) {
            func_0004912C(0x73747364, 2, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(0x73747364, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        if (boxSize < 16) {
            func_0004912C(boxType, 0x20000000, (VideoStateObj *)((void *)st));
            return 0x5001;
        }
        u32 idx = self->count;
        self->count = idx + 1;
        Entry39CD8 *e = &self->entries[idx];
        e->size = boxSize;
        e->type = boxType;
        func_00059210((s32 *)e->reserved, 6, (s32)st);
        e->dataRefIdx = func_0003AA9C((s32 *)st);
        e->index = idx + 1;
        e->handler = handler;
        e->parent = self;
        if (handler == 0x736F756E) {
            if (boxSize >= 0x24) {
                u8 *p = (u8 *)func_00041908(0x24);
                if (p != NULL) {
                    e->data = p;
                    u16 ver = func_0003AA9C((s32 *)st);
                    *(u16 *)p = ver;
                    if (ver == 0) {
                        func_0003AB98((u8 *)D_00049244, p + 2, 1, (s32 *)st);
                        boxSize -= 0x24;
                        rem -= 0x24;
                    } else if (boxSize >= 0x34) {
                        func_0003AB98((u8 *)D_00049250, p + 2, 1, (s32 *)st);
                        boxSize -= 0x34;
                        rem -= 0x34;
                    } else {
                        func_0004912C(boxType, 0x20000000, (VideoStateObj *)((void *)st));
                        goto done_entry;
                    }
                    if (boxSize >= 8) {
                        if (func_0003A040((Entry3A040 *)e, boxSize, 0, (Stream3A040 *)st) == 0x5001) {
                            return 0x5001;
                        }
                    }
                done_entry:;
                } else {
                    func_0004912C(boxType, 0x40000000, (VideoStateObj *)((void *)st));
                }
            } else {
                func_0004912C(boxType, 0x20000000, (VideoStateObj *)((void *)st));
            }
        } else if (handler == 0x76696465) {
            if (boxSize >= 0x56) {
                u8 *p = (u8 *)func_00041908(0x48);
                if (p != NULL) {
                    e->data = p;
                    func_0003AB98((u8 *)D_00049234, p, 0, (s32 *)st);
                    boxSize -= 0x56;
                    rem -= 0x56;
                    if (boxSize >= 8) {
                        if (func_0003A040((Entry3A040 *)e, boxSize, 0, (Stream3A040 *)st) == 0x5001) {
                            return 0x5001;
                        }
                    }
                } else {
                    func_0004912C(boxType, 0x40000000, (VideoStateObj *)((void *)st));
                }
            } else {
                func_0004912C(boxType, 0x20000000, (VideoStateObj *)((void *)st));
            }
        } else {
            func_0004912C(0x73747364, 4, (VideoStateObj *)((void *)st));
            if (boxSize > 16) {
                u32 dataSz = boxSize - 16;
                e->data = (u8 *)func_00041908(dataSz);
                if (e->data != NULL) {
                    func_00059210((s32 *)e->data, dataSz, (s32)st);
                    rem -= boxSize;
                    boxSize = 0;
                }
            } else {
                e->data = NULL;
                rem -= boxSize;
                boxSize = 0;
            }
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(0x73747364, 1, (VideoStateObj *)((void *)st));
    }
    return 0;
}

struct Esds3A040 {
    u32 size;
    u32 type;
    u8 version;
    u8 flags[3];
    u8 *data;
};
struct Entry3A040 {
    u32 size;
    u32 type;
    u32 m08;
    u32 m0C;
    u32 handler;
    u8 pad14[0x10];
    Esds3A040 *esds;
    s32 Method_3A040(u32 rem, u32 unused, struct Stream3A040 *st);
};
struct Stream3A040 {
    s32 fd;
    u32 err;
};
struct Box48394;
extern "C" s32 func_00048394(Box48394 *, u32, u32, u32, s32 *);

s32 Entry3A040::Method_3A040(u32 rem, u32 unused, Stream3A040 *st) {
    Entry3A040 *self = this;
    (void)unused;
    while (rem >= 8) {
        u32 boxSize = func_000590D0((s32)st);
        if (boxSize < 8) {
            func_0004912C(self->type, 1, (VideoStateObj *)((void *)st));
            return 0;
        }
        u32 boxType = func_000590D0((s32)st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        if (boxType == 0x65736473) {
            if (boxSize < 12) {
                func_0004912C(0x65736473, 0x20000000, (VideoStateObj *)((void *)st));
            } else {
                u8 ver;
                func_00059210((s32 *)&ver, 1, (s32)st);
                if (ver != 0) {
                    func_0004912C(0x65736473, 4, (VideoStateObj *)((void *)st));
                    func_0003A1CC(st->fd, nextPos);
                } else if (self->handler != 0x76696465 && self->handler != 0x736F756E) {
                    if (func_00048394((Box48394 *)self, 0x65736473, boxSize, nextPos, (s32 *)st) != 0) {
                        return 0x5001;
                    }
                } else if (((s32 (*)(Esds3A040 **, u32, u32, u32, Stream3A040 *))func_00049140)(&self->esds, 0x65736473, 0x10, nextPos, st) != 0x5001) {
                    self->esds->size = boxSize;
                    self->esds->type = boxType;
                    self->esds->version = ver;
                    func_00059210((s32 *)self->esds->flags, 3, (s32)st);
                    if (self->esds->data != NULL) {
                        func_00041C08(self->esds->data);
                    }
                    if (boxSize != 12) {
                        u32 dataSz = boxSize - 12;
                        self->esds->data = (u8 *)func_00041908(dataSz);
                        if (self->esds->data == NULL) {
                            func_0004912C(0x65736473, 0x40000000, (VideoStateObj *)((void *)st));
                            return 0x5001;
                        }
                        func_00059210((s32 *)self->esds->data, dataSz, (s32)st);
                    }
                }
            }
        } else {
            if (func_00048394((Box48394 *)self, boxType, boxSize, nextPos, (s32 *)st) != 0) {
                return 0x5001;
            }
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(st->fd) < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *)st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    if (rem != 0) {
        func_0004912C(self->type, 1, (VideoStateObj *)((void *)st));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00047B54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00047EC4);
#endif

#if FW_VERSION < 201
struct Sub48394 {
    u32 size;
    u32 type;
    void *data;
};
struct Box48394 {
    u32 w0;
    u32 w4;
    u8 pad8[0x20];
    Sub48394 *slots[3];
    s32 Method_48394(u32 type, u32 size, u32 a3, s32 *stream);
};
extern "C" s32 func_0003A1CC(s32, s32);

s32 Box48394::Method_48394(u32 type, u32 size, u32 a3, s32 *stream) {
    Box48394 *self = this;
    func_0004912C(self->w4, 4, (VideoStateObj *)stream);
    u32 idx = 0xFFFF;
    for (u32 i = 0; i < 3; i++) {
        if (self->slots[i] == NULL) {
            idx = i;
            i = 3;
        }
    }
    if (idx == 0xFFFF) {
        func_0004912C(type, 2, (VideoStateObj *)(stream));
        func_0003A1CC(*stream, a3);
    }
    self->slots[idx] = (Sub48394 *)func_00041908(0xC);
    if (self->slots[idx] == NULL) {
        func_0004912C(type, 0x40000000, (VideoStateObj *)(stream));
        return 0x5001;
    }
    self->slots[idx]->size = size;
    self->slots[idx]->type = type;
    if (size != 8) {
        self->slots[idx]->data = (void *)func_00041908(size - 8);
        if (self->slots[idx]->data == NULL) {
            func_0004912C(type, 0x40000000, (VideoStateObj *)(stream));
            return 0x5001;
        }
        func_00059210((s32)self->slots[idx]->data, size - 8, stream);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00048394);
#endif

#if FW_VERSION < 201
struct Obj_3A440 { s32 w0; s32 w4; void *p8; };
extern "C" s32 func_00049140(void **, s32, s32, s32, s32 *);
extern "C" void *func_00041908(s32);

extern "C" s32 func_0003A440(Obj_3A440 **out, void *a1, u32 a2, s32 a3, s32 a4) {
    if (((s32 (*)(Obj_3A440 **, s32, s32, s32, void *)) func_00049140)(out, a3, 0xC, a4, a1) == 0x5001) {
        return 0x5001;
    }
    (*out)->w0 = a2;
    (*out)->w4 = a3;
    if (a2 > 8) {
        (*out)->p8 = func_00041908(a2 - 8);
        if ((*out)->p8 == 0) {
            func_0004912C(a3, 0x40000000, (VideoStateObj *)(a1));
            return 0x5001;
        }
        func_00059210((s32) (*out)->p8, a2 - 8, (s32 *) a1);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000484CC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00046694(Prof46694 *, u32, St46694 *);
extern "C" void func_0005D5C4(void *);
struct Top4878C {
    u32 moovSize;
    u32 moovType;
    u32 m08;
    u32 mvhdSize;
    u8 pad10[0x7C];
    void *moovSelf;
    u32 m90;
    void *usmt;
    u32 profSize;
    u32 profType;
    u32 profUuid[4];
    u8 profVer;
    u8 profFlags[3];
    u8 padB4[0x18];
    u32 ftypSize;
    s32 ParseTopFlags(s32 flags_in, struct Stream4878C *st);
};
struct Stream4878C {
    s32 fd;
    u32 err;
};

s32 Top4878C::ParseTopFlags(s32 flags_in, Stream4878C *st) {
    Top4878C *self = this;
    u32 flags = (u32) flags_in;
    u32 uuid[4];
    u8 ver;
    u32 rem = func_00018B7C(st->fd);
    u32 boxSize;
    u32 i;
    s32 r;
    while (rem >= 8) {
        boxSize = func_000590D0((s32) st);
        if (boxSize < 8) {
            func_0004912C(0x736D666D, 1, (VideoStateObj *)((void *) st));
            return 0;
        }
        u32 boxType = func_000590D0((s32) st);
        if (rem < boxSize) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *) st));
            boxSize = rem;
        }
        u32 nextPos = func_000189C8(st->fd) + boxSize - 8;
        switch (boxType) {
        case 0x66747970:
            if ((flags & 1) == 0) {
                func_0003A1CC(st->fd, nextPos);
                if (self->ftypSize != 0) {
                    func_0004912C(0x66747970, 8, (VideoStateObj *)((void *) st));
                }
            } else if (boxSize < 16) {
                func_0004912C(0x66747970, 0x20000000, (VideoStateObj *)((void *) st));
            } else {
                r = func_00046510((struct Ftyp46510 *) &self->ftypSize, &rem, &boxSize, (s32 *) st);
                if (r != 0x5001) {
                    flags -= 1;
                }
            }
            break;
        case 0x6D6F6F76:
            if ((flags & 0xC) == 0) {
                func_0003A1CC(st->fd, nextPos);
                if (self->moovSize != 0) {
                    func_0004912C(0x6D6F6F76, 8, (VideoStateObj *)((void *) st));
                }
            } else {
                self->moovSize = boxSize;
                self->moovType = boxType;
                self->moovSelf = self;
                r = ((Moov45164 *) self)->Method_45164(boxSize - 8, flags & 0xC, (Stream45164 *) st);
                if (r == 0x5001) {
                    return 0x5001;
                }
                if (self->mvhdSize == 0 && self->usmt == NULL) {
                    func_0005D5C4(self);
                    self->moovSize = 0;
                    self->moovType = 0;
                    self->moovSelf = NULL;
                }
                flags &= ~0xCu;
            }
            break;
        case 0x75756964:
            if (boxSize < 24) {
                func_0004912C(0x75756964, 0x20000000, (VideoStateObj *)((void *) st));
                return 0;
            }
            for (i = 0; i < 4; i++) {
                uuid[i] = func_000590D0((s32) st);
            }
            if (uuid[1] == 0x21D24FCE && uuid[2] == 0xBB88695C && uuid[3] == 0xFAC9C740 && uuid[0] == 0x50524F46) {
                if ((flags & 2) == 0) {
                    func_0003A1CC(st->fd, nextPos);
                    if (self->profSize != 0) {
                        func_0004912C(boxType, 8, (VideoStateObj *)((void *) st));
                    }
                } else if (boxSize < 12) {
                    func_0004912C(boxType, 0x20000000, (VideoStateObj *)((void *) st));
                } else {
                    func_00059210((s32 *) &ver, 1, (s32) st);
                    if (ver != 0) {
                        func_0003A1CC(st->fd, nextPos);
                    } else if (boxSize < 32) {
                        func_0004912C(self->profType, 0x20000000, (VideoStateObj *)((void *) st));
                        return 0;
                    } else {
                        self->profSize = boxSize;
                        self->profType = boxType;
                        for (i = 0; i < 4; i++) {
                            self->profUuid[i] = uuid[i];
                        }
                        self->profVer = ver;
                        func_00059210((s32 *) self->profFlags, 3, (s32) st);
                        flags -= 2;
                        u32 cnt = func_000590D0((s32) st);
                        r = func_00046694((Prof46694 *)&self->profSize, cnt, (St46694 *)st);
                        st->err &= 0xE000000B;
                        if (r != 0) {
                            return 0x5001;
                        }
                    }
                }
            } else {
                func_0003A1CC(st->fd, nextPos);
            }
            break;
        default:
            func_0003A1CC(st->fd, nextPos);
            break;
        }
        if ((st->err & 0xE0000000) != 0) {
            return 0x5001;
        }
        if (flags == 0) {
            return 0;
        }
        r = func_000189C8(st->fd);
        if ((u32) r < nextPos) {
            func_0004912C(boxType, 1, (VideoStateObj *)((void *) st));
            func_0003A1CC(st->fd, nextPos);
        }
        rem -= boxSize;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004878C);
#endif

#if FW_VERSION < 201
s32 func_000590D0(s32 *arg0) {
    s32 sp0;

    sp0 = 0;
    if (func_00018CC4((u32 *)&sp0, *arg0) != 4) {
        func_0004912C(0, 0x80000000, (VideoStateObj *)(arg0));
    }
    return sp0;
}

extern "C" s32 func_0003A998(s32 *a0);

s32 func_0003A998(s32 *a0) {
    s32 buf = 0;
    if (func_00013E70(&buf, a0[0]) != 4) func_0004912C(0, 0x80000000, (VideoStateObj *)(a0));
    return buf;
}

extern "C" s32 func_00018BB0(s32, s32, s32);

extern "C" s32 func_0003A9E8(u32 *arg0, u32 arg1, s32 *arg2) {
    u8 b[4];
    s32 r;
    u32 i;
    r = func_00018BB0((s32) arg0, (s32) arg1, *arg2);
    if (r != arg1) {
        func_0004912C(0, 0x80000000, (VideoStateObj *)(arg2));
    }
    for (i = 0; i < arg1 / 4; i++) {
        *(u32 *) b = *arg0;
        *arg0 = (b[0] << 24) + (b[1] << 16) + (b[2] << 8) + b[3];
        arg0++;
    }
    return r;
}

extern "C" u16 func_0003AA9C(s32 *a0);

u16 func_0003AA9C(s32 *a0) {
    u16 buf = 0;
    if (func_00018D54(&buf, a0[0]) != 2) func_0004912C(0, 0x80000000, (VideoStateObj *)(a0));
    return buf;
}

extern "C" s16 func_0003AAEC(s32 *arg0);

s16 func_0003AAEC(s32 *arg0) {
    s16 sp0;

    sp0 = 0;
    if (func_00013EE8((s32)&sp0, *arg0) != 2) {
        func_0004912C(0, 0x80000000, (VideoStateObj *)(arg0));
    }
    return sp0;
}

extern "C" s32 func_00018BB0(s32, s32, s32);

s32 func_00059210(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_v0;

    temp_v0 = func_00018BB0(arg0, arg1, *arg2);
    if (temp_v0 != arg1) {
        func_0004912C(0, 0x80000000, (VideoStateObj *)(arg2));
    }
    return temp_v0;
}

extern "C" void func_0003AB98(u8 *fmt, u8 *dst, u32 start, s32 *src) {
    u32 off = 0;
    u32 i = 1;
    if (*fmt == start) return;
    u8 *p = (u8 *)(start + (u32)fmt) + 1;
    do {
        u8 sz = *p;
        if (sz == 2) {
            u16 v = func_0003AA9C(src);
            *(u16 *)(dst + off) = v;
            off += 2;
        } else if (sz == 4) {
            u32 v = func_000590D0(src);
            *(u32 *)(dst + off) = v;
            off += 4;
        } else if (sz != 0) {
            func_00059210((s32)(dst + off), sz, src);
            off += *p;
        }
        i++;
        p++;
    } while (i <= (u32)(*fmt - start));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00048BB0(struct Unk_func_00048BB0_0 *arg0, s32 arg1) {
    arg0->unk0 = func_00059170(arg1);
    arg0->unk2 = func_00059170(arg1);
    arg0->unk4 = func_000590D0(arg1);
    arg0->unk8 = func_000590D0(arg1);
    arg0->unkC = func_000590D0(arg1);
    arg0->unk10 = func_000591C0(arg1);
    arg0->unk12 = func_000591C0(arg1);
    arg0->unk14 = func_00059120(arg1);
    arg0->unk18 = func_00059120(arg1);
    arg0->unk1C = func_000590D0(arg1);
    arg0->unk20 = func_00059170(arg1);
    func_00059210((s32) ((u8 *)arg0 + 0x22), 0x20, arg1);
    arg0->unk42 = func_000591C0(arg1);
    arg0->unk44 = func_00059170(arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00048C88);

void func_00048D54(struct Unk_func_00048D54_0 *arg0, s32 arg1) {
    func_00059210((u8 *)arg0 + 9, 3, arg1);
    arg0->unkC = func_000591C0(arg1);
    arg0->unkE = func_000591C0(arg1);
    arg0->unk10 = func_000591C0(arg1);
    arg0->unk12 = func_000591C0(arg1);
}

void func_00048DC0(struct Unk_func_00048DC0_0 *arg0, s32 arg1) {
    func_00059210((u8 *)arg0 + 9, 3, arg1);
    arg0->unkC = func_000591C0(arg1);
    arg0->unkE = func_00059170(arg1);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000322BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00048E14(struct Unk_func_00048E14_0 *arg0, s32 arg1) {
    func_00059210((u8 *)arg0 + 9, 3, arg1);
    arg0->unkC = func_000590D0(arg1);
    arg0->unk10 = func_000590D0(arg1);
    arg0->unk14 = func_000590D0(arg1);
    arg0->unk18 = func_000590D0(arg1);
    arg0->unk1C = func_00059170(arg1);
    arg0->unk1E = func_00059170(arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00048E98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00048FD0);
#endif

#if FW_VERSION < 280
s32 func_0004912C(s32 arg0, s32 arg1, VideoStateObj *arg2) {
    arg2->unk04 = (s32) (arg2->unk04 | arg1);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003A1CC(s32, s32);

extern "C" s32 func_00049140(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    if (*arg0 != 0) {
        func_0004912C(arg1, 8, (VideoStateObj *)arg4);
        func_0003A1CC(*arg4, arg3);
        return 0x5001;
    }
    *arg0 = func_00041908(arg2);
    if (*arg0 == 0) {
        func_0004912C(arg1, 0x40000000, (VideoStateObj *)(arg4));
        return 0x5001;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00049140);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003AE0C(struct Obj3AE0C *, struct Strm3AE0C *);

struct Sub491EC {
    u8 pad0[0x24];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
};

struct Obj491EC {
    u8 pad0[0x24];
    s32 unk24;
    u32 unk28;
    u8 pad2C[0x1C];
    s32 unk48;
    u8 pad4C[0x20];
    s32 unk6C;
    u32 unk70;
    u8 pad74[0x1C];
    s32 unk90;
    u32 unk94;
    u8 pad98[0x1C];
    s32 unkB4;
    u32 unkB8;
    u8 padBC[0x1C];
    s32 unkD8;
    u8 padDC[0x2C];
    Sub491EC *unk108;
};

extern "C" s32 func_000491EC(Obj491EC *a0, s32 a1) {
    if (a0 == 0) {
        return 0x500F;
    }
    a0->unk24 = 8;
    a0->unk28 = 0x73747473;
    a0->unk6C = 8;
    a0->unk70 = 0x73747363;
    a0->unk90 = 8;
    a0->unk94 = 0x7374737A;
    a0->unkB4 = 8;
    a0->unkB8 = 0x7374636F;
    a0->unk48 = 0;
    a0->unkD8 = 0;
    if (func_0003AE0C((Obj3AE0C *)a0, (Strm3AE0C *)a1) != 0) {
        return 1;
    }
    a0->unk108->unk24 = 1;
    a0->unk108->unk2C = 0;
    a0->unk108->unk28 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000491EC);
#endif

#if FW_VERSION < 201
struct Strm3AE0C {
    u8 pad00[0xC];
    u32 m0C;
    u32 m10;
};

struct Sub3AE0C {
    u8 pad00[0x10];
    u32 m10;
    u8 pad14[0x10];
    u32 m24;
    u8 pad28[0x8];
    Strm3AE0C *m30;
};

struct Obj3AE0C {
    u32 m00;
    u8 pad04[0x20];
    u32 m24;
    u8 pad28[0x44];
    u32 m6C;
    u8 pad70[0x20];
    u32 m90;
    u8 pad94[0x20];
    u32 mB4;
    u8 padB8[0x44];
    u8 mFC;
    u8 padFD[0xB];
    s32 sub;
    s32 InitStream(struct Strm3AE0C *stream);
};

struct Obj3AF68;
extern "C" s32 func_0003AF68(Obj3AF68 *);

s32 Obj3AE0C::InitStream(Strm3AE0C *stream) {
    Obj3AE0C *self = this;
    if (self == NULL || stream == NULL) {
        return 0x500F;
    }
    if (self->m00 == 0) {
        return 0x2003;
    }
    if (self->m6C == 0 || self->m24 == 0 || self->m90 == 0 || self->mB4 == 0) {
        return 0x2003;
    }
    s32 sub = self->sub;
    if (sub == 0) {
        sub = (s32)func_00041908(0x40);
        self->sub = sub;
        if (sub == 0) {
            return 1;
        }
    }
    stream->m0C = 2;
    ((Sub3AE0C *)sub)->m30 = stream;
    if (stream->m10 == 1) {
        func_0003AF68((Obj3AF68 *)self);
        sub = self->sub;
        ((Sub3AE0C *)sub)->m24 = 0;
    }
    ((Sub3AE0C *)sub)->m10 = 1;
    self->mFC = 1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00049294);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00033DBC(void *, u32);
struct Sub49388 {
    u8 pad0[0x1C];
    s32 unk1C;
};
struct Obj49388 {
    u8 pad0[0x108];
    Sub49388 *unk108;
};

s32 func_00049388(Obj49388 *arg0) {
    if (arg0 == 0) {
        return 0x500F;
    }
    if (arg0->unk108 != 0) {
        if (arg0->unk108->unk1C != 0) {
            func_00033DBC(&arg0->unk108->unk1C, 0x7674626C);
            arg0->unk108->unk1C = 0;
        }
        func_00041C08(arg0->unk108);
        arg0->unk108 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00049388);
#endif

#if FW_VERSION < 201
struct Sub3AF68_B { u32 w0, w4, w8, wC, m10; };
struct Sub3AF68 {
    u32 w0, w4, w8, wC, w10, w14, w18;
    void *m1C;
    u32 w20, m24, w28, w2C;
    Sub3AF68_B *m30;
};
struct Obj3AF68 {
    u8 pad0[0x34];
    u32 m34;
    void *m38;
    u32 m3C, m40, m44;
    u8 pad48[0x10];
    u32 m58;
    void *m5C;
    u32 m60, m64, m68;
    u8 pad6C[0x10];
    u32 m7C;
    void *m80;
    u32 m84, m88, m8C;
    u8 pad90[0xC];
    u32 m9C, mA0;
    void *mA4;
    u8 padA8[0x1C];
    u32 mC4;
    void *mC8;
    u8 padCC[0x1C];
    u32 mE8;
    void *mEC;
    u32 mF0, mF4, mF8;
    u8 padFC[0xC];
    Sub3AF68 *m108;
    s32 Method_3AF68();
};

s32 Obj3AF68::Method_3AF68() {
    Obj3AF68 *self = this;
    if (self->m108 == NULL) {
        return 7;
    }
    if (self->m108->m30->m10 == 0) {
        return 3;
    }
    if (self->m38 != NULL) func_00033DBC(&self->m38, 0x7674626C);
    self->m34 = 0;
    if (self->mEC != NULL) func_00033DBC(&self->mEC, 0x7674626C);
    self->mE8 = 0;
    if (self->m80 != NULL) func_00033DBC(&self->m80, 0x7674626C);
    self->m7C = 0;
    if (self->mA4 != NULL) func_00033DBC(&self->mA4, 0x7674626C);
    self->mA0 = 0;
    self->m9C = 0;
    if (self->mC8 != NULL) func_00033DBC(&self->mC8, 0x7674626C);
    self->mC4 = 0;
    if (self->m5C != NULL) func_00033DBC(&self->m5C, 0x7674626C);
    self->m58 = 0;
    if (self->m108->m1C != NULL) func_00033DBC(&self->m108->m1C, 0x7674626C);
    Sub3AF68 *s = self->m108;
    s->w0 = 0;
    s->w4 = 0;
    s->w8 = 0;
    s->wC = 0;
    s->w10 = 0;
    s->w20 = 0;
    s->w18 = 0;
    s->w14 = 0;
    if (s->m24 == 0) {
        s->w2C = 0;
        s->w28 = 0;
    }
    self->m3C = 0;
    self->m40 = 0;
    self->m44 = 0;
    self->m84 = 0;
    self->m88 = 0;
    self->m8C = 0;
    self->m60 = 0;
    self->m64 = 0;
    self->m68 = 0;
    self->mF0 = 0;
    self->mF4 = 0;
    self->mF8 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000493F4);

s32 func_000495C8(s32 *arg0, s32 *arg1) {
    *arg1 = *arg0;
    return 0;
}

s32 func_000495D8(struct Unk_func_000495D8_0 *arg0, s32 *arg1) {
    *arg1 = arg0->unk8;
    return 0;
}

s32 func_000495E8(struct Unk_func_000495E8_0 *arg0, s32 *arg1) {
    *arg1 = arg0->unk4;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000495F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00049670);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00032C10);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000498A4(struct Stbl498A4 *obj, s32, s32, s32, s32, s32, s32, s32);

struct Sub49814 {
    u8 pad0[0x24];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
};

struct Obj49814 {
    u8 pad0[0x108];
    Sub49814 *unk108;
};

extern "C" s32 func_00049814(Obj49814 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    if (a0->unk108 == 0) {
        return 7;
    }
    if (a0->unk108->unk24 != 1) {
        return 4;
    }
    s32 r = func_000498A4((s32)a0, a1, a2, a3, a4, a5, a6, a7);
    if (r != 0) {
        return r;
    }
    a0->unk108->unk2C += a1 * a2;
    a0->unk108->unk28 += a1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00049814);
#endif

#if FW_VERSION < 201
struct Sub108_498A4 {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
    u32 f10;
    u8 pad14[0x20];
    u32 f34;
    u32 f38;
    u32 f3C;
};

struct Stbl498A4 {
    u8 pad0[0x24];
    u8 stts[0x10];      /* +0x24 */
    u32 sttsCnt;        /* +0x34 */
    u8 pad38[0x10];
    u32 stssSize;       /* +0x48 */
    u32 stssType;       /* +0x4C */
    u8 pad50[0x8];
    u32 stssCnt;        /* +0x58 */
    u8 pad5C[0x10];
    u8 stsc[0x10];      /* +0x6C */
    u32 stscCnt;        /* +0x7C */
    u32 pad80;          /* +0x80 */
    u32 stscIdx;        /* +0x84 */
    u32 stscSample;     /* +0x88 */
    u32 pad8C;          /* +0x8C */
    u32 stszSize;       /* +0x90 */
    u32 stszType;       /* +0x94 */
    u8 pad98[0x8];
    u32 fA0;            /* +0xA0 */
    u8 padA4[0x10];
    u8 stco[0x10];      /* +0xB4 */
    u32 stcoCnt;        /* +0xC4 */
    u8 padC8[0x10];
    u32 cttsSize;       /* +0xD8 */
    u32 cttsType;       /* +0xDC */
    u8 padE0[0x8];
    u32 cttsCnt;        /* +0xE8 */
    u8 padEC[0x10];
    u8 bFC;             /* +0xFC */
    u8 padFD[0xB];
    Sub108_498A4 *f108; /* +0x108 */
    s32 GetChunkSamples(u32 chunk, s32 *outSample, s32 *outCount, s32 *outDesc);
    s32 Method_4AB74(u32 idx, s32 a2, s32 a3);
    s32 Method_4AF50(u32 idx, s32 a2, s32 a3);
    s32 Method_4AFE0(u32 idx, s32 a2, s32 a3);
    s32 Method_4B068(u32 sample, u32 *outChunk, u32 *outFirst);
};

struct O4B7F4;

extern "C" {
struct S4B6EC;
s32 func_0004B6EC(struct S4B6EC *, u32, s32);
s32 func_0004B7F4(O4B7F4 *, u32, u32, s32);
s32 func_0004B91C(O4B7F4 *, u32, u32, s32);
}

extern "C" s32 func_000498A4(struct Stbl498A4 *obj, s32 count_in, s32 dur_in, s32 off_in, s32 size_in, s32 sync_in, s32 ctts_in, s32 desc_in) {
    u32 count = (u32) count_in;
    u32 dur = (u32) dur_in;
    u32 off = (u32) off_in;
    u32 size = (u32) size_in;
    u32 syncFlag = (u32) sync_in;
    u32 cttsOff = (u32) ctts_in;
    u32 descIdx = (u32) desc_in;
    long tmp[5] = { 0, 0, 0, 0, 0 };
    u32 sum;
    u32 prod;

    if (count == 0) {
        return 0;
    }
    if (obj->f108 == NULL) {
        return 7;
    }
    func_00043D74(count, dur, (s32 *)&tmp[0], (s32 *)&tmp[1]);
    if (tmp[0] != 0) {
        return 0x1019;
    }
    prod = count * dur;
    sum = obj->f108->fC + obj->f108->f8;
    if (func_00036458(&sum, prod) != 0) {
        return 0x1019;
    }
    sum = obj->f108->f0 + obj->fA0;
    if (func_00036458(&sum, count) != 0) {
        return 0x101B;
    }
    tmp[0] = 0;
    tmp[1] = 0;
    func_00043D74(count, size, (s32 *)&tmp[0], (s32 *)&tmp[1]);
    if (tmp[0] != 0) {
        return 0x1018;
    }
    if (func_00036458((u32 *)&tmp[1], off) != 0) {
        return 0x1018;
    }
    tmp[0] = 0;
    tmp[1] = 0;
    if (syncFlag == 2 && count != 1) {
        if (obj->stssSize == 0) {
            obj->stssSize = 0x10;
            obj->stssType = 0x73747373;
            for (sum = obj->f108->f0; sum < obj->f108->f0 + obj->fA0; sum++) {
                if (func_0003D034(&obj->stssSize, obj->stssCnt, sum + 1) != 0) {
                    return 1;
                }
            }
        }
        if (func_0003D034(&obj->stssSize, obj->stssCnt, obj->f108->f0 + obj->fA0 + 1) != 0) {
            return 1;
        }
    } else if ((syncFlag == 2 && count == 1) || syncFlag == 0) {
        if (obj->stssSize != 0) {
            for (sum = 0; sum < count; sum++) {
                if (func_0003D034(&obj->stssSize, obj->stssCnt, obj->fA0 + obj->f108->f0 + sum + 1) != 0) {
                    return 1;
                }
            }
        }
    } else if (syncFlag == 1) {
        if (obj->stssSize == 0) {
            obj->stssSize = 0x10;
            obj->stssType = 0x73747373;
            for (sum = obj->f108->f0; sum < obj->f108->f0 + obj->fA0; sum++) {
                if (func_0003D034(&obj->stssSize, obj->stssCnt, sum + 1) != 0) {
                    return 1;
                }
            }
        }
    }

    if (obj->bFC == 1) {
        if (func_0003CF0C(obj->stco, obj->stcoCnt, off) != 0) {
            return 1;
        }
    }
    if (obj->stszType == 0x7374737A) {
        for (sum = 0; sum < count; sum++) {
            if (func_0004B6EC((struct S4B6EC *)&obj->stszSize, obj->fA0, (s32)size) != 0) {
                return 1;
            }
        }
    }
    if (obj->sttsCnt == 0 || func_0004B570((s32)obj->stts, obj->sttsCnt - 1, 1) != dur ||
        (obj->f108->f10 == 1 && obj->bFC == 1)) {
        if (func_0004B860((s32)obj->stts, obj->sttsCnt, 0, count) != 0) {
            return 1;
        }
        if (func_0004B860((s32)obj->stts, obj->sttsCnt - 1, 1, dur) != 0) {
            return 1;
        }
    } else {
        u32 prev = func_0004B570((s32)obj->stts, obj->sttsCnt - 1, 0);
        if (func_0004B860((s32)obj->stts, obj->sttsCnt - 1, 0, prev + count) != 0) {
            return 1;
        }
    }
    if (obj->bFC == 1) {
        if (func_0004B7F4((O4B7F4 *)obj->stsc, obj->stscCnt, 0, (s32)(obj->stcoCnt + obj->f108->f4)) != 0) {
            return 1;
        }
        if (func_0004B7F4((O4B7F4 *)obj->stsc, obj->stscCnt - 1, 1, (s32)count) != 0) {
            return 1;
        }
        if (func_0004B7F4((O4B7F4 *)obj->stsc, obj->stscCnt - 1, 2, (s32)descIdx) != 0) {
            return 1;
        }
    } else {
        u32 prev = func_0004B538((s32)obj->stsc, obj->stscCnt - 1, 1);
        if (func_0004B7F4((O4B7F4 *)obj->stsc, obj->stscCnt - 1, 1, (s32)(prev + count)) != 0) {
            return 1;
        }
    }
    if (cttsOff == 0 && obj->cttsSize == 0) {
    } else {
        if (obj->cttsSize == 0) {
            obj->cttsSize = 0x10;
            obj->cttsType = 0x63747473;
            if (obj->fA0 != count) {
                if (func_0004B91C((O4B7F4 *)&obj->cttsSize, 0, 0, (s32)(obj->fA0 - count)) != 0) {
                    return 1;
                }
                func_0004B91C((O4B7F4 *)&obj->cttsSize, 0, 1, 0);
            }
        }
        if (!((obj->f108->f10 == 1 && obj->bFC == 1) ||
              obj->cttsCnt == 0 ||
              (tmp[0] = func_0004B670((s32)&obj->cttsSize, obj->cttsCnt - 1, 1)) != cttsOff)) {
            tmp[1] = func_0004B670((s32)&obj->cttsSize, obj->cttsCnt - 1, 0);
            func_0004B91C((O4B7F4 *)&obj->cttsSize, obj->cttsCnt - 1, 0, (s32)(tmp[1] + count));
        } else {
            if (func_0004B91C((O4B7F4 *)&obj->cttsSize, obj->cttsCnt, 0, (s32)count) != 0) {
                return 1;
            }
            func_0004B91C((O4B7F4 *)&obj->cttsSize, obj->cttsCnt - 1, 1, (s32)cttsOff);
        }
    }
    obj->bFC = 0;
    obj->f108->fC += prod;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000498A4);
#endif

#if FW_VERSION < 201
struct Sub49F08_C {
    u8 pad0[0xC];
    u32 m0C;
};
struct Sub49F08 {
    u32 m00;
    u32 m04;
    u8 pad08[0x8];
    long m10;
    u8 pad14[0x8];
    u32 m1C;
    u32 m20;
    u8 pad24[0xC];
    Sub49F08_C *m30;
};
struct Obj49F08 {
    u8 pad0[0x6C];
    u32 stsc;
    u8 pad70[0xC];
    u32 stscCount;
    u32 stscTbl;
    u32 stscCurIdx;
    u32 stscCurSample;
    u8 pad8C[0x14];
    u32 mA0;
    u8 padA4[0x20];
    u32 mC4;
    u8 padC8[0x34];
    u8 mFC;
    u8 padFD[0xB];
    Sub49F08 *m108;
    s32 Method_49F08(s32 flag);
};
struct S_3EF80;
extern "C" s32 func_0004A75C(struct Track4A75C *, s32);
extern "C" s32 func_0003EF80(S_3EF80 *, u32);

s32 Obj49F08::Method_49F08(s32 flag) {
    Obj49F08 *self = this;
    Sub49F08 *sub = self->m108;
    if (sub == NULL) {
        return 7;
    }
    if (self->mA0 == 0) {
        return 0x100D;
    }
    if (self->stscCount >= 2) {
        u32 a = func_0004B538((s32)&self->stsc, self->stscCount - 2, 1);
        u32 b = func_0004B538((s32)&self->stsc, self->stscCount - 1, 1);
        if (a == b) {
            u32 c = func_0004B538((s32)&self->stsc, self->stscCount - 2, 2);
            u32 d = func_0004B538((s32)&self->stsc, self->stscCount - 1, 2);
            if (c == d) {
                if (self->m108->m10 == 0) {
                    if (self->stscCurIdx == self->stscCount - 1) {
                        u32 prevFirst = func_0004B538((s32)&self->stsc, self->stscCount - 2, 0);
                        u32 prevSpc = func_0004B538((s32)&self->stsc, self->stscCount - 2, 1);
                        u32 curFirst = func_0004B538((s32)&self->stsc, self->stscCount - 1, 0);
                        self->stscCurIdx--;
                        self->stscCurSample -= (curFirst - prevFirst) * prevSpc;
                    }
                    if (func_00043658((SampleTable **)&self->stscTbl, self->stscCount - 1, self->stscCount - 1, 3) != 0) {
                        return 1;
                    }
                    self->stscCount--;
                }
            }
        }
    }
    self->mFC = 1;
    if (flag == 1) {
        self->m108->m10 = 1;
        self->m108->m20++;
        u32 val = self->mC4 + self->m108->m04 - 1;
        func_0005CD48((s32)&self->m108->m1C, 1, (s32)&val, 2);
        if (self->m108->m20 > self->m108->m30->m0C) {
            func_0004A75C((Track4A75C *)self, 1);
            func_0003EF80((S_3EF80 *)self, self->m108->m00 - 1);
        }
    } else {
        self->m108->m10 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00049F08);
#endif

#if FW_VERSION < 201
struct Sub4A140_B { u32 w0, w4, w8, m0C; };
struct Sub4A140 {
    u32 m00;
    u8 pad04[0x10];
    u32 m14;
    u32 pad18;
    u32 m1C;
    u32 m20;
    u8 pad24[0xC];
    Sub4A140_B *m30;
};
struct Obj4A140 {
    u8 pad0[0xA0];
    u32 mA0;
    u8 padA4[0x64];
    Sub4A140 *m108;
};
extern "C" s32 func_0004B068(s32, u32, u32 *, u32 *);
#endif

#if FW_VERSION < 152
extern "C" s32 func_0004A140(Obj4A140 *obj) {
    if (obj == NULL || obj->m108 == NULL) {
        return 7;
    }
    Sub4A140 *sub = obj->m108;
    u32 diff = sub->m30->m0C - sub->m20;
    u32 count = 1;
    if (diff == 0) {
        u32 sp0, sp4;
        if (sub->m14 == sub->m00 + obj->mA0) {
            count = sub->m20;
        } else {
            func_0004B068((s32)obj, sub->m14, &sp0, &sp4);
            count = 0;
            for (u32 i = 0; i < obj->m108->m20; i++) {
                func_0005CFDC(obj->m108->m1C, i, 0, (s32)&sp4);
                if (sp4 >= sp0) {
                    count = i;
                    break;
                }
            }
        }
        count += diff;
        if (count >= 2) {
            count = 1;
        }
        if (count == 0) {
            return 0x5011;
        }
    }
    for (u32 i = 0; i < count; i++) {
        s32 r = func_0003BB74((s32)obj);
        if (r != 0) {
            return r;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0004A140(Obj4A140 *obj) {
    if (obj == NULL || obj->m108 == NULL) {
        return 7;
    }
    Sub4A140 *sub = obj->m108;
    u32 diff = sub->m30->m0C - sub->m20;
    u32 count = 1;
    if (diff == 0) {
        u32 sp0, sp4;
        if (sub->m14 != sub->m00 + obj->mA0) {
            func_0004B068((s32)obj, sub->m14, &sp0, &sp4);
            count = 0;
            for (u32 i = 0; i < obj->m108->m20; i++) {
                func_0005CFDC(obj->m108->m1C, i, 0, (s32)&sp4);
                if (sp4 >= sp0) {
                    count = i;
                    break;
                }
            }
        } else {
            count = sub->m20;
        }
        count += diff;
        if (count >= 2) {
            count = 1;
        }
        if (count == 0) {
            return 0x5011;
        }
    }
    for (u32 i = 0; i < count; i++) {
        s32 r = func_0003BB74((s32)obj);
        if (r != 0) {
            return r;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004A140);
#endif

#if FW_VERSION < 201
void func_0003BB58(s32 arg0) {
    func_0003BB74(arg0);
}

struct Obj3DF58;
struct Out3DF58;

struct Cfg3BB74 {
    u8 pad0[0xC];
    u32 maxChunksC;
    s32 enabled10;
};

struct Base3BB74 {
    u32 startSample0;
    u32 startChunk4;
    u32 startTime8;
    u32 totalTimeC;
    u32 ready10;
    u8 pad14[4];
    void *curFrag18;
    void *tbl1C;
    u32 count20;
    u32 eof24;
    u32 endSample28;
    u32 endTime2C;
    Cfg3BB74 *cfg30;
};

struct ParentSub3BB74 {
    u8 pad0[0x88];
    void *firstFrag88;
    void *fragList8C;
};

struct Parent3BB74 {
    u8 pad0[0x294];
    ParentSub3BB74 *sub294;
};

struct Track3BB74 {
    u8 pad0[0x24];
    void *stts24;
    u8 pad28[0x44];
    void *stsc6C;
    u8 pad70[0x20];
    void *stsz90;
    u8 pad94[0xC];
    u32 totalSamplesA0;
    u8 padA4[0x10];
    void *stcoB4;
    u8 padB8[0xC];
    u32 chunkCountC4;
    u8 padC8[0x34];
    u8 flagFC;
    u8 padFD[7];
    Parent3BB74 *parent104;
    Base3BB74 *base108;
};

struct SampleInfo3BB74 {
    u32 w0;
    u32 w4;
    u32 w8;
    u32 wC;
    u32 w10;
    u8 pad14[0x8];
    u32 w1C;
    u32 w20;
    u8 pad24[0xC];
};

extern "C" s32 func_0003E654(Track3BB74 *, u32 *, s32);
extern "C" s32 func_0003DF58(Obj3DF58 *, u32, s32, Out3DF58 *, s32);
extern "C" s32 func_000311A4(void *, Cfg3BB74 *, void *, void **, void **);
extern "C" s32 func_00030BF0(void *, u32, void **);
extern "C" s32 func_000422D4(void *, void **);
extern "C" s32 func_00040B3C(void *, u32, u32 *);
extern "C" s32 func_00040898(void *, void *, u32, SampleInfo3BB74 *, u32 *);
#endif

#if FW_VERSION < 152
extern "C" s32 func_0003BB74(struct Track3BB74 *obj) {
    SampleInfo3BB74 fragSample;
    u32 endChunkVal[4];
    SampleInfo3BB74 moovSample;
    Track3BB74 *srcTrack;
    u32 sampleCount;
    void *moof;
    void *nextFrag;
    u32 trackId;
    void *traf;
    void *stream;
    u32 sampleOff;
    u32 idx;

    if (obj == 0 || obj->base108 == 0) {
        return 7;
    }
    Base3BB74 *base = obj->base108;
    if (base->cfg30->enabled10 == 0) {
        return 0x5010;
    }
    if (base->curFrag18 == 0) {
        func_00035204((MsvAtom21C *)obj->parent104, (s32 *)&srcTrack);
        if (srcTrack == 0 || srcTrack->stts24 == 0 || srcTrack->stsc6C == 0 || srcTrack->stsz90 == 0 || srcTrack->stcoB4 == 0) {
            return 0x2003;
        }
        if (func_0003E654(srcTrack, &sampleCount, 0) != 0) {
            return 0x2003;
        }
        idx = 0;
        while (idx < sampleCount) {
            if (func_0003DF58((Obj3DF58 *)srcTrack, idx, 1, (Out3DF58 *)&moovSample, 0) != 0) {
                return 0x2003;
            }
            u32 runLen = moovSample.w1C;
            for (u32 k = 0; k < runLen; k++) {
                u32 curIdx = idx++;
                if (k != 0) {
                    if (func_0003DF58((Obj3DF58 *)srcTrack, curIdx, 0, (Out3DF58 *)&moovSample, 0) != 0) {
                        return 0x2003;
                    }
                }
                s32 flag; if (moovSample.wC == 1) flag = 0; else flag = 1;
                s32 r = func_000498A4((s32)obj, 1, moovSample.w8, moovSample.w4, moovSample.w0, flag, moovSample.w10, moovSample.w20);
                if (r != 0) {
                    return r;
                }
            }
            ((Obj49F08 *)obj)->Method_49F08(0);
        }
        obj->base108->curFrag18 = obj->parent104->sub294->firstFrag88;
    } else {
        s32 r;
        r = func_00040B88((s32)obj->parent104->sub294->fragList8C, (s32)base->curFrag18, (s32 *)&moof, (s32 *)&nextFrag);
        if (r == 0x2002) {
            r = func_000311A4(obj->parent104->sub294->fragList8C, obj->base108->cfg30, obj->base108->curFrag18, &moof, &nextFrag);
            if (r != 0) {
                if (r == 0x5010) {
                    Base3BB74 *b = obj->base108;
                    b->endSample28 = b->startSample0 + obj->totalSamplesA0;
                    b->endTime2C = b->startTime8 + b->totalTimeC;
                    b->eof24 = 1;
                }
                if (r == 0x5010 || r == 1) {
                    return r;
                }
                return 2;
            }
        }
        if (obj->base108->count20 == obj->base108->cfg30->maxChunksC) {
            func_0004A75C((Track4A75C *)obj, 1);
        }
        func_00034724((VideoStateObj *)(obj->parent104), (s32 *)&trackId);
        if (func_00030BF0(moof, trackId, &traf) != 0) {
            obj->base108->curFrag18 = nextFrag;
            return 0;
        }
        func_000422D4(obj->parent104, &stream);
        func_00033CE8((VideoStateObj *)(traf), (s32)(obj->base108->startSample0 + obj->totalSamplesA0));
        u32 runIdx = 0;
        idx = 0;
        while (func_00040B3C(traf, runIdx, &sampleCount) == 0) {
            for (u32 k = 0; k < sampleCount; k++) {
                r = func_00040898(traf, stream, idx, &fragSample, &sampleOff);
                idx++;
                if (r != 0) {
                    func_0003AF68((Obj3AF68 *)obj);
                    if (r == 8) return 0x1018;
                    else if (r != 0x100D) return 0x2003;
                    return r;
                }
                s32 flag; if (fragSample.wC == 1) flag = 0; else flag = 1;
                r = func_000498A4((s32)obj, 1, fragSample.w8, fragSample.w4, fragSample.w0, flag, fragSample.w10, sampleOff);
                if (r != 0) {
                    func_0003AF68((Obj3AF68 *)obj);
                    return r;
                }
            }
            ((Obj49F08 *)obj)->Method_49F08(0);
            runIdx++;
        }
        obj->base108->curFrag18 = nextFrag;
    }

    Base3BB74 *b = obj->base108;
    b->ready10 = 1;
    obj->flagFC = 1;
    b->count20++;
    endChunkVal[0] = obj->chunkCountC4 + b->startChunk4 - 1;
    func_0005CD48((s32)&b->tbl1C, 1, (s32)endChunkVal, 2);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0004A274(void) {
    func_0004A290();
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004A290);
#endif

#if FW_VERSION < 201
struct Base4A75C {
    u32 startSample;
    u32 startChunk;
    u32 startTime;
    u32 totalTime;
    u32 pad10;
    u32 curSample14;
    u32 pad18;
    void *tbl1C;
    u32 count20;
};

struct Track4A75C {
    u8 pad0[0x24];
    s32 stts24;
    u8 pad28[0xC];
    u32 sttsCount34;
    void *sttsTbl38;
    u32 sttsIdx3C;
    u8 pad40[8];
    s32 stss48;
    u8 pad4C[0xC];
    u32 stssCount58;
    void *stssTbl5C;
    u32 stssIdx60;
    u8 pad64[8];
    s32 stsc6C;
    u8 pad70[0xC];
    u32 stscCount7C;
    void *stscTbl80;
    u32 stscIdx84;
    u8 pad88[8];
    s32 stsz90;
    u8 pad94[8];
    s32 stszConst9C;
    u32 totalSamplesA0;
    void *stszTblA4;
    u8 padA8[0xC];
    s32 stcoB4;
    u8 padB8[0xC];
    u32 chunkCountC4;
    void *stcoTblC8;
    u8 padCC[0xC];
    s32 cttsD8;
    u8 padDC[0xC];
    u32 cttsCountE8;
    void *cttsTblEC;
    u32 cttsIdxF0;
    u8 padF4[0x14];
    Base4A75C *base108;
    s32 AdvanceChunks(s32 count_raw);
};

extern "C" s32 func_0005CC0C(s32, u32, s32, s32 *);
extern "C" s32 func_0005CCA4(s32, s32, s32, s32 *);
extern "C" s32 func_0004AC04(struct Stbl498A4 *, u32, s32 *, s32 *, s32 *);
#endif

#if FW_VERSION == 152
extern "C" s32 func_00035204(MsvAtom21C *arg0, s32 *arg1);

extern "C" s32 func_0003BB74(struct Track3BB74 *obj) {
    SampleInfo3BB74 fragSample;
    u32 endChunkVal[4];
    SampleInfo3BB74 moovSample;
    Track3BB74 *srcTrack;
    u32 sampleCount;
    void *moof;
    void *nextFrag;
    u32 trackId;
    void *traf;
    void *stream;
    u32 sampleOff;
    u32 idx;

    if (obj == 0 || obj->base108 == 0) {
        return 7;
    }
    Base3BB74 *base = obj->base108;
    if (base->cfg30->enabled10 == 0) {
        return 0x5010;
    }
    if (base->curFrag18 == 0) {
        func_00035204((MsvAtom21C *)obj->parent104, (s32 *)&srcTrack);
        if (srcTrack == 0 || srcTrack->stts24 == 0 || srcTrack->stsc6C == 0 || srcTrack->stsz90 == 0 || srcTrack->stcoB4 == 0) {
            return 0x2003;
        }
        if (func_0003E654(srcTrack, &sampleCount, 0) != 0) {
            return 0x2003;
        }
        idx = 0;
        while (idx < sampleCount) {
            if (func_0003DF58((Obj3DF58 *)srcTrack, idx, 1, (Out3DF58 *)&moovSample, 0) != 0) {
                return 0x2003;
            }
            u32 runLen = moovSample.w1C;
            for (u32 k = 0; k < runLen; k++) {
                u32 curIdx = idx++;
                if (k != 0) {
                    if (func_0003DF58((Obj3DF58 *)srcTrack, curIdx, 0, (Out3DF58 *)&moovSample, 0) != 0) {
                        return 0x2003;
                    }
                }
                s32 flag; if (moovSample.wC == 1) flag = 0; else flag = 1;
                s32 r = func_000498A4((s32)obj, 1, moovSample.w8, moovSample.w4, moovSample.w0, flag, moovSample.w10, moovSample.w20);
                if (r != 0) {
                    return r;
                }
            }
            ((Obj49F08 *)obj)->Method_49F08(0);
        }
        obj->base108->curFrag18 = obj->parent104->sub294->firstFrag88;
    } else {
        s32 r;
        r = func_00040B88((s32)obj->parent104->sub294->fragList8C, (s32)base->curFrag18, (s32 *)&moof, (s32 *)&nextFrag);
        if (r == 0x2002) {
            r = func_000311A4(obj->parent104->sub294->fragList8C, obj->base108->cfg30, obj->base108->curFrag18, &moof, &nextFrag);
            if (r != 0) {
                if (r == 0x5010) {
                    Base3BB74 *b = obj->base108;
                    b->endSample28 = b->startSample0 + obj->totalSamplesA0;
                    b->endTime2C = b->startTime8 + b->totalTimeC;
                    b->eof24 = 1;
                }
                if (r == 0x5010 || r == 1) {
                    return r;
                }
                return 2;
            }
        }
        if (obj->base108->count20 == obj->base108->cfg30->maxChunksC) {
            func_0004A75C((Track4A75C *)obj, 1);
        }
        func_00034724((VideoStateObj *)(obj->parent104), (s32 *)&trackId);
        if (func_00030BF0(moof, trackId, &traf) != 0) {
            obj->base108->curFrag18 = nextFrag;
            return 0;
        }
        func_000422D4(obj->parent104, &stream);
        func_00033CE8((VideoStateObj *)(traf), (s32)(obj->base108->startSample0 + obj->totalSamplesA0));
        u32 runIdx = 0;
        idx = 0;
        while (func_00040B3C(traf, runIdx, &sampleCount) == 0) {
            for (u32 k = 0; k < sampleCount; k++) {
                r = func_00040898(traf, stream, idx, &fragSample, &sampleOff);
                idx++;
                if (r != 0) {
                    func_0003AF68((Obj3AF68 *)obj);
                    if (r == 8) return 0x1018;
                    else if (r != 0x100D) return 0x2003;
                    return r;
                }
                s32 flag; if (fragSample.wC == 1) flag = 0; else flag = 1;
                r = func_000498A4((s32)obj, 1, fragSample.w8, fragSample.w4, fragSample.w0, flag, fragSample.w10, sampleOff);
                if (r != 0) {
                    func_0003AF68((Obj3AF68 *)obj);
                    return r;
                }
            }
            ((Obj49F08 *)obj)->Method_49F08(0);
            runIdx++;
        }
        obj->base108->curFrag18 = nextFrag;
    }

    Base3BB74 *b = obj->base108;
    b->ready10 = 1;
    obj->flagFC = 1;
    b->count20++;
    endChunkVal[0] = obj->chunkCountC4 + b->startChunk4 - 1;
    func_0005CD48((s32)&b->tbl1C, 1, (s32)endChunkVal, 2);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 Track4A75C::AdvanceChunks(s32 count_raw) {
    Track4A75C *self = this;
    u32 count = (u32)count_raw;
    u32 chunk;
    u32 sampleStart;
    u32 sampleCnt;
    u32 tmpC;
    u32 sttsEnd;
    u32 tmp14;
    u32 cttsEnd;
    u32 stscEnd;
    u32 stssEnd;
    u32 durSum = 0;

    Base4A75C *base = self->base108;
    if (base == 0) {
        return 7;
    }
    if (count > base->count20) {
        count = base->count20;
    }
    if (count == 0) {
        return 0x100D;
    }
    u32 lastIdx = count - 1;
    if (func_0005CFDC((s32)base->tbl1C, lastIdx, 0, (s32 *)&chunk) != 0) {
        return 0x101A;
    }
    if (func_0004AC04((Stbl498A4 *)self, chunk, (s32 *)&sampleStart, (s32 *)&sampleCnt, (s32 *)&tmpC) != 0) {
        return 0x101A;
    }
    sampleStart += sampleCnt;
    sampleCnt = sampleStart - self->base108->startSample;
    sampleStart--;
    if (self->stts24 == 0 || self->stsc6C == 0 || self->stsz90 == 0 || self->stcoB4 == 0) {
        return 0x101A;
    }
    tmpC = sampleCnt;
    if (func_0005CCA4((s32)self->sttsTbl38, (s32)&tmpC, 0, (s32 *)&sttsEnd) != 0) {
        return 0x101A;
    }
    for (u32 i = 0; i <= sttsEnd; i++) {
        func_0005CFDC((s32)self->sttsTbl38, i, 0, (s32 *)&tmpC);
        func_0005CFDC((s32)self->sttsTbl38, i, 1, (s32 *)&tmp14);
        durSum += tmpC * tmp14;
    }
    func_00043658((SampleTable **)&self->sttsTbl38, 0, sttsEnd, 2);
    self->sttsCount34 = (self->sttsCount34 - sttsEnd) - 1;

    cttsEnd = 0;
    if (self->cttsD8 != 0) {
        tmpC = sampleCnt;
        if (func_0005CCA4((s32)self->cttsTblEC, (s32)&tmpC, 0, (s32 *)&cttsEnd) != 0) {
            return 0x101A;
        }
        func_00043658((SampleTable **)&self->cttsTblEC, 0, cttsEnd, 2);
        self->cttsCountE8 = (self->cttsCountE8 - cttsEnd) - 1;
    }

    if (func_0005CC0C((s32)self->stscTbl80, chunk + 1, 0, (s32 *)&stscEnd) != 0) {
        return 0x101A;
    }
    func_00043658((SampleTable **)&self->stscTbl80, 0, stscEnd, 3);
    self->stscCount7C = (self->stscCount7C - stscEnd) - 1;

    if (self->stszConst9C == 0) {
        func_00043658((SampleTable **)&self->stszTblA4, 0, sampleCnt - 1, 1);
    }
    self->totalSamplesA0 -= sampleCnt;

    func_00043658((SampleTable **)&self->stcoTblC8, 0, chunk - self->base108->startChunk, 1);
    stssEnd = 0;
    self->chunkCountC4 = (self->chunkCountC4 + (self->base108->startChunk - chunk)) - 1;

    if (self->stss48 != 0 && self->stssTbl5C != 0) {
        if (func_0005CC0C((s32)self->stssTbl5C, sampleStart + 1, 0, (s32 *)&stssEnd) == 0) {
            func_00043658((SampleTable **)&self->stssTbl5C, 0, stssEnd, 1);
            self->stssCount58 = (self->stssCount58 - stssEnd) - 1;
        }
    }

    Base4A75C *b = self->base108;
    b->startChunk = chunk + 1;
    b->startTime += durSum;
    b->startSample = sampleStart + 1;
    b->totalTime -= durSum;
    b->count20 -= count;
    func_00043658((SampleTable **)&b->tbl1C, 0, lastIdx, 1);

    Base4A75C *b2 = self->base108;
    if (b2->curSample14 < b2->startSample || b2->curSample14 > b2->startSample + self->totalSamplesA0) {
        b2->curSample14 = b2->startSample;
    }
    if (self->sttsIdx3C > sttsEnd) {
        self->sttsIdx3C = (self->sttsIdx3C - sttsEnd) - 1;
    } else {
        self->sttsIdx3C = 0;
    }
    if (self->stscIdx84 > stscEnd) {
        self->stscIdx84 = (self->stscIdx84 - stscEnd) - 1;
    } else {
        self->stscIdx84 = 0;
    }
    if (self->stssIdx60 > stssEnd) {
        self->stssIdx60 = (self->stssIdx60 - stssEnd) - 1;
    } else {
        self->stssIdx60 = 0;
    }
    if (self->cttsIdxF0 > cttsEnd) {
        self->cttsIdxF0 = (self->cttsIdxF0 - cttsEnd) - 1;
    } else {
        self->cttsIdxF0 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004A75C);
#endif

#if FW_VERSION < 201
s32 Stbl498A4::Method_4AB74(u32 idx, s32 a2, s32 a3) {
    Sub108_498A4 *o = f108;
    s32 sp0, sp4;
    s32 r;
    if (o == 0) return 7;
    if (idx < o->f3C) return 0x2009;
    r = func_0004BD80((s32) this, idx, a3);
    if (r != 0) return r;
    return GetChunkSamples(idx, (s32 *) a2, &sp0, &sp4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004AB74);
#endif

#if FW_VERSION < 201
s32 Stbl498A4::GetChunkSamples(u32 chunk, s32 *outSample, s32 *outCount, s32 *outDesc) {
    Stbl498A4 *self = this;
    if (chunk >= self->f108->f4 + self->stcoCnt || chunk < self->f108->f4) {
        return 0x100E;
    }
    if (self->stscCnt == 0) {
        return 0x100E;
    }
    if (self->stscIdx == 0) {
        self->stscSample = self->f108->f0;
    }
    u32 first;
    u32 nextFirst;
    u32 curFirst = func_0004B538((s32)self->stsc, self->stscIdx, 0) - 1;
    if (chunk < curFirst) {
        if (chunk - self->f108->f4 < curFirst - chunk) {
            self->stscIdx = 0;
            self->stscSample = self->f108->f0;
        }
    } else if (curFirst < chunk) {
        if (self->stscIdx != self->stscCnt - 1) {
            if ((self->f108->f4 + self->stcoCnt) - chunk < chunk - curFirst) {
                self->stscIdx = self->stscCnt - 1;
                nextFirst = self->f108->f4 + self->stcoCnt + 1;
                first = func_0004B538((s32)self->stsc, self->stscIdx, 0);
                u32 lastSpc = func_0004B538((s32)self->stsc, self->stscCnt - 1, 1);
                self->stscSample = (self->f108->f0 + self->fA0) - (nextFirst - first) * lastSpc;
            }
        }
    }
    curFirst = func_0004B538((s32)self->stsc, self->stscIdx, 0) - 1;
    u32 sample;
    u32 i;
    if (chunk >= curFirst) {
        first = curFirst;
        i = self->stscIdx;
        sample = self->stscSample;
        for (; i < self->stscCnt; i++) {
            if (i == self->stscCnt - 1) {
                nextFirst = self->f108->f4 + self->stcoCnt;
            } else {
                nextFirst = func_0004B538((s32)self->stsc, i + 1, 0) - 1;
            }
            u32 spc = func_0004B538((s32)self->stsc, i, 1);
            if (chunk < nextFirst) {
                *outSample = sample + (chunk - first) * spc;
                *outCount = spc;
                *outDesc = func_0004B538((s32)self->stsc, i, 2);
                self->stscIdx = i;
                self->stscSample = sample;
                return 0;
            }
            sample += (nextFirst - first) * spc;
            first = nextFirst;
        }
        return 0x2003;
    } else {
        first = curFirst;
        sample = self->stscSample;
        for (i = 0; i < self->stscIdx; i++) {
            u32 idx = (self->stscIdx - i) - 1;
            nextFirst = func_0004B538((s32)self->stsc, idx, 0) - 1;
            u32 spc = func_0004B538((s32)self->stsc, idx, 1);
            sample -= (first - nextFirst) * spc;
            first = nextFirst;
            if (chunk >= nextFirst) {
                *outSample = sample + (chunk - nextFirst) * spc;
                *outCount = spc;
                *outDesc = func_0004B538((s32)self->stsc, idx, 2);
                self->stscIdx = idx;
                self->stscSample = sample;
                return 0;
            }
        }
    }
    return 0x2003;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004AC04);
#endif

#if FW_VERSION < 201
s32 Stbl498A4::Method_4AF50(u32 idx, s32 a2, s32 a3) {
    Sub108_498A4 *o = f108;
    s32 sp0, sp4;
    s32 r;
    if (o == 0) return 7;
    if (idx < o->f3C) return 0x2009;
    r = func_0004BD80((s32) this, idx, a3);
    if (r != 0) return r;
    return GetChunkSamples(idx, &sp0, (s32 *) a2, &sp4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004AF50);
#endif

#if FW_VERSION < 201
s32 Stbl498A4::Method_4AFE0(u32 idx, s32 a2, s32 a3) {
    Sub108_498A4 *o = f108;
    u32 sp0;
    if (o == 0) return 7;
    if (idx < o->f34) return 0x2009;
    if (func_0004BE54((s32) this, idx, a3) != 0) return 0x2009;
    return Method_4B068(idx, (u32 *) a2, &sp0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004AFE0);
#endif

#if FW_VERSION < 201
/* finds the chunk of a sample and the first sample of its run; starts from the cached position */
s32 Stbl498A4::Method_4B068(u32 sample, u32 *outChunk, u32 *outFirst) {
    u32 per = 0;
    u32 first = 0;
    u32 chunk = 0;
    u32 index = 0;
    bool found;
    u32 next;
    u32 i;
    u32 start;
    u32 cur;
    u32 span;
    u32 idx;
    u32 n;
    u32 end;
    if (sample >= f108->f0 + fA0 || sample < f108->f0) {
        return 0x2009;
    }
    if (*(u32 *) stsc == 0 || *(u32 *) stco == 0) {
        return 0x2003;
    }
    if (stscIdx == 0) {
        stscSample = f108->f0;
    }
    if (sample < stscSample) {
         if (sample - f108->f0 < stscSample - sample) {
            stscIdx = 0;
            stscSample = f108->f0;
        }
    } else if (f108->f0 + fA0 - sample < sample - stscSample) {
        if (stscIdx != stscCnt - 1) {
            stscIdx = stscCnt - 1;
            next = f108->f4 + stcoCnt + 1;
            cur = func_0004B538((s32) stsc, stscIdx, 0);
            n = func_0004B538((s32) stsc, stscCnt - 1, 1);
            stscSample = f108->f0 + fA0 - (next - cur) * n;
        }
    }
    if (sample >= stscSample) {
        found = false;
        idx = stscIdx;
        start = stscSample;
        cur = func_0004B538((s32) stsc, idx, 0);
        for (i = idx; i < stscCnt; i++) {
            if (i == stscCnt - 1) {
                func_0003E788((MsvAtom21C *) this, (s32 *) &next);
                next++;
            } else {
                next = func_0004B538((s32) stsc, i + 1, 0);
            }
            n = func_0004B538((s32) stsc, i, 1);
            span = (next - cur) * n;
            end = start + span;
            if (sample < end) {
                index = i;
                first = start;
                chunk = cur - 1;
                per = n;
                found = true;
                break;
            }
            start = end;
            cur = next;
        }
        if (!found) {
            return 0x2003;
        }
    } else {
        found = false;
        idx = stscIdx - 1;
        start = stscSample;
        cur = func_0004B538((s32) stsc, stscIdx, 0);
        for (i = 0; i <= idx; i++) {
            next = func_0004B538((s32) stsc, idx - i, 0);
            n = func_0004B538((s32) stsc, idx - i, 1);
            span = (cur - next) * n;
            start -= span;
            if (sample >= start) {
                index = idx - i;
                first = start;
                chunk = next - 1;
                per = n;
                found = true;
                break;
            }
            cur = next;
        }
        if (!found) {
            return 0x2003;
        }
    }
    *outChunk = chunk + (sample - first) / per;
    *outFirst = first + (sample - first) / per * per;
    stscIdx = index;
    stscSample = first;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B068);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B3D8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004B4B0(u8 *a0, s32 a1) {
    s32 sp;
    if (a0 == 0) return -1;
    s32 v = *(s32 *)(a0 + 0xC);
    if (v != 0) return v;
    s32 t = func_0005CFDC(*(s32 *)(a0 + 0x14), a1, 0, (s32)&sp);
    if (t != 0) return -1;
    return sp;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B4B0);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004B4FC(s32 a0, s32 a1) {
    s32 v;
    if (a0 == 0) return -1;
    s32 t = func_0005CFDC(*(s32 *)(a0 + 0x14), a1, 0, (s32) &v);
    if (t != 0) return -1;
    return v;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B4FC);
#endif

#if FW_VERSION < 280
s32 func_0004B538(s32 arg0, s32 arg1, s32 arg2) {
    s32 x;
    if (arg0 == 0) {
        return -1;
    }
    if (func_0005CFDC(*(s32 *) (arg0 + 0x14), arg1, arg2, (s32) &x) != 0) {
        return -1;
    }
    return x;
}

s32 func_0004B570(TableCursor *stts, u32 row, u32 col) {
    u32 x;
    if (stts == NULL) {
        return -1;
    }
    if (func_0005CFDC(stts->rows, row, col, &x) != 0) {
        return -1;
    }
    return x;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004B5A8(u8 *, s32, s32);

s32 func_0004B5A8(u8 *a0, s32 a1, s32 a2) {
    s32 sp;
    if (a0 == 0 || *(s32 *)(a0 + 0x24) == 0) return -1;
    s32 t = func_0005CFDC(*(s32 *)(a0 + 0x38), a1, a2, (s32)&sp);
    if (t != 0) return -1;
    return sp;
}

extern "C" s32 func_0004B5EC(s32 a0, s32 a1);

extern "C" s32 func_0004B5EC(s32 a0, s32 a1) {
    s32 v;
    if (a0 == 0) return -1;
    s32 t = func_0005CFDC(*(s32 *)(a0 + 0x14), a1, 0, (s32) &v);
    if (t != 0) return -1;
    return v;
}

extern "C" s32 func_0004B628(VideoStateObj *obj, s32 a1);

s32 func_0004B628(VideoStateObj *obj, s32 a1) {
    s32 sp0;
    if (obj == NULL || obj->unk48 == 0) return -1;
    s32 t = func_0005CFDC(obj->unk5C, a1, 0, (s32) &sp0);
    if (t != 0) return -1;
    return sp0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B5A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B5EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B628);
#endif

#if FW_VERSION < 280
s32 func_0004B670(TableCursor *ctts, u32 row, u32 col) {
    u32 x;
    if (ctts == NULL) {
        return -1;
    }
    if (func_0005CFDC(ctts->rows, row, col, &x) != 0) {
        return -1;
    }
    return x;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004B6A8(void *arg0, s32 a1, s32 a2);

s32 func_0004B6A8(MsvAtom21C *arg0, s32 a1, s32 a2) {
    s32 sp0;
    if (arg0 == NULL || arg0->unkD8 == 0) return -1;
    s32 t = func_0005CFDC(arg0->unkEC, a1, a2, (s32) &sp0);
    if (t != 0) return -1;
    return sp0;
}

struct S4B6EC { u8 p0[0xC]; s32 w0C; u32 n10; s32 w14; };
extern "C" s32 func_0005DF48(S4B6EC *, s32);
extern "C" s32 func_0005DFFC(S4B6EC *);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B6A8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004B6EC(S4B6EC *s, u32 a1, s32 a2) {
    s32 ret = 0x500F;
    u32 n;
    s32 w;
    if (s == 0) {
        return ret;
    }
    n = s->n10;
    if (a1 >= n) {
        return func_0005DF48(s, a2);
    }
    ret = 0;
    w = s->w0C;
    if (w != 0) {
        if (w == a2) {
            return 0;
        }
        if (n < 2) {
            s->w0C = a2;
            return 0;
        }
        if (func_0005DFFC(s) != 0) {
            return 1;
        }
    }
    return func_0005CF38((s32) &s->w14, a1, 1, 0, a2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B6EC);
#endif

#if FW_VERSION < 201
s32 func_0003CF0C(void *arg0, u32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = 0x500F;
    if (arg0 != NULL) {
        if (arg1 >= (u32) ((VideoStateObj *)arg0)->unk10) {
            var_v0 = func_0005E090((s32) arg0, arg2);
        } else {
            var_v0 = func_0005CF38((s32) ((u8 *)arg0 + 0x14), (s32) arg1, 1, 0, arg2);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0004B7A0(struct Unk_func_0004B7A0_0 *arg0, u32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = 0x500F;
    if (arg0 != NULL) {
        if (arg1 >= (u32) arg0->unk10) {
            var_v0 = func_0005E090((s32) arg0, arg2);
        } else {
            var_v0 = func_0005CF38((s32) ((u8 *)arg0 + 0x14), (s32) arg1, 1, 0, arg2);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
struct O4B7F4 { u8 p0[0x10]; u32 w10; u8 x14[1]; };

extern "C" s32 func_0004B7F4(O4B7F4 *o, u32 a, u32 idx, s32 val) {
    s32 arr[3];
    if (o == 0) return 0x500F;
    if (a >= o->w10) {
        arr[0] = 0;
        arr[1] = 0;
        arr[2] = 0;
        arr[idx] = val;
        return func_0005E0E4((Unk_func_0005E0E4_0 *)o, (M2C_UNK)arr);
    }
    return func_0005CF38((s32)o->x14, a, 3, idx, val);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B7F4);
#endif

#if FW_VERSION < 201
struct Obj4B860 {
    u8 pad0[0x10];
    u32 unk10;
    s32 unk14;
};

extern "C" s32 func_0004B860(struct Obj4B860 *a0, s32 a1_, s32 a2, s32 a3) {
    u32 a1 = (u32)a1_;
    if (a0 == 0) {
        return 0x500F;
    }
    if (a1 >= a0->unk10) {
        s32 buf[2];
        buf[0] = 0;
        buf[1] = 0;
        buf[a2] = a3;
        return func_0005E134((Unk_func_0005E134_0 *)a0, (s32)buf);
    }
    return func_0005CF38((s32)&a0->unk14, a1, 2, a2, a3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B860);
#endif

#if FW_VERSION < 201
s32 func_0003D034(void *arg0, u32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = 0x500F;
    if (arg0 != NULL) {
        if (arg1 >= (u32) ((VideoStateObj *)arg0)->unk10) {
            var_v0 = func_0005E1D4((s32) arg0, arg2);
        } else {
            var_v0 = func_0005CF38((s32) ((u8 *)arg0 + 0x14), (s32) arg1, 1, 0, arg2);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0004B8C8(struct Unk_func_0004B8C8_0 *arg0, u32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = 0x500F;
    if (arg0 != NULL) {
        if (arg1 >= (u32) arg0->unk10) {
            var_v0 = func_0005E1D4((s32) arg0, arg2);
        } else {
            var_v0 = func_0005CF38((s32) ((u8 *)arg0 + 0x14), (s32) arg1, 1, 0, arg2);
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004B91C(O4B7F4 *o, u32 a, u32 idx, s32 val) {
    s32 arr[3];
    if (o == 0) return 0x500F;
    if (a >= o->w10) {
        arr[0] = 0;
        arr[1] = 0;
        arr[2] = 0;
        arr[idx] = val;
        return func_0005E184((Unk_func_0005E184_0 *)o, (s32)arr);
    }
    return func_0005CF38((s32)o->x14, a, 2, idx, val);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B91C);
#endif

#if FW_VERSION < 201
s32 func_0004B988(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 r;
    if (*(s32 *) (arg0 + 0x108) == 0) {
        return 7;
    }
    if (arg1 < *(u32 *) (*(s32 *) (arg0 + 0x108) + 0x34)) {
        return 0x2009;
    }
    r = func_0004BE54(arg0, arg1, arg3);
    if (r != 0) {
        return r;
    }
    return ((s32 (*)(s32, s32, s32)) func_0004BA0C)(arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004B988);
#endif

#if FW_VERSION < 280
void func_0004BA0C(s32 a, s32 b, s32 c) { s32 x[4]; func_0004C088(a, b, x, c); }
#endif

#if FW_VERSION < 201
struct Sub108_4BA2C {
    u32 f00;
    u32 f04;
};

struct Obj4BA2C {
    u8 pad0[0xA0];
    u32 fA0;
    u8 padA4[0x10];
    u8 fB4[0x54];
    Sub108_4BA2C *f108;
};

extern "C" s32 func_0004BF54(struct Obj4BF54 *obj, u32, u32, u32 *);
extern "C" s32 func_0004B4FC(s32, s32);

extern "C" s32 func_0004BA2C(struct Obj4BA2C *obj, u32 idx, u32 *out, u32 *p) {
    if (idx >= obj->f108->f00 + obj->fA0 || idx < obj->f108->f00) {
        return 0x2009;
    }
    u32 sp0, sp4;
    if (func_0004B068(obj, idx, p, &sp0) != 0) {
        return 0x2003;
    }
    if (sp0 < idx) {
        if (func_0004BF54((s32)obj, sp0, idx - 1, &sp4) != 0) {
            return 0x2003;
        }
        *out = (u32)func_0004B4FC((s32)&obj->fB4, (s32)(*p - obj->f108->f04)) + sp4;
    } else {
        *out = (u32)func_0004B4FC((s32)&obj->fB4, (s32)(*p - obj->f108->f04));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004BA2C);
#endif

#if FW_VERSION < 201
s32 func_0004BB24(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 r;
    if (*(s32 *) (arg0 + 0x108) == 0) {
        return 7;
    }
    if (arg1 < *(u32 *) (*(s32 *) (arg0 + 0x108) + 0x3C)) {
        return 0x2009;
    }
    r = func_0004BD80(arg0, arg1, arg3);
    if (r != 0) {
        return r;
    }
    return func_0004BBA8(arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004BB24);
#endif

#if FW_VERSION < 201
struct Node4BBA8 { u32 w0; u32 w4; };
struct Obj4BBA8 {
    u8 pad0[0x90];
    s32 sub90;
    u8 pad94[0x30];
    u32 wC4;
    u8 padC8[0x40];
    Node4BBA8 *p108;
};
extern "C" s32 func_0004B4B0(u8 *, s32);

extern "C" s32 func_0004BBA8(struct Obj4BBA8 *obj, s32 idx_, u32 *out) {
    u32 idx = (u32)idx_;
    u32 base = obj->p108->w4;
    if (idx < base || idx > obj->wC4 + base) return 0x2009;
    *out = 0;
    u32 a, b, c;
    s32 r = func_0004AC04((Stbl498A4 *)obj, idx, &a, &b, &c);
    if (r != 0) return r;
    a -= obj->p108->w0;
    for (u32 i = a; i < a + b; i++) {
        *out += (u32) func_0004B4B0((u8 *) &obj->sub90, (s32) i);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004BBA8);
#endif

#if FW_VERSION < 201
static inline bool RangeHas(Base3BB74 *base, u32 time) {
    u32 t = base->startTime8;
    u32 len = base->totalTimeC;
    s32 after = time >= t;
    t = t + len;
    return after && time < t;
}

extern "C" s32 func_0004BC84(Track3BB74 *track, u32 time, s32 load) {
    /* Rule 13: v holds the range pointer for the NULL test, then the range length (only matching form found) */
    s32 v = (s32) track->base108;
    Base3BB74 *base = track->base108;
    if (v == 0) {
        return 7;
    }
    if (base->eof24 == 1 && time >= base->endTime2C) {
        return 0x2005;
    }
    u32 t = base->startTime8;
    v = base->totalTimeC;
    s32 before = time < t;
    s32 after = time >= t;
    t = t + v;
    if (after && time < t) {
        return 0;
    }
    if (!load) {
        return 2;
    }
    if (before) {
        func_0003AF68((Obj3AF68 *)track);
    }
    while (1) {
        if (RangeHas(track->base108, time)) {
            return 0;
        }
        s32 r = func_0003BB74(track);
        if (r != 0) {
            if (r == 0x5010) {
                return 0x2005;
            }
            return r;
        }
    }
}

struct Sub108_4BD80 {
    u32 f00;
    u32 f04;
};

struct Obj4BD80 {
    u8 pad0[0xC4];
    u32 fC4;
    u8 padC8[0x40];
    Sub108_4BD80 *f108;
};

extern "C" s32 func_0004BD80(struct Obj4BD80 *obj, s32 a1, s32 a2) {
    u32 pos = (u32)a1;
    s32 allowSeek = a2;
    Sub108_4BD80 *s = obj->f108;
    if (s == 0) {
        return 7;
    }
    u32 start = s->f04;
    u32 end = start + obj->fC4;
    if ((pos >= start) & (pos < end)) {
        return 0;
    }
    if (allowSeek == 0) {
        return 2;
    }
    if (pos < start) {
        func_0003AF68((Obj3AF68 *)obj);
    }
    while (1) {
        s = obj->f108;
        start = s->f04;
        end = start + obj->fC4;
        if ((pos >= start) & (pos < end)) {
            return 0;
        }
        s32 r = func_0003BB74((s32)obj);
        if (r != 0) {
            if (r == 0x5010) {
                return 0x100E;
            }
            return r;
        }
    }
}

struct Sub108_4BE54 {
    u32 f00;
    u8 pad04[0x20];
    u32 f24;
    u32 f28;
};

struct Obj4BE54 {
    u8 pad0[0xA0];
    u32 fA0;
    u8 padA4[0x64];
    Sub108_4BE54 *f108;
};

extern "C" s32 func_0004BE54(struct Obj4BE54 *obj, s32 a1, s32 a2) {
    u32 pos = (u32)a1;
    s32 allowSeek = a2;
    if (obj == 0 || obj->f108 == 0) {
        return 7;
    }
    Sub108_4BE54 *s = obj->f108;
    u32 start = s->f00;
    u32 end = start + obj->fA0;
    if (s->f24 == 1 && pos >= s->f28) {
        return 0x2009;
    }
    if ((pos >= start) & (pos < end)) {
        return 0;
    }
    if (allowSeek == 0) {
        return 2;
    }
    if (pos < start) {
        func_0003AF68((Obj3AF68 *)obj);
        func_0003AF68((Obj3AF68 *)obj);
    }
    while (1) {
        s = obj->f108;
        start = s->f00;
        end = start + obj->fA0;
        if ((pos >= start) & (pos < end)) {
            return 0;
        }
        s32 r = func_0003BB74((s32)obj);
        if (r != 0) {
            if (r == 0x5010) {
                return 0x2009;
            }
            return r;
        }
    }
}

struct Obj4BF54 {
    u8 pad00[0x9C];
    u32 m9C;
    u32 mA0;
    void *mA4;
    u8 padA8[0x60];
    u32 *sub;
};
extern "C" s32 func_0005CB34(void *, u32, u32, u32, u32 *);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004BC84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004BD80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004BE54);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004BF54(struct Obj4BF54 *obj, u32 start, u32 end, u32 *out) {
    u32 base = *obj->sub;
    u32 last = base + obj->mA0 - 1;
    if (start < base || start > last) {
        return 0x2009;
    }
    if (end < base || end > last) {
        return 0x2009;
    }
    if (obj->m9C == 0) {
        start -= base;
        end -= base;
        return func_0005CB34(obj->mA4, start, end, 0, out);
    }
    *out = obj->m9C * (end - start + 1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004BF54);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000355D8);
#endif

#if FW_VERSION < 201
struct MsvSub4BFF4 {
    u8 pad[0x34];
    u32 limit;
};

struct MsvObj4BFF4 {
    u8 pad[0x108];
    MsvSub4BFF4 *sub;
};

s32 func_0004BFF4(MsvObj4BFF4 *obj, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (obj->sub == 0) {
        return 7;
    }
    if (arg1 < obj->sub->limit) {
        return 0x2009;
    }
    s32 r = func_0004BE54((s32) obj, arg1, arg4);
    if (r != 0) {
        return r;
    }
    return func_0004C088((s32) obj, arg1, (s32 *) arg2, arg3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004BFF4);
#endif

#if FW_VERSION < 201
/* sample number -> decode time and duration (stts) */
extern "C" s32 func_0004C088(MediaStbl *stbl, u32 sample, u32 *outDts, u32 *outDur) {
    u32 foundIdx = 0;
    u32 totalSamples = stbl->sampleCount;
    if (sample >= stbl->chunk->firstSample + totalSamples || sample < stbl->chunk->firstSample) {
        return 0x2009;
    }
    u32 curSample;
    TableCursor *tbl = &stbl->stts;
    if (tbl->curIdx == 0) {
        tbl->curSample = stbl->chunk->firstSample;
        tbl->curTime = stbl->chunk->startTime;
    }
    if (sample < tbl->curSample) {
        if (sample - stbl->chunk->firstSample < tbl->curSample - sample) {
            tbl->curIdx = 0;
            tbl->curSample = stbl->chunk->firstSample;
            tbl->curTime = stbl->chunk->startTime;
        }
    } else {
        if (tbl->curSample < sample && tbl->curIdx != tbl->count - 1 &&
            stbl->chunk->firstSample + totalSamples - sample < sample - tbl->curSample) {
            tbl->curIdx = tbl->count - 1;
            tbl->curSample = stbl->chunk->firstSample + totalSamples - func_0004B570(tbl, tbl->curIdx, 0);
            tbl->curTime = stbl->chunk->startTime + stbl->chunk->duration -
                           func_0004B570(tbl, tbl->count - 1, 0) * func_0004B570(tbl, tbl->count - 1, 1);
        }
    }
    u32 startIdx;
    u32 delta;
    u32 dur;
    u8 found;
    u32 i;
    if (sample >= tbl->curSample) {
        startIdx = tbl->curIdx;
        found = 0;
        curSample = tbl->curSample;
        if (startIdx >= tbl->count) return 0x2003;
        delta = 0;
        for (i = startIdx; i < tbl->count; i++) {
            u32 cnt = func_0004B570(tbl, i, 0);
            dur = func_0004B570(tbl, i, 1);
            if (sample < curSample + cnt) {
                found = 1;
                foundIdx = i;
                break;
            }
            curSample += cnt;
            delta += dur * cnt;
        }
        if (!found) return 0x2003;
        *outDts = tbl->curTime + delta + (sample - curSample) * dur;
        *outDur = dur;
        tbl->curIdx = foundIdx;
        tbl->curTime += delta;
    } else {
        startIdx = tbl->curIdx - 1;
        curSample = tbl->curSample;
        if (startIdx >= tbl->count) return 0x2003;
        delta = 0;
        found = 0;
        for (i = 0; i <= startIdx; i++) {
            u32 idx = startIdx - i;
            u32 cnt = func_0004B570(tbl, idx, 0);
            dur = func_0004B570(tbl, idx, 1);
            curSample -= cnt;
            delta += dur * cnt;
            if (sample >= curSample) {
                found = 1;
                foundIdx = idx;
                break;
            }
        }
        if (!found) return 0x2003;
        *outDts = tbl->curTime - delta + (sample - curSample) * dur;
        *outDur = dur;
        tbl->curIdx = foundIdx;
        tbl->curTime -= delta;
    }
    tbl->curSample = curSample;
    return 0;
}

/* decode time -> sample number and rest (stts) */
extern "C" s32 func_0004C3B4(MediaStbl *stbl, u32 time, u32 *outSample, u32 *outRem) {
    u32 v; /* several unrelated values: reproduces the original source */
    u32 newSample;
    u32 n;
    u32 foundIdx = 0;
    if (stbl->stts.type == 0) {
        return 0x2003;
    }
    if (time > stbl->chunk->startTime + stbl->chunk->duration || time < stbl->chunk->startTime) {
        return 0x2005;
    }
    u32 t;
    TableCursor *tbl = &stbl->stts;
    if (0 == tbl->curIdx) {
        tbl->curSample = stbl->chunk->firstSample;
        tbl->curTime = stbl->chunk->startTime;
    }
    if (time < tbl->curTime) {
        if (time - stbl->chunk->startTime < tbl->curTime - time) {
            tbl->curIdx = 0;
            tbl->curSample = stbl->chunk->firstSample;
            tbl->curTime = stbl->chunk->startTime;
        }
    } else {
        if (tbl->curTime < time && tbl->curIdx != tbl->count - 1 &&
            stbl->chunk->startTime + stbl->chunk->duration - time < time - tbl->curTime) {
            tbl->curIdx = tbl->count - 1;
            tbl->curSample =
                stbl->chunk->firstSample + stbl->sampleCount - func_0004B570(tbl, tbl->curIdx, 0);
            tbl->curTime = stbl->chunk->startTime + stbl->chunk->duration -
                           func_0004B570(tbl, tbl->count - 1, 0) * func_0004B570(tbl, tbl->count - 1, 1);
        }
    }
    u32 startIdx;
    u32 delta;
    u32 dur;
    u8 found;
    u32 i;
    if (time >= tbl->curTime) {
        startIdx = tbl->curIdx;
        found = 0;
        t = tbl->curTime;
        if (startIdx >= tbl->count) {
            return 0x2003;
        }
        delta = 0;
        for (i = startIdx; i < tbl->count; i++) {
            u32 cnt = func_0004B570(tbl, i, 0);
            dur = func_0004B570(tbl, i, 1);
            newSample = cnt * dur;
            if (time < t + newSample) {
                found = 1;
                foundIdx = i;
                break;
            }
            t += newSample;
            delta += cnt;
        }
        v = found;
        if (!v) {
            return 0x2003;
        }
        n = (time - t) / dur;
        *outSample = tbl->curSample + delta + n;
        *outRem = time - (t + n * dur);
        tbl->curTime = t;
        newSample = tbl->curSample + delta;
    } else {
        startIdx = tbl->curIdx - 1;
        t = tbl->curTime;
        if (startIdx >= tbl->count) {
            return 0x2003;
        }
        found = delta = 0;
        for (i = 0; i <= startIdx; i++) {
            v = startIdx - i;
            u32 cnt = func_0004B570(tbl, v, 0);
            dur = func_0004B570(tbl, v, 1);
            v = cnt * dur;
            t -= v;
            delta += cnt;
            if (time >= t) {
                found = 1;
                foundIdx = v = startIdx - i;
                break;
            }
        }
        if (!found) {
            return 0x2003;
        }
        n = (time - t) / dur;
        *outSample = tbl->curSample - delta + n;
        *outRem = time - (t + n * dur);
        tbl->curTime = t;
        newSample = tbl->curSample - delta;
    }
    tbl->curSample = newSample;
    tbl->curIdx = foundIdx;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004C088);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004C3B4);
#endif

#if FW_VERSION < 201
struct P108_3DE90 { u8 pad0[0x38]; u32 w38; };
struct S_3DE90 { u8 pad0[0x108]; P108_3DE90 *p108; s32 Method_3DE90(u32 a1, s32 *a2, s32 a3, s32 a4, s32 a5); };
#endif

#if FW_VERSION < 152
s32 S_3DE90::Method_3DE90(u32 a1, s32 *a2, s32 a3, s32 a4, s32 a5) {
    S_3DE90 *self = this;
    if (self->p108 == 0) {
        return 7;
    }
    if (a1 < self->p108->w38) {
        return 0x2005;
    }
    s32 r = func_0004BC84((Track3BB74 *)self, a1, a5);
    if (r != 0) {
        return r;
    }
    r = func_0004C3B4((s32) self, a1, (s32) a2, a4);
    if (r != 0) {
        return r;
    }
    r = func_0004CB20((s32) self, *a2, a3);
    if (r == 0x100D) {
        return 0x2003;
    }
    return r;
}
#endif

#if FW_VERSION < 201
struct Sub3DF58 {
    u32 m00;
    u8 pad04[0x10];
    u32 m14;
    u8 pad18[0x1C];
    u32 m34;
};
struct Obj3DF58 {
    u8 pad0[0x48];
    u32 m48;
    u8 pad4C[0x44];
    s32 m90;
    u8 pad94[0x44];
    u32 mD8;
    u8 padDC[0x2C];
    Sub3DF58 *m108;
    s32 Method_3DF58(u32 sample, s32 mode, struct Out3DF58 *out, s32 advance);
};
struct Out3DF58 {
    u32 m00;
    u32 m04;
    u32 m08;
    u32 m0C;
    u32 m10;
    u32 m14;
    u32 m18;
    u32 m1C;
    u32 m20;
};
extern "C" s32 func_0004BA2C(struct Obj4BA2C *obj, u32, u32 *, u32 *);
extern "C" s32 func_0004BF54(struct Obj4BF54 *obj, u32, u32, u32 *);
#endif

#if FW_VERSION == 152
s32 S_3DE90::Method_3DE90(u32 a1, s32 *a2, s32 a3, s32 a4, s32 a5) {
    S_3DE90 *self = this;
    if (self->p108 == 0) {
        return 7;
    }
    if (a1 < self->p108->w38) {
        return 0x2005;
    }
    s32 r = func_0004BC84((Track3BB74 *)self, a1, a5);
    if (r != 0) {
        return r;
    }
    r = func_0004C3B4((s32) self, a1, (s32) a2, a4);
    if (r != 0) {
        return r;
    }
    r = func_0004CB20((s32) self, *a2, a3);
    if (r == 0x100D) {
        return 0x2003;
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 Obj3DF58::Method_3DF58(u32 sample, s32 mode, Out3DF58 *out, s32 advance) {
    Obj3DF58 *self = this;
    if (self->m108 == NULL) {
        return 7;
    }
    if (sample < self->m108->m34) {
        return 0x2009;
    }
    s32 r = func_0004BE54((s32)self, sample, advance);
    if (r != 0) {
        return r;
    }
    u32 sp0, sp4, sp8, spC, sp10;
    if (func_0004BA2C((s32)self, sample, &out->m04, &sp0) != 0) {
        return 0x2003;
    }
    out->m00 = (u32) func_0004B4B0((u8 *) &self->m90, (s32) (sample - self->m108->m00));
    if (func_0004C088((s32)self, sample, (s32 *)&sp4, (s32)&out->m08) != 0) {
        return 0x2003;
    }
    if (self->m48 != 0) {
        if (func_0004CB20((s32)self, sample, (s32)&out->m0C) != 0) {
            return 0x2003;
        }
    } else {
        out->m0C = 1;
    }
    if (self->mD8 != 0) {
        if (func_0004D8B4((s32)self, sample, (s32)&out->m10) != 0) {
            return 0x2003;
        }
    } else {
        out->m10 = 0;
    }
    if (func_0004AC04((Stbl498A4 *)self, sp0, &sp8, &spC, &out->m20) != 0) {
        return 0x2003;
    }
    if (mode == 1) {
        if (spC == 0) {
            return 0x2003;
        }
        out->m14 = 0;
        u32 last = sp8 + spC - 1;
        if (func_0004BF54((s32)self, sample, last, &out->m14) != 0) {
            return 0x2003;
        }
        out->m18 = 0;
        for (sp4 = sample; sp4 <= last; sp4++) {
            if (((s32 (*)(s32, u32, u32 *))func_0004BA0C)((s32)self, sp4, &sp10) != 0) {
                return 0x2003;
            }
            out->m18 += sp10;
        }
        out->m1C = last - sample + 1;
    }
    self->m108->m14 = sample + 1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004C728);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004C83C);
#endif

#if FW_VERSION < 201
s32 func_0004CA9C(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 r;
    if (*(s32 *) (arg0 + 0x108) == 0) {
        return 7;
    }
    if (arg1 < *(u32 *) (*(s32 *) (arg0 + 0x108) + 0x34)) {
        return 0x2009;
    }
    r = func_0004BE54(arg0, arg1, arg3);
    if (r != 0) {
        return r;
    }
    return func_0004CB20(arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004CA9C);
#endif

#if FW_VERSION < 201
struct Tbl4CB20 {
    u32 f00;
    u32 f04;
    u32 f08;
    u32 f0C;
    u32 count;
    u32 f14;
    u32 curIdx;
    u32 curSample;
};

struct Stbl4CB20 {
    u8 pad00[0x48];
    Tbl4CB20 stss;
    u8 pad68[0x38];
    u32 fA0;
    u8 padA4[0x64];
    Sub108_498A4 *f108;
};

extern "C" s32 func_0004CB20(struct Stbl4CB20 *obj, s32 sample_in, u32 *out) {
    u32 sample = (u32)sample_in;
    if (sample >= obj->f108->f0 + obj->fA0 || sample < obj->f108->f0) {
        return 0x2009;
    }
    Tbl4CB20 *tbl = &obj->stss;
    if (tbl->f00 == 0) {
        *out = 1;
        return 0;
    }
    if (tbl->count == 0) {
        *out = 0;
        return 0;
    }
    if (tbl->curIdx == 0) {
        tbl->curSample = func_0004B5EC((s32)tbl, 0) - 1;
    }
    if (sample < tbl->curSample && tbl->curIdx != 0) {
        if (sample - obj->f108->f0 < tbl->curSample - sample) {
            tbl->curIdx = 0;
            tbl->curSample = func_0004B5EC((s32)tbl, 0) - 1;
        }
    } else if (tbl->curSample < sample) {
        if (tbl->curIdx != tbl->count - 1) {
            if ((obj->f108->f0 + obj->fA0) - sample < sample - tbl->curSample) {
                tbl->curIdx = tbl->count - 1;
                tbl->curSample = func_0004B5EC((s32)tbl, tbl->curIdx) - 1;
            }
        }
    }
    u32 i = 0;
    u32 val;
    if (sample < tbl->curSample) {
        if (tbl->curIdx == 0) {
            goto out_zero;
        }
        {
            u32 startIdx = tbl->curIdx - 1;
            for (; i <= startIdx; i++) {
                u32 idx = startIdx - i;
                val = func_0004B5EC((s32)tbl, idx) - 1;
                if (val == sample) {
                    *out = 1;
                    tbl->curIdx = idx;
                    tbl->curSample = val;
                    return 0;
                }
                if (val < sample) {
                    *out = 0;
                    return 0;
                }
                tbl->curIdx = idx;
                tbl->curSample = val;
            }
        }
    out_zero:
        *out = 0;
        return 0;
    } else if (tbl->curSample == sample) {
        *out = 1;
        return 0;
    } else {
        for (i = tbl->curIdx + 1; i < tbl->count; i++) {
            val = func_0004B5EC((s32)tbl, i) - 1;
            if (val == sample) {
                *out = 1;
                tbl->curIdx = i;
                tbl->curSample = val;
                return 0;
            }
            if (sample < val) {
                *out = 0;
                return 0;
            }
            tbl->curIdx = i;
            tbl->curSample = val;
        }
        *out = 0;
        return 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004CB20);
#endif

#if FW_VERSION < 201
struct Sub4CD8C {
    u8 pad0[0x24];
    u32 m24;
    u32 m28;
    u8 pad2C[0x8];
    u32 m34;
};
struct Obj4CD8C {
    u8 pad0[0x108];
    Sub4CD8C *m108;
    s32 Method_4CD8C(u32 sample, s32 dir, u32 *outSample, u32 *outDelta, u32 *a5);
};

s32 Obj4CD8C::Method_4CD8C(u32 sample, s32 dir, u32 *outSample, u32 *outDelta, u32 *a5) {
    Obj4CD8C *self = this;
    Sub4CD8C *sub = self->m108;
    if (sub == NULL) {
        return 7;
    }
    if (sample < sub->m34) {
        return 0x2009;
    }
    if ((sample == 0) && (dir == 0)) {
        return 0x100D;
    }
    if (sub->m24 == 1) {
        if (sample + 1 > sub->m28) {
            return 0x2009;
        }
    }
    u32 t0, dur, isSync, t1;
    s32 r = func_0004BFF4((struct MsvObj4BFF4 *) self, sample, (s32) &t0, (s32) &dur, 1);
    if (r != 0) {
        return r;
    }
    u32 i;
    if (dir == 0) {
        for (i = 0; i < sample; i++) {
            u32 idx = sample - 1 - i;
            r = func_0004CA9C((s32) self, idx, (s32) &isSync, (s32) a5);
            if (r != 0) {
                return r;
            }
            if (isSync == 1) {
                *outSample = idx;
                r = func_0004C088((s32) self, idx, (s32 *) &t1, (s32) &dur);
                if (r != 0) {
                    return r;
                }
                *outDelta = t0 - t1;
                return 0;
            }
        }
        return 0x2008;
    } else {
        for (i = sample + 1; ; i++) {
            r = func_0004CA9C((s32) self, i, (s32) &isSync, (s32) a5);
            if (r != 0) {
                if (r == 0x2009) {
                    return 0x2008;
                }
                return r;
            }
            if (isSync == 1) {
                *outSample = i;
                r = func_0004C088((s32) self, i, (s32 *) &t1, (s32) &dur);
                if (r != 0) {
                    return r;
                }
                *outDelta = t1 - t0;
                return 0;
            }
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004CD8C);
#endif

#if FW_VERSION < 201
s32 func_0003E62C(MsvAtom21C *arg0, s32 *arg1, s32 *arg2) {
    s32 *temp_v1;
    s32 var_a3;

    temp_v1 = arg0->unk108;
    var_a3 = 7;
    if (temp_v1 != NULL) {
        var_a3 = 0;
        *arg1 = *temp_v1;
        *arg2 = arg0->unkA0;
    }
    return var_a3;
}

/* reads media until its last read position is known; `load` 0: only report it */
extern "C" s32 func_0003E654(Track3BB74 *track, u32 *out, s32 load) {
    s32 ret;
    s32 eof;
    if (track->base108 == NULL) {
        ret = 7;
    } else if (track->stsz90 == NULL) {
        ret = 0x2003;
    } else if (track->base108->eof24 == 1) {
        *out = track->base108->endSample28;
        ret = 0;
    } else {
        ret = 2;
        eof = 0x5010;
        if (!load) goto end;
        do {
            ret = func_0003BB74(track);
            if (ret == eof) {
                *out = track->base108->endSample28;
                ret = 0;
                break;
            }
        } while (ret == 0);
    }
end:
    return ret;
}

/* reads media until its last read position is known; `load` 0: only report it */
extern "C" s32 func_0003E6F4(Track3BB74 *track, u32 *out, s32 load) {
    s32 ret;
    s32 eof;
    if (track->base108 == NULL) {
        ret = 7;
    } else if (track->base108->eof24 == 1) {
        *out = track->base108->endTime2C;
        ret = 0;
    } else {
        ret = 2;
        eof = 0x5010;
        if (!load) goto end;
        do {
            ret = func_0003BB74(track);
            if (ret == eof) {
                *out = track->base108->endTime2C;
                ret = 0;
                break;
            }
        } while (ret == 0);
    }
end:
    return ret;
}

s32 func_0003E788(MsvAtom21C *arg0, s32 *arg1) {
    *arg1 = arg0->unk108[1] + arg0->unkC4;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004CFA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D028);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D0F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D1B4);
#endif

#if FW_VERSION < 201
s32 func_0004D224(s32 arg0, s32 *arg1, s32 *arg2) {
    if (*(s32 *) (arg0 + 0x24) == 0) {
        *arg1 = 0;
    } else {
        *arg1 = 1;
    }
    *arg2 = *(s32 *) (arg0 + 0x34);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D224);
#endif

#if FW_VERSION < 201
s32 func_0004D24C(s32 arg0, s32 *arg1, s32 *arg2) {
    if (*(s32 *) (arg0 + 0x48) != 0) {
        s32 t = *(s32 *) (arg0 + 0x58);
        *arg1 = 1;
        *arg2 = t;
    } else {
        *arg1 = 0;
        *arg2 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D24C);
#endif

#if FW_VERSION < 201
s32 func_0004D278(s32 arg0, s32 *arg1, s32 *arg2) {
    if (*(s32 *) (arg0 + 0xD8) != 0) {
        s32 t = *(s32 *) (arg0 + 0xE8);
        *arg1 = 1;
        *arg2 = t;
    } else {
        *arg1 = 1;
        *arg2 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D278);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004D2A4(char *a0, u32 a1, s32 *a2) {
    s32 r = 7;
    char *o = *(char **)(a0 + 0x108);
    if (o) {
        u32 t = *(u32 *)o;
        r = 0x2002;
        if (a1 >= t && a1 < t + *(u32 *)(a0 + 0xA0)) {
            *a2 = func_0004B4B0((u8 *)(a0 + 0x90), (s32)(a1 - t));
            r = 0;
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D2A4);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004D318(char *a0, u32 a1, s32 *a2) {
    s32 r = 7;
    char *o = *(char **)(a0 + 0x108);
    if (o) {
        u32 t = *(u32 *)(o + 4);
        r = 0x2002;
        if (a1 >= t && a1 < t + *(u32 *)(a0 + 0xC4)) {
            *a2 = func_0004B4FC((s32)(a0 + 0xB4), (s32)(a1 - t));
            r = 0;
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D318);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004D38C(char *a0, u32 a1, s32 offset) {
    s32 r = 7;
    char *o = *(char **)(a0 + 0x108);
    if (o) {
        u32 t = *(u32 *)(o + 4);
        r = 0x2002;
        if (a1 >= t && a1 < t + *(u32 *)(a0 + 0xC4)) {
            func_0003CF0C(a0 + 0xB4, a1 - t, offset);
            r = 0;
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D38C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003E96C(char *a0, u32 a1) {
    s32 r = 7; s32 junk;
    char *o = *(char **)(a0 + 0x108);
    if (o) {
        u32 t = *(u32 *)(o + 0);
        r = 0x2002;
        if (a1 >= t && a1 < t + *(u32 *)(a0 + 0xA0)) {
            func_0004B6EC((struct S4B6EC *)(a0 + 0x90), a1 - t, junk);
            r = 0;
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000368B8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00036A7C);
#endif

#if FW_VERSION < 201
struct SubA4D44C { u8 pad00[0x88]; u32 m88; };
struct SubB4D44C { u8 pad00[0x294]; SubA4D44C *m294; };
struct Strm4D44C { u8 pad00[0xC]; u32 m0C; };
struct Sub4D44C {
    u32 m00, m04, m08, m0C;
    long m10;
    u32 m14, m18, m1C, m20;
    long m24;
    u32 m28, m2C;
    Strm4D44C *m30;
};
struct Obj4D44C {
    u32 m00; u8 pad04[0x20]; u32 m24; u8 pad28[0xC]; u32 m34; u8 pad38[0x34];
    u32 m6C; u8 pad70[0x20]; u32 m90; u8 pad94[0xC]; u32 mA0; u8 padA4[0x10];
    u32 mB4; u8 padB8[0xC]; u32 mC4; u8 padC8[0x34]; u8 mFC; u8 padFD[0x7];
    SubB4D44C *m104; Sub4D44C *sub;
    s32 Method_4D44C(struct Strm4D44C *stream);
};

s32 Obj4D44C::Method_4D44C(Strm4D44C *stream) {
    Obj4D44C *self = this;
    if (self == NULL) return 0x500F;
    if (self->m00 == 0) return 0x2003;
    if (self->m6C == 0 || self->m24 == 0 || self->m90 == 0 || self->mB4 == 0) return 0x2003;
    if (self->sub != NULL) {
        func_00049388((Obj49388 *)self);
    }
    self->sub = (Sub4D44C *)func_00041908(0x40);
    if (self->sub == NULL) return 1;
    stream->m0C = 2;
    self->sub->m0C = 0;
    self->sub->m30 = stream;
    self->sub->m24 = 0;
    self->sub->m10 = 0;
    for (u32 i = 0; i < self->m34; i++) {
        u32 a = func_0004B570((s32)&self->m24, i, 0);
        u32 b = func_0004B570((s32)&self->m24, i, 1);
        self->sub->m0C += a * b;
    }
    self->sub->m10 = 1;
    self->mFC = 1;
    self->sub->m18 = self->m104->m294->m88;
    if (self->mC4 != 0) {
        self->sub->m20 = 1;
        u32 val = self->mC4 + self->sub->m04 - 1;
        func_0005CD48((s32)&self->sub->m1C, 1, (s32)&val, 2);
    }
    self->sub->m24 = 1;
    self->sub->m2C = self->sub->m0C;
    self->sub->m28 = self->mA0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D44C);
#endif

#if FW_VERSION < 152
s32 func_0003EB78(s32 arg0) {
    return -(arg0 == 0) & 0x500F;
}
#endif

#if FW_VERSION == 152
s32 func_0003EB78(s32 arg0) {
    return (arg0 != 0) ? 0 : 0x500F;
}
#endif

#if FW_VERSION < 201
struct Ob3EB88 {
    s32 total; u8 p4[0x20]; s32 s24; u8 p28[0xC]; s32 n34; u8 p38[0x10]; s32 s48; u8 p4C[0xC]; s32 n58;
    u8 p5C[0x10]; s32 s6C; u8 p70[0xC]; s32 n7C; u8 p80[0x10]; s32 s90; u8 p94[8]; s32 w9C; s32 nA0;
    u8 pA4[0x10]; s32 sB4; u8 pB8[0xC]; s32 nC4; u8 pC8[0x10]; s32 sD8; u8 pDC[0xC]; s32 nE8;
};

extern "C" s32 func_0003EB88(Ob3EB88 *o) {
    s32 t;
    o->total = 8;
    if (o->sD8 != 0) {
        t = o->nE8 * 8;
        o->sD8 = t + 0x10;
        o->total = t + 0x18;
    }
    if (o->s24 != 0) {
        t = o->n34 * 8 + 0x10;
        o->total += t;
        o->s24 = t;
    }
    if (o->s6C != 0) {
        t = o->n7C * 0xC + 0x10;
        o->total += t;
        o->s6C = t;
    }
    if (o->s48 != 0) {
        t = o->n58 * 4 + 0x10;
        o->total += t;
        o->s48 = t;
    }
    if (o->s90 != 0) {
        if (o->w9C != 0) {
            o->s90 = 0x14;
            o->total += 0x14;
        } else {
            t = o->nA0 * 4 + 0x14;
            o->total += t;
            o->s90 = t;
        }
    }
    if (o->sB4 != 0) {
        t = o->nC4 * 4 + 0x10;
        o->sB4 = t;
        o->total += t;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0004D60C(s32 arg0) {
    return (arg0 != 0) ? 0 : 0x500F;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00036C6C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D618);
#endif

#if FW_VERSION < 201
s32 func_0004D784(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 r;
    s32 v0, v1;
    if (*(s32 *) (arg0 + 0x108) == 0) {
        return 7;
    }
    if (arg1 < *(u32 *) (*(s32 *) (arg0 + 0x108) + 0x3C)) {
        return 0x2009;
    }
    r = func_0004BD80(arg0, arg1, arg3);
    if (r != 0) {
        return r;
    }
    r = func_0004AC04((Stbl498A4 *)arg0, arg1, &v0, &v1, arg2);
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D784);
#endif

#if FW_VERSION < 201
s32 func_0003ED44(s32 a, s32 *b) {
    s32 r = 0x500F;
    if (a) { *b = *(s32 *)(a + 0xA0); r = 0; }
    return r;
}

s32 func_0004D830(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 r;
    if (*(s32 *) (arg0 + 0x108) == 0) {
        return 7;
    }
    if (arg1 < *(u32 *) (*(s32 *) (arg0 + 0x108) + 0x34)) {
        return 0x2009;
    }
    r = func_0004BE54(arg0, arg1, arg3);
    if (r != 0) {
        return r;
    }
    return func_0004D8B4(arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D830);
#endif

#if FW_VERSION < 201
/* composition time offset of a sample (ctts) */
extern "C" s32 func_0004D8B4(MediaStbl *stbl, u32 sample, u32 *outVal) {
    u32 foundIdx;
    u32 curSample;
    if (sample >= stbl->chunk->firstSample + stbl->sampleCount || sample < stbl->chunk->firstSample)
        return 0x2009;
    TableCursor *tbl = &stbl->ctts;
    if (tbl->type == 0) {
        *outVal = 0;
        return 0;
    }
    if (tbl->curIdx == 0) tbl->curSample = stbl->chunk->firstSample;
    u32 startIdx;
    u8 found;
    u32 i;
    if (sample >= tbl->curSample) {
        startIdx = tbl->curIdx;
        curSample = tbl->curSample;
        if (startIdx >= tbl->count) return 0x2003;
        found = 0;
        foundIdx = 0;
        for (i = startIdx; i < tbl->count; i++) {
            u32 cnt = func_0004B670(tbl, i, 0);
            if (sample < curSample + cnt) {
                found = 1;
                foundIdx = i;
                break;
            }
            curSample += cnt;
        }
        if (!found) return 0x2003;
    } else {
        startIdx = tbl->curIdx - 1;
        curSample = tbl->curSample;
        if (startIdx >= tbl->count) return 0x2003;
        found = 0;
        foundIdx = 0;
        for (i = 0; i <= startIdx; i++) {
            u32 idx = startIdx - i;
            u32 cnt = func_0004B670(tbl, idx, 0);
            curSample -= cnt;
            if (sample >= curSample) {
                found = 1;
                foundIdx = startIdx - i;
                break;
            }
        }
        if (!found) return 0x2003;
    }
    *outVal = func_0004B670(tbl, foundIdx, 1);
    tbl->curIdx = foundIdx;
    tbl->curSample = curSample;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004D8B4);
#endif

#if FW_VERSION < 201
struct P108_3EF80 {
    u32 w0;
    u8 pad4[0x30];
    u32 w34;
    u32 w38;
    u32 w3C;
};
struct S_3EF80 {
    u8 pad0[0xA0];
    u32 wA0;
    u8 padA4[0x108 - 0xA4];
    P108_3EF80 *p108;
    s32 Method_3EF80(u32 a1);
};

s32 S_3EF80::Method_3EF80(u32 a1) {
    S_3EF80 *self = this;
    if (self->p108 == 0) {
        return 7;
    }
    if (a1 < self->p108->w0 || a1 >= self->p108->w0 + self->wA0) {
        return 0x1012;
    }
    u32 a, b, c, d;
    s32 r = ((s32 (*)(void *, u32, u32 *, u32 *)) func_0004C088)(self, a1, &a, &b);
    if (r != 0) {
        return r;
    }
    a += b;
    r = func_0004B068(self, a1, &c, &d);
    if (r != 0) {
        return r;
    }
    if (a1 < self->p108->w34 - 1) {
        return 0x2009;
    }
    self->p108->w34 = a1 + 1;
    self->p108->w38 = a;
    self->p108->w3C = c + 1;
    return 0;
}

s32 func_0003F05C(s32 a0, s32 a1) { if (*(s32*)(a0 + 0x108) == 0) return 7; func_0004B860(a0 + 0x24, 0, 0, a1); return 0; }

extern "C" void func_0003F09C(u8 *fmt, s32 base, s32 c) {
    s32 off = 0;
    for (u32 i = 1; i <= fmt[0]; i++) {
        u8 t = fmt[i];
        if (t == 4) {
            func_00059318(*(s32 *)(base + off), (VideoStateObj *)(c));
            off += 4;
        } else if (t == 2) {
            func_000593B0(*(u16 *)(base + off), (VideoStateObj *)(c));
            off += 2;
        } else if (t != 0) {
            func_00059450((void *)(base + off), t, (VideoStateObj *)(c));
            off += fmt[i];
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004DA50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004DA80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004DAC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004DC04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004DDA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004DEEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004E0C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004E244);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004E524);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004E6B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004E760);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004E804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004E960);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004EB84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004ECE0);
#endif

#if FW_VERSION < 201
struct Out4EEB4 {
    s32 f00;
    s32 f04;
    s32 err8;
};

struct Obj4EEB4 {
    s32 f00;
    s32 f04;
    u32 numTracks8;
    s32 f0C;
    u8 pad10[0x74];
    s32 f84;
    u8 pad88[0xC];
    s32 f94;
};

struct Ctx4F16C;
extern "C" void func_0004F16C(s32 *, Ctx4F16C *);
extern "C" s32 func_0003F238(s32, s32);
extern "C" s32 func_000505B0(s32 *, void *);

extern "C" s32 func_0004EEB4(struct Obj4EEB4 *obj, struct Out4EEB4 *out) {
    out->err8 = 0;
    if (obj == 0) {
        return 0x5001;
    }
    func_00059318(obj->f00, (VideoStateObj *)((s32)out));
    func_00059318(obj->f04, (VideoStateObj *)((s32)out));
    if (obj->f0C != 0) {
        func_0004EFEC((s32)&obj->f0C, (s32)out);
        if (out->err8 != 0) {
            return 0x5001;
        }
    }
    for (u32 i = 0; i < obj->numTracks8; i++) {
        if (func_00042278((s32)obj, i) != 0) {
            func_0004F16C((s32 *)func_00042278((s32)obj, i), (Ctx4F16C *)out);
            if (out->err8 != 0) {
                return 0x5001;
            }
        }
    }
    if (obj->f84 != 0) {
        func_0003F238(obj->f84, (s32)out);
        if (out->err8 != 0) {
            return 0x5001;
        }
    }
    if (obj->f94 != 0) {
        func_000505B0((s32 *)obj->f94, (void *)out);
        if (out->err8 != 0) {
            return 0x5001;
        }
    }
    if (out->err8 != 0) {
        return 0x5001;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004EEB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004EFEC);
#endif

#if FW_VERSION < 201
void func_0004EFEC(s32 arg0, s32 arg1) {
    func_0003F09C((s32) &D_000491AC, arg0, arg1);
}

struct Ctx4F32C;
struct Ob4F268;
extern "C" s32 func_000505B0(s32 *, void *);
extern "C" void func_0004F32C(s32 *, Ctx4F32C *);
extern "C" void func_0004F268(Ob4F268 *, s32);
struct Ctx4F16C { u8 p0[8]; s32 err; };

extern "C" void func_0004F16C(s32 *o, Ctx4F16C *c) {
    func_00059318(o[0], (s32)c);
    func_00059318(o[1], (VideoStateObj *)((s32)c));
    if (o[3] != 0) {
        func_0003F684((s32)(o + 3), (s32)c);
        if (c->err != 0) return;
    }
    if (o[0x7C / 4] != 0) {
        func_0003F6B0((VideoStateObj *)(o + 0x7C / 4), (s32)c);
        if (c->err != 0) return;
    }
    if (o[0x28C / 4] != 0) {
        func_0004F268((Ob4F268 *)o[0x28C / 4], (s32)c);
        if (c->err != 0) return;
    }
    if (o[0x98 / 4] != 0) {
        func_0004F32C(o + 0x98 / 4, (Ctx4F32C *)c);
        if (c->err != 0) return;
    }
    if (o[0x288 / 4] != 0) func_000505B0((s32 *)o[0x288 / 4], c);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004F16C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003875C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000387E0);
#endif

#if FW_VERSION < 201
struct Sub4F268 { s32 a; s32 b; u16 n; u16 pad; s32 *arr; };
struct Ob4F268 { s32 w0; s32 w4; Sub4F268 *sub; };

extern "C" void func_0004F268(Ob4F268 *o, s32 c) {
    s16 i = 0;
    Sub4F268 *s;
    func_00059318(o->w0, (VideoStateObj *)(c));
    func_00059318(o->w4, (VideoStateObj *)(c));
    if (o->sub != 0 && o->sub->a != 0) {
        func_00059318(o->sub->a, (VideoStateObj *)(c));
        func_00059318(o->sub->b, (VideoStateObj *)(c));
        s = o->sub;
        if (s->n != 0) {
            do {
                func_00059318(s->arr[i], (VideoStateObj *)(c));
                i++;
                s = o->sub;
            } while (i < s->n);
        }
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004F268);
#endif

#if FW_VERSION < 201
extern "C" void func_0004F868(s32, s32);
extern "C" void func_0004F3E4(s32, s32);
struct Ctx4F32C { u8 p0[8]; s32 err; };

extern "C" void func_0004F32C(s32 *o, Ctx4F32C *c) {
    func_00059318(o[0], (s32)c);
    func_00059318(o[1], (VideoStateObj *)((s32)c));
    if (o[2] != 0) {
        func_0004F7C0((Unk_func_0004F7C0_0 *)(o + 2), (s32)c);
        if (c->err != 0) return;
    }
    if (o[0x30 / 4] != 0) {
        func_0004F868((s32)(o + 0x30 / 4), (s32)c);
        if (c->err != 0) return;
    }
    if (o[0x94 / 4] != 0) func_0004F3E4((s32)(o + 0x94 / 4), (s32)c);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004F32C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004F3E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004F4F8);

void func_0004F654(struct Unk_func_0004F654_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    if (arg0->unk8 == 0) {

    } else {
        func_0004F6B4(&arg0->unk8, arg1);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004F6B4);

void func_0004F7C0(struct Unk_func_0004F7C0_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 8, 1, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 9, 3, (VideoStateObj *)(arg1));
    func_00059318(arg0->unkC, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk10, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk14, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk18, (VideoStateObj *)(arg1));
    func_000593B0(arg0->unk1C, (VideoStateObj *)(arg1));
    func_000593B0(arg0->unk1E, (VideoStateObj *)(arg1));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004F868);

void func_0004F978(struct Unk_func_0004F978_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 8, 1, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 9, 3, (VideoStateObj *)(arg1));
    func_000593B0(arg0->unkC, (VideoStateObj *)(arg1));
    func_000593B0(arg0->unkE, (VideoStateObj *)(arg1));
    func_000593B0(arg0->unk10, (VideoStateObj *)(arg1));
    func_000593B0(arg0->unk12, (VideoStateObj *)(arg1));
}

void func_0004FA08(struct Unk_func_0004FA08_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 8, 1, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 9, 3, (VideoStateObj *)(arg1));
    func_00059400(arg0->unkC, arg1);
    func_000593B0(arg0->unkE, (VideoStateObj *)(arg1));
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003909C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0004FA80(struct Unk_func_0004FA80_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    if (arg0->unk8 == 0) {

    } else {
        func_0004FAE0(&arg0->unk8, arg1);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004FAE0);

void func_0004FBB8(struct Unk_func_0004FBB8_0 *arg0, s32 arg1) {
    s32 temp_v1;

    func_00059318(arg0->unk0, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 8, 1, (VideoStateObj *)(arg1));
    func_00059450(&arg0->unk9, 3, (VideoStateObj *)(arg1));
    if (((arg0->unk9 << 0x10) | (arg0->unkA << 8) | arg0->unkB) == 0) {
        if (arg0->unk4 == 0x75726C20) {
            temp_v1 = arg0->unk0;
            if (temp_v1 != 0xC) {
                func_00059450(arg0->unkC, temp_v1 - 0xC, (VideoStateObj *)(arg1));
            }
        }
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004FC6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004FDA0);

void func_0004FF88(struct Unk_func_0004FF88_0 *arg0, s32 arg1) {
    s32 temp_v1;

    func_00059318(arg0->unk0, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    temp_v1 = arg0->unk0;
    if (temp_v1 != 8) {
        func_00059450(arg0->unk8, temp_v1 - 8, (VideoStateObj *)(arg1));
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0004FFE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000501C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0005024C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00050330);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000503E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000504D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000505B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00050678);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0005076C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00050864);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00050974);

s32 func_00050AF4(struct Unk_func_00050AF4_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 8, 1, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 9, 3, (VideoStateObj *)(arg1));
    func_00059318(arg0->unkC, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk10, (VideoStateObj *)(arg1));
    return 0;
}

s32 func_00050B70(struct Unk_func_00050B70_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 8, 1, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 9, 3, (VideoStateObj *)(arg1));
    func_00059318(arg0->unkC, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk10, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk14, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk18, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk1C, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk20, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk24, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk28, (VideoStateObj *)(arg1));
    return 0;
}

s32 func_00050C34(struct Unk_func_00050C34_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 8, 1, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 9, 3, (VideoStateObj *)(arg1));
    func_00059318(arg0->unkC, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk10, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk14, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk18, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk1C, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk20, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk24, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk28, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk2C, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk30, (VideoStateObj *)(arg1));
    return 0;
}

void func_00050D10(struct Unk_func_00050D10_0 *arg0, s32 arg1) {
    func_000593B0(arg0->unk0, arg1);
    func_000593B0(arg0->unk2, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059318(arg0->unk8, (VideoStateObj *)(arg1));
    func_00059318(arg0->unkC, (VideoStateObj *)(arg1));
    func_00059400(arg0->unk10, arg1);
    func_00059400(arg0->unk12, arg1);
    func_00059364(arg0->unk14, arg1);
    func_00059364(arg0->unk18, arg1);
    func_00059318(arg0->unk1C, (VideoStateObj *)(arg1));
    func_000593B0(arg0->unk20, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 0x22, 0x20, (VideoStateObj *)(arg1));
    func_00059400(arg0->unk42, arg1);
    func_000593B0(arg0->unk44, (VideoStateObj *)(arg1));
}

void func_00050DE4(struct Unk_func_00050DE4_0 *arg0, s32 arg1, M2C_UNK arg2) {
    func_000593B0(arg0->unk0, arg2);
    func_000593B0(arg0->unk2, (VideoStateObj *)(arg2));
    func_00059318(arg0->unk4, (VideoStateObj *)(arg2));
    func_000593B0(arg0->unk8, (VideoStateObj *)(arg2));
    func_000593B0(arg0->unkA, (VideoStateObj *)(arg2));
    func_000593B0(arg0->unkC, (VideoStateObj *)(arg2));
    func_000593B0(arg0->unkE, (VideoStateObj *)(arg2));
    func_00059318(arg0->unk10, (VideoStateObj *)(arg2));
    if ((arg1 & 0xFFFF) != 1) {

    } else {
        func_00059318(arg0->unk14, (VideoStateObj *)(arg2));
        func_00059318(arg0->unk18, (VideoStateObj *)(arg2));
        func_00059318(arg0->unk1C, (VideoStateObj *)(arg2));
        func_00059318(arg0->unk20, (VideoStateObj *)(arg2));
    }
}

void func_00050EC0(struct Unk_func_00050EC0_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
    func_00059450((u8 *)arg0 + 8, 6, (VideoStateObj *)(arg1));
    func_000593B0(arg0->unkE, (VideoStateObj *)(arg1));
}

void func_00050F1C(struct Unk_func_00050F1C_0 *arg0) {
    arg0->unk8 = 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003A5A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003A784);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003A864);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003A8DC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003ADCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003B3B0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003AB78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003B13C_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003B308);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003B650);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003B3CC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003B4FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003B6FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003B79C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003B850);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003B900);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003BACC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003BC98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003BD0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003BEC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003BF98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003C130);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003C190);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003C284_v250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003C408);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003C520);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003C638);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003C7A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003C9A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003C9CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003CAB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003CBD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003CC50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003CC68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003CDCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003CE48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003CE54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003CE60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003CEE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003D25C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003D298);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003D358);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003D500);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003D604);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003D674);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003D6AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003D750);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003DBC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003DDD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003DEB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003DED0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003E024);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003E264);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003E2FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003E3BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003E698);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003E760);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003E958);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003EB78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003EBF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003EE10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003EFA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003F0B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003F250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003F3F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003F598);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0003F748);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00050F28);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00050FD4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00050FD4(struct Unk_func_00050FD4_0 *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0x2003;
    if (arg0 != NULL) {
        arg0->unk15C = arg1;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00050FEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00051418);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00051544);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000515B0);

s32 func_000515F4(void **arg0, void **arg1) {
    s32 var_a2;
    struct Unk_func_000515F4_temp_v0 *temp_v0;

    temp_v0 = *arg1;
    var_a2 = 0xA;
    if (temp_v0 != NULL) {
        var_a2 = 0;
        temp_v0->unk1C = (void *) *arg0;
        *arg0 = *arg1;
        *arg1 = NULL;
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00051620);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000517F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000518F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00051CE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00051EA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000520A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000524A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00052698);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000528C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00052C7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00052D94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00052E90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00053134);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00053254);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00053354);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000536C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0005387C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00053A6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00053DC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00053F54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0005410C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00054188);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000542FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0005454C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0005461C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000546EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00054890);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000549C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00054BCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00054CF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00054D8C);

void **func_00054DDC(void **arg0) {
    void **var_a0;
    void *temp_v0;
    struct Unk_func_00054DDC_var_v1 *var_v1;

    var_a0 = arg0;
    var_v1 = *var_a0;
    if (var_v1 != NULL) {
        do {
            temp_v0 = var_v1->unk1C;
            var_a0 = &var_v1->unk1C;
            var_v1 = temp_v0;
        } while (temp_v0 != NULL);
    }
    return var_a0;
}

void *func_00054E00(void *arg0) {
    void *temp_v0;
    struct Unk_func_00054E00_var_a0 *var_a0;
    struct Unk_func_00054E00_var_a0 *var_v1;

    var_a0 = arg0;
    var_v1 = var_a0->unk1C;
    if (var_v1 != NULL) {
        do {
            temp_v0 = var_v1->unk1C;
            var_a0 = var_v1;
            var_v1 = temp_v0;
        } while (temp_v0 != NULL);
    }
    return var_a0;
}

s32 func_00054E24(s32 *arg0) {
    return *arg0 + 0x1C;
}

s32 func_00054E30(struct Unk_func_00054E30_0 *arg0, s32 arg1) {
    arg0->unk1C = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00054E3C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00043C60);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00055060);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0005513C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0005520C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00055278);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000555A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0005567C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_000556F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_0005599C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00055DA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00055E30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_042460", func_00056258);
#endif
