/* cflags: -O2 -fno-builtin */
/* newlib-1.12.0 libc/errno/errno.c (BSD-style licence, see the newlib COPYING.NEWLIB) */
#include "balloon_newlib.h"

/* The errno variable is stored in the reentrancy structure.  This
   function returns its address for use by the macro errno defined in
   errno.h.  */

int *
__errno ()
{
  return &_REENT->_errno;
}
