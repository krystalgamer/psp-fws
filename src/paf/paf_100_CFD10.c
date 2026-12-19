/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#define func_000D0888 func_000D0888_decls
#define func_000D0A50 func_000D0A50_decls
#include "paf_decls.h"
#undef func_000D0888
#undef func_000D0A50

struct N88 { N88 *a; N88 *b; };
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };

#if FW_VERSION == 100
extern s32 D_001397E8;
extern "C" void y4B5D0b(char *) __asm__("func_000D0D3C");

extern "C" s32 func_000CFD10(char *self, u32 n) {
    if (*(u32 *)(self + 0x184) & 0x20) return -2;
    if (n == 0) return 0;
    u32 cur = *(u32 *)(self + 0x158);
    u32 lim = *(u32 *)(self + 0x38);
    if (lim < cur + n) n = lim - cur;
    *(u32 *)(self + 0x158) = cur + n;
    y4B5D0b(self);
    D_001397E8 = 0;
    return n;
}

s32 a_func_000D0D3C(...) __asm__("func_000D0D3C");

extern "C" u32 func_000CFD84(void *arg0, u32 arg1);

u32 func_000CFD84(void *arg0, u32 arg1) {
    u32 temp_v1;
    u32 var_s0;

    temp_v1 = M2C_FIELD(arg0, u32 *, 0x15C);
    var_s0 = arg1;
    if (temp_v1 < arg1) {
        M2C_FIELD(arg0, s32 *, 0x158) = 0;
        var_s0 = temp_v1;
        a_func_000D0D3C(arg0);
    }
    if (var_s0 != 0) {
        u32 c = M2C_FIELD(arg0, u32 *, 0x15C);
        s32 f = M2C_FIELD(arg0, s32 *, 0x184);
        M2C_FIELD(arg0, u32 *, 0x15C) = c - var_s0;
        D_001397E8 = 0;
        M2C_FIELD(arg0, s32 *, 0x184) = f | 0x8020;
    }
    return var_s0;
}

struct ObjCFDFC {
    u8 pad0[0x38]; s32 f38;
    u8 pad3C[0x108]; u32 f144;
    u8 pad148[0x10]; s32 f158; u32 f15C;
    u8 pad160[0x24]; u32 f184;
};
extern s32 D_001397E8;
extern "C" u32 func_000CFDFC(ObjCFDFC *a0, u32 a1);
extern "C" u32 func_000CFDFC(ObjCFDFC *a0, u32 a1) {
    u32 cur = a0->f15C;
    u32 max = a0->f144;
    if (cur + a1 >= max) {
        a1 = max ? (max - cur - 1) : 0;
        a0->f158 = a0->f38;
        func_000D0D3C((s32)a0);
    }
    if (a1 != 0) {
        a0->f15C += a1;
        D_001397E8 = 0;
        a0->f184 |= 0x8020;
    }
    return a1;
}

#if FW_VERSION == 100
struct Obj_CFE84 {
    u8 pad[0x14C];
    float f14C;
    float f150;
    u8 pad154[0x15C - 0x154];
    u32 f15C;
    u8 pad160[0x184 - 0x160];
    u32 flags184;
};

extern "C" float func_0010A634(float);

extern "C" void func_000CFE84(s32 self_) {
    Obj_CFE84 *self = (Obj_CFE84 *)self_;
    if (func_000D0574((Unk_func_000D0574_0 *)self) != 0) {
        if ((float)self->f15C < self->f14C) {
            ((void (*)(Obj_CFE84 *, float))func_000CFB7C)(self, (float)self->f15C);
        } else if (self->f14C + self->f150 <= (float)self->f15C) {
            ((void (*)(Obj_CFE84 *, float))func_000CFB7C)(self, (float)self->f15C - func_0010A634(self->f150) + 1.0f);
        }
    } else {
        self->flags184 |= 0x8010;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_000CFE84);
#endif

void func_000CFFC0(struct Unk_func_000CFFC0_0 *arg0, s32 arg1) {
    func_000CFFE0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x158), arg1);
}

struct WStr_D0130 {
    u16 *data;
    u32 len;
};

