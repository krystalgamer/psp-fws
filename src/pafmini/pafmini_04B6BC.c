/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#if FW_VERSION == 100
#define func_0004C148 func_0004C148_decls
#define func_0004C310 func_0004C310_decls
#endif
#include "pafmini_decls.h"
#if FW_VERSION == 100
#undef func_0004C148
#undef func_0004C310
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct Obj4B6BC {
    u8 pad0[0x38]; s32 f38;
    u8 pad3C[0x108]; u32 f144;
    u8 pad148[0x10]; s32 f158; u32 f15C;
    u8 pad160[0x24]; u32 f184;
};
extern s32 D_0010FA54;
extern "C" u32 func_0004B6BC(void *a0_, u32 a1) {
    Obj4B6BC *a0 = (Obj4B6BC *)a0_;
    u32 cur = a0->f15C;
    u32 max = a0->f144;
    if (cur + a1 >= max) {
        a1 = max ? (max - cur - 1) : 0;
        a0->f158 = a0->f38;
        func_0004C5FC((s32)a0);
    }
    if (a1 != 0) {
        a0->f15C += a1;
        D_0010FA54 = 0;
        a0->f184 |= 0x8020;
    }
    return a1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B6BC);
#endif

#if FW_VERSION == 100
struct Obj_4B744 {
    u8 pad[0x14C];
    float f14C;
    float f150;
    u8 pad154[0x15C - 0x154];
    u32 f15C;
    u8 pad160[0x184 - 0x160];
    u32 flags184;
};

extern "C" float func_000EFB84(float);

extern "C" void func_0004B744(s32 self_) {
    Obj_4B744 *self = (Obj_4B744 *)self_;
    if (func_0004BE34((Unk_func_0004BE34_0 *)self) != 0) {
        if ((float)self->f15C < self->f14C) {
            ((void (*)(Obj_4B744 *, float))func_0004B43C)(self, (float)self->f15C);
        } else if (self->f14C + self->f150 <= (float)self->f15C) {
            ((void (*)(Obj_4B744 *, float))func_0004B43C)(self, (float)self->f15C - func_000EFB84(self->f150) + 1.0f);
        }
    } else {
        self->flags184 |= 0x8010;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B744);
#endif

void func_0004B880(struct Unk_func_0004B880_0 *arg0, s32 arg1) {
    func_0004B8A0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x158), arg1);
}

struct WStr_4B9F0 {
    u16 *data;
    u32 len;
};

