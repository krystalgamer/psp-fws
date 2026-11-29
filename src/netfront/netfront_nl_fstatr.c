/* compiler[250,303,311,340]: 1.5.1 */
/* cflags[250,303,311,340]: -O2 -fno-builtin */
/* library object, the same source as rinit/rinit_008D68.c */
/* newlib-1.12.0 libc/reent/fstatr.c (BSD-style licence, see the newlib COPYING.NEWLIB) */
#include "common.h"
#include "netfront_rinit_decls.h"
#include "netfront_rinit_newlib.h"

/* Reentrant versions of fstat system call.  This implementation just
   calls the fstat system call.  */

/* Some targets provides their own versions of these functions.  Those
   targets should define REENTRANT_SYSCALLS_PROVIDED in TARGET_CFLAGS.  */

/* We use the D_00135FE0 variable used by the system dependent layer.  */
#undef D_00135FE0
extern int D_00135FE0;

int
func_00113544 (ptr, fd, pstat)
     struct _reent *ptr;
     int fd;
     struct stat *pstat;
{
  int ret;

  D_00135FE0 = 0;
  if ((ret = func_0011A608 (fd, pstat)) == -1 && D_00135FE0 != 0)
    ptr->_errno = D_00135FE0;
  return ret;
}
