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
    s32 Method_1D378();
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

s32 Obj1D378::Method_1D378() {
    s32 mode = func_0001C7B4((s32)this);
    if (__builtin_expect(mode == 5, 0)) {
        if (D_00061FC8 != 0) {
            ((void (*)(s32))D_00061FC8)(4);
        }
        return 0;
    }
    s32 next = D_00062000 + 1;
    s32 cnt = func_000165FC(this->db, this->dir);
    if (next < cnt) goto check_next;
do_body:
    if (func_0001C970((s32)this) != 0) {
        switch (mode) {
        case 0:
        case 2: {
            s32 cur = func_0001C370((struct Obj1C1A0 *)this);
            s32 r = func_0001CBE0(this, cur);
            if (r == 2) {
                func_0001CCB0(this, &cur);
                func_0001D56C(this, cur, 1);
            } else if (r == -1) {
                func_0001D56C(this, cur, 1);
            } else {
                func_0001CCB0(this, &cur);
                if (__builtin_expect(cur != 0, 0) && func_0001BE08(this, cur, 0, 1, 0, 0) == 0) {
                    func_0001C410(this);
                } else {
                    func_0001D56C(this, func_0001C370((struct Obj1C1A0 *)this), 1);
                }
            }
            break;
        }
        case 1:
        case 3: {
            s32 cur = func_0001C370((struct Obj1C1A0 *)this);
            if (func_0001CBE0(this, cur) != -1) {
                func_0001CCB0(this, &cur);
            }
            if (__builtin_expect(cur != 0, 0) && func_0001BE08(this, cur, 0, 1, 0, 0) == 0) {
                func_0001C410(this);
            } else {
                func_0001D56C(this, func_0001C370((struct Obj1C1A0 *)this), 1);
            }
            break;
        }
        case 4:
        case 5:
            break;
        }
    } else {
        if ((func_0001C7B4((s32)this) & 1) == 0) {
            func_0001D56C(this, func_0001C370((struct Obj1C1A0 *)this), 1);
        } else {
            if (func_0001BE08(this, func_0001C370((struct Obj1C1A0 *)this), 0, 1, 0, 0) == 0) {
                func_0001C410(this);
            } else {
                func_0001D56C(this, func_0001C370((struct Obj1C1A0 *)this), 1);
            }
        }
    }
    return 0;
check_next:
    s32 id = this->arr[next].f08;
    if (func_00016774(this->db, this->dir, id) == 0) goto do_body;
    func_0001D0D4(this, next, 0);
    func_0001C410(this);
    return 0;
}
#endif