struct SemaLock_4B9F0 {
    SceUID *s;
    SemaLock_4B9F0(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_4B9F0() { sceKernelSignalSema(*s, 1); }
};

struct PhSText_4B9F0 {
    u8 pad0[0x34];
    WStr_4B9F0 str;
    u8 pad3C[0x11C];
    u32 cursor;
    u8 pad15C[0x28];
    u32 flags;
    u32 unk188;
    SceUID sema;
};

struct Ss_4CE60;
extern "C" void func_00063D0C(void *, u32, u32);
extern "C" Ss_4CE60 *func_0004CE60(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n);
extern "C" void func_00062BC4(void *, u32, u32, s32);

extern "C" s32 func_0004B8A0(s32 arg0, s32 arg1, s32 arg2) {
    PhSText_4B9F0 *self = (PhSText_4B9F0 *) arg0;
    u32 pos = (u32) arg1;
    const WStr_4B9F0 &str = *(const WStr_4B9F0 *) arg2;
    if (self->flags & 0x20) {
        return -2;
    }
    SemaLock_4B9F0 lock(&self->sema);
    WStr_4B9F0 *ws = &self->str;
    if (pos > ws->len) {
        return -1;
    }
    if (str.len != 0) {
        if (pos <= self->cursor) {
            self->cursor += str.len;
            func_0004C5FC((s32) self);
        }
        u32 n = str.len;
        func_0004CE60((Ss_4CE60 *) ws, pos, str.data, n);
        func_00062BC4(self, pos, pos + str.len, str.len);
    }
    return 0;
}

extern "C" s32 func_0004B99C(s32 arg0, s32 arg1) {
    PhSText_4B9F0 *self = (PhSText_4B9F0 *) arg0;
    if (arg1 > 0) {
        return func_0004B9F0(arg0, self->cursor, arg1);
    }
    arg1 = -arg1;
    if ((u32) arg1 < self->cursor) {
        return func_0004B9F0(arg0, self->cursor - arg1, arg1);
    }
    return func_0004B9F0(arg0, 0, self->cursor);
}

#if FW_VERSION == 100
extern "C" s32 func_0004B9F0(s32 arg0, s32 arg1, s32 arg2) {
    PhSText_4B9F0 *self = (PhSText_4B9F0 *) arg0;
    u32 pos = (u32) arg1;
    u32 len = (u32) arg2;
    if (self->flags & 0x20) {
        return -2;
    }
    SemaLock_4B9F0 lock(&self->sema);
    WStr_4B9F0 *ws = &self->str;
    if (pos >= ws->len) {
        return -1;
    }
    if (ws->len - pos < len) {
        len = ws->len - pos;
    }
    if (len != 0) {
        if (pos < self->cursor) {
            if (pos + len < self->cursor) {
                self->cursor -= len;
            } else {
                self->cursor = pos;
            }
            func_0004C5FC((s32) self);
        }
        func_00063D0C(ws, pos, len);
        func_00062BC4(self, pos, pos + len, -(s32) len);
    }
    return 0;
}

extern "C" s32 func_0004BB04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    PhSText_4B9F0 *self = (PhSText_4B9F0 *) arg0;
    u32 pos = (u32) arg1;
    u32 len = (u32) arg2;
    const WStr_4B9F0 &str = *(const WStr_4B9F0 *) arg3;
    if (self->flags & 0x20) {
        return -2;
    }
    SemaLock_4B9F0 lock(&self->sema);
    WStr_4B9F0 *ws = &self->str;
    if (pos > ws->len) {
        return -1;
    }
    if (ws->len - pos < len) {
        len = ws->len - pos;
    }
    if (pos <= self->cursor) {
        if (pos + len < self->cursor) {
            self->cursor -= (str.len - len);
        } else {
            self->cursor = pos + str.len;
        }
        func_0004C5FC((s32) self);
    }
    if (len != 0) {
        func_00063D0C(ws, pos, len);
    }
    func_0004CE60((Ss_4CE60 *) ws, pos, str.data, str.len);
    u32 end = (len < str.len) ? (pos + str.len) : (pos + len);
    func_00062BC4(self, pos, end, str.len - len);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B9F0);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004BB04);
#endif

#if FW_VERSION == 100
struct DeqElem_62BC4 {
    u8 pad[0x70];
};

struct Deque_62BC4 {
    u32 f00;
    u32 f04;
    DeqElem_62BC4 **map;
    DeqElem_62BC4 &operator[](s32 i) {
        return map[i >> 3][i & 7];
    }
};

struct Span_62BC4 {
    u32 id;
    u32 start;
    u32 end;
};

struct SpanNode_62BC4 {
    SpanNode_62BC4 *prev;
    SpanNode_62BC4 *next;
    Span_62BC4 *val;
};

struct SpanIt_62BC4 {
    SpanNode_62BC4 *node;
    SpanIt_62BC4(SpanNode_62BC4 *n) : node(n) {}
    SpanIt_62BC4(const SpanIt_62BC4 &o) : node(o.node) {}
    SpanIt_62BC4 operator++(int) { SpanIt_62BC4 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const SpanIt_62BC4 &o) const { return node != o.node; }
    Span_62BC4 *operator*() const { return node->val; }
};

struct SpanList_62BC4 {
    SpanNode_62BC4 *head;
    SpanIt_62BC4 begin() { return SpanIt_62BC4(head->next); }
    SpanIt_62BC4 end() { return SpanIt_62BC4(head); }
};

