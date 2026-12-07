/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" void func_0015A0E4(s32 *arg0);
void func_0015A0E4(s32 *arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A290(arg0);
        func_0015A210((struct Unk_func_0015A210_0 *)(arg0 + 1));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_base", func_0015A0E4);
#endif

#if FW_VERSION == 100
void h15A118(s32 arg0) __asm__("func_0015A118");
void h15A118(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A228(arg0 + 4);
        func_0015A2A0(arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_base", func_0015A118);
#endif

#if FW_VERSION == 100
extern "C" void func_0015A150(s32 arg0, s32 arg1) {
    if (((arg0 == 0) | (arg1 == 0)) != 0) {

    } else {
        func_0015A2D0();
        func_0015A244(arg0 + 4, arg1 + 4);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_base", func_0015A150);
#endif

#if FW_VERSION == 100
void a_func_0015A2D8(...) __asm__("func_0015A2D8");
extern "C" void func_00116998(s32 arg0);
void func_00116998(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        a_func_0015A2D8();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_base", func_00116998);
#endif

extern "C" void func_0015A1C8(s32 arg0);
void func_0015A1C8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A330();
    }
}

#if FW_VERSION == 100
void ha26c(s32) __asm__("func_0015A26C");
void h15A1E8(s32 arg0) __asm__("func_0015A1E8");
void h15A1E8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ha26c(arg0 + 4);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_base", func_0015A1E8);
#endif

void func_0015A210(struct Unk_func_0015A210_0 *arg0) {
    if (arg0 != NULL) {
        arg0->unk4 = 0;
        arg0->unk0 = 0;
    }
}

void func_0015A228(s32 arg0) {
    func_0015A26C(arg0, 0);
}

void func_0015A244(s32 arg0, struct Unk_func_0015A244_1 *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != NULL) {
        var_v0 = arg1->unk4;
    }
    func_0015A26C(arg0, var_v0);
}

void func_0015A26C(s32 arg0, M2C_UNK arg1) {
    func_0015A2D8(arg1, arg0);
}

void func_0015A290(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

void func_0015A2A0(void **arg0) {
    void *temp_v0;
    void *var_v1;

    if (arg0 != NULL) {
        var_v1 = *arg0;
        if (var_v1 != NULL) {
            do {
                temp_v0 = M2C_FIELD(var_v1, void **, 0);
                M2C_FIELD(var_v1, s32 *, 4) = 0;
                var_v1 = temp_v0;
            } while (temp_v0 != NULL);
        }
        *arg0 = NULL;
    }
}

void func_0015A2D0(void) {

}

#if FW_VERSION == 100
s32 a_func_0015A330(...) __asm__("func_0015A330");
extern "C" void func_0015A2D8(void **arg0, void *arg1);
void func_0015A2D8(void **arg0, void *arg1) {
    void **temp_v0;

    if (arg1 != NULL) {
        temp_v0 = M2C_FIELD(arg1, void ***, 4);
        if (temp_v0 != arg0) {
            a_func_0015A330(temp_v0);
            M2C_FIELD(arg1, void ***, 4) = arg0;
            if (arg0 != NULL) {
                M2C_FIELD(arg1, void **, 0) = (void *) *arg0;
                *arg0 = arg1;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_base", func_0015A2D8);
#endif

#if FW_VERSION == 100
void h15A330(void **list, void **node) __asm__("func_0015A330");
void h15A330(void **list, void **node) {
    if ((list == 0) | (node == 0))
        return;
    void **cur = *list;
    void **prev = 0;
    while (cur != 0) {
        if (cur == node) {
            if (prev != 0)
                *prev = *cur;
            else
                *list = *cur;
            node[1] = 0;
            return;
        }
        prev = cur;
        cur = (void **)*cur;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_base", func_0015A330);
#endif
#endif
