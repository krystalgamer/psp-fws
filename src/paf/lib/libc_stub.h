/* Minimal libc declarations for the statically linked IJG libjpeg 6b objects: paf has its own libc
   (sce_paf_private_*), not a PSP newlib. */
#ifndef LIBC_STUB_H
#define LIBC_STUB_H

typedef unsigned int size_t;
#ifndef NULL
#define NULL ((void *)0)
#endif

typedef struct _FILE FILE;
extern FILE *stderr;

#define malloc sce_paf_private_malloc
#define free sce_paf_private_free
#define sprintf sce_paf_private_sprintf
extern void *malloc(unsigned long);
extern void free(void *);
extern int sprintf(char *, const char *, ...);
#define fread sce_paf_private_fread
extern size_t fread(void *, size_t, size_t, FILE *);
extern char *getenv(const char *);
extern void exit(int);

extern void *sce_paf_private_memset(void *, int, size_t);
extern void *sce_paf_private_memcpy(void *, const void *, size_t);
#define memset sce_paf_private_memset
#define memcpy sce_paf_private_memcpy

#endif
