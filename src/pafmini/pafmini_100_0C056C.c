/* lang: c++ */
/* compiler[100]: 1.3.1 */
/* cflags[100]: -O2 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
void func_000C056C(s32 arg0, s32 size, s32 arg2, s32 left, s32 right) {
    char *base = (char *)arg0;
    s32 (*cmp)(const void *, const void *) = (s32 (*)(const void *, const void *))arg2;
    void *pivot;
    void *tmp;
    tmp = __builtin_alloca(size);
    pivot = __builtin_alloca(size);
    sce_paf_private_memcpy(pivot, base + size * ((left + right) / 2), size);
    s32 i = left;
    s32 j = right;
    do {
        while (cmp(base + i * size, pivot) < 0) i++;
        while (cmp(pivot, base + j * size) < 0) j--;
        if (i <= j) {
            sce_paf_private_memcpy(tmp, base + i * size, size);
            sce_paf_private_memcpy(base + i * size, base + j * size, size);
            sce_paf_private_memcpy(base + j * size, tmp, size);
            i++;
            j--;
        }
    } while (i <= j);
    if (left < j) func_000C056C(arg0, size, arg2, left, j);
    if (i < right) func_000C056C(arg0, size, arg2, i, right);
}

void sce_paf_private_qsort(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((((arg0 == 0) | (arg3 == 0)) != 0) || (((arg1 == 0) | (arg2 == 0)) != 0)) {

    } else {
        func_000C056C(arg0, arg2, arg3, 0, arg1 - 1);
    }
}

extern "C" void *sce_paf_private_bsearch(const void *key, const void *base, int n, int size, int (*cmp)(const void *, const void *));

extern "C" void *sce_paf_private_bsearch(const void *key, const void *base, int n, int size, int (*cmp)(const void *, const void *)) {
    const char *p;
    int lo, hi, mid, r;
    if (base == 0 || cmp == 0) {
    } else if (n == 0 || size == 0) {
        p = 0;
        return (void *)p;
    } else {
        hi = n - 1;
        p = 0;
        if (hi >= 0) {
            lo = 0;
            do {
                mid = (hi + lo) / 2;
                p = (const char *)base + mid * size;
                r = cmp(p, key);
                if (r == 0) return (void *)p;
                if (r > 0) hi = mid - 1;
                else lo = mid + 1;
            } while (lo <= hi);
        }
    }
    p = 0;
    return (void *)p;
}

extern "C" int func_000C08A8(char c);

int func_000C08A8(char c)
{
    if (sce_paf_private_look_ctype_table(c) & 4)
        return c - '0';
    if (!(sce_paf_private_look_ctype_table(c) & 3))
        return 9999999;
    return sce_paf_private_tolower(c) - 0x57;
}
#endif
