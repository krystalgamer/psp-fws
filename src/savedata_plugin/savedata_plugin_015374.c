/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00015374);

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

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00015654);

void func_00016C28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}

void func_000157E8(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_0001C2A0(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00013D04(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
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
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00015B2C);

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00015E20);

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00015FF8);

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00016250);

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00016428);

void func_00016560(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_00021CB8), s8 *, 6) = arg1;
}

s32 func_00016578(void) {
    s32 i;

    for (i = 0; i < D_00021CBC; i++) {
        if (M2C_FIELD(((i * 8) + D_00021CB8), u8 *, 6) == 0) {
            return i;
        }
    }
    return 0x80084007;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_015374", D_000229A0);

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00017FD4);

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_000166D8);

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_000180FC);

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00016840);

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00016944);

Class_00022B58::Class_00022B58(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}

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

void func_00018C8C(void *arg0, s32 arg1) {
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
    func_00013680((s32) (o + 8));
}

void func_00018D20(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void func_00016D30(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00013680(arg0 + 0x20);
}

s32 func_00018D78(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)((void *) arg0);
    (**M2C_FIELD(arg0, void (***)(s32), 0x14))(arg1);
    return 0;
}

#if FW_VERSION == 100
s32 func_00018DC4(s32 a0, s32 a1) {
    Class_00022B58 *self = (Class_00022B58 *) a0;
    const char *page = (const char *) a1;
    VStrArray *a = &self->unk20;
    s32 root;

    if (a->count == 0) {
        Str_00011150 s;
        ((VStr *) &s)->Assign(page);
        a->PushBack(*(VStr *) &s);
    } else {
        VStr *top = self->unk20.data + a->count;
        if (sce_paf_private_strcmp((s32) top[-1].buf, (M2C_UNK *) page) != 0) {
            Str_00011150 s;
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
        if (sce_paf_private_strcmp((s32) top[-1].buf, (M2C_UNK *) page) == 0) {
            func_0001906C((Unk_func_0001906C_0 *) a);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00018DC4);
#endif

#if FW_VERSION == 100
s32 func_00018ED0(s32 a0) {
    Class_00022B58 *self = (Class_00022B58 *) a0;
    VStrArray *a = &self->unk20;

    if ((u32) a->count < 2) {
        (*(s32 (***)(Class_00022B58 *, s32)) self)[5](self, 2);
    } else {
        VStr *top = self->unk20.data + a->count;
        const char *name;
        s32 page;

        ((paf::View *) self->unk4)->PageClose(top[-1].buf);
        func_0001906C((Unk_func_0001906C_0 *) a);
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
INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00018ED0);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_00016F84);

INCLUDE_ASM("nonmatchings/savedata_plugin_015374", func_000170C8);

VStrArray::VStrArray(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

void func_0001717C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000190E0((s32) arg0, arg1);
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

void func_0001906C(struct Unk_func_0001906C_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_00011150 *) ((arg0->unk0 + (arg0->unk4 * 0xC)) - 0xC))->~Str_00011150();
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000190E0((s32) arg0, temp_v0 - 0xA);
    }
}

// symbol: func_000190E0
void VStrArray::Reserve(s32 n) {
    if (this->data == 0) {
        this->data = (VStr *) sce_paf_private_malloc2(n * sizeof(Str_00011150));
        this->capacity = n;
        return;
    }
    Str_00011150 *nd = (Str_00011150 *) sce_paf_private_malloc2(n * sizeof(Str_00011150));
    for (s32 i = 0; i < this->count; i++) {
        Str_00011150 *src = (Str_00011150 *) &this->data[i];
        Str_00011150 *p = &nd[i];
        if (p != 0) {
            p->buf = &PRX_ZERO;
            p->len = 0;
            *(VStr *) p = *(VStr *) src;
        }
    }
    for (s32 i = 0; i < this->count; i++) {
        ((Str_00011150 *) &this->data[i])->~Str_00011150();
    }
    {
        VStr *old = this->data;
        sce_paf_private_free2(old);
    }
    this->data = (VStr *) nd;
    this->capacity = n;
}

Class_00022B58_2::~Class_00022B58_2() {
    func_00013604((s32) ((u8 *) this + 0x20));
}
#endif
