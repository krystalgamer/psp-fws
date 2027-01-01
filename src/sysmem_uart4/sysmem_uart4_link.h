#ifndef SYSMEM_UART4_LINK_H
#define SYSMEM_UART4_LINK_H

/* circular doubly linked list, inlined in the UID code (helper names are not from the original) */

static inline void linkInit(SceSysmemLink *l) {
    l->next = l;
    l->prev = l;
}

static inline void linkAddTail(SceSysmemLink *head, SceSysmemLink *l) {
    l->prev = head->prev;
    l->next = head;
    head->prev = l;
    l->prev->next = l;
}

static inline void linkRemove(SceSysmemLink *l) {
    l->next->prev = l->prev;
    l->prev->next = l->next;
    linkInit(l);
}

#endif