struct SemaLock_D0130 {
    SceUID *s;
    SemaLock_D0130(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_D0130() { sceKernelSignalSema(*s, 1); }
};

struct PhSText_D0130 {
    u8 pad0[0x34];
    WStr_D0130 str;
    u8 pad3C[0x11C];
    u32 cursor;
    u8 pad15C[0x28];
    u32 flags;
    u32 unk188;
    SceUID sema;
};

struct Ss_4CE60;
extern "C" void func_00077DC8(void *, u32, u32);
extern "C" Ss_4CE60 *func_000D15A0(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n);
extern "C" void func_00076C80(void *, u32, u32, s32);

extern "C" s32 func_000CFFE0(s32 arg0, s32 arg1, s32 arg2) {
    PhSText_D0130 *self = (PhSText_D0130 *) arg0;
    u32 pos = (u32) arg1;
    const WStr_D0130 &str = *(const WStr_D0130 *) arg2;
    if (self->flags & 0x20) {
        return -2;
    }
    SemaLock_D0130 lock(&self->sema);
    WStr_D0130 *ws = &self->str;
    if (pos > ws->len) {
        return -1;
    }
    if (str.len != 0) {
        if (pos <= self->cursor) {
            self->cursor += str.len;
            func_000D0D3C((s32) self);
        }
        u32 n = str.len;
        func_000D15A0((Ss_4CE60 *) ws, pos, str.data, n);
        func_00076C80(self, pos, pos + str.len, str.len);
    }
    return 0;
}

extern "C" s32 func_000D00DC(s32 arg0, s32 arg1) {
    PhSText_D0130 *self = (PhSText_D0130 *) arg0;
    if (arg1 > 0) {
        return func_000D0130(arg0, self->cursor, arg1);
    }
    arg1 = -arg1;
    if ((u32) arg1 < self->cursor) {
        return func_000D0130(arg0, self->cursor - arg1, arg1);
    }
    return func_000D0130(arg0, 0, self->cursor);
}

#if FW_VERSION == 100
extern "C" s32 func_000D0130(s32 arg0, s32 arg1, s32 arg2) {
    PhSText_D0130 *self = (PhSText_D0130 *) arg0;
    u32 pos = (u32) arg1;
    u32 len = (u32) arg2;
    if (self->flags & 0x20) {
        return -2;
    }
    SemaLock_D0130 lock(&self->sema);
    WStr_D0130 *ws = &self->str;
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
            func_000D0D3C((s32) self);
        }
        func_00077DC8(ws, pos, len);
        func_00076C80(self, pos, pos + len, -(s32) len);
    }
    return 0;
}

extern "C" s32 func_000D0244(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    PhSText_D0130 *self = (PhSText_D0130 *) arg0;
    u32 pos = (u32) arg1;
    u32 len = (u32) arg2;
    const WStr_D0130 &str = *(const WStr_D0130 *) arg3;
    if (self->flags & 0x20) {
        return -2;
    }
    SemaLock_D0130 lock(&self->sema);
    WStr_D0130 *ws = &self->str;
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
        func_000D0D3C((s32) self);
    }
    if (len != 0) {
        func_00077DC8(ws, pos, len);
    }
    func_000D15A0((Ss_4CE60 *) ws, pos, str.data, str.len);
    u32 end = (len < str.len) ? (pos + str.len) : (pos + len);
    func_00076C80(self, pos, end, str.len - len);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_000D0130);

INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_000D0244);
#endif

#if FW_VERSION == 100
struct DeqElem_76C80 {
    u8 pad[0x70];
};

struct Deque_76C80 {
    u32 f00;
    u32 f04;
    DeqElem_76C80 **map;
    DeqElem_76C80 &operator[](s32 i) {
        return map[i >> 3][i & 7];
    }
};

struct Span_76C80 {
    u32 id;
    u32 start;
    u32 end;
};

struct SpanNode_76C80 {
    SpanNode_76C80 *prev;
    SpanNode_76C80 *next;
    Span_76C80 *val;
};

struct SpanIt_76C80 {
    SpanNode_76C80 *node;
    SpanIt_76C80(SpanNode_76C80 *n) : node(n) {}
    SpanIt_76C80(const SpanIt_76C80 &o) : node(o.node) {}
    SpanIt_76C80 operator++(int) { SpanIt_76C80 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const SpanIt_76C80 &o) const { return node != o.node; }
    Span_76C80 *operator*() const { return node->val; }
};

struct SpanList_76C80 {
    SpanNode_76C80 *head;
    SpanIt_76C80 begin() { return SpanIt_76C80(head->next); }
    SpanIt_76C80 end() { return SpanIt_76C80(head); }
};