struct Obj_62BC4 {
    u8 pad[0x142];
    u8 b142;
    u8 pad143;
    s32 f144;
    u8 pad148[0x16C - 0x148];
    Deque_62BC4 deq16C;
    SpanList_62BC4 list178;
    u8 pad17C[0x184 - 0x17C];
    u32 flags184;
};

extern s32 D_0010FA54;
extern "C" s32 func_0004F574(DeqElem_62BC4 *, u32, u32, s32);

extern "C" void func_00062BC4(void *self_, u32 arg1, u32 arg2, s32 arg3) {
    Obj_62BC4 *self = (Obj_62BC4 *)self_;
    D_0010FA54 = 0;
    if (self->b142 != 0) {
        func_000494B8(self, 0);
    } else {
        s32 i = self->f144;
        while (i-- > 0) {
            if (func_0004F574(&self->deq16C[i], arg1, arg2, arg3) != 0) {
                break;
            }
        }
        self->flags184 |= 0x8001;
    }
    SpanIt_62BC4 it = self->list178.begin();
    while (it != self->list178.end()) {
        if ((*it)->start > arg1) {
            s32 v = (s32)(*it)->start + arg3;
            (*it)->start = (v > (s32)arg1) ? v : (s32)arg1;
        }
        if ((*it)->end > arg1) {
            s32 v = (s32)(*it)->end + arg3;
            (*it)->end = (v > (s32)arg1) ? v : (s32)arg1;
        }
        if ((*it)->start == (*it)->end) {
            sce_paf_private_free(*it);
            it = ((SpanIt_62BC4 (*)(SpanList_62BC4 *, SpanIt_62BC4))func_0004D058)(&self->list178, it);
        } else {
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00062BC4);
#endif

s32 func_0004BE34(struct Unk_func_0004BE34_0 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x184) == 0;
}

extern "C" s32 func_00050D54(void *, void *);

struct Tab_4BF08 {
    u32 count;
    u32 pad;
    u8 **chunks;
};

extern "C" void func_0004BF08(s32 arg0) {
    u8 *self = (u8 *)arg0;
    if (D_0010FA50 != 0) {
        func_00050D54(D_0010FA50, self);
    }
    s32 i = 0;
    Tab_4BF08 *t = (Tab_4BF08 *)(self + 0x16C);
    for (; (u32)i < *(u32 *)(self + 0x16C); i++) {
        func_00066F64((char *)t->chunks[i >> 3] + (i & 7) * 0x70, 0);
    }
}

void func_00062E08(struct PafDequeOwner *p) {
    PafDequeRef *d = &p->dq;
    for (int i = 0; (unsigned) i < p->dq.count; i++) {
        func_00066F64(d->blocks[i >> 3] + (i & 7) * 0x70, 1);
    }
}

#if FW_VERSION == 100
struct Chunk70_4C098 { u8 data[0x70]; };
struct Deque16C_4C098 {
    u32 unk0;
    u32 unk4;
    Chunk70_4C098 **chunks;
};
struct PhText100_4C098 {
    u8 pad0[0x144];
    s32 count;
    u8 pad148[0x24];
    Deque16C_4C098 deq;
    u8 pad178[0xC];
    u32 flags184;
};

extern "C" void func_0004C098(PhText100_4C098 *self, u32 a1, u32 a2) {
    s32 i = self->count;
    while (i-- > 0) {
        Deque16C_4C098 *deq = &self->deq;
        if (((s32 (*)(void *, u32, u32)) func_0004F5D4)(&deq->chunks[i >> 3][i & 7], a1, a2) != 0) {
            break;
        }
    }
    self->flags184 |= 0x8001;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C098);
#endif

#if FW_VERSION == 100
struct SpanIt_4C148 {
    SpanNode_62BC4 *node;
    SpanIt_4C148() {}
    SpanIt_4C148(SpanNode_62BC4 *n) : node(n) {}
    ~SpanIt_4C148() {}
    SpanIt_4C148 operator++(int) { SpanIt_4C148 tmp = *this; node = node->next; return tmp; }
    bool operator!=(const SpanIt_4C148 &o) const { return node != o.node; }
    bool operator==(const SpanIt_4C148 &o) const { return node == o.node; }
    Span_62BC4 *operator*() const { return node->val; }
};

struct SpanList_4C148 {
    SpanNode_62BC4 *head;
    SpanIt_4C148 begin() { return SpanIt_4C148(head->next); }
    SpanIt_4C148 end() { return SpanIt_4C148(head); }
};

struct Obj_4C148 {
    u8 pad0[0x38];
    u32 strLen;
    u8 pad3C[0x178 - 0x3C];
    SpanList_4C148 list178;
    u8 pad17C[0x18C - 0x17C];
    SceUID sema18C;
};

extern "C" void func_0004D0C0(SpanList_4C148 *, Span_62BC4 **);
extern "C" void func_0004D140(SpanIt_4C148 *, SpanList_4C148 *, SpanIt_4C148 *, Span_62BC4 **);

static inline SpanIt_4C148 erase_4C148(SpanList_4C148 *lst, SpanIt_4C148 it) {
    SpanIt_4C148 ret;
    ((void (*)(SpanIt_4C148 *, SpanList_4C148 *, SpanIt_4C148 *))func_0004D058)(&ret, lst, &it);
    return ret;
}

static inline SpanIt_4C148 insert_4C148(SpanList_4C148 *lst, SpanIt_4C148 it, Span_62BC4 * const &val) {
    SpanIt_4C148 ret;
    ((void (*)(SpanIt_4C148 *, SpanList_4C148 *, SpanIt_4C148 *, Span_62BC4 **))func_0004D140)(&ret, lst, &it, (Span_62BC4 **)&val);
    return ret;
}

extern "C" s32 func_0004C148(void *self_p, u32 id, u32 start, u32 len) {
    Obj_4C148 *self = (Obj_4C148 *)self_p;
    SemaLock_4B9F0 lock(&self->sema18C);
    u32 end = start + len;
    if (start >= self->strLen) {
        return 0;
    }
    if (end > self->strLen) {
        end = self->strLen;
    }
    SpanIt_4C148 it = self->list178.begin();
    while (it != self->list178.end()) {
        Span_62BC4 *sp = *it;
        if (sp->id == id) {
            if (end >= sp->start && start <= sp->end) {
                if (sp->start < start) {
                    start = sp->start;
                }
                if (end < sp->end) {
                    end = sp->end;
                }
                sce_paf_private_free(sp);
                it = erase_4C148(&self->list178, it);
                continue;
            }
            if ((*it)->start < end) {
                break;
            }
        }
        it++;
    }
    Span_62BC4 *ns = (Span_62BC4 *)sce_paf_private_malloc(0xC);
    if (ns == 0) {
        return 0;
    }
    ns->id = id;
    ns->start = start;
    ns->end = end;
    if (it == self->list178.end()) {
        func_0004D0C0(&self->list178, &ns);
    } else {
        insert_4C148(&self->list178, it, ns);
    }
    func_0004C098((PhText100_4C098 *)self, start, end);
    return 1;
}

extern "C" s32 func_0004C310(void *self_p, u32 id, u32 start, u32 len) {
    Obj_4C148 *self = (Obj_4C148 *)self_p;
    SemaLock_4B9F0 lock(&self->sema18C);
    u32 end = start + len;
    if (start >= self->strLen) {
        return 0;
    }
    if (end > self->strLen) {
        end = self->strLen;
    }
    SpanIt_4C148 it = self->list178.begin();
    while (it != self->list178.end()) {
        Span_62BC4 *sp = *it;
        if (sp->id == id) {
            if (sp->start < end && start < sp->end) {
                if (sp->start >= start) {
                    if (end < sp->end) {
                        sp->start = end;
                    } else {
                        sce_paf_private_free(sp);
                        it = erase_4C148(&self->list178, it);
                        continue;
                    }
                } else {
                    if (end < sp->end) {
                        Span_62BC4 *ns = (Span_62BC4 *)sce_paf_private_malloc(0xC);
                        if (ns == 0) {
                            return 0;
                        }
                        ns->end = start;
                        ns->id = id;
                        ns->start = (*it)->start;
                        (*it)->start = end;
                        it = insert_4C148(&self->list178, it, ns);
                    } else {
                        sp->end = start;
                    }
                }
            }
        }
        it++;
    }
    func_0004C098((PhText100_4C098 *)self, start, end);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C148);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C310);
