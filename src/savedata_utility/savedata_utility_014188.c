/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00014188);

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

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00014468);

void func_0001A59C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}

void func_000145FC(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_00018C48(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00017678(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        func_00017678((s32) arg0);
    }
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_0001A618);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00014710);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_0001486C);
#endif

s32 func_0001492C(void *arg0) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00014940);

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00014C34);

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00014E0C);

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00015064);

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_0001523C);

void func_00015374(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_000205BC), s8 *, 6) = arg1;
}

s32 func_0001538C(void) {
    s32 i;

    for (i = 0; i < D_000205C0; i++) {
        if (M2C_FIELD(((i * 8) + D_000205BC), u8 *, 6) == 0) {
            return i;
        }
    }
    return 0x80084007;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_014188", D_00025530);

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_0001B948);

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_000154EC);

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_0001BA70);

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00015654);

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00015758);

Class_000202C8::Class_000202C8(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}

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

#if FW_VERSION == 100
void func_00015A90(void *arg0, s32 arg1) {
    s32 *o = (s32 *) arg0;

    o[1] = arg1;
    o[2] = paf::View::Find("system_plugin");
    if (o[2] != 0) {
        o[4] = (s32) ((paf::View *) o[2])->GetInterface(1);
    }
    o[3] = paf::View::Find("topmenu_plugin");
    if (o[3] != 0) {
        o[5] = (s32) ((paf::View *) o[3])->GetInterface(1);
    }
    o[6] = (s32) *(void **) (o[1] + 0x50);
    o[7] = 0;
    func_000100F4((s32) (o + 8));
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00015A90);
#endif

void func_00015B24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void func_00015B44(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_000100F4((s32) (arg0 + 0x20));
}

s32 func_00015B7C(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)((void *) arg0);
    (**M2C_FIELD(arg0, void (***)(s32), 0x14))(arg1);
    return 0;
}

#if FW_VERSION == 100
s32 func_00015BC8(s32 a0, s32 a1) {
    Class_000202C8 *self = (Class_000202C8 *) a0;
    const char *page = (const char *) a1;
    VStrArray *a = &self->unk20;
    s32 root;

    if (a->count == 0) {
        SuMem_00000464 s;
        ((VStr *) &s)->Assign(page);
        a->PushBack(*(VStr *) &s);
    } else {
        VStr *top = self->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            SuMem_00000464 s;
            ((VStr *) &s)->Assign(page);
            a->PushBack(*(VStr *) &s);
        }
    }
    ((paf::View *) self->unk4)->PageOpen(page, 0, 0);
    root = ((paf::View *) self->unk4)->PageRoot(page);
    if (root != 0) {
        self->unk1C = root;
        ((paf::View *) self->unk4)->PageActivate(page);
    } else {
        VStr *top = self->unk20.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            func_00016058(a);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00015BC8);
#endif

#if FW_VERSION == 100
s32 func_00015CD4(s32 a0) {
    Class_000202C8 *self = (Class_000202C8 *) a0;
    VStrArray *a = &self->unk20;

    if ((u32) a->count < 2) {
        (*(s32 (***)(Class_000202C8 *, s32)) self)[5](self, 2);
    } else {
        VStr *top = self->unk20.data + a->count;
        const char *name;
        s32 page;

        ((paf::View *) self->unk4)->PageClose(top[-1].buf);
        func_00016058(a);
        VStr *top2 = self->unk20.data + a->count;
        name = top2[-1].buf;
        page = ((paf::View *) self->unk4)->PageRoot(name);
        if (__builtin_expect(page != 0, 1)) {
            self->unk1C = page;
            ((paf::View *) self->unk4)->PageActivate(name);
        } else {
            self->unk1C = 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00015CD4);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00015D98);

INCLUDE_ASM("nonmatchings/savedata_utility_014188", func_00015EDC);

VStrArray::VStrArray(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

void func_00015F90(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000160CC((s32) arg0, arg1);
    }
}

void VStrArray::PushBack(const VStr &s) {
    VStr *p;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    p = &this->data[this->count];
    if (p != NULL) {
        p->buf = &PRX_ZERO;
        p->len = 0;
        *p = s;
    }
    this->count++;
}

void func_00016058(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((SuMem_00000464 *) ((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0xC)) - 0xC))->~SuMem_00000464();
    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000160CC((s32) arg0, temp_v0 - 0xA);
    }
}

// symbol: func_000160CC
void VStrArray::Reserve(s32 n) {
    if (this->data == 0) {
        this->data = (VStr *) sce_paf_private_malloc2(n * sizeof(SuMem_00000464));
        this->capacity = n;
        return;
    }
    SuMem_00000464 *nd = (SuMem_00000464 *) sce_paf_private_malloc2(n * sizeof(SuMem_00000464));
    for (s32 i = 0; i < this->count; i++) {
        SuMem_00000464 *src = (SuMem_00000464 *) &this->data[i];
        SuMem_00000464 *p = &nd[i];
        if (p != 0) {
            p->unk0 = &PRX_ZERO;
            p->len = 0;
            *(VStr *) p = *(VStr *) src;
        }
    }
    for (s32 i = 0; i < this->count; i++) {
        ((SuMem_00000464 *) &this->data[i])->~SuMem_00000464();
    }
    {
        VStr *old = this->data;
        sce_paf_private_free2(old);
    }
    this->data = (VStr *) nd;
    this->capacity = n;
}

Class_000202C8_2::~Class_000202C8_2() {
    func_00010078((s32) ((u8 *) this + 0x20));
}
#endif