struct Obj_76C80 {
    u8 pad[0x142];
    u8 b142;
    u8 pad143;
    s32 f144;
    u8 pad148[0x16C - 0x148];
    Deque_76C80 deq16C;
    SpanList_76C80 list178;
    u8 pad17C[0x184 - 0x17C];
    u32 flags184;
};

extern s32 D_001397E8;
extern "C" s32 func_000D3CB4(DeqElem_76C80 *, u32, u32, s32);

extern "C" void func_00076C80(void *self_, u32 arg1, u32 arg2, s32 arg3) {
    Obj_76C80 *self = (Obj_76C80 *)self_;
    D_001397E8 = 0;
    if (self->b142 != 0) {
        func_000CDBF8(self, 0);
    } else {
        s32 i = self->f144;
        while (i-- > 0) {
            if (func_000D3CB4(&self->deq16C[i], arg1, arg2, arg3) != 0) {
                break;
            }
        }
        self->flags184 |= 0x8001;
    }
    SpanIt_76C80 it = self->list178.begin();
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
            it = ((SpanIt_76C80 (*)(SpanList_76C80 *, SpanIt_76C80))func_000D1798)(&self->list178, it);
        } else {
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_00076C80);
#endif

s32 func_000D0574(struct Unk_func_000D0574_0 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x184) == 0;
}

extern "C" s32 func_000D5494(void *, void *);

struct Tab_D0648 {
    u32 count;
    u32 pad;
    u8 **chunks;
};

extern "C" void func_000D0648(s32 arg0) {
    u8 *self = (u8 *)arg0;
    if (D_001397E4 != 0) {
        func_000D5494(D_001397E4, self);
    }
    s32 i = 0;
    Tab_D0648 *t = (Tab_D0648 *)(self + 0x16C);
    for (; (u32)i < *(u32 *)(self + 0x16C); i++) {
        func_0007B020((char *)t->chunks[i >> 3] + (i & 7) * 0x70, 0);
    }
}

void func_00076EC4(struct PafDequeOwner *p) {
    PafDequeRef *d = &p->dq;
    for (int i = 0; (unsigned) i < p->dq.count; i++) {
        func_0007B020(d->blocks[i >> 3] + (i & 7) * 0x70, 1);
    }
}

#if FW_VERSION == 100
struct Chunk70_D07D8 { u8 data[0x70]; };
struct Deque16C_D07D8 {
    u32 unk0;
    u32 unk4;
    Chunk70_D07D8 **chunks;
};
struct PhText100_D07D8 {
    u8 pad0[0x144];
    s32 count;
    u8 pad148[0x24];
    Deque16C_D07D8 deq;
    u8 pad178[0xC];
    u32 flags184;
};

extern "C" void func_000D07D8(PhText100_D07D8 *self, u32 a1, u32 a2) {
    s32 i = self->count;
    while (i-- > 0) {
        Deque16C_D07D8 *deq = &self->deq;
        if (func_000D3D14((Unk_func_000D3D14_0 *)&deq->chunks[i >> 3][i & 7], a1, a2) != 0) {
            break;
        }
    }
    self->flags184 |= 0x8001;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_000D07D8);
#endif

#if FW_VERSION == 100
struct SpanIt_D0888 {
    SpanNode_76C80 *node;
    SpanIt_D0888() {}
    SpanIt_D0888(SpanNode_76C80 *n) : node(n) {}
    ~SpanIt_D0888() {}
    SpanIt_D0888 operator++(int) { SpanIt_D0888 tmp = *this; node = node->next; return tmp; }
    bool operator!=(const SpanIt_D0888 &o) const { return node != o.node; }
    bool operator==(const SpanIt_D0888 &o) const { return node == o.node; }
    Span_76C80 *operator*() const { return node->val; }
};

struct SpanList_D0888 {
    SpanNode_76C80 *head;
    SpanIt_D0888 begin() { return SpanIt_D0888(head->next); }
    SpanIt_D0888 end() { return SpanIt_D0888(head); }
};

struct Obj_D0888 {
    u8 pad0[0x38];
    u32 strLen;
    u8 pad3C[0x178 - 0x3C];
    SpanList_D0888 list178;
    u8 pad17C[0x18C - 0x17C];
    SceUID sema18C;
};

extern "C" void func_000D1800(SpanList_D0888 *, Span_76C80 **);
extern "C" void func_000D1880(SpanIt_D0888 *, SpanList_D0888 *, SpanIt_D0888 *, Span_76C80 **);