#endif

#if FW_VERSION == 100
struct SemaLock_4C4D8 {
    u32 *sema;
    SemaLock_4C4D8(u32 *s) : sema(s) { sceKernelWaitSema(*sema, 1, 0); }
    ~SemaLock_4C4D8() { sceKernelSignalSema(*sema, 1); }
};
struct ListNode_4C4D8 {
    ListNode_4C4D8 *prev;
    ListNode_4C4D8 *next;
    void *val;
};
struct ListIter_4C4D8 {
    ListNode_4C4D8 *node;
    ListIter_4C4D8(ListNode_4C4D8 *n) : node(n) {}
    ListIter_4C4D8(const ListIter_4C4D8 &o) : node(o.node) {}
    ~ListIter_4C4D8() {}
    bool operator!=(const ListIter_4C4D8 &o) const { return node != o.node; }
    ListIter_4C4D8 operator++(int) { ListIter_4C4D8 t = *this; node = node->next; return t; }
    void *operator*() const { return node->val; }
};
struct ListHead_4C4D8 {
    ListNode_4C4D8 *node;
    s32 count;
};
struct PhText_4C4D8 {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x178 - 0x3C];
    ListHead_4C4D8 list178;
    u8 pad180[0xC];
    u32 sema18C;
};
extern "C" void func_0004D1D0(void *);

