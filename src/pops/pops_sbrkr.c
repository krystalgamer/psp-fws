/* compiler[302,303,310,311]: 1.5.1 */
/* cflags[302,303,310,311]: -O2 -fno-builtin */
/* library object, the same source as rinit/rinit_008894.c */
#include "common.h"

#if FW_VERSION < 330
/* newlib-1.12.0 libc/reent/sbrkr.c (BSD-style licence, see the newlib COPYING.NEWLIB) */
#include "common.h"
#include "pops_rinit_decls.h"
#include "pops_rinit_newlib.h"

/* Reentrant version of sbrk system call. */

/* Some targets provides their own versions of these functions.  Those
   targets should define REENTRANT_SYSCALLS_PROVIDED in TARGET_CFLAGS.  */

/* If MALLOC_PROVIDED is defined, we don't need this function.  */

/* We use the D_00858D30 variable used by the system dependent layer.  */
#undef D_00858D30
extern int D_00858D30;

void *
func_00035ACC(struct _reent *ptr, ptrdiff_t incr)
{
  char *ret;
  void *func_00034518(ptrdiff_t);

  D_00858D30 = 0;
  if ((ret = (char *)(func_00034518 (incr))) == (void *) -1 && D_00858D30 != 0)
    ptr->_errno = D_00858D30;
  return ret;
}
#endif
