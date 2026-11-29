/* compiler[280]: 1.5.1 */
/* cflags[280]: -O2 -fno-builtin */
/* library object, the same source as rinit/rinit_005788.c */
#include "common.h"

#if FW_VERSION == 280
/* newlib-1.12.0 libc/stdio/findfp.c (BSD-style licence, see the newlib COPYING.NEWLIB) */
#include "common.h"
/* rinit_decls.h (inlined) */
#ifndef RINIT_DECLS_H
#define RINIT_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* default registry key: one row of 20 per category, NULL name ends a row */
struct RegKeyInit {
    const char *name;   /* 0x0 */
    int type;           /* 0x4: REG_TYPE_* */
    SceSize size;       /* 0x8 */
    u32 value;          /* 0xC: INT value, or STR/BIN pointer */
};

struct RegParam {
    unsigned int regtype;   /* 0x000: 1 = system */
    char name[256];         /* 0x004 */
    unsigned int namelen;   /* 0x104 */
    unsigned int unk2;      /* 0x108 */
    unsigned int unk3;      /* 0x10C */
};
typedef char chk_RegParam[(sizeof(struct RegParam) == 0x110) ? 1 : -1];

struct Unk_func_00001AF8_1 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00007470_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_00007470_1 {
    void * unk0;
    s32 unk4;
};

struct Unk_func_00007804_temp_v0 {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
};

struct Unk_func_000088F0_0 {
    u8 pad0[0xC];
    u16 unkC;
    s16 unkE;
    u8 pad10[0x40];
    s32 unk50;
};

struct Unk_func_00008958_0 {
    u8 pad0[0xC];
    u16 unkC;
    s16 unkE;
};

struct Unk_func_00008A4C_0 {
    u8 pad0[0xE];
    s16 unkE;
};

struct __tm {
    int __tm_sec;
    int __tm_min;
    int __tm_hour;
    int __tm_mday;
    int __tm_mon;
    int __tm_year;
    int __tm_wday;
    int __tm_yday;
    int __tm_isdst;
};

typedef void (*func_ptr)(void);

struct lconv {
    char *decimal_point;
    char *thousands_sep;
    char *grouping;
    char *int_curr_symbol;
    char *currency_symbol;
    char *mon_decimal_point;
    char *mon_thousands_sep;
    char *mon_grouping;
    char *positive_sign;
    char *negative_sign;
    char int_frac_digits;
    char frac_digits;
    char p_cs_precedes;
    char p_sep_by_space;
    char n_cs_precedes;
    char n_sep_by_space;
    char p_sign_posn;
    char n_sign_posn;
};

typedef unsigned int size_t;
typedef int ptrdiff_t;
typedef int wchar_t;
typedef unsigned int wint_t;
typedef long _off_t;
typedef int _ssize_t;
typedef long _fpos_t;
typedef int _flock_t;
typedef unsigned long __ULong;
typedef __builtin_va_list va_list;
typedef unsigned long clock_t;
typedef long time_t;
struct timeval;
struct timezone;
typedef long long SceOff;

struct _on_exit_args {
    void *_fnargs[32];
    __ULong _fntypes;
};
struct _atexit {
    struct _atexit *_next;
    int _ind;
    void (*_fns[32])(void);
    struct _on_exit_args _on_exit_args;
};

typedef struct {
    int __count;
    union {
        wint_t __wch;
        unsigned char __wchb[4];
    } __value;
} _mbstate_t;

struct __siov {
    const void *iov_base;
    size_t iov_len;
};
struct __suio {
    struct __siov *uio_iov;
    int uio_iovcnt;
    int uio_resid;
};
typedef short dev_t;
typedef unsigned short ino_t;
typedef int mode_t;
typedef unsigned short nlink_t;
typedef unsigned short uid_t;
typedef unsigned short gid_t;
typedef long off_t;
typedef _mbstate_t mbstate_t;
struct stat {
    dev_t st_dev;
    ino_t st_ino;
    mode_t st_mode;     /* 0x04 */
    nlink_t st_nlink;
    uid_t st_uid;
    gid_t st_gid;
    dev_t st_rdev;
    off_t st_size;
    time_t st_atime;
    long st_spare1;
    time_t st_mtime;
    long st_spare2;
    time_t st_ctime;
    long st_spare3;
    long st_blksize;
    long st_blocks;
    long st_spare4[2];
};