extern "C" M2C_UNK func_0004C4D8(s32 arg0) {
    PhText_4C4D8 *self = (PhText_4C4D8 *) arg0;
    ListHead_4C4D8 *lst = &self->list178;
    SemaLock_4C4D8 lock(&self->sema18C);
    if (lst->count != 0) {
        for (ListIter_4C4D8 it(self->list178.node->next); it != ListIter_4C4D8(self->list178.node); it++) {
            ((void (*)(void *)) sce_paf_private_free)(*it);
        }
        func_0004D1D0(lst);
        func_0004C098((PhText100_4C098 *) self, 0, self->unk38);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C4D8);
#endif

extern "C" float x4C594a(float) __asm__("sce_paf_private_floorf");

extern "C" void func_0004C594(char *self) {
    float fl = x4C594a(*(float *)(self + 0x14C));
    float fr = *(float *)(self + 0x14C) - fl;
    float w = *(float *)(self + 0x154);
    float t = w * fr;
    if (0.0f < w) {
        float k = *(float *)(self + 0x78);
        *(float *)(self + 0x150) = (*(float *)(self + 0x124) + k + t) / (w + k);
    } else {
        *(float *)(self + 0x150) = 0.0f;
    }
}

#if FW_VERSION == 100
struct Line70_4C5FC {
    u8 pad0[0x1C];
    u32 start;
    u32 end;
    u8 pad24[0x70 - 0x24];
};
struct PhText_4C5FC {
    u8 pad0[0x144];
    u32 count;
    u8 pad148[0x10];
    u32 curPos;
    u32 curLine;
    u8 pad160[8];
    u32 unk168;
    u8 pad16C[8];
    Line70_4C5FC **chunks;
    u8 pad178[0xC];
    u32 flags184;
};
extern "C" void func_0004F6EC(void *, u32, void *);

extern "C" s32 func_0004C5FC(s32 arg0) {
    PhText_4C5FC *self = (PhText_4C5FC *) arg0;
    if ((self->flags184 & 0x20) == 0) {
        u32 n = self->count;
        self->curLine = (n != 0) ? (n - 1) : 0;
        for (u32 i = 0; i < n; i++) {
            u32 curPos = self->curPos;
            Line70_4C5FC *line = &self->chunks[(s32) i >> 3][i & 7];
            if (curPos >= line->start && curPos < line->end) {
                self->curLine = i;
                break;
            }
        }
        if (self->curLine < n) {
            func_0004F6EC(&self->chunks[(s32) self->curLine >> 3][self->curLine & 7], self->curPos, &self->unk168);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C5FC);
#endif

extern "C" s32 func_000634EC(u8 *self) {
    s32 idx = *(s32 *)(self + 0x15C);
    if ((u32)idx >= *(u32 *)(self + 0x144)) {
        return 0;
    }
    *(u32 *)(self + 0x184) &= ~0x20;
    return func_00066598(*(u8 **)(*(u8 **)(self + 0x174) + (idx >> 3) * 4) + (idx & 7) * 0x70, self + 0x158, *(float *)(self + 0x168));
}

void func_00063564(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}

void func_0004C7A0(struct Unk_func_0004C7A0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
extern "C" void func_0004EC48(void *);
extern "C" void func_00065A54(void *, PafDequeOwner *);

struct __attribute__((aligned(16))) PafDequeElem_4C7B0 {
    u8 raw[0x70];
    PafDequeElem_4C7B0(PafDequeOwner *owner) { func_00065A54(this, owner); }
    ~PafDequeElem_4C7B0() { func_0004EC48(this); }
};

struct PafDeque_4C7B0 {
    u32 count;
    u32 numBlocks;
    PafDequeElem_4C7B0 **blocks;
};

extern "C" void func_0004C7B0(void *arg0) {
    PafDeque_4C7B0 *self = (PafDeque_4C7B0 *) arg0;
    for (u32 i = 0; i < self->numBlocks; i++) {
        delete[] self->blocks[i];
    }
    delete[] self->blocks;
}

extern "C" void func_0004C884(void *arg0) {
    PafDeque_4C7B0 *self = (PafDeque_4C7B0 *) arg0;
    for (u32 i = 0; i < self->numBlocks; i++) {
        delete[] self->blocks[i];
    }
    delete[] self->blocks;
}

extern "C" void func_0004C958(PafDequeRef *d, s32 newCount_s, PafDequeOwner *owner) {
    PafDeque_4C7B0 *self = (PafDeque_4C7B0 *) d;
    u32 newCount = (u32) newCount_s;
    if (newCount > self->numBlocks * 8) {
        u32 newBlocks = (newCount + 7) >> 3;
        PafDequeElem_4C7B0 **nb = new PafDequeElem_4C7B0 *[newBlocks];
        if (self->numBlocks != 0) {
            sce_paf_private_memcpy(nb, self->blocks, self->numBlocks * 4);
        }
        for (u32 i = self->numBlocks; i < newBlocks; i++) {
            nb[i] = new PafDequeElem_4C7B0[8](owner);
        }
        PafDequeElem_4C7B0 **old = self->blocks;
        self->blocks = nb;
        delete[] old;
        self->numBlocks = newBlocks;
    }
    for (u32 i = newCount; i < self->count; i++) {
        PafDequeElem_4C7B0 *e = &self->blocks[i >> 3][i & 7];
        func_00066F64((char *) e, 0);
        func_00050290((Unk_func_0004F5D4_0 *) e, 0);
    }
    self->count = newCount;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C7B0);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C884);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C958);
#endif

extern "C" void func_00041250(void *);
extern "C" void func_0004175C(void *, float);

struct Rect_638DC {
    float l, t, r, b;
    Rect_638DC() {}
    Rect_638DC(float a, float b_, float c, float d) : l(a), t(b_), r(c), b(d) {}
};

struct Vec4_638DC {
    float x, y, z, w;
    Vec4_638DC() {}
    Vec4_638DC(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct FontBase_638DC {
    u8 pad[0x28];
    FontBase_638DC() { func_00041250(this); }
};

struct PhSTextStyle_Ctor : FontBase_638DC {
    Rect_638DC margin;
    float lineSpace;
    bool b3C;
    bool b3D;
    bool b3E;
    u8 pad3F;
    s32 i40;
    u8 pad44[0xC];
    Vec4_638DC col50;
    Vec4_638DC col60;
    bool b70;
    u8 pad71[0xF];
    Vec4_638DC col80;
    Vec4_638DC col90;
    bool bA0;
    u8 padA1[0xF];
    Vec4_638DC shadowOff;
    Vec4_638DC shadowCol;
    s32 iD0;

    PhSTextStyle_Ctor(float size);
};

PhSTextStyle_Ctor::PhSTextStyle_Ctor(float size)
    : margin(0.0f, 0.0f, 0.0f, 0.0f),
      lineSpace(0.0f),
      b3C(false), b3D(false), b3E(true),
      i40(0),
      col50(1.0f, 1.0f, 1.0f, 1.0f),
      col60(1.0f, 1.0f, 1.0f, 1.0f),
      b70(false),
      col80(0.0f, 0.5f, 0.7f, 1.0f),
      col90(1.0f, 1.0f, 1.0f, 1.0f),
      bA0(true),
      shadowOff(2.0f, -2.5f, 0.0f, 1.0f),
      shadowCol(0.3f, 0.3f, 0.3f, 1.0f),
      iD0(0)
{
    func_0004175C(this, size);
}
/* vtable header (offset, typeinfo) preceding D_000D7C38 */
extern const u32 k_vthdr_4CC50[2] = { 0, 0 };

struct N_0004CD70 { N_0004CD70 *a; N_0004CD70 *b; };
struct H_0004CD70 { N_0004CD70 *a; N_0004CD70 *b; };
extern "C" void func_0004CD70(H_0004CD70 *t);

extern "C" void func_0004CD70(H_0004CD70 *t) {
    t->b = 0;
    t->a = (N_0004CD70 *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

struct N_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; };
struct H_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; };
extern "C" void func_0004CDAC_s92(H_0004CDAC *t) __asm__("func_0004CDAC");

extern "C" void func_0004CDAC_s92(H_0004CDAC *t) {
    N_0004CDAC *h = t->a;
    N_0004CDAC *n = h->b;
    while (n != h) {
        N_0004CDAC *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}

struct Ss_4CE60 { u16 *d; s32 n; };
extern "C" Ss_4CE60 *func_0000A928(Ss_4CE60 *t, const u16 *s, s32 n);
extern "C" Ss_4CE60 *func_0004CE04(Ss_4CE60 *t, Ss_4CE60 *s, s32 start, s32 len) {
    s32 unused[4];
    if (len == -1) len = s->n - start;
    u16 *p = s->d + start;
    t->d = (u16 *) &D_000E6034;
    t->n = 0;
    func_0000A928(t, p, len);
    return t;
}

extern "C" Ss_4CE60 *func_0004CE60(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n);

extern "C" Ss_4CE60 *func_0004CE60(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n) {
    u32 off = pos << 1;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n + n + 1) << 1);
    s32 len = t->n + n;
    sce_paf_private_memcpy(buf, t->d, off);
    sce_paf_private_memcpy((char *)buf + off, s, n << 1);
    sce_paf_private_memcpy((char *)(((pos + n) << 1) + (s32)buf), (char *)t->d + off, (t->n - pos) << 1);
    *(u16 *)(((t->n + n) << 1) + (s32)buf) = 0;
    if (t->d != (u16 *)&D_000E6034) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = len;
    return t;
}

#endif
