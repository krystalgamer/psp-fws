/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct PafTNode { PafTNode *next; PafTNode *prev; int id; };
struct PafTIter {
    PafTNode *p;
    PafTIter() {}
    PafTIter(PafTIter const &o) : p(o.p) {}
};

int paf::PhHandler::IsTimerCB(int id) {
    int r;
    PafTNode *head;
    PafTIter first;
    if (id == 0x1000007) {
        id = 0x1000006;
    }
    head = *(PafTNode **) ((u8 *) this + 0x1A0);
    first.p = head;
    for (;;) {
        r = 1;
        PafTIter cur(first);
        PafTNode *nx = cur.p->next;
        first.p = nx;
        PafTIter last;
        last.p = head->prev;
        if (cur.p == last.p) {
            r = 0;
            break;
        }
        if (id == nx->id) {
            break;
        }
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/paf_100_IsTimerCB", D_00199218);
#endif