struct __sbuf {
    unsigned char *_base;
    int _size;
};
struct _reent;
/* newlib 1.12 stdio stream (0x5C) */
struct __sFILE {
    unsigned char *_p;          /* 0x00 */
    int _r;                     /* 0x04 */
    int _w;                     /* 0x08 */
    short _flags;               /* 0x0C */
    short _file;                /* 0x0E */
    struct __sbuf _bf;          /* 0x10 */
    int _lbfsize;               /* 0x18 */
    void *_cookie;              /* 0x1C */
    int (*_read)(void *_cookie, char *_buf, int _n);
    int (*_write)(void *_cookie, const char *_buf, int _n);
    _fpos_t (*_seek)(void *_cookie, _fpos_t _offset, int _whence);
    int (*_close)(void *_cookie); /* 0x2C */
    struct __sbuf _ub;          /* 0x30 */
    unsigned char *_up;         /* 0x38 */
    int _ur;                    /* 0x3C */
    unsigned char _ubuf[3];     /* 0x40 */
    unsigned char _nbuf[1];     /* 0x43 */
    struct __sbuf _lb;          /* 0x44 */
    int _blksize;               /* 0x4C */
    int _offset;                /* 0x50 */
    struct _reent *_data;       /* 0x54 */
    _flock_t _lock;             /* 0x58 */
};
typedef struct __sFILE __FILE;
typedef struct __sFILE FILE;
typedef char chk___sFILE[(sizeof(struct __sFILE) == 0x5C) ? 1 : -1];
struct _glue {
    struct _glue *_next;
    int _niobs;
    __FILE *_iobs;
};

struct _rand48 {
    unsigned short _seed[3];
    unsigned short _mult[3];
    unsigned short _add;
};
struct _Bigint {
    struct _Bigint *_next;
    int _k, _maxwds, _sign, _wds;
    __ULong _x[1];
};
/* newlib 1.12 reentrancy structure */
struct _reent {
    int _errno;                         /* 0x00 */
    __FILE *_stdin, *_stdout, *_stderr; /* 0x04 */
    int _inc;                           /* 0x10 */
    char _emergency[25];                /* 0x14 */
    int _current_category;              /* 0x30 */
    const char *_current_locale;        /* 0x34 */
    int __sdidinit;                     /* 0x38 */
    void (*__cleanup)(struct _reent *); /* 0x3C */
    struct _Bigint *_result;            /* 0x40 */
    int _result_k;                      /* 0x44 */
    struct _Bigint *_p5s;               /* 0x48 */
    struct _Bigint **_freelist;         /* 0x4C */
    int _cvtlen;                        /* 0x50 */
    char *_cvtbuf;                      /* 0x54 */
    union {
        struct {
            unsigned int _unused_rand;
            char *_strtok_last;
            char _asctime_buf[26];
            struct __tm _localtime_buf;
            int _gamma_signgam;
            __extension__ unsigned long long _rand_next;
            struct _rand48 _r48;
            _mbstate_t _mblen_state;
            _mbstate_t _mbtowc_state;
            _mbstate_t _wctomb_state;
            char _l64a_buf[8];
            char _signal_buf[24];
            int _getdate_err;
            _mbstate_t _mbrlen_state;
            _mbstate_t _mbrtowc_state;
            _mbstate_t _mbsrtowcs_state;
            _mbstate_t _wcrtomb_state;
            _mbstate_t _wcsrtombs_state;
        } _reent;
        struct {
            unsigned char *_nextf[30];
            unsigned int _nmalloc[30];
        } _unused;
    } _new;
    struct _atexit *_atexit;
    struct _atexit _atexit0;
    void (**(_sig_func))(int);
    struct _glue __sglue;
    __FILE __sf[3];
};

