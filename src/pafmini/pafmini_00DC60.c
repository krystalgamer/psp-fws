/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100,150,151,152]: -O2 -ffunction-sections */
/* lang: c++ */
/* data-align: 16 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
void func_0000DC60(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0000DCA0(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}

void func_0000DCE0(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0000DD20(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}

paf::PhEvent::~PhEvent() {
}

Class_000D1930::~Class_000D1930() {
}

struct C0_0000CAD8 {
    int a, b, c, d;
    bool e, f;
    int g;
#if FW_VERSION >= 150
    int h;
    bool i;
#endif
    void Fn_0000CAD8(s32 a, s32 b, s32 c);
};

void C0_0000CAD8::Fn_0000CAD8(s32 a, s32 b, s32 c) {
    this->a = a;
    this->b = b;
    this->c = c;
    this->d = 0;
    this->e = 0;
    this->f = 0;
    this->g = 0;
#if FW_VERSION >= 150
    this->h = 0;
    this->i = 0;
#endif
}

struct C0_0000CB00 {
    int a, b, c, d;
    bool e, f;
    int g;
#if FW_VERSION >= 150
    int h;
    bool i;
#endif
    void Fn_0000CB00(s32 a, s32 b, s32 c);
};

void C0_0000CB00::Fn_0000CB00(s32 a, s32 b, s32 c) {
    this->a = a;
    this->b = b;
    this->c = c;
    this->d = 0;
    this->e = 0;
    this->f = 0;
    this->g = 0;
#if FW_VERSION >= 150
    this->h = 0;
    this->i = 0;
#endif
}
void func_0000CB28(struct Unk_func_0000CB28_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk14 > 0) {
        do {
            InputDevice_PspPad_Unlock();
            temp_v0 = arg0->unk14 - 1;
            arg0->unk14 = temp_v0;
        } while (temp_v0 > 0);
    }
}

s32 func_0000CB68(struct PafAnimTimer *arg0) {
    s32 var_v0;

    var_v0 = arg0->count;
    if (var_v0 > 0) {
        do {
            InputDevice_PspPad_Unlock();
            var_v0 = arg0->count - 1;
            arg0->count = var_v0;
        } while (var_v0 > 0);
    }
    return var_v0;
}

void func_0000CBA8(struct Unk_func_0000CBA8_0 *arg0) {
    PAF_Resource_DOMGetNodeFirstChild(arg0->unk8, (s32 *)((u8 *)arg0 + 0xC));
    func_0000CDBC(arg0);
}

void func_0000CBDC(struct Unk_func_0000CBDC_0 *arg0) {
    arg0->unk4->KillTimerCB(0x3039);
    if (arg0->unk11 != 0) {
        arg0->unk10 = 1;
    } else if (arg0 != NULL) {
        func_0000CB68((struct PafAnimTimer *)arg0);
        operator delete((void *) (arg0));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0000E2E8(struct PafAnimTimer *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    if (arg0->paused == 0) {
        temp_v1 = arg0->count;
        arg0->paused = 1U;
        arg0->saved = temp_v1;
        if (temp_v1 > 0) {
            do {
                InputDevice_PspPad_Unlock();
                temp_v0 = arg0->count - 1;
                arg0->count = temp_v0;
            } while (temp_v0 > 0);
        }
    }
}

void func_0000E33C(struct PafAnimTimer *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    if (arg0->paused != 0) {
        temp_v0 = arg0->saved;
        arg0->paused = 0U;
        arg0->count = temp_v0;
        if (temp_v0 > 0) {
            do {
                InputDevice_PspPad_Lock();
                temp_v0_2 = arg0->saved - 1;
                arg0->saved = temp_v0_2;
            } while (temp_v0_2 > 0);
        }
    }
}
#endif

/* the vtables of PhEvent and its first subclass; their destructors are above */
INCLUDE_RODATA("nonmatchings/pafmini_00DC60", D_000D1930);

INCLUDE_RODATA("nonmatchings/pafmini_00DC60", D_000D1940);
