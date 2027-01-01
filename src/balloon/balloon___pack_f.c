/* cflags: -O2 */
/* gcc 3.3 libgcc fp-bit.c: __pack_f */
#include "common.h"

typedef float SFtype __attribute__ ((mode (SF)));
typedef float DFtype __attribute__ ((mode (DF)));

typedef int HItype __attribute__ ((mode (HI)));
typedef int SItype __attribute__ ((mode (SI)));
typedef int DItype __attribute__ ((mode (DI)));
typedef unsigned int UHItype __attribute__ ((mode (HI)));
typedef unsigned int USItype __attribute__ ((mode (SI)));
typedef unsigned int UDItype __attribute__ ((mode (DI)));
        typedef USItype fractype;
        typedef UHItype halffractype;
        typedef SFtype FLO_type;
        typedef SItype intfrac;
typedef enum
{
  CLASS_SNAN,
  CLASS_QNAN,
  CLASS_ZERO,
  CLASS_NUMBER,
  CLASS_INFINITY
} fp_class_type;

typedef struct
{

  fp_class_type klass;
  unsigned int sign;
  int normal_exp;

  union
    {
      fractype ll;
      halffractype l[2];
    } fraction;
} fp_number_type;

typedef union
{
  FLO_type value;
  fractype value_raw;
  struct
    {
      fractype fraction:23 __attribute__ ((packed));
      unsigned int exp:8 __attribute__ ((packed));
      unsigned int sign:1 __attribute__ ((packed));
    }
  bits;
}
FLO_union_type;

extern FLO_type __pack_f (fp_number_type *);

extern void __unpack_f (FLO_union_type *, fp_number_type *);
extern int __fpcmp_parts_f (fp_number_type *, fp_number_type *);
extern DFtype __make_dp (fp_class_type, unsigned int, int, UDItype);
extern const fp_number_type __thenan_sf;

__inline__
static fp_number_type *
nan (void)
{

  return (fp_number_type *) (& __thenan_sf);

}

__inline__
static int
isnan ( fp_number_type * x)
{
  return x->klass == CLASS_SNAN || x->klass == CLASS_QNAN;
}

__inline__
static int
isinf ( fp_number_type * x)
{
  return x->klass == CLASS_INFINITY;
}

__inline__
static int
iszero ( fp_number_type * x)
{
  return x->klass == CLASS_ZERO;
}

__inline__
static void
flip_sign ( fp_number_type * x)
{
  x->sign = !x->sign;
}

extern FLO_type __pack_f ( fp_number_type * );

FLO_type
__pack_f ( fp_number_type * src)
{
  FLO_union_type dst;
  fractype fraction = src->fraction.ll;
  int sign = src->sign;
  int exp = 0;

  if (0 && (isnan (src) || isinf (src)))
    {

      exp = (0xff);
      fraction = ((fractype) 1 << 23) - 1;
    }
  else if (isnan (src))
    {
      exp = (0xff);
      if (src->klass == CLASS_QNAN || 1)
        {
          fraction |= 0x100000L;
        }
    }
  else if (isinf (src))
    {
      exp = (0xff);
      fraction = 0;
    }
  else if (iszero (src))
    {
      exp = 0;
      fraction = 0;
    }
  else if (fraction == 0)
    {
      exp = 0;
    }
  else
    {
      if (src->normal_exp < (-(127)+1))
        {
          int shift = (-(127)+1) - src->normal_exp;

          exp = 0;

          if (shift > 32 - 7L)
            {

              fraction = 0;
            }
          else
            {
              int lowbit = (fraction & (((fractype)1 << shift) - 1)) ? 1 : 0;
              fraction = (fraction >> shift) | lowbit;
            }
          if ((fraction & 0x7f) == 0x40)
            {
              if ((fraction & (1 << 7L)))
                fraction += 0x3f + 1;
            }
          else
            {

              fraction += 0x3f;
            }

          if (fraction >= ((fractype)1<<(23 +7L)))
            {
              exp += 1;
            }
          fraction >>= 7L;

        }
      else if (!0
               && src->normal_exp > 127)
        {
          exp = (0xff);
          fraction = 0;
        }
      else
        {
          exp = src->normal_exp + 127;
          if (!0)
            {

              if ((fraction & 0x7f) == 0x40)
                {
                  if (fraction & (1 << 7L))
                    fraction += 0x3f + 1;
                }
              else
                {

                  fraction += 0x3f;
                }
              if (fraction >= ((fractype)1<<(23 +1+7L)))
                {
                  fraction >>= 1;
                  exp += 1;
                }
            }
          fraction >>= 7L;

          if (0 && exp > (0xff))
            {

              exp = (0xff);
              fraction = ((fractype) 1 << 23) - 1;
            }
        }
    }

  dst.bits.fraction = fraction;
  dst.bits.exp = exp;
  dst.bits.sign = sign;
  return dst.value;
}
