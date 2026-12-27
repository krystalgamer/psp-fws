/* cflags: -Os */
/* cflags[100,150]: -Os */
/* lang: c++ */
/* compiler[100,150]: 1.3.1 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100 || FW_VERSION == 150
extern "C" char *sce_paf_private_strcat(char *d, const char *s);
extern "C" char *sce_paf_private_strcat(char *d, const char *s) {
    int na = d == 0;
    int nb = s == 0;
    char *p = d;
    const char *q = s;
    char *r;
    if (!(na | nb)) {
        char *de = d + sce_paf_private_strlen(d);
        const char *se = s + sce_paf_private_strlen(s);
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
