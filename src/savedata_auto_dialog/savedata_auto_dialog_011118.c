/* cflags: -O2 -ffunction-sections */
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
extern const char D_000218A8_v100[8];
extern const char D_000218B0[0x28];
extern const char D_000218D8[0x30];
struct M66It { char **p; int x[3]; };
#endif

#if FW_VERSION < 150
extern "C" void func_00011118(Class_000201C8 *s) {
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

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000111BC(SuVec *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION < 150
extern const char D_000218A8_v100[8] = "\t%s\n";
extern const char D_000218B0[0x28] = "----- dump [%d] -----------------V--\n";
extern const char D_000218D8[0x30] = "----- dump ----------------------A--\n";
#endif

#if FW_VERSION == 100
VStrArray::VStrArray(const VAlloc &) : data(NULL), count(0), capacity(0) {
}
#endif

#if FW_VERSION < 150
void func_000111CC(SuStateObj *arg0, s32 arg1) {
    if (arg0->unk08 >= arg1) {

    } else {
        func_00011308((s32) arg0, arg1);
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

void func_00011294(SuStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_0000053C *) ((arg0->unk00 + (arg0->unk04 * 0xC)) - 0xC))->~Str_0000053C();
    temp_v1 = arg0->unk04 - 1;
    temp_v0 = arg0->unk08;
    arg0->unk04 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_00011308((s32) arg0, temp_v0 - 0xA);
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_00011308
#endif

#if FW_VERSION < 150
void VStrArray::Reserve(s32 n) {
    if (this->data == 0) {
        this->data = (VStr *) sce_paf_private_malloc2(n * sizeof(Str_0000053C));
        this->capacity = n;
        return;
    }
    Str_0000053C *nd = (Str_0000053C *) sce_paf_private_malloc2(n * sizeof(Str_0000053C));
    for (s32 i = 0; i < this->count; i++) {
        Str_0000053C *src = (Str_0000053C *) &this->data[i];
        Str_0000053C *p = &nd[i];
        if (p != 0) {
            p->buf = &PRX_ZERO;
            p->len = 0;
            *(VStr *) p = *(VStr *) src;
        }
    }
    for (s32 i = 0; i < this->count; i++) {
        ((Str_0000053C *) &this->data[i])->~Str_0000053C();
    }
    {
        VStr *old = this->data;
        sce_paf_private_free2(old);
    }
    this->data = (VStr *) nd;
    this->capacity = n;
}

Class_000201C8_2::~Class_000201C8_2() {
    func_00010458((SuArrM *)((s32) ((u8 *) this + 0x20)));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_011118", func_00007F74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_011118", func_00007FA0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_011118", func_00007F74);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_011118", func_00007FA0);
#endif
