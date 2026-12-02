/* cflags: -O0 -ffunction-sections */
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
s32 func_00016634(s32 x) {
    s32 ret;

    if (x != 0x101) {
        ret = -1;
    } else {
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00016678);
#endif

#if FW_VERSION < 152
void func_00016B74(SfFile *f) {
    u32 i;
    SfIndexEntry *ix;

    for (i = 0; i < ((SfTable *) f->table)->count; i++) {
        ix = (SfIndexEntry *) f->index + i;
        if (!(f->flags & 2)) {
            SfFile *h = f;
            SfEntry *e = (SfEntry *) h->entries + i;
            e->name = h->names + i * 0x20;
            e->unk0 = (u32) ix;
        }
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00016B74);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00016E0C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00016EB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_000177EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00017D10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_000181B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00018578);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00018B90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00019028);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00019168);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00019304);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_000198F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001993C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00019A20);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00019B78);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001A75C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001A7C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001A81C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001AACC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001AB9C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001AE30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001AEA4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001AF70);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001AFE0);
#endif

#if FW_VERSION < 152
SfEntry *func_0001B0E4(SfFile *f) {
    u32 i;
    SfEntry *e;

    if (f->numEntries >= f->count) {
        for (e = (SfEntry *) f->entries, i = 0; i < f->count; i++, e++) {
            if (e->unk0 == 0) {
                return e;
            }
        }
        return 0;
    }
    return (SfEntry *) f->entries + f->numEntries++;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001B0E4);
#endif

#if FW_VERSION < 152
SfIndexEntry *func_0001B35C(SfFile *f) {
    u32 i;
    SfIndexEntry *e;

    if (f->usedIndex >= f->count) {
        for (e = (SfIndexEntry *) f->index, i = 0; i < f->count; i++, e++) {
            if (e->keyOffset == 0xFFFF) {
                return e;
            }
        }
        return 0;
    }
    return (SfIndexEntry *) f->index + f->usedIndex++;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001B35C);
#endif

#if FW_VERSION < 152
char *func_0001B5C4(SfFile *f) {
    u32 i;
    char *p;

    if (f->usedNames >= f->count) {
        for (p = (char *) f->names, i = 0; i < f->count; i++, p += 0x20) {
            if (*p == 0) {
                return p;
            }
        }
        return 0;
    }
    return (char *) f->names + f->usedNames++ * 0x20;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001B5C4);
#endif

#if FW_VERSION < 152
s32 func_0001B818(SfFile *f, void *entry, u32 size) {
    void *e;
    s32 ret;

    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (entry == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (f->flags & 2) {
        e = entry;
        ((SfIndexEntry *) e)->size = size;
    } else {
        e = entry;
        if (((SfEntry *) e)->unk0 == 0) {
            ret = 0x80120000;
            ret |= 3;
            goto end;
        }
        ((SfIndexEntry *) ((SfEntry *) e)->unk0)->size = size;
    }
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001B818);
#endif

#if FW_VERSION < 152
s32 func_0001BA68(SfFile *f, void *entry, void **out) {
    SfEntry *e;
    s32 ret;

    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (entry == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    *out = 0;
    if (f->flags & 2) {
        *out = (void *) (f->count + ((SfEntry *) entry)->offset);
    } else {
        e = (SfEntry *) entry;
        if (e->value == 0) {
            ret = 0x80120000;
            ret |= 3;
            goto end;
        }
        *out = (void *) e->value;
    }
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001BA68);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001BC10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001BD40);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001C328);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001C7A4);
#endif

#if FW_VERSION < 152
void func_0001C894(SfFile *f, void *entry) {
    if (f == 0 || entry == 0) {
        return;
    }
    if (f->flags & 2) {
        return;
    }
    if (((SfEntry *) entry)->unk0 != 0 && (((SfEntry *) entry)->offset & 2)) {
        if (((SfEntry *) entry)->name != 0) {
            *(char *) ((SfEntry *) entry)->name = 0;
            ((SfEntry *) entry)->name = 0;
        }
        ((SfIndexEntry *) ((SfEntry *) entry)->unk0)->keyOffset = 0xFFFF;
        ((SfEntry *) entry)->unk0 = 0;
    }
    ((SfEntry *) entry)->value = 0;
    ((SfEntry *) entry)->offset = 0;
    ((SfTable *) f->table)->count = ((SfTable *) f->table)->count - 1;
    if (f->flags & 4) {
        f->flags ^= 4;
    }
    f->flags |= 0x40;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001C894);
