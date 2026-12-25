/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);

#if FW_VERSION == 100
struct PafTNode { PafTNode *next; PafTNode *prev; int id; };
struct PafTIter {
    PafTNode *p;
    PafTIter() {}
    PafTIter(PafTIter const &o) : p(o.p) {}
};

extern "C" void func_00044880(PafTIter *out, void *list, PafTIter *it);

int paf::PhHandler::KillTimerCB(int id) {
    int r = 0;
    if ((*(u16 *) ((u8 *) this + 0x12) & 1) == 0) {
        if (id == 0x1000007) {
            id = 0x1000006;
        }
        PafTNode *head = *(PafTNode **) ((u8 *) this + 0x1A0);
        void *lst = (u8 *) this + 0x1A0;
        PafTIter first;
        first.p = head;
        for (;;) {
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
                if (__builtin_expect(nx == *(PafTNode **) ((u8 *) this + 0x1AC), 1)) {
                    PafTIter out;
                    PafTIter it;
                    it.p = nx;
                    func_00044880(&out, lst, &it);
                    *(PafTNode **) ((u8 *) this + 0x1AC) = out.p;
                } else {
                    PafTIter out;
                    PafTIter it;
                    it.p = nx;
                    func_00044880(&out, lst, &it);
                }
                r = 1;
                break;
            }
        }
    }
    return r;
}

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

INCLUDE_RODATA("nonmatchings/pafmini_100_IsTimerCB", D_000D7678);
#endif
