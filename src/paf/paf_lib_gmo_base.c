/* compiler[152]: 1.5.1 */
/* compiler[152]: 1.5.1 */
/* compiler[152]: 1.5.1 */
/* compiler[152]: 1.5.1 */
/* compiler[152,201,250,260]: 1.6.1 */
/* cflags[152,201,250,260]: -O2 */
/* SDK gmo_base.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_base.c */
#include "common.h"

#if FW_VERSION == 152
#define PAF_OWN_func_0015A118
#define PAF_OWN_func_0015A330
#include "paf_decls.h"
#if FW_VERSION == 152
void func_0015A0E4(s32 *arg0);
void func_0015A0E4(s32 *arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A290(arg0);
        func_0015A210((struct Unk_func_0015A210_0 *)(arg0 + 1));
    }
}
#endif

#if FW_VERSION == 152
void func_0015A118(s32 arg0);
void func_0015A118(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A228(arg0 + 4);
        func_0015A2A0((struct PafGmoAttach **)arg0);
    }
}
#endif

#if FW_VERSION == 152
void func_0015A150(s32 arg0, s32 arg1) {
    if (((arg0 == 0) | (arg1 == 0)) != 0) {

    } else {
        func_0015A2D0();
        func_0015A244(arg0 + 4, arg1 + 4);
    }
}
#endif

#if FW_VERSION == 152
void func_00101B14(s32 arg0);
void func_00101B14(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(void))func_0015A2D8)();
    }
}
#endif

void func_0015A330(void **list, void **node);
void func_0015A1C8(s32 arg0);
void func_0015A1C8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(void))func_0015A330)();
    }
}

#if FW_VERSION == 152
void func_0015A1E8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(s32))func_0015A26C)(arg0 + 4);
    }
}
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
    func_0015A2D8((struct PafGmoAttach **)arg1, (struct PafGmoAttach *)arg0);
}

void func_0015A290(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

void func_0015A2A0(struct PafGmoAttach **arg0) {
    struct PafGmoAttach *temp_v0;
    struct PafGmoAttach *var_v1;

    if (arg0 != NULL) {
        var_v1 = *arg0;
        if (var_v1 != NULL) {
            do {
                temp_v0 = (struct PafGmoAttach *) var_v1->next;
                var_v1->owner = NULL;
                var_v1 = temp_v0;
            } while (temp_v0 != NULL);
        }
        *arg0 = NULL;
    }
}

void func_0015A2D0(void) {

}

#if FW_VERSION == 152
void func_0015A2D8(struct PafGmoAttach **arg0, struct PafGmoAttach *arg1);
void func_0015A2D8(struct PafGmoAttach **arg0, struct PafGmoAttach *arg1) {
    struct PafGmoAttach **temp_v0;

    if (arg1 != NULL) {
        temp_v0 = arg1->owner;
        if (temp_v0 != arg0) {
            ((s32 (*)(struct PafGmoAttach **))func_0015A330)(temp_v0);
            arg1->owner = arg0;
            if (arg0 != NULL) {
                arg1->next = *arg0;
                *arg0 = arg1;
            }
        }
    }
}
#endif

#if FW_VERSION == 152
void func_0015A330(void **list, void **node) {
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
#endif

#else

#if FW_VERSION == 152
#define PAF_OWN_func_0015A118
#define PAF_OWN_func_0015A330
#include "paf_decls.h"
#if FW_VERSION == 152
void func_0015A0E4(s32 *arg0);
void func_0015A0E4(s32 *arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A290(arg0);
        func_0015A210((struct Unk_func_0015A210_0 *)(arg0 + 1));
    }
}
#endif

#if FW_VERSION == 152
void func_0015A118(s32 arg0);
void func_0015A118(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A228(arg0 + 4);
        func_0015A2A0((struct PafGmoAttach **)arg0);
    }
}
#endif

#if FW_VERSION == 152
void func_0015A150(s32 arg0, s32 arg1) {
    if (((arg0 == 0) | (arg1 == 0)) != 0) {

    } else {
        func_0015A2D0();
        func_0015A244(arg0 + 4, arg1 + 4);
    }
}
#endif

