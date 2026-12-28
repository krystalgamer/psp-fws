/* compiler[100]: 1.5.1 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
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
    Buf_18 *Copy(Buf_18 *other);
    s32 Init(s32 w, s32 h);
    s32 Alloc();
    s32 Clear();
};

extern "C" s32 func_000498D8(Unk_func_000498D8_0 *, s32);

Buf_18 *Buf_18::Copy(Buf_18 *other) {
    if (this == other) return this;
    this->Clear();
    if (this->slots != 0) {
        delete[] this->slots;
    }
    this->slots = new Slot_18[other->sz.x * other->sz.y];
    this->sz = other->sz;
    this->heap = other->heap;
    this->cleared = true;
    for (s32 i = 0; i < other->sz.x * other->sz.y; i++) {
        Slot_18 *dst = (Slot_18 *)func_000498D8((Unk_func_000498D8_0 *)this, i);
        Slot_18 *src = (Slot_18 *)func_000498D8((Unk_func_000498D8_0 *)other, i);
        dst->ptr = 0;
        dst->size = src->size;
    }
    if (!other->cleared) {
        this->Alloc();
        for (s32 i = 0; i < other->sz.x * other->sz.y; i++) {
            Slot_18 *dst = (Slot_18 *)func_000498D8((Unk_func_000498D8_0 *)this, i);
            Slot_18 *src = (Slot_18 *)func_000498D8((Unk_func_000498D8_0 *)other, i);
            sce_paf_private_memcpy(dst->ptr, src->ptr, src->size);
        }
    }
    return this;
}

s32 Buf_18::Init(s32 w, s32 h) {
    if (this->slots != 0 || (w == 0 && h != 0) || (w != 0 && h == 0)) return 0;
    this->sz.x = w;
    this->sz.y = h;
    this->cleared = true;
    this->allocated = false;
    Pt_18 zero(0, 0);
    if (this->sz == zero) return 1;
    this->slots = new Slot_18[this->sz.x * this->sz.y];
    for (s32 i = 0; i < this->sz.x * this->sz.y; i++) {
        Slot_18 *s = (Slot_18 *)func_000498D8((Unk_func_000498D8_0 *)this, i);
        s->size = 0;
        s->ptr = 0;
    }
    return 1;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/paf_04953C", func_0004953C);

INCLUDE_ASM("nonmatchings/paf_04953C", func_000496E4);
#endif

#if FW_VERSION < 200
struct P18D84 { s32 x; s32 y; };
extern "C" s32 func_0004990C(char *arg0, P18D84 *arg1);

extern "C" s32 func_00049800(char *arg0, P18D84 *pos, s32 val) {
    P18D84 o;
    P18D84 sz;

    o.x = 0;
    o.y = 0;
    if (pos->x >= 0 && pos->y >= 0) {
        sz = *(P18D84 *) (arg0 + 8);
        if (pos->x < sz.x && pos->y < sz.y) {
            s32 *e = (s32 *) func_0004990C(arg0, pos);
            e[1] = val;
            return 1;
        }
    }
    return 0;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/paf_04953C", func_00049800);
#endif

#if FW_VERSION < 200
struct O18CF4 { s32 p; s32 q; s32 w; s32 h; };

extern "C" s32 func_0004987C(O18CF4 *o, s32 idx, s32 val) {
    if (idx < 0 || idx >= o->w * o->h) return 0;
    s32 *e = (s32 *) func_000498D8((Unk_func_000498D8_0 *) o, idx);
    e[1] = val;
    return 1;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/paf_04953C", func_0004987C);
#endif

#if FW_VERSION != 270
s32 func_000498D8(struct Unk_func_000498D8_0 *arg0, s32 arg1) {
    s32 var_a3;

    var_a3 = 0;
    if ((arg1 >= 0) && (arg1 < (arg0->unk8 * arg0->unkC))) {
        var_a3 = arg0->unk0 + (arg1 * 8);
    }
    return var_a3;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_0004990C(char *arg0, P18D84 *arg1) {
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
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/paf_04953C", func_0004990C);
#endif

#if FW_VERSION == 100
s32 Buf_18::Alloc() {
    if (!this->cleared) return 0;
    if (this->sz.x * this->sz.y == 0) return 1;
    s32 i;
    for (i = 0; i < this->sz.x * this->sz.y; i++) {
        Slot_18 *s = (Slot_18 *)func_000498D8((Unk_func_000498D8_0 *)this, i);
        void *p = Heap_Alloc(this->heap, 0, s->size);
        s->ptr = p;
        if (p == 0) break;
    }
    if (i != this->sz.x * this->sz.y) {
        for (s32 j = 0; j < i; j++) {
            Slot_18 *s = (Slot_18 *)func_000498D8((Unk_func_000498D8_0 *)this, j);
            Heap_Free(this->heap, 0, s->ptr);
            s->ptr = 0;
        }
        this->cleared = true;
        this->allocated = false;
        return 0;
    }
    this->allocated = true;
    this->cleared = false;
    return 1;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 270) || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/paf_04953C", func_00049978);
#endif

#if FW_VERSION < 200
s32 Buf_18::Clear() {
    if (this->cleared) return 1;
    s32 i;
    if (this->allocated) {
        for (i = 0; i < this->sz.x * this->sz.y; i++) {
            Slot_18 *s = (Slot_18 *)func_000498D8((Unk_func_000498D8_0 *)this, i);
            Heap_Free(this->heap, 0, s->ptr);
            s->size = 0;
            s->ptr = 0;
        }
    } else {
        for (i = 0; i < this->sz.x * this->sz.y; i++) {
            Slot_18 *s = (Slot_18 *)func_000498D8((Unk_func_000498D8_0 *)this, i);
            s->size = 0;
            s->ptr = 0;
        }
    }
    this->cleared = true;
    this->allocated = false;
    return 1;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/paf_04953C", func_00049AA4);
#endif