extern func_ptr D_0000B28C[];
extern void *D_0000B298[]; /* __JCR_LIST__ */
extern char D_0000B29C[]; /* __EH_FRAME_BEGIN__ */
extern char D_0000BAF0[];
extern struct lconv D_0000BEBC;
extern func_ptr *D_0000C164; /* crtstuff p = __DTOR_LIST__ + 1 */
extern const char *D_0000C168[];
extern struct RegKeyInit D_0000C1F8[][20];
extern _Bool D_0000F570; /* crtstuff completed */
extern char D_0000F574[]; /* crtstuff frame_dummy object */
extern char *D_0000F58C;
extern char *D_0000F590;
extern char *D_0000F594;
extern SceUID D_0000F598;
extern s32 D_0000F5E0;
extern s32 D_0000F5E4;
extern char __lc_ctype[12];
extern struct _reent *D_0005F948;
extern char *charset; /* locale.c static, "ISO-8859-1" */
extern int errno;

extern void _Jv_RegisterClasses(void *) __attribute__((weak));
char *__locale_charset(void);
void __malloc_lock(struct _reent *ptr);
void __malloc_unlock(struct _reent *ptr);
int func_00058BBC(void *cookie);
struct _glue *func_0005699C(struct _reent *d, int n);
FILE *func_00056A10(struct _reent *d);
int __sfvwrite(FILE *fp, struct __suio *uio);
void func_00056B38(struct _reent *s);
void __smakebuf(FILE *fp);
int func_00058A40(void *cookie, char *buf, int n);
_fpos_t func_00058B44(void *cookie, _fpos_t offset, int whence);
int func_00058AB8(void *cookie, const char *buf, int n);
int __swsetup(FILE *fp);
void *_calloc_r(struct _reent *reent_ptr, size_t n, size_t elem_size);
void func_00056B14(void);
void func_00056AF4(struct _reent *ptr);
int _close(int fd);
int _close_r(struct _reent *ptr, int fd);
char *_dtoa_r(struct _reent *ptr, double d, int mode, int ndigits, int *decpt, int *sign, char **rve);
void _exit(int status);
void _free_r(struct _reent *reent_ptr, void *mem);
int _fstat(int fd, struct stat *st);
int _fstat_r(struct _reent *ptr, int fd, struct stat *pstat);
int func_00056F74(struct _reent *ptr, int (*function)(FILE *));
int _gettimeofday(struct timeval *tp, struct timezone *tzp);
struct lconv *_localeconv_r(struct _reent *data);
_off_t _lseek(int fd, _off_t offset, int whence);
_off_t _lseek_r(struct _reent *ptr, int fd, _off_t pos, int whence);
void *func_0005740C(struct _reent *reent_ptr, size_t bytes);
int _malloc_trim_r(struct _reent *reent_ptr, size_t pad);
int _open(const char *name, int flags, ...);
int _printf_r(struct _reent *ptr, const char *fmt, ...);
int _read(int fd, void *buf, size_t n);
_ssize_t _read_r(struct _reent *ptr, int fd, void *buf, size_t cnt);
void *_realloc_r(struct _reent *reent_ptr, void *oldmem, size_t bytes);
void *_sbrk(ptrdiff_t incr);
void *_sbrk_r(struct _reent *ptr, ptrdiff_t incr);
char *_setlocale_r(struct _reent *data, int category, const char *locale);
int _vfprintf_r(struct _reent *data, FILE *fp, const char *fmt0, va_list ap);
int _wctomb_r(struct _reent *r, char *s, wchar_t wchar, _mbstate_t *state);
int _write(int fd, const void *buf, size_t n);
_ssize_t _write_r(struct _reent *ptr, int fd, const void *buf, size_t cnt);
clock_t clock(void);
int func_00056848(FILE *fp);
void free(void *ptr);
int func_00000128(void);
int func_0000025C(const char *path, char *dir, char *name);
int func_000002F0(void);
int func_00000574(struct RegParam *reg, u32 *h);
int func_00000620(u32 h, const char *path, int type, int size, void *buf);
int func_00000750(u32 h, const char *path, SceSize size, const void *buf);
int func_00000848(u32 h, int flush);
int func_00000898(void *out);
int func_0000091C(const void *buf);
int func_0000099C(void *out);
int func_00000A20(const void *buf);
int func_00000AA0(void *out);
int func_00000B24(const char *str, int len);
int func_00000BCC(void *out);
int func_00000C50(const void *buf);
int func_00000CD0(void *out);
int func_00000D54(const char *str, int len);
int func_00000DFC(void *out);
int func_00000E80(const void *buf);
int func_00000F00(void *out);
int func_00000F84(const void *buf);
int func_00001004(void *dateFormat, void *timeFormat);
int func_000010BC(void *out);
SceUID func_00001288(const char *file, int flags, int mode);
_off_t func_000013C4(int fd, _off_t offset, int whence);
int func_000015A4(void);
int func_000015AC(void);
void func_000015B4(void);
int func_000016B4(void);
int func_000016BC(void);
int isatty(int fd);
int isinf(double x);
int isnan(double x);
struct lconv *localeconv(void);
void *malloc(size_t nbytes);
void *memchr(const void *src_void, int c, size_t length);
void *memcpy(void *dst0, const void *src0, size_t len0);
void *memmove(void *dst_void, const void *src_void, size_t length);
void *memset(void *m, int c, size_t n);
int module_start(SceSize args, void *argp);
int printf(const char *fmt, ...);
int sceIoClose(SceUID fd);
SceOff sceIoLseek(SceUID fd, SceOff offset, int whence);
int sceIoMkdir(const char *dir, int mode);
SceUID sceIoOpen(const char *file, int flags, int mode);
int sceIoRead(SceUID fd, void *data, SceSize size);
int sceIoRemove(const char *file);
int sceIoWrite(SceUID fd, const void *data, SceSize size);
SceUID sceKernelAllocPartitionMemory(SceUID partitionid, const char *name, int type, SceSize size, void *addr);
void sceKernelCpuResumeIntr(int intr);
int sceKernelCpuSuspendIntr(void);
int sceKernelExitThread(int status);
int sceKernelFreePartitionMemory(SceUID blockid);
void *sceKernelGetBlockHeadAddr(SceUID blockid);
clock_t sceKernelLibcClock(void);
int sceKernelLibcGettimeofday(struct timeval *tp, struct timezone *tzp);
time_t sceKernelLibcTime(time_t *t);
int sceKernelSelfStopUnloadModule(int exitcode, SceSize argsize, void *argp);
SceUID sceKernelStderr(void);
SceUID sceKernelStdin(void);
SceUID sceKernelStdout(void);
int sceRegCloseCategory(u32 catHandle);
int sceRegCloseRegistry(u32 regHandle);
int sceRegCreateKey(u32 catHandle, const char *name, int type, SceSize size);
int sceRegFlushCategory(u32 catHandle);
int sceRegFlushRegistry(u32 regHandle);
int sceRegGetKeyInfoByName(u32 catHandle, const char *name, u32 *type, int *size);
int sceRegGetKeyValueByName(u32 catHandle, const char *name, void *buf, SceSize size);
int sceRegOpenCategory(u32 regHandle, const char *dirName, int mode, u32 *catHandle);
int sceRegOpenRegistry(struct RegParam *reg, int mode, u32 *regHandle);
int sceRegRemoveRegistry(struct RegParam *reg);
int sceRegSetKeyValue(u32 catHandle, const char *name, const void *buf, SceSize size);
char *setlocale(int category, const char *locale);
char *strchr(const char *s1, int i);
int strcmp(const char *s1, const char *s2);
char *strcpy(char *dst0, const char *src0);
size_t strlen(const char *str);
char *strncpy(char *dst0, const char *src0, size_t count);
char *strrchr(const char *s, int i);
time_t time(time_t *t);
int vfprintf(FILE *fp, const char *fmt0, va_list ap);

