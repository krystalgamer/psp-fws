/* cflags: -O2 */
/* crtbegin.o (gcc 3.3 crtstuff.c: __do_global_dtors_aux, frame_dummy) */
#include "common.h"

#if FW_VERSION < 201
typedef void (*crt_func_t)(void);
extern unsigned char D_00012460;
extern crt_func_t *D_00012404;
extern char D_00011578[];
extern char D_00012464[];
extern void *D_00011574[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);

void func_00000024(void)
{
    crt_func_t f;

    if (D_00012460)
        return;
    while ((f = *D_00012404)) {
        D_00012404++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_00011578);
    D_00012460 = 1;
}

void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_00011578, D_00012464);
    if (D_00011574[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00011574);
    }
}
#endif
