/* crtbegin (gcc 3.3 crtstuff.c); its statics live in the asm data segment, and
   the functions are global because the .init/.fini asm calls them */
#include "common.h"
typedef void (*func_ptr)(void);

extern func_ptr *p; /* = __DTOR_LIST__ + 1 */
extern void *__JCR_LIST__[];
extern char __EH_FRAME_BEGIN__[];
extern _Bool completed;
extern char object[];

extern void _Jv_RegisterClasses(void *) __attribute__((weak));

extern void __deregister_frame_info(const void *begin) __attribute__((weak));
extern void __register_frame_info(const void *begin, void *object) __attribute__((weak));

void __do_global_dtors_aux(void) {
    func_ptr f;

    if (completed) {
        return;
    }
    while ((f = *p)) {
        p++;
        f();
    }
    if (__deregister_frame_info) {
        __deregister_frame_info(__EH_FRAME_BEGIN__);
    }
    completed = 1;
}

void frame_dummy(void) {
    if (__register_frame_info) {
        __register_frame_info(__EH_FRAME_BEGIN__, object);
    }
    if (__JCR_LIST__[0]) {
        if (_Jv_RegisterClasses) {
            _Jv_RegisterClasses(__JCR_LIST__);
        }
    }
}
