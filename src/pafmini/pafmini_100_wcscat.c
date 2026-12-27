/* cflags: -Os */
/* cflags[100,150]: -Os */
/* lang: c++ */
/* compiler[100,150]: 1.3.1 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100 || FW_VERSION == 150
extern "C" int sce_paf_private_wcslen(const unsigned short *s);

extern "C" u16 *func_000F1924(u16 *d, const u16 *s) {
    int na = d == 0;
    int nb = s == 0;
    u16 *p = d;
    const u16 *q = s;
    u16 *r;
    if (!(na | nb)) {
        u16 *de = d + sce_paf_private_wcslen(d);
        const u16 *se = s + sce_paf_private_wcslen(s);
        r = 0;
        if (de != se) {
            while (*p++ != 0) ;
            p--;
            do { *p = *q++; r = d; } while (*p++ != 0);
        }
    } else {
        r = 0;
    }
    return r;
}
#endif
