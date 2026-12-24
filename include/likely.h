#ifndef LIKELY_H
#define LIKELY_H

/* branch hints */
#define likely(x) __builtin_expect(!!(x), 1)
#define unlikely(x) __builtin_expect(!!(x), 0)

#endif
