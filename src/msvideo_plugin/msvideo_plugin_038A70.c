/* cflags: -O2 */
/* lang: c++ */

/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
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
extern "C" void func_00033DBC(N38A70 **, s32);

extern "C" s32 func_00038A70(N38A70 *n) {
    N38A70 *self;
    if (n == 0) return 4;
    self = n;
    if (self->owner == 0 && self->next == 0) {
        func_00033DBC(&self, 0x6D6F6F66);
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
    func_00033DBC(&self, 0x6D6F6F66);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_038A70", func_00038A70);
#endif

/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
struct Entry2BD00 {
    u32 unk0;
    u32 id;
    u32 unk8;
    void *data;
};

struct List2BD00 {
    u32 unk0;
    u32 unk4;
    u16 count;
    u16 padA;
    u32 unkC;
    Entry2BD00 *entries;
};

struct Entry2BF44 {
    u32 unk0;
    u32 id;
    u8 pad8[0x24];
};

struct List2BF44 {
    u32 unk0;
    u32 unk4;
    u16 count;
    u16 padA;
    u32 unkC;
    Entry2BF44 *entries;
};

struct Holder2BD00 {
    u8 pad0[0x18];
    List2BF44 list1;
    List2BD00 list2;
};

struct ObjA_2BD00 {
    u32 unk0;
    u8 pad4[0x90];
    Holder2BD00 *holder;
};

struct ObjB_2BD00 {
    u8 pad0[0x288];
    Holder2BD00 *holder;
};

extern "C" s32 func_0002BD00(ObjA_2BD00 **pA, ObjB_2BD00 *pB, u32 id) {
    if (pA == NULL && pB == NULL) {
        return 4;
    }
    if (pA != NULL && pB == NULL && *pA == NULL) {
        return 4;
    }
    Holder2BD00 **pholder;
    List2BD00 *list;
    if (pB != NULL) {
        if (pB->holder == NULL) {
            return 0x2002;
        }
        pholder = &pB->holder;
        if (pB->holder->list2.unk0 == 0) {
            return 0x2002;
        }
        list = &pB->holder->list2;
    } else {
        ObjA_2BD00 *a = *pA;
        if (a->unk0 == 0) {
            return 0x2003;
        }
        if (a->holder == NULL) {
            return 0x2002;
        }
        pholder = &a->holder;
        if (a->holder->list2.unk0 == 0) {
            return 0x2002;
        }
        list = &a->holder->list2;
    }

    u32 i;
    u16 found = 0;
    for (i = 0; i < list->count; i++) {
        if (list->entries[i].id == id) {
            found++;
        }
    }
    if (found == 0) {
        return 0x2002;
    }

    Entry2BD00 *new_entries;
    u32 new_count;
    if (found != list->count) {
        new_entries = (Entry2BD00 *)func_00041908((list->count - found) * sizeof(Entry2BD00));
        if (new_entries == NULL) {
            return 1;
        }
        u32 j;
        for (j = 0, new_count = 0; j < list->count; j++) {
            if (list->entries[j].id != id) {
                func_0003A288((s32)&new_entries[new_count], (s32)&list->entries[j], sizeof(Entry2BD00));
                new_count++;
            } else {
                func_00041C08((s32)list->entries[j].data);
            }
        }
    } else {
        for (i = 0; i < list->count; i++) {
            func_00041C08((s32)list->entries[i].data);
        }
        new_entries = NULL;
        new_count = 0;
    }
    func_00041C08((s32)list->entries);
    list->unkC = new_count;
    list->count -= found;
    list->entries = new_entries;
    if (new_entries == NULL) {
        list->unk0 = 0;
        list->unk4 = 0;
        if ((*pholder)->list1.unk0 == 0) {
            func_00041C08((s32)*pholder);
            *pholder = NULL;
        }
    }
    return 0;
}

extern "C" s32 func_0002BF44(ObjA_2BD00 **pA, ObjB_2BD00 *pB, u32 id) {
    if (pA == NULL && pB == NULL) {
        return 4;
    }
    if (pA != NULL && pB == NULL && *pA == NULL) {
        return 4;
    }
    Holder2BD00 **pholder;
    List2BF44 *list;
    if (pB != NULL) {
        if (pB->holder == NULL) {
            return 0x2002;
        }
        pholder = &pB->holder;
        if (pB->holder->list1.unk0 == 0) {
            return 0x2002;
        }
        list = &pB->holder->list1;
    } else {
        ObjA_2BD00 *a = *pA;
        if (a->unk0 == 0) {
            return 0x2003;
        }
        if (a->holder == NULL) {
            return 0x2002;
        }
        pholder = &a->holder;
        if (a->holder->list1.unkC == 0) {
            return 0x2002;
        }
        list = &a->holder->list1;
    }

    u16 found = 0;
    for (u32 i = 0; i < list->count; i++) {
        if (list->entries[i].id == id) {
            found++;
        }
    }
    if (found == 0) {
        return 0x2002;
    }

    Entry2BF44 *new_entries;
    u32 new_count;
    if (found != list->count) {
        new_entries = (Entry2BF44 *)func_00041908((list->count - found) * sizeof(Entry2BF44));
        if (new_entries == NULL) {
            return 1;
        }
        u32 i;
        for (i = 0, new_count = 0; i < list->count; i++) {
            if (list->entries[i].id != id) {
                func_0003A288((s32)&new_entries[new_count], (s32)&list->entries[i], sizeof(Entry2BF44));
                new_count++;
            }
        }
    } else {
        new_entries = NULL;
        new_count = 0;
    }
    func_00041C08((s32)list->entries);
    list->unkC = new_count;
    list->count -= found;
    list->entries = new_entries;
    if (new_entries == NULL) {
        list->unkC = 0;
        list->unk4 = 0;
        if ((*pholder)->list2.unk0 == 0) {
            func_00041C08((s32)*pholder);
            *pholder = NULL;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0002C154(s32 *arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return func_0002D26C((struct Outer2D26C *) arg0);
}
#endif

#if FW_VERSION < 152
#if FW_VERSION == 100
s32 func_0002C18C(s32 *arg0, s32 arg1, s32 *arg2) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return func_0003A404((void *) arg0, arg1, arg2);
}
#else
s32 func_0002C18C(s32 *arg0) {
    if (arg0 == NULL) {
        return 4;
    }
    if (*arg0 == 0) {
        return 4;
    }
    return func_0003A404((s32) arg0);
}
#endif
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_038A70", func_0002C18C);
#endif
