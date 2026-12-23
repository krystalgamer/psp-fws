/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
struct Ent1D378 {
    s32 f00;
    s32 f04;
    s32 f08;
};

struct Obj1D378 {
    s32 f00;
    s32 db;
    s32 dir;
    Ent1D378 *arr;
};

extern "C" {
extern s32 D_00062000;
s32 func_000165FC(s32, s32);
s32 func_00016774(s32, s32, s32);
void func_0001D0D4(Obj1D378 *, s32, s32);
s32 func_0001CBE0(Obj1D378 *, s32);
void func_0001CCB0(Obj1D378 *, s32 *);
void func_0001D56C(Obj1D378 *, s32, s32);
s32 func_0001BE08(Obj1D378 *, s32, s32, s32, s32, s32);
}

extern "C" s32 func_0001D378(Obj1D378 *self) {
    s32 mode = func_0001C7B4((s32)self);
    if (__builtin_expect(mode == 5, 0)) {
        if (D_00061FC8 != 0) {
            ((void (*)(s32))D_00061FC8)(4);
        }
        return 0;
    }
    s32 next = D_00062000 + 1;
    s32 cnt = func_000165FC(self->db, self->dir);
    if (next < cnt) goto check_next;
do_body:
    if (func_0001C970((s32)self) != 0) {
        switch (mode) {
        case 0:
        case 2: {
            s32 cur = func_0001C370((struct Obj1C1A0 *)self);
            s32 r = func_0001CBE0(self, cur);
            if (r == 2) {
                func_0001CCB0(self, &cur);
                func_0001D56C(self, cur, 1);
            } else if (r == -1) {
                func_0001D56C(self, cur, 1);
            } else {
                func_0001CCB0(self, &cur);
                if (__builtin_expect(cur != 0, 0) && func_0001BE08(self, cur, 0, 1, 0, 0) == 0) {
                    func_0001C410(self);
                } else {
                    func_0001D56C(self, func_0001C370((struct Obj1C1A0 *)self), 1);
                }
            }
            break;
        }
        case 1:
        case 3: {
            s32 cur = func_0001C370((struct Obj1C1A0 *)self);
            if (func_0001CBE0(self, cur) != -1) {
                func_0001CCB0(self, &cur);
            }
            if (__builtin_expect(cur != 0, 0) && func_0001BE08(self, cur, 0, 1, 0, 0) == 0) {
                func_0001C410(self);
            } else {
                func_0001D56C(self, func_0001C370((struct Obj1C1A0 *)self), 1);
            }
            break;
        }
        case 4:
        case 5:
            break;
        }
    } else {
        if ((func_0001C7B4((s32)self) & 1) == 0) {
            func_0001D56C(self, func_0001C370((struct Obj1C1A0 *)self), 1);
        } else {
            if (func_0001BE08(self, func_0001C370((struct Obj1C1A0 *)self), 0, 1, 0, 0) == 0) {
                func_0001C410(self);
            } else {
                func_0001D56C(self, func_0001C370((struct Obj1C1A0 *)self), 1);
            }
        }
    }
    return 0;
check_next:
    s32 id = self->arr[next].f08;
    if (func_00016774(self->db, self->dir, id) == 0) goto do_body;
    func_0001D0D4(self, next, 0);
    func_0001C410(self);
    return 0;
}
#endif
