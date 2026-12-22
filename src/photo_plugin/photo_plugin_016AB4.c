/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
/* vtable header (2 zero words) of PhSlideView1 at 0x23E98 (KEY-1) */
extern const u32 D_00023E98_v100[2] = { 0, 0 };

Arr_0000970C::Arr_0000970C(const Arr_0000970CAlloc &a) : alloc(a) {
    data = NULL;
    count = 0;
    capacity = 0;
}

// symbol: func_00009658
void func_00009658(Arr_0000970C *a) {
    typedef void *T;
    T *d = (T *) a->data;

    if (d != 0) {
        for (s32 i = a->count - 1; i >= 0; i--) {
            d[i].~T();
        }
        sce_paf_private_free2(d);
    }
}

void PArr_00018B30::PushBack(const s32 &v) {
    s32 *p;
    s32 n;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    n = this->count;
    p = &this->data[n];
    if (p != NULL) {
        *p = v;
    }
    this->count = n + 1;
}

void func_00026324(struct Unk_func_00026324_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00009C34((s32) arg0, temp_v1 - 0xA);
    }
}

void Arr_0000970C::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

// symbol: func_00009C34
void PArr_00018B30::Reserve(s32 n) {
    PArr_00018B30 *a = this;
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}

s32 func_00018CFC(void *arg0, void *arg1) {
    s32 var_v1;
    u16 temp_a2;
    u16 temp_a2_2;
    u16 temp_a2_3;
    u16 temp_a2_4;
    u16 temp_a2_5;
    u16 temp_a2_6;
    u16 temp_a3;
    u16 temp_a3_2;
    u16 temp_a3_3;
    u16 temp_a3_4;
    u16 temp_a3_5;
    u16 temp_a3_6;

    temp_a3 = ((PhotoDateTime *)arg0)->h[0];
    temp_a2 = ((PhotoDateTime *)arg1)->h[0];
    var_v1 = 1;
    if (temp_a3 >= temp_a2) {
        var_v1 = 0;
        if (temp_a2 >= temp_a3) {
            temp_a3_2 = ((PhotoDateTime *)arg0)->h[1];
            temp_a2_2 = ((PhotoDateTime *)arg1)->h[1];
            var_v1 = 1;
            if (temp_a3_2 >= temp_a2_2) {
                var_v1 = 0;
                if (temp_a2_2 >= temp_a3_2) {
                    temp_a3_3 = ((PhotoDateTime *)arg0)->h[2];
                    temp_a2_3 = ((PhotoDateTime *)arg1)->h[2];
                    var_v1 = 1;
                    if (temp_a3_3 >= temp_a2_3) {
                        var_v1 = 0;
                        if (temp_a2_3 >= temp_a3_3) {
                            temp_a3_4 = ((PhotoDateTime *)arg0)->h[3];
                            temp_a2_4 = ((PhotoDateTime *)arg1)->h[3];
                            var_v1 = 1;
                            if (temp_a3_4 >= temp_a2_4) {
                                var_v1 = 0;
                                if (temp_a2_4 >= temp_a3_4) {
                                    temp_a3_5 = ((PhotoDateTime *)arg0)->h[4];
                                    temp_a2_5 = ((PhotoDateTime *)arg1)->h[4];
                                    var_v1 = 1;
                                    if (temp_a3_5 >= temp_a2_5) {
                                        var_v1 = 0;
                                        if (temp_a2_5 >= temp_a3_5) {
                                            temp_a3_6 = ((PhotoDateTime *)arg0)->h[5];
                                            temp_a2_6 = ((PhotoDateTime *)arg1)->h[5];
                                            var_v1 = 1;
                                            if (temp_a3_6 >= temp_a2_6) {
                                                var_v1 = 0;
                                                if (temp_a2_6 >= temp_a3_6) {
                                                    var_v1 = (u32) (u32)((PhotoObj *)arg0)->unk0C < (u32) (u32)((PhotoObj *)arg1)->unk0C;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v1;
}

void func_00016DA4(void) {

}

void func_00016DAC(void) {

}

INCLUDE_RODATA("nonmatchings/photo_plugin_016AB4", D_000314A8);

INCLUDE_RODATA("nonmatchings/photo_plugin_016AB4", D_000314B8);
#endif
