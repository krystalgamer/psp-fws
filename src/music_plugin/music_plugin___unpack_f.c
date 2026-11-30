/* compiler[152,201,250,260,271,282,300,301,302,303,310,311,330,340,350,351,352]: 1.6.1 */
/* cflags[152,201,250,260,271,282,300,301,302,303,310,311,330,340,350,351,352]: -O2 */
/* library object, the same source as ah/__unpack_f.c */
/* library object, the same source as ah/__unpack_f.c */
/* cflags: -O2 */
#include "common.h"

#if FW_VERSION >= 152
/* upstream: libgcc fp-bit.c (_unpack_sf.o), tree: 1.6.1 */
# 1 "/home/billy/psp-fws/tmp/cg-ref/decomp_src/psp184/UCJS90007/libgcc/fp-bit/func_000592A8.c"
# 1 "<built-in>"
# 1 "<command line>"
# 1 "/home/billy/psp-fws/tmp/cg-ref/decomp_src/psp184/UCJS90007/libgcc/fp-bit/func_000592A8.c"




# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c" 1
# 50 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c"
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 1
# 24 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h"
struct rtx_def;
typedef struct rtx_def *rtx;
struct rtvec_def;
typedef struct rtvec_def *rtvec;
union tree_node;
typedef union tree_node *tree;



# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/include/ansidecl.h" 1
# 34 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h" 1
# 29 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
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
# 111 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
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
# 1016 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
extern int mips_abi;
# 1962 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
extern char mips_hard_regno_mode_ok[][176];
# 2088 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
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
# 2202 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
extern const enum reg_class mips_regno_to_class[];
# 2285 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
extern enum reg_class mips_char_to_class[256];
# 2792 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
typedef struct mips_args {


  int gp_reg_found;


  unsigned int arg_number;




  unsigned int num_gprs;


  unsigned int num_fprs;


  unsigned int stack_words;
# 2822 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
  int fp_code;


  int prototype;







  unsigned int num_adjusts;
  rtx adjust[8];
} CUMULATIVE_ARGS;
# 4813 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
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
# 35 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/elf.h" 1
# 36 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/psp.h" 1
# 37 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/defaults.h" 1
# 38 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 2
# 51 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h" 1
# 94 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
typedef float SFtype __attribute__ ((mode (SF)));
typedef float DFtype __attribute__ ((mode (DF)));




typedef int HItype __attribute__ ((mode (HI)));
typedef int SItype __attribute__ ((mode (SI)));
typedef int DItype __attribute__ ((mode (DI)));
# 112 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
typedef unsigned int UHItype __attribute__ ((mode (HI)));
typedef unsigned int USItype __attribute__ ((mode (SI)));
typedef unsigned int UDItype __attribute__ ((mode (DI)));
# 192 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
        typedef USItype fractype;
        typedef UHItype halffractype;
        typedef SFtype FLO_type;
        typedef SItype intfrac;
# 343 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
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





  fp_class_type class;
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
# 385 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
  struct
    {
      fractype fraction:23 __attribute__ ((packed));
      unsigned int exp:8 __attribute__ ((packed));
      unsigned int sign:1 __attribute__ ((packed));
    }
  bits;
# 411 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
}
FLO_union_type;







extern void func_000592A8 (FLO_union_type *, fp_number_type *);
# 435 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
extern int __fpcmp_parts_f (fp_number_type *, fp_number_type *);
# 500 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
extern DFtype __make_dp (fp_class_type, unsigned int, int, UDItype);
# 52 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c" 2
# 142 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c"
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
  return x->class == CLASS_SNAN || x->class == CLASS_QNAN;
}

__inline__
static int
isinf ( fp_number_type * x)
{
  return x->class == CLASS_INFINITY;
}



__inline__
static int
iszero ( fp_number_type * x)
{
  return x->class == CLASS_ZERO;
}

__inline__
static void
flip_sign ( fp_number_type * x)
{
  x->sign = !x->sign;
}

extern FLO_type __pack_f ( fp_number_type * );
# 415 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c"
void
func_000592A8 (FLO_union_type * src, fp_number_type * dst)
{



  fractype fraction;
  int exp;
  int sign;
# 441 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c"
  fraction = src->bits.fraction;
  exp = src->bits.exp;
  sign = src->bits.sign;
# 487 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c"
  dst->sign = sign;
  if (exp == 0)
    {

      if (fraction == 0



          )
        {

          dst->class = CLASS_ZERO;
        }
      else
        {



          dst->normal_exp = exp - 127 + 1;
          fraction <<= 7L;

          dst->class = CLASS_NUMBER;

          while (fraction < ((fractype)1<<(23 +7L)))
            {
              fraction <<= 1;
              dst->normal_exp--;
            }

          dst->fraction.ll = fraction;
        }
    }
  else if (!0 && exp == (0xff))
    {

      if (fraction == 0)
        {

          dst->class = CLASS_INFINITY;
        }
      else
        {

          if (fraction & 0x100000L)
            {
              dst->class = CLASS_QNAN;
            }
          else
            {
              dst->class = CLASS_SNAN;
            }

          dst->fraction.ll = fraction;
        }
    }
  else
    {

      dst->normal_exp = exp - 127;
      dst->class = CLASS_NUMBER;
      dst->fraction.ll = (fraction << 7L) | ((fractype)1<<(23 +7L));
    }
}
# 6 "/home/billy/psp-fws/tmp/cg-ref/decomp_src/psp184/UCJS90007/libgcc/fp-bit/func_000592A8.c" 2
#else
#if FW_VERSION < 152
/* upstream: libgcc fp-bit.c (_unpack_sf.o), tree: 1.6.1 */
# 1 "/home/billy/psp-fws/tmp/cg-ref/decomp_src/psp184/UCJS90007/libgcc/fp-bit/func_000592A8.c"
# 1 "<built-in>"
# 1 "<command line>"
# 1 "/home/billy/psp-fws/tmp/cg-ref/decomp_src/psp184/UCJS90007/libgcc/fp-bit/func_000592A8.c"




# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c" 1
# 50 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c"
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 1
# 24 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h"
struct rtx_def;
typedef struct rtx_def *rtx;
struct rtvec_def;
typedef struct rtvec_def *rtvec;
union tree_node;
typedef union tree_node *tree;



# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/include/ansidecl.h" 1
# 34 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h" 1
# 29 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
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
# 111 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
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
# 1016 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
extern int mips_abi;
# 1962 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
extern char mips_hard_regno_mode_ok[][176];
# 2088 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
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
# 2202 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
extern const enum reg_class mips_regno_to_class[];
# 2285 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
extern enum reg_class mips_char_to_class[256];
# 2792 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
typedef struct mips_args {


  int gp_reg_found;


  unsigned int arg_number;




  unsigned int num_gprs;


  unsigned int num_fprs;


  unsigned int stack_words;
# 2822 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
  int fp_code;


  int prototype;







  unsigned int num_adjusts;
  rtx adjust[8];
} CUMULATIVE_ARGS;
# 4813 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/mips.h"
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
# 35 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/elf.h" 1
# 36 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/mips/psp.h" 1
# 37 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/defaults.h" 1
# 38 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/tconfig.h" 2
# 51 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h" 1
# 94 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
typedef float SFtype __attribute__ ((mode (SF)));
typedef float DFtype __attribute__ ((mode (DF)));




typedef int HItype __attribute__ ((mode (HI)));
typedef int SItype __attribute__ ((mode (SI)));
typedef int DItype __attribute__ ((mode (DI)));
# 112 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
typedef unsigned int UHItype __attribute__ ((mode (HI)));
typedef unsigned int USItype __attribute__ ((mode (SI)));
typedef unsigned int UDItype __attribute__ ((mode (DI)));
# 192 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
        typedef USItype fractype;
        typedef UHItype halffractype;
        typedef SFtype FLO_type;
        typedef SItype intfrac;
# 343 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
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





  fp_class_type class;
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
# 385 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
  struct
    {
      fractype fraction:23 __attribute__ ((packed));
      unsigned int exp:8 __attribute__ ((packed));
      unsigned int sign:1 __attribute__ ((packed));
    }
  bits;
# 411 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
}
FLO_union_type;







extern void func_000592A8 (FLO_union_type *, fp_number_type *);
# 435 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
extern int __fpcmp_parts_f (fp_number_type *, fp_number_type *);
# 500 "/home/billy/psp-fws/tmp/toolchains/cg-head/gcc1.6.1_src/gcc/config/fp-bit.h"
extern DFtype __make_dp (fp_class_type, unsigned int, int, UDItype);
# 52 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c" 2
# 142 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c"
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
  return x->class == CLASS_SNAN || x->class == CLASS_QNAN;
}

__inline__
static int
isinf ( fp_number_type * x)
{
  return x->class == CLASS_INFINITY;
}



__inline__
static int
iszero ( fp_number_type * x)
{
  return x->class == CLASS_ZERO;
}

__inline__
static void
flip_sign ( fp_number_type * x)
{
  x->sign = !x->sign;
}

extern FLO_type __pack_f ( fp_number_type * );
# 415 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c"
void
func_000592A8 (FLO_union_type * src, fp_number_type * dst)
{



  fractype fraction;
  int exp;
  int sign;
# 441 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c"
  fraction = src->bits.fraction;
  exp = src->bits.exp;
  sign = src->bits.sign;
# 487 "/home/billy/psp-fws/tmp/toolchains/cg-head/tmp/gccbuild/1.6.1-head/gcc-bin/gcc/fp-bit.c"
  dst->sign = sign;
  if (exp == 0)
    {

      if (fraction == 0



          )
        {

          dst->class = CLASS_ZERO;
        }
      else
        {



          dst->normal_exp = exp - 127 + 1;
          fraction <<= 7L;

          dst->class = CLASS_NUMBER;

          while (fraction < ((fractype)1<<(23 +7L)))
            {
              fraction <<= 1;
              dst->normal_exp--;
            }

          dst->fraction.ll = fraction;
        }
    }
  else if (!0 && exp == (0xff))
    {

      if (fraction == 0)
        {

          dst->class = CLASS_INFINITY;
        }
      else
        {

          if (fraction & 0x100000L)
            {
              dst->class = CLASS_QNAN;
            }
          else
            {
              dst->class = CLASS_SNAN;
            }

          dst->fraction.ll = fraction;
        }
    }
  else
    {

      dst->normal_exp = exp - 127;
      dst->class = CLASS_NUMBER;
      dst->fraction.ll = (fraction << 7L) | ((fractype)1<<(23 +7L));
    }
}
# 6 "/home/billy/psp-fws/tmp/cg-ref/decomp_src/psp184/UCJS90007/libgcc/fp-bit/func_000592A8.c" 2
#else
#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin___unpack_f", func_000592A8);
#endif
#endif
#endif
