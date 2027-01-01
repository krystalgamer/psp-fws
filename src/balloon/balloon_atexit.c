/* cflags: -O2 -fno-builtin */
/* newlib-1.12.0 libc/stdlib/atexit.c (BSD-style licence, see the newlib COPYING.NEWLIB) */
#include "balloon_newlib.h"

/*
 * Copyright (c) 1990 Regents of the University of California.
 * All rights reserved.
 *
 * %sccs.include.redist.c%
 */

/*
 * Register a function to be performed at exit.
 */

int
atexit (void (*fn) (void))
{
  register struct _atexit *p;

      
  /* _REENT_SMALL atexit() doesn't allow more than the required 32 entries.  */
  if ((p = _GLOBAL_REENT->_atexit) == NULL)
    _GLOBAL_REENT->_atexit = p = &_GLOBAL_REENT->_atexit0;
  if (p->_ind >= _ATEXIT_SIZE)
    {
      if ((p = (struct _atexit *) malloc (sizeof *p)) == NULL)
        {
          return -1;
        }
      p->_ind = 0;
      p->_on_exit_args._fntypes = 0;
      p->_next = _GLOBAL_REENT->_atexit;
      _GLOBAL_REENT->_atexit = p;
    }
  p->_fns[p->_ind++] = fn;
  return 0;
}
