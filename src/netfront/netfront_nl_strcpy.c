/* compiler[250,303,311,340]: 1.5.1 */
/* cflags[250,303,311,340]: -O2 -fno-builtin */
/* library object, the same source as rinit/rinit_001858.c */
/* newlib-1.12.0 libc/string/func_0010C830.c (BSD-style licence, see the newlib COPYING.NEWLIB) */
#include "common.h"
#include "netfront_rinit_decls.h"

/*SUPPRESS 560*/
/*SUPPRESS 530*/

/* Nonzero if either X or Y is not aligned on a "long" boundary.  */
#define UNALIGNED(X, Y) \
  (((long)X & (sizeof (long) - 1)) | ((long)Y & (sizeof (long) - 1)))

#define DETECTNULL(X) (((X) - 0x01010101) & ~(X) & 0x80808080)

char*
func_0010C830(char *dst0, const char *src0)
{
  char *dst = dst0;
  const char *src = src0;
  long *aligned_dst;
  const long *aligned_src;

  /* If SRC or DEST is unaligned, then copy bytes.  */
  if (!UNALIGNED (src, dst))
    {
      aligned_dst = (long*)dst;
      aligned_src = (long*)src;

      /* SRC and DEST are both "long int" aligned, try to do "long int"
         sized copies.  */
      while (!DETECTNULL(*aligned_src))
        {
          *aligned_dst++ = *aligned_src++;
        }

      dst = (char*)aligned_dst;
      src = (char*)aligned_src;
    }

  while (*dst++ = *src++)
    ;
  return dst0;
}