static inline SpanIt_D0888 erase_D0888(SpanList_D0888 *lst, SpanIt_D0888 it) {
    SpanIt_D0888 ret;
    ((void (*)(SpanIt_D0888 *, SpanList_D0888 *, SpanIt_D0888 *))func_000D1798)(&ret, lst, &it);
    return ret;
}

static inline SpanIt_D0888 insert_D0888(SpanList_D0888 *lst, SpanIt_D0888 it, Span_76C80 * const &val) {
    SpanIt_D0888 ret;
    ((void (*)(SpanIt_D0888 *, SpanList_D0888 *, SpanIt_D0888 *, Span_76C80 **))func_000D1880)(&ret, lst, &it, (Span_76C80 **)&val);
    return ret;
}

extern "C" s32 func_000D0888(void *self_p, u32 id, u32 start, u32 len) {
    Obj_D0888 *self = (Obj_D0888 *)self_p;
    SemaLock_D0130 lock(&self->sema18C);
    u32 end = start + len;
    if (start >= self->strLen) {
        return 0;
    }
    if (end > self->strLen) {
        end = self->strLen;
    }
    SpanIt_D0888 it = self->list178.begin();
    while (it != self->list178.end()) {
        Span_76C80 *sp = *it;
        if (sp->id == id) {
            if (end >= sp->start && start <= sp->end) {
                if (sp->start < start) {
                    start = sp->start;
                }
                if (end < sp->end) {
                    end = sp->end;
                }
                sce_paf_private_free(sp);
                it = erase_D0888(&self->list178, it);
                continue;
            }
            if ((*it)->start < end) {
                break;
            }
        }
        it++;
    }
    Span_76C80 *ns = (Span_76C80 *)sce_paf_private_malloc(0xC);
    if (ns == 0) {
        return 0;
    }
    ns->id = id;
    ns->start = start;
    ns->end = end;
    if (it == self->list178.end()) {
        func_000D1800(&self->list178, &ns);
    } else {
        insert_D0888(&self->list178, it, ns);
    }
    func_000D07D8((PhText100_D07D8 *)self, start, end);
    return 1;
}

extern "C" s32 func_000D0A50(void *self_p, u32 id, u32 start, u32 len) {
    Obj_D0888 *self = (Obj_D0888 *)self_p;
    SemaLock_D0130 lock(&self->sema18C);
    u32 end = start + len;
    if (start >= self->strLen) {
        return 0;
    }
    if (end > self->strLen) {
        end = self->strLen;
    }
    SpanIt_D0888 it = self->list178.begin();
    while (it != self->list178.end()) {
        Span_76C80 *sp = *it;
        if (sp->id == id) {
            if (sp->start < end && start < sp->end) {
                if (sp->start >= start) {
                    if (end < sp->end) {
                        sp->start = end;
                    } else {
                        sce_paf_private_free(sp);
                        it = erase_D0888(&self->list178, it);
                        continue;
                    }
                } else {
                    if (end < sp->end) {
                        Span_76C80 *ns = (Span_76C80 *)sce_paf_private_malloc(0xC);
                        if (ns == 0) {
                            return 0;
                        }
                        ns->end = start;
                        ns->id = id;
                        ns->start = (*it)->start;
                        (*it)->start = end;
                        it = insert_D0888(&self->list178, it, ns);
                    } else {
                        sp->end = start;
                    }
                }
            }
        }
        it++;
    }
    func_000D07D8((PhText100_D07D8 *)self, start, end);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_000D0888);

INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_000D0A50);
#endif

#if FW_VERSION == 100
struct SemaLock_D0C18 {
    u32 *sema;
    SemaLock_D0C18(u32 *s) : sema(s) { sceKernelWaitSema(*sema, 1, 0); }
    ~SemaLock_D0C18() { sceKernelSignalSema(*sema, 1); }
};
struct ListNode_D0C18 {
    ListNode_D0C18 *prev;
    ListNode_D0C18 *next;
    void *val;
};
struct ListIter_D0C18 {
    ListNode_D0C18 *node;
    ListIter_D0C18(ListNode_D0C18 *n) : node(n) {}
    ListIter_D0C18(const ListIter_D0C18 &o) : node(o.node) {}
    ~ListIter_D0C18() {}
    bool operator!=(const ListIter_D0C18 &o) const { return node != o.node; }
    ListIter_D0C18 operator++(int) { ListIter_D0C18 t = *this; node = node->next; return t; }
    void *operator*() const { return node->val; }
};
struct ListHead_D0C18 {
    ListNode_D0C18 *node;
    s32 count;
};
struct PhText_D0C18 {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x178 - 0x3C];
    ListHead_D0C18 list178;
    u8 pad180[0xC];
    u32 sema18C;
};
extern "C" void func_000D1910(void *);

