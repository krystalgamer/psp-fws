/* compiler[201]: 1.6.1 */
/* cflags[201]: -O2 */
/* newlib-1.12.0 libc/reent/fstatr.c (BSD-style licence, see the newlib COPYING.NEWLIB), source as in src/rinit/rinit_008D68.c */
#include "common.h"

#if FW_VERSION == 201
/* newlib-1.12.0 libc/reent/fstatr.c (BSD-style licence, see the newlib COPYING.NEWLIB) */
#include "common.h"
#include "htmlviewer_ui_rinit_decls.h"
#include "htmlviewer_ui_rinit_newlib.h"

/* Reentrant versions of fstat system call.  This implementation just
   calls the fstat system call.  */

/* Some targets provides their own versions of these functions.  Those
   targets should define REENTRANT_SYSCALLS_PROVIDED in TARGET_CFLAGS.  */

/* We use the D_0006E678 variable used by the system dependent layer.  */
#undef D_0006E678
extern int D_0006E678;

int



_fstat_r (ptr, fd, pstat)
     struct _reent *ptr;
     int fd;
     struct stat *pstat;
{
  int ret;

  D_0006E678 = 0;
  if ((ret = _fstat (fd, pstat)) == -1 && D_0006E678 != 0)
    ptr->_errno = D_0006E678;
  return ret;
}

#endif
