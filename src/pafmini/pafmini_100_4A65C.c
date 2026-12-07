/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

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
};
extern "C" void func_0004CE04(Seq4A65C *, Range4A65C *, unsigned, unsigned);
extern "C" void func_0000A928(char *, int, int);

extern "C" s32 func_0004A65C(s32 self, s32 dst, s32 first, s32 count) {
    Owner4A65C *p = (Owner4A65C *) self;
    char *out = (char *) dst;
    unsigned start = first;
    unsigned len = count;
    Range4A65C *seq = &p->seq;
    unsigned cnt = seq->count;
    if (start < cnt) {
        Seq4A65C t;
        unsigned n = cnt - start;
        if (n < len) len = n;
        func_0004CE04(&t, seq, start, len);
        ((void (*)(char *, Seq4A65C *)) func_000481B0)(out, &t);
        ((void (*)(Seq4A65C *)) func_0000A8F8)(&t);
    } else {
        func_0000A928(out, 0, 0);
    }
    return 0;
}
#endif
