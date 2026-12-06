/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
struct SuDumpIt {
    SuMem_00000464 *p;
    SuDumpIt(SuMem_00000464 *q) : p(q) {}
    SuDumpIt(const SuDumpIt &o) : p(o.p) {}
    SuDumpIt &operator=(const SuDumpIt &o) { p = o.p; return *this; }
    bool operator!=(const SuDumpIt &o) const { return p != o.p; }
    SuDumpIt operator++(int) {
        SuDumpIt t = *this;
        ++p;
        return t;
    }
    SuMem_00000464 &operator*() const { return *p; }
};
struct SuDumpVec {
    SuMem_00000464 *data;
    s32 count;
};
struct SuDumpObj {
    u8 pad[0x20];
    SuDumpVec vec;
};
extern "C" void func_00015EDC(SuDumpObj *o) {
    SuDumpVec *v = &o->vec;
    sce_paf_private_printf("----- dump [%d] -----------------V--\n", v->count);
    SuDumpIt it(o->vec.data);
    it = SuDumpIt(it);
    for (;;) {
        SuDumpIt e(o->vec.data + v->count);
        if (!(it != e)) {
            break;
        }
        sce_paf_private_printf("\t%s\n", (*it).unk0);
        it++;
    }
    sce_paf_private_printf("----- dump ----------------------A--\n");
}

/* the original rodata ends with two empty strings */
__asm__(".pushsection .rodata\n.word 0,0\n.popsection");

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