#if FW_VERSION == 152
void func_00101B14(s32 arg0);
void func_00101B14(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(void))func_0015A2D8)();
    }
}
#endif

void func_0015A330(void **list, void **node);
void func_0015A1C8(s32 arg0);
void func_0015A1C8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(void))func_0015A330)();
    }
}

#if FW_VERSION == 152
void func_0015A1E8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(s32))func_0015A26C)(arg0 + 4);
    }
}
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
    func_0015A2D8((struct PafGmoAttach **)arg1, (struct PafGmoAttach *)arg0);
}

void func_0015A290(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

void func_0015A2A0(struct PafGmoAttach **arg0) {
    struct PafGmoAttach *temp_v0;
    struct PafGmoAttach *var_v1;

    if (arg0 != NULL) {
        var_v1 = *arg0;
        if (var_v1 != NULL) {
            do {
                temp_v0 = (struct PafGmoAttach *) var_v1->next;
                var_v1->owner = NULL;
                var_v1 = temp_v0;
            } while (temp_v0 != NULL);
        }
        *arg0 = NULL;
    }
}

void func_0015A2D0(void) {

}

#if FW_VERSION == 152
void func_0015A2D8(struct PafGmoAttach **arg0, struct PafGmoAttach *arg1);
void func_0015A2D8(struct PafGmoAttach **arg0, struct PafGmoAttach *arg1) {
    struct PafGmoAttach **temp_v0;

    if (arg1 != NULL) {
        temp_v0 = arg1->owner;
        if (temp_v0 != arg0) {
            ((s32 (*)(struct PafGmoAttach **))func_0015A330)(temp_v0);
            arg1->owner = arg0;
            if (arg0 != NULL) {
                arg1->next = *arg0;
                *arg0 = arg1;
            }
        }
    }
}
#endif

#if FW_VERSION == 152
void func_0015A330(void **list, void **node) {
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
#endif

#else

#if FW_VERSION == 152
#define PAF_OWN_func_0015A118
#define PAF_OWN_func_0015A330
#include "paf_decls.h"
#if FW_VERSION == 152
void func_0015A0E4(s32 *arg0);
void func_0015A0E4(s32 *arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A290(arg0);
        func_0015A210((struct Unk_func_0015A210_0 *)(arg0 + 1));
    }
}
#endif

#if FW_VERSION == 152
void func_0015A118(s32 arg0);
void func_0015A118(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A228(arg0 + 4);
        func_0015A2A0((struct PafGmoAttach **)arg0);
    }
}
#endif

#if FW_VERSION == 152
void func_0015A150(s32 arg0, s32 arg1) {
    if (((arg0 == 0) | (arg1 == 0)) != 0) {

    } else {
        func_0015A2D0();
        func_0015A244(arg0 + 4, arg1 + 4);
    }
}
#endif

#if FW_VERSION == 152
void func_00101B14(s32 arg0);
void func_00101B14(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(void))func_0015A2D8)();
    }
}
#endif

void func_0015A330(void **list, void **node);
void func_0015A1C8(s32 arg0);
void func_0015A1C8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(void))func_0015A330)();
    }
}

#if FW_VERSION == 152
void func_0015A1E8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(s32))func_0015A26C)(arg0 + 4);
    }
}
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
    func_0015A2D8((struct PafGmoAttach **)arg1, (struct PafGmoAttach *)arg0);
}

