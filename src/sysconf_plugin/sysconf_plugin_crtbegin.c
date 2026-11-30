/* cflags: -O2 */
/* crtbegin.o (gcc 3.3 crtstuff.c: __do_global_dtors_aux, frame_dummy) */
#include "common.h"

#if FW_VERSION < 201
typedef void (*crt_func_t)(void);
extern unsigned char D_0001F300;
extern crt_func_t *D_0001EF74;
extern char D_00018DD4[];
extern char D_0001F304[];
extern void *D_00018DD0[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);

void func_00000024(void)
{
    crt_func_t f;

    if (D_0001F300)
        return;
    while ((f = *D_0001EF74)) {
        D_0001EF74++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_00018DD4);
    D_0001F300 = 1;
}

void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_00018DD4, D_0001F304);
    if (D_00018DD0[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00018DD0);
    }
}
#endif
