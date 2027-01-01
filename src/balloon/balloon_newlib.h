/* Types and macros of the newlib 1.12.0 headers (sys/reent.h, stdio.h, sys/errno.h) used by the statically
   linked libc objects (BSD-style licence, see the newlib COPYING.NEWLIB) */
#ifndef BALLOON_NEWLIB_H
#define BALLOON_NEWLIB_H

#include "common.h"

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


extern struct _reent *_impure_ptr;
extern int errno;

#define _EXFUN(name, proto) name proto
#define _PARAMS(paramlist) paramlist
#define _REENT _impure_ptr
#define _GLOBAL_REENT _impure_ptr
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

#define EBADF 9
#define EDOM 33
#define RAND_MAX 0x7FFFFFFF
#define INT_MAX 2147483647
#define _ATEXIT_SIZE 32
#define _REENT_EMERGENCY_SIZE 25

#define _RAND48_SEED_0 (0x330e)
#define _RAND48_SEED_1 (0xabcd)
#define _RAND48_SEED_2 (0x1234)
#define _RAND48_MULT_0 (0xe66d)
#define _RAND48_MULT_1 (0xdeec)
#define _RAND48_MULT_2 (0x0005)
#define _RAND48_ADD (0x000b)

#define _REENT_INIT_PTR(var) \
  { int i; \
    char *tmp_ptr; \
    var->_errno = 0; \
    var->_stdin = &var->__sf[0]; \
    var->_stdout = &var->__sf[1]; \
    var->_stderr = &var->__sf[2]; \
    var->_inc = 0; \
    for (i = 0; i < _REENT_EMERGENCY_SIZE; ++i) \
      var->_emergency[i] = 0; \
    var->_current_category = 0; \
    var->_current_locale = "C"; \
    var->__sdidinit = 0; \
    var->__cleanup = _NULL; \
    var->_result = _NULL; \
    var->_result_k = 0; \
    var->_p5s = _NULL; \
    var->_freelist = _NULL; \
    var->_cvtlen = 0; \
    var->_cvtbuf = _NULL; \
    var->_new._reent._unused_rand = 0; \
    var->_new._reent._strtok_last = _NULL; \
    var->_new._reent._asctime_buf[0] = 0; \
    tmp_ptr = (char *)&var->_new._reent._localtime_buf; \
    for (i = 0; i < sizeof(struct __tm); ++i) \
      tmp_ptr[i] = 0; \
    var->_new._reent._gamma_signgam = 0; \
    var->_new._reent._rand_next = 1; \
    var->_new._reent._r48._seed[0] = _RAND48_SEED_0; \
    var->_new._reent._r48._seed[1] = _RAND48_SEED_1; \
    var->_new._reent._r48._seed[2] = _RAND48_SEED_2; \
    var->_new._reent._r48._mult[0] = _RAND48_MULT_0; \
    var->_new._reent._r48._mult[1] = _RAND48_MULT_1; \
    var->_new._reent._r48._mult[2] = _RAND48_MULT_2; \
    var->_new._reent._r48._add = _RAND48_ADD; \
    var->_new._reent._mblen_state.__count = 0; \
    var->_new._reent._mblen_state.__value.__wch = 0; \
    var->_new._reent._mbtowc_state.__count = 0; \
    var->_new._reent._mbtowc_state.__value.__wch = 0; \
    var->_new._reent._wctomb_state.__count = 0; \
    var->_new._reent._wctomb_state.__value.__wch = 0; \
    var->_new._reent._mbrlen_state.__count = 0; \
    var->_new._reent._mbrlen_state.__value.__wch = 0; \
    var->_new._reent._mbrtowc_state.__count = 0; \
    var->_new._reent._mbrtowc_state.__value.__wch = 0; \
    var->_new._reent._mbsrtowcs_state.__count = 0; \
    var->_new._reent._mbsrtowcs_state.__value.__wch = 0; \
    var->_new._reent._wcrtomb_state.__count = 0; \
    var->_new._reent._wcrtomb_state.__value.__wch = 0; \
    var->_new._reent._wcsrtombs_state.__count = 0; \
    var->_new._reent._wcsrtombs_state.__value.__wch = 0; \
    var->_new._reent._l64a_buf[0] = '\0'; \
    var->_new._reent._signal_buf[0] = '\0'; \
    var->_new._reent._getdate_err = 0; \
    var->_atexit = _NULL; \
    var->_atexit0._ind = 0; \
    var->_atexit0._fns[0] = _NULL; \
    var->_atexit0._on_exit_args._fntypes = 0; \
    var->_atexit0._on_exit_args._fnargs[0] = _NULL; \
    var->_sig_func = _NULL; \
    var->__sglue._next = _NULL; \
    var->__sglue._niobs = 0; \
    var->__sglue._iobs = _NULL; \
    memset(var->__sf,0,sizeof(var->__sf)); \
  }

void *memset(void *m, int c, size_t n);
size_t strlen(const char *str);
void *malloc(size_t nbytes);
void *_malloc_r(struct _reent *reent_ptr, size_t bytes);
void _free_r(struct _reent *reent_ptr, void *mem);
int _malloc_trim_r(struct _reent *reent_ptr, size_t pad);
void *_sbrk(ptrdiff_t incr);
void *_sbrk_r(struct _reent *ptr, ptrdiff_t incr);
void __malloc_lock(struct _reent *ptr);
void __malloc_unlock(struct _reent *ptr);
int *__errno(void);
void exit(int status) __attribute__((noreturn));
void _exit(int status) __attribute__((noreturn));

#endif
