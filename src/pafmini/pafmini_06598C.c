/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "pafmini_decls.h"

void func_0006598C(struct Unk_func_0006598C_0 *arg0) {
#if FW_VERSION == 100
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
#else
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
#endif
}

#if FW_VERSION < 201
struct S_0006599C { void *p; s32 n; };
extern "C" void func_0006599C(S_0006599C *t);

extern "C" void func_0006599C(S_0006599C *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_0006599C);
#endif

void func_000659DC(struct Unk_func_000659DC_0 *arg0) {
#if FW_VERSION == 100
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
#else
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
#endif
}

#if FW_VERSION < 201
struct S_000659EC { void *p; s32 n; };
extern "C" void func_000659EC(S_000659EC *t);

extern "C" void func_000659EC(S_000659EC *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_000659EC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_0007ECC4);

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_0007EDAC);
#endif

#if FW_VERSION == 100
extern "C" void func_00065D04(s32, s32);
extern "C" void func_00065DC8(s32, s32);

struct U8_7D810 {
    u8 v;
    U8_7D810() {}
    ~U8_7D810() {}
};

struct Vec_7D810 {
    U8_7D810 *data;
    s32 size;
    s32 cap;

    void Resize(s32 new_size);
};

void Vec_7D810::Resize(s32 new_size) {
    if (new_size < this->size) {
        s32 cap = this->cap;
        while (new_size < this->size) {
            this->size--;
            if (this->size < cap - 20) {
                cap -= 10;
            }
        }
        if (this->cap != cap) {
            func_00065D04((s32) this, cap);
        }
    } else if (this->size < new_size) {
        s32 cap = this->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (this->cap != cap) {
            func_00065D04((s32) this, cap);
        }
        U8_7D810 val;
        for (s32 i = this->size; i < new_size; i++) {
            U8_7D810 *p = &this->data[i];
            if (p != 0) *p = val;
        }
        this->size = new_size;
    }
}

struct Vec_7D900 {
    float *data;
    s32 size;
    s32 cap;

    void Resize(s32 new_size);
};

void Vec_7D900::Resize(s32 new_size) {
    if (new_size < this->size) {
        s32 cap = this->cap;
        while (new_size < this->size) {
            this->size--;
            if (this->size < cap - 20) {
                cap -= 10;
            }
        }
        if (this->cap != cap) {
            func_00065DC8((s32) this, cap);
        }
    } else if (this->size < new_size) {
        s32 cap = this->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (this->cap != cap) {
            func_00065DC8((s32) this, cap);
        }
        float val;
        for (s32 i = this->size; i < new_size; i++) {
            float *p = &this->data[i];
            if (p != 0) *p = val;
        }
        this->size = new_size;
    }
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_0007D810);

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_0007D900);
#endif

#if FW_VERSION == 282
void func_00065A2C(struct Unk_func_00065A2C_0 *arg0) {
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065A3C);

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065B24);

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065C14);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065D04);

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065DC8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00080CD4(void) {
    func_00068F38();
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065E88);

void func_00065F48(void) {
    func_00068F38();
}

void func_00065F64(void) {
    func_00068FD4();
}
#endif