#endif

/* rinit_newlib.h (inlined) */
/* Macros of the newlib 1.12.0 headers (stdio.h, sys/reent.h, stdio/local.h,
   sys/errno.h, stdarg.h) used by the statically linked libc objects; the
   types are in rinit_decls.h. */
#ifndef RINIT_NEWLIB_H
#define RINIT_NEWLIB_H

#define _EXFUN(name, proto) name proto
#define _PARAMS(paramlist) paramlist
#define _REENT D_0005F948
#define _GLOBAL_REENT D_0005F948
#define _REENT_SMALL_CHECK_INIT(fp)
/* sys/reent.h (!_REENT_SMALL) */
#define _REENT_CHECK_RAND48(ptr)	/* nothing */
#define _REENT_CHECK_MP(ptr)		/* nothing */
#define _REENT_CHECK_TM(ptr)		/* nothing */
#define _REENT_CHECK_ASCTIME_BUF(ptr)	/* nothing */
#define _REENT_CHECK_EMERGENCY(ptr)	/* nothing */
#define _REENT_CHECK_MISC(ptr)	        /* nothing */
#define _REENT_CHECK_SIGNAL_BUF(ptr)	/* nothing */

#define _REENT_SIGNGAM(ptr)	((ptr)->_new._reent._gamma_signgam)
#define _REENT_RAND_NEXT(ptr)	((ptr)->_new._reent._rand_next)
#define _REENT_RAND48_SEED(ptr)	((ptr)->_new._reent._r48._seed)
#define _REENT_RAND48_MULT(ptr)	((ptr)->_new._reent._r48._mult)
#define _REENT_RAND48_ADD(ptr)	((ptr)->_new._reent._r48._add)
#define _REENT_MP_RESULT(ptr)	((ptr)->_result)
#define _REENT_MP_RESULT_K(ptr)	((ptr)->_result_k)
#define _REENT_MP_P5S(ptr)	((ptr)->_p5s)
#define _REENT_MP_FREELIST(ptr)	((ptr)->_freelist)
#define _REENT_ASCTIME_BUF(ptr)	((ptr)->_new._reent._asctime_buf)
#define _REENT_TM(ptr)		(&(ptr)->_new._reent._localtime_buf)
#define _REENT_EMERGENCY(ptr)	((ptr)->_emergency)
#define _REENT_STRTOK_LAST(ptr)	((ptr)->_new._reent._strtok_last)
#define _REENT_MBLEN_STATE(ptr)	((ptr)->_new._reent._mblen_state)
#define _REENT_MBTOWC_STATE(ptr)((ptr)->_new._reent._mbtowc_state)
#define _REENT_WCTOMB_STATE(ptr)((ptr)->_new._reent._wctomb_state)
#define _REENT_MBRLEN_STATE(ptr)((ptr)->_new._reent._mbrlen_state)
#define _REENT_MBRTOWC_STATE(ptr)((ptr)->_new._reent._mbrtowc_state)
#define _REENT_MBSRTOWCS_STATE(ptr)((ptr)->_new._reent._mbsrtowcs_state)
#define _REENT_WCRTOMB_STATE(ptr)((ptr)->_new._reent._wcrtomb_state)
#define _REENT_WCSRTOMBS_STATE(ptr)((ptr)->_new._reent._wcsrtombs_state)
#define _REENT_L64A_BUF(ptr)    ((ptr)->_new._reent._l64a_buf)
#define _REENT_SIGNAL_BUF(ptr)  ((ptr)->_new._reent._signal_buf)
#define _REENT_GETDATE_ERR_P(ptr) (&((ptr)->_new._reent._getdate_err))
#define _NULL 0