void func_0015A290(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

void func_0015A2A0(struct PafGmoAttach **arg0) {
    struct PafGmoAttach *temp_v0;
    struct PafGmoAttach *var_v1;

    if (arg0 != NULL) {
        var_v1 = *arg0;
        if (var_v1 != NULL) {
            do {
                temp_v0 = (struct PafGmoAttach *) var_v1->next;
                var_v1->owner = NULL;
                var_v1 = temp_v0;
            } while (temp_v0 != NULL);
        }
        *arg0 = NULL;
    }
}

void func_0015A2D0(void) {

}

#if FW_VERSION == 152
void func_0015A2D8(struct PafGmoAttach **arg0, struct PafGmoAttach *arg1);
void func_0015A2D8(struct PafGmoAttach **arg0, struct PafGmoAttach *arg1) {
    struct PafGmoAttach **temp_v0;

    if (arg1 != NULL) {
        temp_v0 = arg1->owner;
        if (temp_v0 != arg0) {
            ((s32 (*)(struct PafGmoAttach **))func_0015A330)(temp_v0);
            arg1->owner = arg0;
            if (arg0 != NULL) {
                arg1->next = *arg0;
                *arg0 = arg1;
            }
        }
    }
}
#endif

#if FW_VERSION == 152
void func_0015A330(void **list, void **node) {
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
#endif

#else

#if FW_VERSION == 152
#define PAF_OWN_func_0015A118
#define PAF_OWN_func_0015A330
#include "paf_decls.h"
#if FW_VERSION == 152
void func_0015A0E4(s32 *arg0);
void func_0015A0E4(s32 *arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A290(arg0);
        func_0015A210((struct Unk_func_0015A210_0 *)(arg0 + 1));
    }
}
#endif

#if FW_VERSION == 152
void func_0015A118(s32 arg0);
void func_0015A118(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A228(arg0 + 4);
        func_0015A2A0((struct PafGmoAttach **)arg0);
    }
}
#endif

#if FW_VERSION == 152
void func_0015A150(s32 arg0, s32 arg1) {
    if (((arg0 == 0) | (arg1 == 0)) != 0) {

    } else {
        func_0015A2D0();
        func_0015A244(arg0 + 4, arg1 + 4);
    }
}
#endif

#if FW_VERSION == 152
void func_00101B14(s32 arg0);
void func_00101B14(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(void))func_0015A2D8)();
    }
}
#endif

void func_0015A330(void **list, void **node);
void func_0015A1C8(s32 arg0);
void func_0015A1C8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(void))func_0015A330)();
    }
}

#if FW_VERSION == 152
void func_0015A1E8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        ((void (*)(s32))func_0015A26C)(arg0 + 4);
    }
}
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
    func_0015A2D8((struct PafGmoAttach **)arg1, (struct PafGmoAttach *)arg0);
}

void func_0015A290(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

void func_0015A2A0(struct PafGmoAttach **arg0) {
    struct PafGmoAttach *temp_v0;
    struct PafGmoAttach *var_v1;

    if (arg0 != NULL) {
        var_v1 = *arg0;
        if (var_v1 != NULL) {
            do {
                temp_v0 = (struct PafGmoAttach *) var_v1->next;
                var_v1->owner = NULL;
                var_v1 = temp_v0;
            } while (temp_v0 != NULL);
        }
        *arg0 = NULL;
    }
}

void func_0015A2D0(void) {

}

#if FW_VERSION == 152
void func_0015A2D8(struct PafGmoAttach **arg0, struct PafGmoAttach *arg1);
void func_0015A2D8(struct PafGmoAttach **arg0, struct PafGmoAttach *arg1) {
    struct PafGmoAttach **temp_v0;

    if (arg1 != NULL) {
        temp_v0 = arg1->owner;
        if (temp_v0 != arg0) {
            ((s32 (*)(struct PafGmoAttach **))func_0015A330)(temp_v0);
            arg1->owner = arg0;
            if (arg0 != NULL) {
                arg1->next = *arg0;
                *arg0 = arg1;
            }
        }
    }
}
#endif

#if FW_VERSION == 152
void func_0015A330(void **list, void **node) {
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
#endif

#else

#if FW_VERSION == 152 || (FW_VERSION >= 201 && FW_VERSION < 270)
INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_0015A0E4);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_0015A118);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_0015A150);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_00101B14);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_0015A1C8);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_0015A1E8);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_0015A210);

void func_0015A228(s32 arg0) {
    func_0015A26C(arg0, 0);
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_0015A244);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_0015A26C);

void func_0015A290(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_0015A2A0);

void func_0015A2D0(void) {

}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_0015A2D8);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_base", func_0015A330);
#endif

#endif

#endif

#endif

#endif
