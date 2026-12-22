/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "paf_decls.h"

void func_000ED8E8(struct Unk_func_000ED8E8_0 *arg0) {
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

#if FW_VERSION == 100
extern "C" void func_000ED8F8(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000ED8F8);
#endif

void func_000ED938(struct Unk_func_000ED938_0 *arg0) {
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

#if FW_VERSION == 100
extern "C" void func_000ED948(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000ED948);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_0008A1C8);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_00093294);

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_0009337C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000ED1EC);
#endif

#if FW_VERSION == 100
extern "C" void func_000EDC60(s32, s32);
extern "C" void func_000EDD24(s32, s32);

struct U8_91CB4 {
    u8 v;
    U8_91CB4() {}
    ~U8_91CB4() {}
};

struct Vec_91CB4 {
    U8_91CB4 *data;
    s32 size;
    s32 cap;
};

extern "C" void func_00091CB4(Vec_91CB4 *self, s32 new_size) {
    if (new_size < self->size) {
        s32 cap = self->cap;
        while (new_size < self->size) {
            self->size--;
            if (self->size < cap - 20) {
                cap -= 10;
            }
        }
        if (self->cap != cap) {
            func_000EDC60((s32) self, cap);
        }
    } else if (self->size < new_size) {
        s32 cap = self->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (self->cap != cap) {
            func_000EDC60((s32) self, cap);
        }
        U8_91CB4 val;
        for (s32 i = self->size; i < new_size; i++) {
            U8_91CB4 *p = &self->data[i];
            if (p != 0) *p = val;
        }
        self->size = new_size;
    }
}

struct Vec_91DA4 {
    float *data;
    s32 size;
    s32 cap;
};

extern "C" void func_00091DA4(Vec_91DA4 *self, s32 new_size) {
    if (new_size < self->size) {
        s32 cap = self->cap;
        while (new_size < self->size) {
            self->size--;
            if (self->size < cap - 20) {
                cap -= 10;
            }
        }
        if (self->cap != cap) {
            func_000EDD24((s32) self, cap);
        }
    } else if (self->size < new_size) {
        s32 cap = self->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (self->cap != cap) {
            func_000EDD24((s32) self, cap);
        }
        float val;
        for (s32 i = self->size; i < new_size; i++) {
            float *p = &self->data[i];
            if (p != 0) *p = val;
        }
        self->size = new_size;
    }
}
#elif FW_VERSION < 151
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_00091CB4);

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_00091DA4);
#endif

#if FW_VERSION == 282
void func_000ED988(struct Unk_func_000ED988_0 *arg0) {
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000ED998);

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDA80);

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDB70);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDC60);

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDD24);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000ED460);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDBD8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
void func_00095320(void) {
    ((void (*)(void))func_000F0E94)();
}
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_00095320);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDDE4);

void func_000EDEA4(void) {
    ((void (*)(void))func_000F0E94)();
}

void func_000EDEC0(void) {
    func_000F0F30();
}
#endif