#endif

#if FW_VERSION < 152
s32 func_0001CD90(SfFile *f) {
    SfFile *h;
    s32 ret;

    h = f;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
    } else if (h->flags & 2) {
        ret = 0x80120000;
        ret |= 3;
    } else if (h->unkC < 0) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        ret = h->unkC;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001CD90);
#endif

#if FW_VERSION < 152
s32 func_0001CEAC(SfFile *f, void *entry, const char **name, u32 *size, u32 *maxSize) {
    SfFile *h;
    SfIndexEntry *e;
    s32 ret;

    h = f;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (entry == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (h->flags & 2) {
        e = (SfIndexEntry *) entry;
        *name = (const char *) (h->unkC + e->keyOffset);
    } else {
        if ((e = (SfIndexEntry *) ((SfEntry *) entry)->unk0) == 0) {
            ret = 0x80120000;
            ret |= 3;
            goto end;
        }
        *name = (const char *) ((SfEntry *) entry)->name;
    }
    *size = e->size;
    *maxSize = e->maxSize;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001CEAC);
#endif

#if FW_VERSION < 152
s32 func_0001D0B0(SfFile *f, s32 *table, s32 *major, s32 *minor) {
    SfFile *h;
    s32 ret;

    h = f;
    if (f == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    if (h->table == 0) {
        ret = 0x80120000;
        ret |= 3;
        goto end;
    }
    *table = h->table;
    *major = (((SfTable *) h->table)->version >> 8) & 0xFFFFFF;
    *minor = ((SfTable *) h->table)->version & 0xFF;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001D0B0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001D25C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AF84);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AF90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AFA4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AFBC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AFCC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001AFEC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B000);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B020);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B028);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B038);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B048);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B058);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B064);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B078);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B08C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B09C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B0A8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B0B4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B0C0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B0E4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_016634", D_0001B0EC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00012FD8);

const char *func_00013290(const char *s, s32 *out) {
    const char *p;
    s32 v;

    p = s;
    v = 0;
    while (*p >= '0' && *p <= '9') {
        v *= 10;
        v = *p + v - '0';
        p++;
    }
    if (s == p) {
        return 0;
    }
    *out = v;
    return p;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00013360);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001343C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0000EBB4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_000136B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_0001370C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00013748);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00013804);

void *func_00013898(void *dst, const void *src, u32 n) {
    u8 *d;
    const u8 *s;

    d = (u8 *) dst;
    s = (const u8 *) src;
    while (n-- != 0) {
        *d++ = *s++;
    }
    return dst;
}

void *func_0001392C(void *dst, s32 c, u32 n) {
    u8 *d;

    d = (u8 *) dst;
    while (n-- != 0) {
        *d++ = c;
    }
    return dst;
}

s32 func_000139A4(const char *a, const char *b, u32 n) {
    const char *p;
    const char *q;

    p = a;
    q = b;
    while (n-- != 0) {
        if (*p > *q) {
            return 1;
        }
        if (*p < *q) {
            return -1;
        }
        p++;
        q++;
    }
    return 0;
}

char *func_00013A74(char *dst, const char *src) {
    char *d;

    d = dst;
    while ((*d++ = *src++) != 0) {
    }
    return dst;
}

s32 func_00013AE8(const char *s) {
    s32 n;

    n = 0;
    while (*s++ != 0) {
        n++;
    }
    return n;
}

s32 func_00013B48(const char *a, const char *b) {
    const u8 *p;
    const u8 *q;
    s32 d;

    p = (const u8 *) a;
    q = (const u8 *) b;
    for (;;) {
        d = *p - *q;
        if (d != 0) {
            return d;
        }
        if (*p == 0) {
            return 0;
        }
        p++;
        q++;
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00013BE4);

void func_00013CD4(void *a, void *b, u32 n) {
    u8 *p;
    u8 *q;
    u32 i;

    p = (u8 *) a;
    q = (u8 *) b;
    for (i = 0; i < n; i++) {
        p[i] = p[i] ^ q[i];
        q[i] = q[i] ^ p[i];
        p[i] = p[i] ^ q[i];
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00013DD8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_016634", func_00013F48);
#endif
