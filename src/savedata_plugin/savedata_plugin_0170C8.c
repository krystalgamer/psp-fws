/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
extern const char D_000218A8_v100[8];
extern const char D_000218B0[0x28];
extern const char D_000218D8[0x30];
struct M66It { char **p; int x[3]; };

extern "C" void func_000170C8(Class_00022B58 *s) {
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_0170C8", func_000170C8);

void func_0001716C(SuVec *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0170C8", func_000170C8);

void func_0001716C(SuVec *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_0170C8", func_000170C8);

void func_0001716C(SuVec *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0170C8", func_000170C8);

void func_0001716C(SuVec *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION == 100
extern const char D_000218A8_v100[8] = "\t%s\n";
extern const char D_000218B0[0x28] = "----- dump [%d] -----------------V--\n";
extern const char D_000218D8[0x30] = "----- dump ----------------------A--\n";

VStrArray::VStrArray(const VAlloc &) : data(NULL), count(0), capacity(0) {
}
#endif

#if FW_VERSION < 201
void func_0001717C(SuStateObj *arg0, s32 arg1) {
    if (arg0->unk08 >= arg1) {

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
#endif

#if FW_VERSION == 100
// symbol: func_000190E0
#endif

#if FW_VERSION < 201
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
    func_00013604((SuArrM *)((s32) ((u8 *) this + 0x20)));
}
#endif