extern "C" M2C_UNK func_000D0C18(s32 arg0) {
    PhText_D0C18 *self = (PhText_D0C18 *) arg0;
    ListHead_D0C18 *lst = &self->list178;
    SemaLock_D0C18 lock(&self->sema18C);
    if (lst->count != 0) {
        for (ListIter_D0C18 it(self->list178.node->next); it != ListIter_D0C18(self->list178.node); it++) {
            sce_paf_private_free(*it);
        }
        func_000D1910(lst);
        func_000D07D8((PhText100_D07D8 *) self, 0, self->unk38);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_000D0C18);
#endif

extern "C" float y4C594a(float) __asm__("sce_paf_private_floorf");

extern "C" void func_000D0CD4(char *self) {
    float fl = y4C594a(*(float *)(self + 0x14C));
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
struct Line70_D0D3C {
    u8 pad0[0x1C];
    u32 start;
    u32 end;
    u8 pad24[0x70 - 0x24];
};
struct PhText_D0D3C {
    u8 pad0[0x144];
    u32 count;
    u8 pad148[0x10];
    u32 curPos;
    u32 curLine;
    u8 pad160[8];
    u32 unk168;
    u8 pad16C[8];
    Line70_D0D3C **chunks;
    u8 pad178[0xC];
    u32 flags184;
};
extern "C" void func_000D3E2C(void *, u32, void *);

extern "C" s32 func_000D0D3C(s32 arg0) {
    PhText_D0D3C *self = (PhText_D0D3C *) arg0;
    if ((self->flags184 & 0x20) == 0) {
        u32 n = self->count;
        self->curLine = (n != 0) ? (n - 1) : 0;
        for (u32 i = 0; i < n; i++) {
            u32 curPos = self->curPos;
            Line70_D0D3C *line = &self->chunks[(s32) i >> 3][i & 7];
            if (curPos >= line->start && curPos < line->end) {
                self->curLine = i;
                break;
            }
        }
        if (self->curLine < n) {
            func_000D3E2C(&self->chunks[(s32) self->curLine >> 3][self->curLine & 7], self->curPos, &self->unk168);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_000D0D3C);
#endif

extern "C" s32 func_0007A654(void *entry, void *p, float f);

extern "C" s32 func_000775A8(u8 *self) {
    s32 idx = *(s32 *)(self + 0x15C);
    if ((u32)idx >= *(u32 *)(self + 0x144)) {
        return 0;
    }
    *(u32 *)(self + 0x184) &= ~0x20;
    return func_0007A654(*(u8 **)(*(u8 **)(self + 0x174) + (idx >> 3) * 4) + (idx & 7) * 0x70, self + 0x158, *(float *)(self + 0x168));
}

void func_00077620(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}

void func_000D0EE0(struct Unk_func_000D0EE0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
extern "C" void func_000D3388(void *);
extern "C" void func_00079B10(void *, PafDequeOwner *);

struct __attribute__((aligned(16))) PafDequeElem_D0EF0 {
    u8 raw[0x70];
    PafDequeElem_D0EF0(PafDequeOwner *owner) { func_00079B10(this, owner); }
    ~PafDequeElem_D0EF0() { func_000D3388(this); }
};

struct PafDeque_D0EF0 {
    u32 count;
    u32 numBlocks;
    PafDequeElem_D0EF0 **blocks;
};

extern "C" void func_000D0EF0(void *arg0) {
    PafDeque_D0EF0 *self = (PafDeque_D0EF0 *) arg0;
    for (u32 i = 0; i < self->numBlocks; i++) {
        delete[] self->blocks[i];
    }
    delete[] self->blocks;
}

extern "C" void func_000D0FC4(void *arg0) {
    PafDeque_D0EF0 *self = (PafDeque_D0EF0 *) arg0;
    for (u32 i = 0; i < self->numBlocks; i++) {
        delete[] self->blocks[i];
    }
    delete[] self->blocks;
}

extern "C" void func_000D1098(PafDequeRef *d, s32 newCount_s, PafDequeOwner *owner) {
    PafDeque_D0EF0 *self = (PafDeque_D0EF0 *) d;
    u32 newCount = (u32) newCount_s;
    if (newCount > self->numBlocks * 8) {
        u32 newBlocks = (newCount + 7) >> 3;
        PafDequeElem_D0EF0 **nb = new PafDequeElem_D0EF0 *[newBlocks];
        if (self->numBlocks != 0) {
            sce_paf_private_memcpy(nb, self->blocks, self->numBlocks * 4);
        }
        for (u32 i = self->numBlocks; i < newBlocks; i++) {
            nb[i] = new PafDequeElem_D0EF0[8](owner);
        }
        PafDequeElem_D0EF0 **old = self->blocks;
        self->blocks = nb;
        delete[] old;
        self->numBlocks = newBlocks;
    }
    for (u32 i = newCount; i < self->count; i++) {
        PafDequeElem_D0EF0 *e = &self->blocks[i >> 3][i & 7];
        func_0007B020((char *) e, 0);
        func_000D49D0((void *) e, 0);
    }
    self->count = newCount;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_000D0EF0);

INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_000D0FC4);

INCLUDE_ASM("nonmatchings/paf_100_CFD10", func_000D1098);
#endif

extern "C" void func_000C5950(void *);
extern "C" void func_000C5E5C(void *, float);

struct Rect_77998 {
    float l, t, r, b;
    Rect_77998() {}
    Rect_77998(float a, float b_, float c, float d) : l(a), t(b_), r(c), b(d) {}
};

struct Vec4_77998 {
    float x, y, z, w;
    Vec4_77998() {}
    Vec4_77998(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct FontBase_77998 {
    u8 pad[0x28];
    FontBase_77998() { func_000C5950(this); }
};

struct PhSTextStyle_Ctor : FontBase_77998 {
    Rect_77998 margin;
    float lineSpace;
    bool b3C;
    bool b3D;
    bool b3E;
    u8 pad3F;
    s32 i40;
    u8 pad44[0xC];
    Vec4_77998 col50;
    Vec4_77998 col60;
    bool b70;
    u8 pad71[0xF];
    Vec4_77998 col80;
    Vec4_77998 col90;
    bool bA0;
    u8 padA1[0xF];
    Vec4_77998 shadowOff;
    Vec4_77998 shadowCol;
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
    func_000C5E5C(this, size);
}
/* vtable header (offset, typeinfo) preceding D_001997D8 */
extern const u32 k_vthdr_D1390[2] = { 0, 0 };

void *m000D14B0_(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_000D14B0(void **a);
void func_000D14B0(void **a) { a[1] = 0; void **n = (void **)m000D14B0_(12); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }

extern "C" void hfree2(void *) __asm__("sce_paf_private_free2");
void func_000D14EC(N88 **p) __asm__("func_000D14EC");

void func_000D14EC(N88 **p) {
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        hfree2(n);
        n = nx;
        h = *p;
    }
    hfree2(h);
}

struct Ss_4CE60 { u16 *d; s32 n; };
extern "C" Ss_4CE60 *func_0000C4F0(Ss_4CE60 *t, const u16 *s, s32 n);
extern "C" Ss_4CE60 *func_000D1544(Ss_4CE60 *t, Ss_4CE60 *s, s32 start, s32 len) {
    s32 unused[4];
    if (len == -1) len = s->n - start;
    u16 *p = s->d + start;
    t->d = (u16 *) &D_001ABCF4;
    t->n = 0;
    func_0000C4F0(t, p, len);
    return t;
}

extern "C" Ss_4CE60 *func_000D15A0(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n);

extern "C" Ss_4CE60 *func_000D15A0(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n) {
    u32 off = pos << 1;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n + n + 1) << 1);
    s32 len = t->n + n;
    sce_paf_private_memcpy(buf, t->d, off);
    sce_paf_private_memcpy((char *)buf + off, s, n << 1);
    sce_paf_private_memcpy((char *)(((pos + n) << 1) + (s32)buf), (char *)t->d + off, (t->n - pos) << 1);
    *(u16 *)(((t->n + n) << 1) + (s32)buf) = 0;
    if (t->d != (u16 *)&D_001ABCF4) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = len;
    return t;
}

#endif
