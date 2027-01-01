/* cflags: -O2 -fno-builtin */
/* newlib-1.12.0 libc/stdlib/rand.c (BSD-style licence, see the newlib COPYING.NEWLIB) */
#include "balloon_newlib.h"

void
srand (unsigned int seed)
{
        _REENT_RAND_NEXT(_REENT) = seed;
}

int
rand (void)
{
  /* This multiplier was obtained from Knuth, D.E., "The Art of
     Computer Programming," Vol 2, Seminumerical Algorithms, Third
     Edition, Addison-Wesley, 1998, p. 106 (line 26) & p. 108 */
  _REENT_CHECK_RAND48(_REENT);
  _REENT_RAND_NEXT(_REENT) = 
     _REENT_RAND_NEXT(_REENT) * __extension__ 6364136223846793005LL + 1;
  return (int)((_REENT_RAND_NEXT(_REENT) >> 32) & RAND_MAX);
}
