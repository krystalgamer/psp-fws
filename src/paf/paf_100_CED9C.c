/* compiler[100]: 1.5.1 */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

struct N88 { N88 *a; N88 *b; };
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };

#if FW_VERSION == 100
struct Seq4A65C {
    int a, b, c, d;
};
struct Range4A65C {
    int head;
    unsigned count;
};
struct Owner4A65C {
    char pad[0x34];
    Range4A65C seq;
    s32 Substr(char *out, unsigned start, unsigned len);
};
extern "C" void func_000D1544(Seq4A65C *, Range4A65C *, unsigned, unsigned);
extern "C" void func_0000C4F0(char *, int, int);

s32 Owner4A65C::Substr(char *out, unsigned start, unsigned len) {
    Range4A65C *s = &this->seq;
    unsigned cnt = s->count;
    if (start < cnt) {
        Seq4A65C t;
        unsigned n = cnt - start;
        if (n < len) len = n;
        func_000D1544(&t, s, start, len);
        ((void (*)(char *, Seq4A65C *)) func_000CC8B0)(out, &t);
        ((void (*)(Seq4A65C *)) func_0000C450)(&t);
    } else {
        func_0000C4F0(out, 0, 0);
    }
    return 0;
}
#endif
