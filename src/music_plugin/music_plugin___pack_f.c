/* lang: c++ */
/* compiler[100,103,150]: 1.5.1 */
/* compiler[152]: 1.6.1 */
/* cflags: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" {
/* upstream: libgcc fp-bit.c (_pack_sf.o), tree: 1.6.1 */
/* cflags: -O2 */

struct rtx_def;
typedef struct rtx_def *rtx;
struct rtvec_def;
typedef struct rtvec_def *rtvec;
union tree_node;
typedef union tree_node *tree;

extern char *asm_file_name;
extern char call_used_regs[];
extern int may_call_alloca;
extern char **save_argv;
extern int target_flags;

enum cmp_type {
  CMP_SI,
  CMP_DI,
  CMP_SF,
  CMP_DF,
  CMP_MAX
};

enum delay_type {
  DELAY_NONE,
  DELAY_LOAD,
  DELAY_HILO,
  DELAY_FCMP
};

enum processor_type {
  PROCESSOR_DEFAULT,
  PROCESSOR_R3000,
  PROCESSOR_R3900,
  PROCESSOR_R6000,
  PROCESSOR_ALLEGREX2,
  PROCESSOR_ALLEGREX3,
  PROCESSOR_ALLEGREX31,
  PROCESSOR_R4000,
  PROCESSOR_R4100,
  PROCESSOR_R4111,
  PROCESSOR_R4120,
  PROCESSOR_R4300,
  PROCESSOR_R4600,
  PROCESSOR_R4650,
  PROCESSOR_R5000,
  PROCESSOR_R5400,
  PROCESSOR_R5500,
  PROCESSOR_R8000,
  PROCESSOR_R4KC,
  PROCESSOR_R5KC,
  PROCESSOR_R20KC,
  PROCESSOR_SR71000,
  PROCESSOR_SB1
};
enum mips_abicalls_type {
  MIPS_ABICALLS_NO,
  MIPS_ABICALLS_YES
};

enum block_move_type {
  BLOCK_MOVE_NORMAL,
  BLOCK_MOVE_NOT_LAST,
  BLOCK_MOVE_LAST
};

struct mips_cpu_info {

  const char *name;

  enum processor_type cpu;

  int isa;
};

extern char mips_reg_names[][8];
extern char mips_print_operand_punct[256];
extern const char *current_function_file;
extern int num_source_filenames;
extern int inside_function;
extern int ignore_line_number;
extern int file_in_function_warning;
extern int sdb_label_count;
extern int sdb_begin_function_line;
extern int mips_section_threshold;
extern int g_switch_value;
extern int g_switch_set;
extern int sym_lineno;
extern int set_noreorder;
extern int set_nomacro;
extern int set_noat;
extern int set_volatile;
extern int mips_branch_likely;
extern int mips_dbx_regno[];
extern rtx branch_cmp[2];
extern enum cmp_type branch_type;
extern enum processor_type mips_arch;
extern enum processor_type mips_tune;
extern enum mips_abicalls_type mips_abicalls;
extern int mips_isa;
extern int mips16;
extern int mips16_hard_float;
extern int mips_entry;
extern const char *mips_arch_string;
extern const char *mips_tune_string;
extern const char *mips_isa_string;
extern const char *mips_abi_string;
extern const char *mips_entry_string;
extern const char *mips_no_mips16_string;
extern const char *mips_cache_flush_func;
extern int mips_split_addresses;
extern int dslots_load_total;
extern int dslots_load_filled;
extern int dslots_jump_total;
extern int dslots_jump_filled;
extern int dslots_number_nops;
extern int num_refs[3];
extern rtx mips_load_reg;
extern rtx mips_load_reg2;
extern rtx mips_load_reg3;
extern rtx mips_load_reg4;
extern int mips_string_length;
extern const struct mips_cpu_info mips_cpu_info_table[];
extern const struct mips_cpu_info *mips_arch_info;
extern const struct mips_cpu_info *mips_tune_info;