#define _stdin_r(x) ((x)->_stdin)
#define _stdout_r(x) ((x)->_stdout)
#define _stderr_r(x) ((x)->_stderr)

#define va_start(v, l) __builtin_stdarg_start((v), l)
#define va_end(v) __builtin_va_end(v)
#define va_arg(v, l) __builtin_va_arg(v, l)

#define INT_MAX 2147483647
#define LONG_MAX 2147483647L
#define S_IFMT 0170000
#define S_IFCHR 0020000
#define S_IFREG 0100000
#define _IFMT S_IFMT
#define _IFCHR S_IFCHR
#define EOF (-1)
#define BUFSIZ 1024
#define SEEK_SET 0
#define SEEK_CUR 1
#define SEEK_END 2
#define _IOFBF 0
#define _IOLBF 1
#define _IONBF 2

#define __SLBF 0x0001
#define __SNBF 0x0002
#define __SRD 0x0004
#define __SWR 0x0008
#define __SRW 0x0010
#define __SEOF 0x0020
#define __SERR 0x0040
#define __SMBF 0x0080
#define __SAPP 0x0100
#define __SSTR 0x0200
#define __SOPT 0x0400
#define __SNPT 0x0800
#define __SOFF 0x1000
#define __SMOD 0x2000

#define EBADF 9
#define ENOMEM 12
#define EINVAL 22
#define ESPIPE 29
#define EILSEQ 138

