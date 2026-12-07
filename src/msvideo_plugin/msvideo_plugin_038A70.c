/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
struct N38A70;
struct O38A70 {
    u8 pad[0xE8];
    s32 cnt;
    N38A70 *head;
};
struct N38A70 {
    u8 pad[0x218];
    N38A70 *next;
    O38A70 *owner;
};
extern "C" void q33DBC(N38A70 **, s32) __asm__("func_00033DBC");
extern "C" s32 q38A70(N38A70 *n) __asm__("func_00038A70");

extern "C" s32 q38A70(N38A70 *n) {
    N38A70 *self;
    if (n == 0) return 4;
    self = n;
    if (self->owner == 0 && self->next == 0) {
        q33DBC(&self, 0x6D6F6F66);
        return 0;
    }
    O38A70 *o = self->owner;
    if (o == 0) return 0;
    if (o->head == n) {
        o->head = n->next;
    } else {
        N38A70 *p = o->head;
        if (p != 0) {
            for (;;) {
                N38A70 *c = p->next;
                if (c == n) { p->next = c->next; break; }
                if (c == 0) return 0x2003;
                p = c;
            }
        }
    }
    o = self->owner;
    self->next = 0;
    o->cnt--;
    q33DBC(&self, 0x6D6F6F66);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_038A70", func_00038A70);
#endif
