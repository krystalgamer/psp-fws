/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#pragma interface
#include "common.h"
#include "sysconf_plugin_decls.h"

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

#if FW_VERSION == 100
struct RbNode_00002984 {
    RbNode_00002984 *parent;
    RbNode_00002984 *left;
    RbNode_00002984 *right;
    u8 pad[0x20];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_00002984 {
    RbNode_00002984 *root;
};

// symbol: func_00002984
extern "C" void func_00002984(RbTree_00002984 *tree, RbNode_00002984 *x) {
    x->color = 1;
    if (x->left != 0) {
        x->left->color = 0;
    }
    if (x->right != 0) {
        x->right->color = 0;
    }
    if (x->parent == 0) {
        x->color = 0;
        return;
    }
    if (x->parent->color == 0) {
        return;
    }
    RbNode_00002984 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_00002984 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_00002984 *g = x->parent->parent;
            RbNode_00002984 *p = x->parent;
            RbNode_00002984 *t = p->right;
            g->parent = p;
            p->right = g;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        } else {
            RbNode_00002984 *g = x->parent->parent;
            RbNode_00002984 *p = x->parent;
            RbNode_00002984 *t = x->right;
            p->right = x->left;
            if (x->left != 0) {
                x->left->parent = p;
            }
            x->left = p;
            p->parent = x;
            x->right = g;
            g->parent = x;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        }
    } else {
        if (x->parent->left == x) {
            RbNode_00002984 *g = x->parent->parent;
            RbNode_00002984 *p = x->parent;
            RbNode_00002984 *t = x->left;
            p->left = x->right;
            if (x->right != 0) {
                x->right->parent = p;
            }
            x->right = p;
            p->parent = x;
            x->left = g;
            g->parent = x;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        } else {
            RbNode_00002984 *g = x->parent->parent;
            RbNode_00002984 *p = x->parent;
            RbNode_00002984 *t = p->left;
            p->left = g;
            g->parent = p;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        }
    }
    if (dir == 0) {
        tree->root = top;
        top->parent = 0;
    } else {
        top->parent = gg;
        if (dir < 0) {
            gg->left = top;
        } else {
            gg->right = top;
        }
    }
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A88C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A890);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A894);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A898);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A89C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A8FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A900);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A904);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A908);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A90C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A910);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A914);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A918);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A91C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A920);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A924);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A928);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A92C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A930);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A934);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A938);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A93C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A940);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A944);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A948);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A94C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A950);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A954);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A958);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A95C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A960);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A964);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A968);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A96C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A970);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A974);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A978);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A97C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A980);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A984);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A988);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A98C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A990);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A994);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A998);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A99C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9A4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9A8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9AC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9C0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9C4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9CC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9E0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9E8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9F8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001A9FC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA64);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA68);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA6C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA78);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA7C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA84);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA94);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA98);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AA9C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAA0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAA4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAAC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAB0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAB4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAB8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AABC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAC0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAC4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAC8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AACC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAD0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAD4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AADC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAE0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAE4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAEC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAF0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAF4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AAFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB00);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB04);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB0C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB24);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB30);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB34);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB38);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB40);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB44);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB50);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB54);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB5C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB60);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_00010ECC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_00010EE8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_00010F08);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_00010F28);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_002984", D_0001AB64);
#endif
