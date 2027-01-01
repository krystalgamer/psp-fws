/* cflags: -O2 -fno-builtin */
/* newlib-1.12.0 libm/common/s_matherr.c */
#include "balloon_fdlibm.h"

	int matherr(struct exception *x)
{
	int n=0;
	if(x->arg1!=x->arg1) return 0;
	return n;
}
