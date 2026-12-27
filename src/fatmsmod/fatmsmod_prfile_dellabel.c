#include "common.h"
#include "fatmsmod_decls.h"
#include "k1.h"

/* own object (1.00): its strings are not shared with the objects around it (the prx has 66 GCC idents) */

#if FW_VERSION == 100
s32 func_0000EA3C(s8 drive) {
    u8 buf[0x20];
    FatDirEnt *sp20;
    u32 sp24;
    u32 sp28;
    s32 ret;
    s32 i;

    func_0000A128();
    if (func_00018570(drive) == -1) {
        return -1;
    }
    if (D_000276E4->flags & 0x800) {
        D_00019E08 = 0xD;
        func_0000B5CC();
        return -1;
    }
    if (func_0000D950(&sp20, &sp24) == -1) {
        func_0000B5CC();
        return -1;
    }
    buf[0] = 0xE5;
    if (func_00007C30(1, D_00027B94 << 5, 0x20, buf, sp24, &sp28) == -1) {
        D_00019E08 = D_00019E04;
        func_0000B5CC();
        return -1;
    }
    if (D_000276E4->flags & 0x1000) {
        func_0000BC38(D_0002790C.rootCluster, "\\");
    } else {
        func_0000BC38(0, "\\");
    }
    if (D_000276E4->flags & 0x1000) {
        PfGeometry *g;
        func_0000793C(buf, ' ', 11);
        g = &D_0002790C;
        for (i = 0; i < 2; i++) {
            if (func_00007C30(1, 0x47, 11, buf, g->unk1C * i, &sp28) == -1) {
                D_00019E08 = D_00019E04;
                func_0000793C(&D_0001BCE8, 0, 0x214);
                func_0000B5CC();
                return -1;
            }
            func_0000BC38(0, "");
        }
    }
    ret = func_00009DC0();
    if (ret != 0) {
        D_00019E08 = D_00019E04;
    }
    func_0000B5CC();
    return ret;
}
#endif