/* sys/lock.h: single-threaded */
typedef int _LOCK_T;
typedef int _LOCK_RECURSIVE_T;
#define __LOCK_INIT(class, lock) static int lock = 0;
#define __LOCK_INIT_RECURSIVE(class, lock) static int lock = 0;
#define __lock_init(lock) {}
#define __lock_init_recursive(lock) {}
#define __lock_close(lock) {}
#define __lock_close_recursive(lock) {}
#define __lock_acquire(lock) {}
#define __lock_acquire_recursive(lock) {}
#define __lock_release(lock) {}
#define __lock_release_recursive(lock) {}
#define _flockfile(fp)
#define _funlockfile(fp)

/* stdio/local.h */
#define CHECK_INIT(fp) \
    do { \
        if (!_REENT->__sdidinit) \
            func_00056B38(_REENT); \
    } while (0)
#define cantwrite(fp) \
    ((((fp)->_flags & __SWR) == 0 || (fp)->_bf._base == NULL) && __swsetup(fp))
#define HASUB(fp) ((fp)->_ub._base != NULL)
#define FREEUB(fp) { \
    if ((fp)->_ub._base != (fp)->_ubuf) \
        _free_r(_REENT, (char *)(fp)->_ub._base); \
    (fp)->_ub._base = NULL; \
}
#define NDYNAMIC 4
#define _READ_WRITE_RETURN_TYPE int
#define HASLB(fp) ((fp)->_lb._base != NULL)
#define FREELB(fp) { \
    _free_r(_REENT, (char *)(fp)->_lb._base); \
    (fp)->_lb._base = NULL; \
}

#endif


/* No user fns here.  Pesch 15apr92. */

/*
 * Copyright (c) 1990 The Regents of the University of California.
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms are permitted
 * provided that the above copyright notice and this paragraph are
 * duplicated in all such forms and that any documentation,
 * advertising materials, and other materials related to such
 * distribution and use acknowledge that the software was developed
 * by the University of California, Berkeley.  The name of the
 * University may not be used to endorse or promote products derived
 * from this software without specific prior written permission.
 * THIS SOFTWARE IS PROVIDED ``AS IS'' AND WITHOUT ANY EXPRESS OR
 * IMPLIED WARRANTIES, INCLUDING, WITHOUT LIMITATION, THE IMPLIED
 * WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE.
 */