extern void sdata_section (void);
extern void sbss_section (void);
extern int mips_abi;
extern char mips_hard_regno_mode_ok[][176];
enum reg_class
{
  NO_REGS,
  M16_NA_REGS,
  M16_REGS,
  T_REG,
  M16_T_REGS,
  GR_REGS,
  FP_REGS,
  HI_REG,
  LO_REG,
  HILO_REG,
  MD_REGS,
  COP0_REGS,
  COP2_REGS,
  COP3_REGS,
  HI_AND_GR_REGS,
  LO_AND_GR_REGS,
  HILO_AND_GR_REGS,
  HI_AND_FP_REGS,
  COP0_AND_GR_REGS,
  COP2_AND_GR_REGS,
  COP3_AND_GR_REGS,
  ALL_COP_REGS,
  ALL_COP_AND_GR_REGS,
  ST_REGS,
  ALL_REGS,
  LIM_REG_CLASSES
};
extern const enum reg_class mips_regno_to_class[];
extern enum reg_class mips_char_to_class[256];
typedef struct mips_args {

  int gp_reg_found;

  unsigned int arg_number;

  unsigned int num_gprs;

  unsigned int num_fprs;

  unsigned int stack_words;
  int fp_code;

  int prototype;

  unsigned int num_adjusts;
  rtx adjust[8];
} CUMULATIVE_ARGS;
enum mips_builtins {
  MIPS_BUILTIN_CLZ,
  MIPS_BUILTIN_CLO,
  MIPS_BUILTIN_CTZ,
  MIPS_BUILTIN_CTO,
  MIPS_BUILTIN_MAX,
  MIPS_BUILTIN_MIN,
  MIPS_BUILTIN_SEB,
  MIPS_BUILTIN_SEH,
  MIPS_BUILTIN_WSBW,
  MIPS_BUILTIN_WSBH,
  MIPS_BUILTIN_BITREV,
  MIPS_BUILTIN_ROTR,
  MIPS_BUILTIN_ROTL,
  MIPS_BUILTIN_EXT,
  MIPS_BUILTIN_INS,
  MIPS_BUILTIN_CACHE,
  MIPS_BUILTIN_SYNC,
  MIPS_BUILTIN_CEIL_W_S,
  MIPS_BUILTIN_FLOOR_W_S,
  MIPS_BUILTIN_ROUND_W_S,
  MIPS_BUILTIN_TRUNC_W_S,
  MIPS_BUILTIN_SQRT_S
};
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

extern FLO_type func_0005975C (fp_number_type *);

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

extern FLO_type func_0005975C ( fp_number_type * );

FLO_type
func_0005975C ( fp_number_type * src)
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
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin___pack_f", func_0005975C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" const u32 D_00061148_vtbl_hdr[2] = { 0, 0 };
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061148);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061158);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061168);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061188);

#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061208);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BE68);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BE78);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BE88);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BE98);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BEA8);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BED0);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061220);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BEF0);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BF00);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BF10);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BF28);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BF38);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BF50);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BF60);



INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BF78);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BF88);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BF98);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BFA8);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BFB8);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BFC8);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BFD8);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008BFE8);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C000);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C010);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C028);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C038);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C048);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C050);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C060);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C070);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C080);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C090);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C0A0);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C0B0);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C0C0);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C0D0);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C0E0);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C0F0);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C100);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C110);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C118);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C128);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C138);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C158);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C168);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C178);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C180);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C190);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C1A0);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C1B8);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C1C0);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C1C8);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C1D8);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C1E8);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C1F8);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C200);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C210);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C220);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C230);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C238);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C23C);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C248);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C258);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C268);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C270);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C280);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C290);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C2A0);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C2A8);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C2B8);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C2C8);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C2D8);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C2E0);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C2EC);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C2F0);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C2F4);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C2F8);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C31C);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C320);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C324);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C328);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C32C);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C338);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C348);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C358);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C368);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C378);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_0008C388);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061198);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061208);


INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061220);

#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061230);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061234);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061238);

INCLUDE_RODATA("nonmatchings/music_plugin___pack_f", D_00061250);
#endif
