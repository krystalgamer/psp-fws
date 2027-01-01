/* cflags: -O2 -fno-builtin */
/* newlib-1.12.0 libc/stdlib/exit.c (BSD-style licence, see the newlib COPYING.NEWLIB) */
#include "balloon_newlib.h"

/*
 * Copyright (c) 1990 Regents of the University of California.
 * All rights reserved.
 *
 * %sccs.include.redist.c%
 */

/*
 * Exit, flushing stdio buffers if necessary.
 */

void 
exit (int code)
{
  register struct _atexit *p;
  register struct _on_exit_args * args;
  register int n;
  int i;

  p = _GLOBAL_REENT->_atexit;
  while (p)
    {
      args = & p->_on_exit_args;
  
      for (n = p->_ind - 1, i = (n >= 0) ? (1 << n) : 0; n >= 0; --n, i >>= 1)
        if (args->_fntypes & i)
          (*((void (*)(int, void *)) p->_fns[n]))(code, args->_fnargs[n]);
        else
          p->_fns[n] ();

      p = p->_next;
    }

  if (_GLOBAL_REENT->__cleanup)
    (*_GLOBAL_REENT->__cleanup) (_GLOBAL_REENT);
  _exit (code);
}
