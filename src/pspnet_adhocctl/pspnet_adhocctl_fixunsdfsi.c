/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103]: -O2 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_adhocctl_decls.h"

#if FW_VERSION < 150
/* libgcc2 __fixunsdfsi: (a >= -(DFtype)Wtype_MIN) ? (Wtype)(a + Wtype_MIN) - Wtype_MIN : (Wtype)a.
   The soft-float helpers are this module's own copies (__gedf2, __adddf3, __fixdfsi). */
int func_000055E4(double a, double b);
double __adddf3(double a, double b);
int __fixdfsi(double a);

unsigned int __fixunsdfsi(double a)
{
    if (func_000055E4(a, 2147483648.0) >= 0)
        return (int)__fixdfsi(__adddf3(a, -2147483648.0)) + 0x80000000;
    return __fixdfsi(a);
}
#endif