static void
func_00056944 (ptr, flags, file, data)
     FILE *ptr;
     int flags;
     int file;
     struct _reent *data;
{
  ptr->_p = 0;
  ptr->_r = 0;
  ptr->_w = 0;
  ptr->_flags = flags;
  ptr->_file = file;
  ptr->_bf._base = 0;
  ptr->_bf._size = 0;
  ptr->_lbfsize = 0;
  ptr->_cookie = ptr;
  ptr->_read = func_00058A40;
  ptr->_write = func_00058AB8;
  ptr->_seek = func_00058B44;
  ptr->_close = func_00058BBC;
  __lock_init_recursive (*(_LOCK_RECURSIVE_T *)&ptr->_lock);

}

struct _glue *
func_0005699C (d, n)
     struct _reent *d;
     register int n;
{
  struct _glue *g;
  FILE *p;

  g = (struct _glue *) func_0005740C (d, sizeof (*g) + n * sizeof (FILE));
  if (g == NULL)
    return NULL;
  p = (FILE *) (g + 1);
  g->_next = NULL;
  g->_niobs = n;
  g->_iobs = p;
  memset (p, 0, n * sizeof (FILE));
  return g;
}

/*
 * Find a free FILE for fopen et al.
 */

FILE *
func_00056A10 (d)
     struct _reent *d;
{
  FILE *fp;
  int n;
  struct _glue *g;

  __LOCK_INIT(static, lock);

  __lock_acquire(lock); 

  if (!_GLOBAL_REENT->__sdidinit)
    func_00056B38 (_GLOBAL_REENT);
  for (g = &_GLOBAL_REENT->__sglue;; g = g->_next)
    {
      for (fp = g->_iobs, n = g->_niobs; --n >= 0; fp++)
	if (fp->_flags == 0)
	  goto found;
      if (g->_next == NULL &&
	  (g->_next = func_0005699C (d, NDYNAMIC)) == NULL)
	break;
    }
  __lock_release(lock); 
  d->_errno = ENOMEM;
  return NULL;

found:
  fp->_flags = 1;		/* reserve this slot; caller sets real flags */
  __lock_release(lock); 
  fp->_p = NULL;		/* no current pointer */
  fp->_w = 0;			/* nothing to read or write */
  fp->_r = 0;
  fp->_bf._base = NULL;		/* no buffer */
  fp->_bf._size = 0;
  fp->_lbfsize = 0;		/* not line buffered */
  fp->_file = -1;		/* no file */
  /* fp->_cookie = <any>; */	/* caller sets cookie, _read/_write etc */
  fp->_ub._base = NULL;		/* no ungetc buffer */
  fp->_ub._size = 0;
  fp->_lb._base = NULL;		/* no line buffer */
  fp->_lb._size = 0;

  return fp;
}

/*
 * exit() calls func_00056B14() through *__cleanup, set whenever we
 * open or buffer a file.  This chicanery is done so that programs
 * that do not use stdio need not link it all in.
 *
 * The name `func_00056B14' is, alas, fairly well known outside stdio.
 */

void
func_00056AF4 (ptr)
     struct _reent *ptr;
{
  /* (void) func_00056F74(fclose); */
  (void) func_00056F74 (ptr, func_00056848);	/* `cheating' */
}

void
func_00056B14 ()
{
  func_00056AF4 (_GLOBAL_REENT);
}

/*
 * func_00056B38() is called whenever stdio's internal variables must be set up.
 */

void
func_00056B38 (s)
     struct _reent *s;
{
  /* make sure we clean up on exit */
  s->__cleanup = func_00056AF4;	/* conservative */
  s->__sdidinit = 1;

  s->__sglue._next = NULL;
  s->__sglue._niobs = 3;
  s->__sglue._iobs = &s->__sf[0];

  func_00056944 (s->_stdin,  __SRD, 0, s);

  /* on platforms that have true file system I/O, we can verify whether stdout 
     is an interactive terminal or not.  For all other platforms, we will
     default to line buffered mode here.  */
  func_00056944 (s->_stdout, __SWR | __SLBF, 1, s);

  func_00056944 (s->_stderr, __SWR | __SNBF, 2, s);

}
#endif
