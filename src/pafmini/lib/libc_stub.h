/* Minimal libc declarations for the statically linked libpng 1.2.6 / zlib 1.2.1 objects: pafmini
   links against paf's private libc (sce_paf_private_*), not a PSP newlib. */
#ifndef LIBC_STUB_H
#define LIBC_STUB_H

typedef unsigned int size_t;
typedef int ptrdiff_t;
#ifndef NULL
#define NULL ((void *)0)
#endif

typedef struct _FILE FILE;
extern int sprintf(char *, const char *, ...);
extern FILE *stderr;
#define EOF (-1)

#define malloc sce_paf_private_malloc
#define free sce_paf_private_free
extern void *malloc(unsigned long);
extern void free(void *);
extern void abort(void);

typedef long time_t;
struct tm { int tm_sec, tm_min, tm_hour, tm_mday, tm_mon, tm_year, tm_wday, tm_yday, tm_isdst; };

typedef int jmp_buf[256];
extern int sce_paf_private_setjmp(jmp_buf);
extern void sce_paf_private_longjmp(jmp_buf, int);
#define setjmp sce_paf_private_setjmp
#define longjmp sce_paf_private_longjmp

extern void *sce_paf_private_memset(void *, int, size_t);
extern void *sce_paf_private_memcpy(void *, const void *, size_t);
extern void *sce_paf_private_memmove(void *, const void *, size_t);
extern int sce_paf_private_memcmp(const void *, const void *, size_t);
extern size_t sce_paf_private_strlen(const char *);
extern char *sce_paf_private_strcpy(char *, const char *);
extern int sce_paf_private_strcmp(const char *, const char *);
extern char *sce_paf_private_strncpy(char *, const char *, size_t);
#define memset sce_paf_private_memset
#define memcpy sce_paf_private_memcpy
#define memmove sce_paf_private_memmove
#define memcmp sce_paf_private_memcmp
#define strlen sce_paf_private_strlen
#define strcpy sce_paf_private_strcpy
#define strcmp sce_paf_private_strcmp
#define strncpy sce_paf_private_strncpy
#ifndef LIBC_ABS_NAME
#define LIBC_ABS_NAME func_000F0A08
#endif
extern int LIBC_ABS_NAME(int);
#define abs LIBC_ABS_NAME

extern double sce_paf_private_powf(double, double);
extern double sce_paf_private_floorf(double);
extern double sce_paf_private_fabsf(double);
#define pow sce_paf_private_powf
#define floor sce_paf_private_floorf
#define fabs sce_paf_private_fabsf

#define INT_MAX 2147483647
#define LONG_MAX 2147483647L
#define UINT_MAX 4294967295U

#endif
