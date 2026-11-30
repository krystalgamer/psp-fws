/* cflags: -O2 */
/* crtbegin.o (gcc 3.3 crtstuff.c: __do_global_dtors_aux, frame_dummy) */
#include "common.h"

#if FW_VERSION < 201
typedef void (*crt_func_t)(void);
extern unsigned char D_00002250;
extern crt_func_t *D_00002214;
extern char D_00002018[];
extern char D_00002254[];
extern void *D_00002014[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);

void func_00000024(void)
{
    crt_func_t f;

    if (D_00002250)
        return;
    while ((f = *D_00002214)) {
        D_00002214++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_00002018);
    D_00002250 = 1;
}

void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_00002018, D_00002254);
    if (D_00002014[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00002014);
    }
}
#endif
