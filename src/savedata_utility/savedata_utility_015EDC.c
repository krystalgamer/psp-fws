/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
extern const char D_000218A8_v100[8];
extern const char D_000218B0[0x28];
extern const char D_000218D8[0x30];
struct M66It { char **p; int x[3]; };
extern "C" void func_00015EDC(void *self) {
    Class_000202C8 *s = (Class_000202C8 *)self;
    VStrArray *a = &s->unk20;
    sce_paf_private_printf(D_000218B0, a->count);
    M66It t[3];
    t[1].p = (char **)s->unk20.data;
    t[0].p = (char **)s->unk20.data;
    for (;;) {
        t[1].p = (char **)((char *)s->unk20.data + a->count * 12);
        if (t[0].p == t[1].p) break;
        sce_paf_private_printf(D_000218A8_v100, *t[0].p);
        t[2].p = t[0].p;
        t[0].p = (char **)((char *)t[0].p + 12);
    }
    sce_paf_private_printf(D_000218D8);
}
extern const char D_000218A8_v100[8] = "\t%s\n";
extern const char D_000218B0[0x28] = "----- dump [%d] -----------------V--\n";
extern const char D_000218D8[0x30] = "----- dump ----------------------A--\n";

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
extern "C" void func_000160CC(s32 self_raw, s32 n) {
    VStrArray *self = (VStrArray *)self_raw;
    if (self->data == 0) {
        self->data = (VStr *) sce_paf_private_malloc2(n * sizeof(SuMem_00000464));
        self->capacity = n;
        return;
    }
    SuMem_00000464 *nd = (SuMem_00000464 *) sce_paf_private_malloc2(n * sizeof(SuMem_00000464));
    for (s32 i = 0; i < self->count; i++) {
        SuMem_00000464 *src = (SuMem_00000464 *) &self->data[i];
        SuMem_00000464 *p = &nd[i];
        if (p != 0) {
            p->unk0 = &PRX_ZERO;
            p->len = 0;
            *(VStr *) p = *(VStr *) src;
        }
    }
    for (s32 i = 0; i < self->count; i++) {
        ((SuMem_00000464 *) &self->data[i])->~SuMem_00000464();
    }
    {
        VStr *old = self->data;
        sce_paf_private_free2(old);
    }
    self->data = (VStr *) nd;
    self->capacity = n;
}

Class_000202C8_2::~Class_000202C8_2() {
    func_00010078((s32) ((u8 *) this + 0x20));
}
#endif
