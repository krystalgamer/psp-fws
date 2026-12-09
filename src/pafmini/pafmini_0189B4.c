/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct Slot_18 {
    void *ptr;
    s32 size;
    Slot_18() : ptr(0), size(0) {}
};

struct Pt_18 {
    s32 x;
    s32 y;
    Pt_18(s32 x_ = 0, s32 y_ = 0) : x(x_), y(y_) {}
    bool operator==(const Pt_18 &o) const { return x == o.x && y == o.y; }
};

struct Buf_18 {
    Slot_18 *slots;
    void *heap;
    Pt_18 sz;
    bool allocated;
    bool cleared;
};

extern "C" s32 func_00018D50(Unk_func_00018D50_0 *, s32);
extern "C" s32 func_00018DF0(Buf_18 *);
extern "C" s32 func_00018F1C(Buf_18 *);

extern "C" Buf_18 *func_000189B4(Buf_18 *self, Buf_18 *other) {
    if (self == other) return self;
    func_00018F1C(self);
    if (self->slots != 0) {
        delete[] self->slots;
    }
    self->slots = new Slot_18[other->sz.x * other->sz.y];
    self->sz = other->sz;
    self->heap = other->heap;
    self->cleared = true;
    for (s32 i = 0; i < other->sz.x * other->sz.y; i++) {
        Slot_18 *dst = (Slot_18 *)func_00018D50((Unk_func_00018D50_0 *)self, i);
        Slot_18 *src = (Slot_18 *)func_00018D50((Unk_func_00018D50_0 *)other, i);
        dst->ptr = 0;
        dst->size = src->size;
    }
    if (!other->cleared) {
        func_00018DF0(self);
        for (s32 i = 0; i < other->sz.x * other->sz.y; i++) {
            Slot_18 *dst = (Slot_18 *)func_00018D50((Unk_func_00018D50_0 *)self, i);
            Slot_18 *src = (Slot_18 *)func_00018D50((Unk_func_00018D50_0 *)other, i);
            sce_paf_private_memcpy(dst->ptr, src->ptr, src->size);
        }
    }
    return self;
}

extern "C" s32 func_00018B5C(Buf_18 *self, s32 w, s32 h) {
    if (self->slots != 0 || (w == 0 && h != 0) || (w != 0 && h == 0)) return 0;
    self->sz.x = w;
    self->sz.y = h;
    self->cleared = true;
    self->allocated = false;
    Pt_18 zero(0, 0);
    if (self->sz == zero) return 1;
    self->slots = new Slot_18[self->sz.x * self->sz.y];
    for (s32 i = 0; i < self->sz.x * self->sz.y; i++) {
        Slot_18 *s = (Slot_18 *)func_00018D50((Unk_func_00018D50_0 *)self, i);
        s->size = 0;
        s->ptr = 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0189B4", func_000189B4);

INCLUDE_ASM("nonmatchings/pafmini_0189B4", func_00018B5C);
#endif

#if FW_VERSION == 100
struct P18D84 { s32 x; s32 y; };
extern "C" s32 func_00018D84(char *arg0, P18D84 *arg1);

extern "C" s32 func_00018C78(char *arg0, P18D84 *pos, s32 val) {
    P18D84 o;
    P18D84 sz;

    o.x = 0;
    o.y = 0;
    if (pos->x >= 0 && pos->y >= 0) {
        sz = *(P18D84 *) (arg0 + 8);
        if (pos->x < sz.x && pos->y < sz.y) {
            s32 *e = (s32 *) func_00018D84(arg0, pos);
            e[1] = val;
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0189B4", func_00018C78);
#endif

#if FW_VERSION == 100
struct O18CF4 { s32 p; s32 q; s32 w; s32 h; };
extern "C" s32 func_00018CF4(O18CF4 *o, s32 idx, s32 val) {
    register s32 r __asm__("$8") = 0; /* stand-in */
    if (idx >= 0 && idx < o->w * o->h) {
        s32 *e = (s32 *) func_00018D50((Unk_func_00018D50_0 *) o, idx);
        e[1] = val;
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0189B4", func_00018CF4);
#endif

s32 func_00018D50(struct Unk_func_00018D50_0 *arg0, s32 arg1) {
    s32 var_a3;

    var_a3 = 0;
    if ((arg1 >= 0) && (arg1 < (arg0->unk8 * arg0->unkC))) {
        var_a3 = arg0->unk0 + (arg1 * 8);
    }
    return var_a3;
}

#if FW_VERSION == 100
extern "C" s32 func_00018D84(char *arg0, P18D84 *arg1) {
    P18D84 o;
    P18D84 sz;
    s32 r = 0;

    o.x = 0;
    o.y = 0;
    if (arg1->x >= 0) {
        if (arg1->y >= 0) {
            sz = *(P18D84 *) (arg0 + 8);
            if (arg1->x < sz.x && arg1->y < sz.y) {
                r = *(s32 *) arg0 + (arg1->y * sz.x + arg1->x) * 8;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0189B4", func_00018D84);

#endif
#if FW_VERSION == 100
extern "C" s32 func_00018DF0(Buf_18 *self) {
    if (!self->cleared) return 0;
    if (self->sz.x * self->sz.y == 0) return 1;
    s32 i;
    for (i = 0; i < self->sz.x * self->sz.y; i++) {
        Slot_18 *s = (Slot_18 *)func_00018D50((Unk_func_00018D50_0 *)self, i);
        void *p = Heap_Alloc(self->heap, 0, s->size);
        s->ptr = p;
        if (p == 0) break;
    }
    if (i != self->sz.x * self->sz.y) {
        for (s32 j = 0; j < i; j++) {
            Slot_18 *s = (Slot_18 *)func_00018D50((Unk_func_00018D50_0 *)self, j);
            Heap_Free(self->heap, 0, s->ptr);
            s->ptr = 0;
        }
        self->cleared = true;
        self->allocated = false;
        return 0;
    }
    self->allocated = true;
    self->cleared = false;
    return 1;
}

extern "C" s32 func_00018F1C(Buf_18 *self) {
    if (self->cleared) return 1;
    s32 i;
    if (self->allocated) {
        for (i = 0; i < self->sz.x * self->sz.y; i++) {
            Slot_18 *s = (Slot_18 *)func_00018D50((Unk_func_00018D50_0 *)self, i);
            Heap_Free(self->heap, 0, s->ptr);
            s->size = 0;
            s->ptr = 0;
        }
    } else {
        for (i = 0; i < self->sz.x * self->sz.y; i++) {
            Slot_18 *s = (Slot_18 *)func_00018D50((Unk_func_00018D50_0 *)self, i);
            s->size = 0;
            s->ptr = 0;
        }
    }
    self->cleared = true;
    self->allocated = false;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0189B4", func_00018DF0);

INCLUDE_ASM("nonmatchings/pafmini_0189B4", func_00018F1C);
#endif
